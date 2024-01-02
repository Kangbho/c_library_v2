/** @file
 *  @brief MAVLink comm protocol generated from narma_msg.xml
 *  @see http://mavlink.org
 */
#pragma once
#ifndef MAVLINK_NARMA_MSG_H
#define MAVLINK_NARMA_MSG_H

#ifndef MAVLINK_H
    #error Wrong include order: MAVLINK_NARMA_MSG.H MUST NOT BE DIRECTLY USED. Include mavlink.h from the same directory instead or set ALL AND EVERY defines from MAVLINK.H manually accordingly, including the #define MAVLINK_H call.
#endif

#undef MAVLINK_THIS_XML_IDX
#define MAVLINK_THIS_XML_IDX 0

#ifdef __cplusplus
extern "C" {
#endif

// MESSAGE LENGTHS AND CRCS

#ifndef MAVLINK_MESSAGE_LENGTHS
#define MAVLINK_MESSAGE_LENGTHS {}
#endif

#ifndef MAVLINK_MESSAGE_CRCS
#define MAVLINK_MESSAGE_CRCS {{220, 93, 8, 0, 0, 0}, {221, 86, 96, 0, 0, 0}}
#endif

#include "../protocol.h"

#define MAVLINK_ENABLED_NARMA_MSG

// ENUM DEFINITIONS



// MAVLINK VERSION

#ifndef MAVLINK_VERSION
#define MAVLINK_VERSION 2
#endif

#if (MAVLINK_VERSION == 0)
#undef MAVLINK_VERSION
#define MAVLINK_VERSION 2
#endif

// MESSAGE DEFINITIONS
#include "./mavlink_msg_rpm_sensor.h"
#include "./mavlink_msg_gov_monitor.h"

// base include


#undef MAVLINK_THIS_XML_IDX
#define MAVLINK_THIS_XML_IDX 0

#if MAVLINK_THIS_XML_IDX == MAVLINK_PRIMARY_XML_IDX
# define MAVLINK_MESSAGE_INFO_NARMA {MAVLINK_MESSAGE_INFO_RPM_SENSOR, MAVLINK_MESSAGE_INFO_GOV_MONITOR}
# define MAVLINK_MESSAGE_NAMES_NARMA {{ "GOV_MONITOR", 221 }, { "RPM_SENSOR", 220 }}
# if MAVLINK_COMMAND_24BIT
#  include "../mavlink_get_info.h"
# endif
#endif

#ifdef __cplusplus
}
#endif // __cplusplus
#endif // MAVLINK_NARMA_MSG_H
