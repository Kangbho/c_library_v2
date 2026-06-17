/** @file
 *  @brief MAVLink comm protocol generated from narma_tr.xml
 *  @see http://mavlink.org
 */
#pragma once
#ifndef MAVLINK_NARMA_TR_H
#define MAVLINK_NARMA_TR_H

#ifndef MAVLINK_H
    #error Wrong include order: MAVLINK_NARMA_TR.H MUST NOT BE DIRECTLY USED. Include mavlink.h from the same directory instead or set ALL AND EVERY defines from MAVLINK.H manually accordingly, including the #define MAVLINK_H call.
#endif

#define MAVLINK_NARMA_TR_XML_HASH 3945905207320990272

#ifdef __cplusplus
extern "C" {
#endif

// MESSAGE LENGTHS AND CRCS

#ifndef MAVLINK_MESSAGE_LENGTHS
#define MAVLINK_MESSAGE_LENGTHS {}
#endif

#ifndef MAVLINK_MESSAGE_CRCS
#define MAVLINK_MESSAGE_CRCS {{227, 167, 78, 78, 0, 0, 0}, {228, 28, 34, 34, 0, 0, 0}, {229, 59, 34, 34, 0, 0, 0}}
#endif

#include "../protocol.h"

#define MAVLINK_ENABLED_NARMA_TR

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
#include "./mavlink_msg_tr_monitor.h"
#include "./mavlink_msg_tr_misson.h"
#include "./mavlink_msg_tr_health.h"

// base include



#if MAVLINK_NARMA_TR_XML_HASH == MAVLINK_PRIMARY_XML_HASH
# define MAVLINK_MESSAGE_INFO {MAVLINK_MESSAGE_INFO_TR_MONITOR, MAVLINK_MESSAGE_INFO_TR_MISSON, MAVLINK_MESSAGE_INFO_TR_HEALTH}
# define MAVLINK_MESSAGE_NAMES {{ "TR_HEALTH", 229 }, { "TR_MISSON", 228 }, { "TR_MONITOR", 227 }}
# if MAVLINK_COMMAND_24BIT
#  include "../mavlink_get_info.h"
# endif
#endif

#ifdef __cplusplus
}
#endif // __cplusplus
#endif // MAVLINK_NARMA_TR_H
