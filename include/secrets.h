/**
 * @file secrets.h
 * @brief Network credentials and device identity for VCU X1/9e.
 * @note DO NOT upload your private version of this file to public repositories!
 */

#ifndef SECRETS_H
#define SECRETS_H

// --- Device Identity ---
#define DEVICE_HOSTNAME "vcu-x19e"

// --- Access Point Settings (Car Internal Network) ---
#define AP_SSID       "VCU_Bertone_X19e"
#define AP_PASS       "19832026"
#define AP_CHANNEL    1
#define AP_MAX_CLIENTS 4

// Set to 1 only when you want the VCU to also join a garage/home WiFi.
// Keeping STA disabled makes the cockpit AP appear faster and more reliably.
#define ENABLE_HOME_WIFI 0

// --- Station Settings (Home/Garage Network) ---
#define HOME_SSID     "Zum Muschbach 17"
#define HOME_PASS     "vionic19"

// --- OTA Security ---
#define OTA_USER      "admin"
#define OTA_PASS      "vcu_ota_2026"

#endif
