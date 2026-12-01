<<<<<<< HEAD
/* Copyright 2023~2024 @ lokher (https://www.keychron.com)
=======
/* Copyright 2023 @ lokher (https://www.keychron.com)
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
<<<<<<< HEAD
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
=======
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 */

#pragma once

/* Type of an enumeration of the possible wireless events.*/
typedef enum {
    EVT_NONE = 0,
    EVT_RESET,
    EVT_DISCOVERABLE,
    EVT_RECONNECTING,
    EVT_CONNECTED,
    EVT_DISCONNECTED,
    EVT_BT_PINCODE_ENTRY,
    EVT_EXIT_BT_PINCODE_ENTRY,
    EVT_SLEEP,
    EVT_HID_SET_PROTOCOL,
    EVT_HID_INDICATOR,
    EVT_CONECTION_INTERVAL,
<<<<<<< HEAD
    EVT_RAW_HID,
=======
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
} event_type_t;

typedef struct {
    event_type_t evt_type; /*The type of the event. */
    union {
        uint8_t reason;    /* Parameters to WT_RESET event */
        uint8_t hostIndex; /* Parameters to connection event from EVT_DISCOVERABLE to EVT_DISCONECTED */
        uint8_t led;       /* Parameters to EVT_HID_INDICATOR event */
        uint8_t protocol;  /* Parameters to EVT_HID_SET_PROTOCOL event */
        uint8_t interval;  /* Parameters to EVT_CONECTION_INTERVAL event */
<<<<<<< HEAD
        uint8_t *raw_hid_data;
    } params;
    uint8_t data;
=======
    } params;
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
} wireless_event_t;
