<<<<<<< HEAD
/* Copyright 2024 ~ 2025 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
=======
/* Copyright 2023 @ Keychron (https://www.keychron.com)
 *
 * This program is free software : you can redistribute it and /or modify
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
<<<<<<< HEAD
=======
<<<<<<<< HEAD:keyboards/keychron/q2/jis_encoder/config.h
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
<<<<<<< HEAD
=======
========
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.If not, see < http://www.gnu.org/licenses/>.
>>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max):keyboards/keychron/v1_max/halconf.h
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 */

#pragma once

<<<<<<< HEAD
#define _CHIBIOS_HAL_CONF_VER_8_4_

#define HAL_USE_SPI TRUE
=======
<<<<<<<< HEAD:keyboards/keychron/q2/jis_encoder/config.h
#define SNLED27351_CURRENT_TUNE { 0xC0, 0xC0, 0x5D, 0xC0, 0xC0, 0x5D, 0xC0, 0xC0, 0x5D, 0xC0, 0xC0, 0x5D }
========
#define _CHIBIOS_HAL_CONF_VER_8_0_

#define HAL_USE_SPI TRUE
>>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max):keyboards/keychron/v1_max/halconf.h
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)

#ifdef LK_WIRELESS_ENABLE
#    define HAL_USE_RTC TRUE
#endif

#if defined(LK_WIRELESS_ENABLE) || defined(ENCODER_ENABLE)
#    define PAL_USE_CALLBACKS TRUE
#endif

#include_next <halconf.h>
