<<<<<<< HEAD
/* Copyright 2021 ~ 2025 @ Keychron (https://www.keychron.com)
=======
/* Copyright 2020 QMK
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

<<<<<<< HEAD
=======
#define _CHIBIOS_HAL_CONF_VER_8_0_

>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
#define HAL_USE_I2C TRUE

#ifdef KC_BLUETOOTH_ENABLE
#    define PAL_USE_CALLBACKS TRUE
#    define HAL_USE_SERIAL TRUE
#    define HAL_USE_RTC TRUE
#endif

#include_next <halconf.h>
