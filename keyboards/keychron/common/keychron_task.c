<<<<<<< HEAD
/* Copyright 2023 ~ 2025 @ Keychron (https://www.keychron.com)
=======
/* Copyright 2023 @ Keychron (https://www.keychron.com)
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

#include <stdlib.h>
#include "keychron_task.h"
#include "quantum.h"
#include "keychron_common.h"
<<<<<<< HEAD
#include "backlit_indicator.h"
#ifdef FACTORY_TEST_ENABLE
#    include "factory_test.h"
#endif
#ifdef RETAIL_DEMO_ENABLE
#    include "retail_demo.h"
#endif
#ifdef ANANLOG_MATRIX
#include "profile.h"
#endif
=======
#ifdef FACTORY_TEST_ENABLE
#    include "factory_test.h"
#endif

#ifdef KEYCHRON_CALLBACK_ENABLE

typedef struct lk_node {
    keychron_cb      lk_cb;
    struct lk_node *next;
} lk_Node;

typedef struct lk_process_node {
    keychron_record_process_cb process_cb;
    struct lk_process_node   *next;
} lk_process_Node;

lk_Node         *p;
lk_Node         *lk_task_list = NULL;
lk_process_Node *p_process;
lk_process_Node *lk_record_process_list = NULL;

#    if defined(LED_MATRIX_ENABLE) || defined(RGB_MATRIX_ENABLE)
lk_Node *led_indicator_task_list = NULL;
#    endif

void register_keychron_cb(lk_Node **head, keychron_cb cb, bool priority) {
    /* Create task node */
    lk_Node *task = (lk_Node *)malloc(sizeof(lk_Node));
    task->lk_cb   = cb;
    task->next    = NULL;

    /* Add to the list*/
    if (*head) {
        if (priority) {
            task->next = *head;
            *head      = task;
        } else {
            p = *head;
            while (p->next)
                p = p->next;
            p->next = task;
        }
    } else {
        *head = task;
    }
}

void deregister_keychron_cb(lk_Node **head, keychron_cb cb) {
    p = *head;
    while (p) {
        if (p->lk_cb == cb) {
            // lk_Node* temp = p;
            // if
        }
    }
}

void register_keychron_task(keychron_cb cb, bool priority) {
    register_keychron_cb(&lk_task_list, cb, priority);
}

void register_led_indicator_task(keychron_cb cb, bool priority) {
    register_keychron_cb(&led_indicator_task_list, cb, priority);
}

void register_record_process(keychron_record_process_cb cb, bool priority) {
    lk_process_Node *process = (lk_process_Node *)malloc(sizeof(lk_process_Node));
    process->process_cb      = cb;
    process->next            = NULL;

    /* Add to the list*/
    if (lk_record_process_list) {
        if (priority) {
            process->next          = lk_record_process_list;
            lk_record_process_list = process;
        } else {
            p_process = lk_record_process_list;
            while (p_process->next)
                p_process = p_process->next;
            p_process->next = process;
        }
    } else {
        lk_record_process_list = process;
    }
}

inline void keychron_task(void) {
    p = lk_task_list;
    while (p) {
        p->lk_cb();
        p = p->next;
    }
}

inline bool process_record_keychron(uint16_t keycode, keyrecord_t *record) {
    p_process = lk_record_process_list;
    while (p_process) {
        if (!p_process->process_cb(keycode, record)) {
            return false;
        }
        p_process = p_process->next;
    }

    return true;
}

#    if defined(LED_MATRIX_ENABLE) || defined(RGB_MATRIX_ENABLE)
#        if defined(LED_MATRIX_ENABLE)
inline bool led_matrix_indicators_keychron(void) {
#        else
inline bool rgb_matrix_indicators_keychron(void) {
#        endif

    p = led_indicator_task_list;
    while (p) {
        p->lk_cb();
        p = p->next;
    }

    return true;
}
#    endif

#else
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)

__attribute__((weak)) bool process_record_keychron_kb(uint16_t keycode, keyrecord_t *record) {
    return true;
}

bool process_record_keychron(uint16_t keycode, keyrecord_t *record) {
<<<<<<< HEAD
    if (!process_record_keychron_common(keycode, record)) return false;

#ifdef ANANLOG_MATRIX
    if (!process_record_profile(keycode, record)) return false;
#endif

#if defined(LK_WIRELESS_ENABLE) || defined(KC_BLUETOOTH_ENABLE)
    extern bool process_record_wireless(uint16_t keycode, keyrecord_t * record);
    if (!process_record_wireless(keycode, record)) return false;
#endif

#ifdef USB_REPORT_INTERVAL_ENABLE
    extern bool process_record_report_rate(uint16_t keycode, keyrecord_t * record);
    if (!process_record_report_rate(keycode, record)) return false;
#endif

#ifdef FACTORY_TEST_ENABLE
    if (!process_record_factory_test(keycode, record)) return false;
#endif

#if defined(SNAP_CLICK_ENABLE) && !defined(ANANLOG_MATRIX)
    extern bool process_record_snap_click(uint16_t keycode, keyrecord_t * record);
    if (!process_record_snap_click(keycode, record)) return false;
#endif

    if (!process_record_keychron_kb(keycode, record)) return false;

#if defined(KEYCHRON_RGB_ENABLE) && defined(EECONFIG_SIZE_CUSTOM_RGB)
#    if defined(RETAIL_DEMO_ENABLE)
    if (!process_record_retail_demo(keycode, record)) {
        return false;
    }
#    endif

    extern bool process_record_keychron_rgb(uint16_t keycode, keyrecord_t * record);
    if (!process_record_keychron_rgb(keycode, record)) {
        return false;
    }
#endif

    return true;
}

