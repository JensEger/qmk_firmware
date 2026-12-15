// Copyright 2026 Jens
// SPDX-License-Identifier: GPL-2.0-or-later

#include "live_map_bridge.h"

#include <string.h>
#include "quantum.h"

#ifdef RAW_ENABLE
#    include "raw_hid.h"
#endif

ASSERT_COMMUNITY_MODULES_MIN_API_VERSION(1, 0, 0);

static void send_layer_state(layer_state_t state, layer_state_t def_state) {
#ifdef RAW_ENABLE
    uint8_t report[32] = {0};
    uint32_t ls  = (uint32_t)state;
    uint32_t dls = (uint32_t)def_state;

    report[0] = LIVE_MAP_CMD_LAYER_STATE;
    report[1] = (uint8_t)(ls & 0xFF);
    report[2] = (uint8_t)((ls >> 8) & 0xFF);
    report[3] = (uint8_t)((ls >> 16) & 0xFF);
    report[4] = (uint8_t)((ls >> 24) & 0xFF);
    report[5] = (uint8_t)(dls & 0xFF);
    report[6] = (uint8_t)((dls >> 8) & 0xFF);
    report[7] = (uint8_t)((dls >> 16) & 0xFF);
    report[8] = (uint8_t)((dls >> 24) & 0xFF);
    report[9] = get_highest_layer(state | def_state);

    raw_hid_send(report, sizeof(report));
#else
    (void)state;
    (void)def_state;
#endif
}

layer_state_t layer_state_set_live_map_bridge(layer_state_t state) {
    send_layer_state(state, default_layer_state);
    return state;
}

layer_state_t default_layer_state_set_live_map_bridge(layer_state_t state) {
    send_layer_state(layer_state, state);
    return state;
}

bool process_record_live_map_bridge(uint16_t keycode, keyrecord_t *record) {
#ifdef RAW_ENABLE
    (void)keycode;
    uint8_t report[32] = {0};

    report[0] = LIVE_MAP_CMD_KEY_EVENT;
    report[1] = record->event.key.row;
    report[2] = record->event.key.col;
    report[3] = get_highest_layer(layer_state | default_layer_state);
    report[4] = record->event.pressed ? 1 : 0;

    raw_hid_send(report, sizeof(report));
#else
    (void)keycode;
    (void)record;
#endif
    return true;
}

#ifdef RAW_ENABLE
void raw_hid_receive(uint8_t *data, uint8_t length) {
    if (length < 2) {
        return;
    }

    switch (data[0]) {
        case LIVE_MAP_CMD_HANDSHAKE: {
            uint8_t response[32] = {0};
            response[0] = LIVE_MAP_CMD_HANDSHAKE;
            response[1] = LIVE_MAP_PROTOCOL_VERSION;
            response[2] = MATRIX_ROWS;
            response[3] = MATRIX_COLS;
            response[4] = get_highest_layer(layer_state | default_layer_state);
            raw_hid_send(response, sizeof(response));
            break;
        }
        case LIVE_MAP_CMD_SET_LAYER: {
            if (length >= 3) {
                uint8_t target_layer = data[1];
                uint8_t action       = data[2];
                if (action == 0) {
                    layer_off(target_layer);
                } else if (action == 1) {
                    layer_on(target_layer);
                } else if (action == 2) {
                    layer_move(target_layer);
                }
            }
            break;
        }
        default:
            break;
    }
}
#endif
