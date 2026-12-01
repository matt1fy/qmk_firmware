<<<<<<< HEAD
/* Copyright 2022 ~ 2025 @ Keychron (https://www.keychron.com)
=======
/* Copyright 2023 ~ 2025 @ Keychron (https://www.keychron.com)
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
 */
<<<<<<< HEAD

#pragma once

#include "stdint.h"
#include "action.h"

void keychron_task_kb(void);
bool process_record_keychron_kb(uint16_t keycode, keyrecord_t *record);

void keychron_task(void);
=======
 
#pragma once

<<<<<<<< HEAD:keyboards/keychron/q4/config.h
#include "eeconfig_kb.h"

#ifdef RGB_MATRIX_ENABLE
/* Increase I2C speed to 1000 KHz */
#    define I2C1_TIMINGR_PRESC 0U
#    define I2C1_TIMINGR_SCLDEL 3U
#    define I2C1_TIMINGR_SDADEL 0U
#    define I2C1_TIMINGR_SCLH 15U
#    define I2C1_TIMINGR_SCLL 51U

/* Set LED current */
#    define SNLED27351_CURRENT_TUNE \
        { 0xCA, 0xCA, 0x60, 0xCA, 0xCA, 0x60, 0xCA, 0xCA, 0x60, 0xCA, 0xCA, 0x60 }
#endif

#define CUSTOM_KEYCODES_ENABLE

/* Factory test keys */
#define FN_KEY_1 MO(2)
#define FN_KEY_2 MO(3)
#define FN_KEY_3 MO(4)
#define FN_BL_TRIG_KEY KC_END
========
#include "stdint.h"
#include "action.h"

#ifdef KEYCHRON_CALLBACK_ENABLE
typedef bool (*keychron_cb)(void);
typedef bool (*keychron_record_process_cb)(uint16_t keycode, keyrecord_t *record);


bool process_record_keychron(uint16_t keycode, keyrecord_t *record);

void register_keychron_task(keychron_cb cb, bool priority);
void register_record_process(keychron_record_process_cb cb, bool priority);
#if defined(LED_MATRIX_ENABLE) ||  defined(RGB_MATRIX_ENABLE)
void register_led_indicator_task(keychron_cb cb, bool priority);
#endif

#else
bool keychron_task_kb(void);
bool process_record_keychron_kb(uint16_t keycode, keyrecord_t *record);

#endif
void keychron_task(void);

>>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max):keyboards/keychron/common/keychron_task.h
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