#if defined(LED_MATRIX_ENABLE)
__attribute__((weak)) bool led_matrix_indicators_keychron(void) {
#    if defined(LK_WIRELESS_ENABLE) || defined(KC_BLUETOOTH_ENABLE)
    extern bool led_matrix_indicators_bt(void);
    led_matrix_indicators_bt();
#    endif
#ifdef ANANLOG_MATRIX
    analog_matrix_indicator();
#endif
#    ifdef FACTORY_TEST_ENABLE
    factory_test_indicator();
#    endif
    backlit_indicator();

    return true;
}
#endif

#if defined(RGB_MATRIX_ENABLE)
__attribute__((weak)) bool rgb_matrix_indicators_keychron(void) {
    os_state_indicate();
#    if defined(LK_WIRELESS_ENABLE) || defined(KC_BLUETOOTH_ENABLE)
    extern bool rgb_matrix_indicators_bt(void);
    rgb_matrix_indicators_bt();
#    endif
#ifdef ANANLOG_MATRIX
    analog_matrix_indicator();
#endif
#    ifdef FACTORY_TEST_ENABLE
    factory_test_indicator();
#    endif
    backlit_indicator();

    return true;
}
#endif

__attribute__((weak)) void keychron_task_kb(void) {}

void keychron_task(void) {
#if defined(LK_WIRELESS_ENABLE) || defined(KC_BLUETOOTH_ENABLE)
    extern void wireless_tasks(void);
    wireless_tasks();
#endif
#ifdef FACTORY_TEST_ENABLE
    factory_test_task();
#endif
#if defined(RETAIL_DEMO_ENABLE) && defined(KEYCHRON_RGB_ENABLE) && defined(EECONFIG_SIZE_CUSTOM_RGB)
    retail_demo_task();
#endif

=======
#    ifdef LK_WIRELESS_ENABLE
    extern bool process_record_wireless(uint16_t keycode, keyrecord_t * record);
    if (!process_record_wireless(keycode, record)) return false;
#    endif
#    ifdef FACTORY_TEST_ENABLE
    if (!process_record_factory_test(keycode, record)) return false;
#    endif
    // extern bool process_record_keychron_kb(uint16_t keycode, keyrecord_t *record);

    if (!process_record_keychron_kb(keycode, record)) return false;

    return true;
}

#    if defined(LED_MATRIX_ENABLE)
bool led_matrix_indicators_keychron(void) {
#        ifdef LK_WIRELESS_ENABLE
    extern bool led_matrix_indicators_bt(void);
    led_matrix_indicators_bt();
#        endif
#        ifdef FACTORY_TEST_ENABLE
    factory_test_indicator();
#        endif
    return true;
}
#    endif

#    if defined(RGB_MATRIX_ENABLE)
bool rgb_matrix_indicators_keychron(void) {
#        ifdef LK_WIRELESS_ENABLE
    extern bool rgb_matrix_indicators_bt(void);
    rgb_matrix_indicators_bt();
#        endif
#        ifdef FACTORY_TEST_ENABLE
    factory_test_indicator();
#        endif
    return true;
}
#    endif

__attribute__((weak)) bool keychron_task_kb(void) {
    return true;
}

void keychron_task(void) {
#    ifdef LK_WIRELESS_ENABLE
    extern void wireless_tasks(void);
    wireless_tasks();
#    endif
#    ifdef FACTORY_TEST_ENABLE
    factory_test_task();
#    endif
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
    keychron_common_task();

    keychron_task_kb();
}
<<<<<<< HEAD
=======
#endif // #ifdef KEYCHRON_CALLBACK_ENABLE
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)

bool process_record_kb(uint16_t keycode, keyrecord_t *record) {
    if (!process_record_user(keycode, record)) return false;

    if (!process_record_keychron(keycode, record)) return false;

    return true;
}

#ifdef RGB_MATRIX_ENABLE
bool rgb_matrix_indicators_kb(void) {
    if (!rgb_matrix_indicators_user()) return false;

    rgb_matrix_indicators_keychron();

    return true;
}
#endif

#ifdef LED_MATRIX_ENABLE
bool led_matrix_indicators_kb(void) {
    if (!led_matrix_indicators_user()) return false;

    led_matrix_indicators_keychron();

    return true;
}
#endif

void housekeeping_task_kb(void) {
    keychron_task();
}
