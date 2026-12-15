// Copyright 2026 Jens
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include <stdint.h>

#define LIVE_MAP_PROTOCOL_VERSION 1

enum live_map_hid_cmd {
    LIVE_MAP_CMD_LAYER_STATE = 0x01,
    LIVE_MAP_CMD_KEY_EVENT   = 0x02,
    LIVE_MAP_CMD_HANDSHAKE   = 0x03,
    LIVE_MAP_CMD_SET_LAYER   = 0x10,
};
