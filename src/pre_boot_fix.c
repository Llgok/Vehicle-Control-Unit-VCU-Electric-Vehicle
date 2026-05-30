/*
 * No pre-boot hooks.
 *
 * The previous constructor touched USB/GPIO peripherals before Arduino and
 * ESP-IDF runtime initialization. On ESP32-S3 that can crash before setup().
 */
