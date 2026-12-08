#include <am.h>
#include <stdint.h>

#define TIMER_LO (*(volatile uint32_t *)0x20000000)
#define TIMER_HI (*(volatile uint32_t *)0x20000004)

static uint64_t boot_time = 0;

static uint64_t read_time() {
    uint32_t hi, lo, hi2;
    do {
        hi  = TIMER_HI;
        lo  = TIMER_LO;
        hi2 = TIMER_HI;
    } while (hi != hi2);   /* 防止读到低位进位瞬间的错误值 */
    return ((uint64_t)hi2 << 32) | lo;
}

void __am_timer_init() {
    boot_time = read_time();
}

void __am_timer_uptime(AM_TIMER_UPTIME_T *uptime) {
    uptime->us = read_time() - boot_time;
}

void __am_timer_rtc(AM_TIMER_RTC_T *rtc) {
  rtc->second = 0;
  rtc->minute = 0;
  rtc->hour   = 0;
  rtc->day    = 0;
  rtc->month  = 0;
  rtc->year   = 1900;
}

