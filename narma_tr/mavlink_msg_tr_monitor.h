#pragma once
// MESSAGE TR_MONITOR PACKING

#define MAVLINK_MSG_ID_TR_MONITOR 227


typedef struct __mavlink_tr_monitor_t {
 uint64_t timestamp; /*<  Timestamp in milliseconds since system boot*/
 uint64_t time_start_usec; /*<  start time, unit usec.*/
 float xcol; /*<  */
 float xlat; /*<  */
 float xlon; /*<  */
 float xpd; /*<  */
 float tilt_cmd; /*<  */
 float tilt_sense; /*<  */
 float flapr_deg; /*<  */
 float flapl_deg; /*<  */
 float elev_deg; /*<  */
 float xlat_sp; /*<  */
 float xlon_sp; /*<  */
 float yaw_sp; /*<  */
 float test_1; /*<  */
 float test_2; /*<  */
 float test_3; /*<  */
 uint16_t seq_id; /*<  can not cheat any more.*/
} mavlink_tr_monitor_t;

#define MAVLINK_MSG_ID_TR_MONITOR_LEN 78
#define MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN 78
#define MAVLINK_MSG_ID_227_LEN 78
#define MAVLINK_MSG_ID_227_MIN_LEN 78

#define MAVLINK_MSG_ID_TR_MONITOR_CRC 167
#define MAVLINK_MSG_ID_227_CRC 167



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_TR_MONITOR { \
    227, \
    "TR_MONITOR", \
    18, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_tr_monitor_t, timestamp) }, \
         { "time_start_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 8, offsetof(mavlink_tr_monitor_t, time_start_usec) }, \
         { "xcol", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_tr_monitor_t, xcol) }, \
         { "xlat", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_tr_monitor_t, xlat) }, \
         { "xlon", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_tr_monitor_t, xlon) }, \
         { "xpd", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_tr_monitor_t, xpd) }, \
         { "tilt_cmd", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_tr_monitor_t, tilt_cmd) }, \
         { "tilt_sense", NULL, MAVLINK_TYPE_FLOAT, 0, 36, offsetof(mavlink_tr_monitor_t, tilt_sense) }, \
         { "flapr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_tr_monitor_t, flapr_deg) }, \
         { "flapl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_tr_monitor_t, flapl_deg) }, \
         { "elev_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 48, offsetof(mavlink_tr_monitor_t, elev_deg) }, \
         { "xlat_sp", NULL, MAVLINK_TYPE_FLOAT, 0, 52, offsetof(mavlink_tr_monitor_t, xlat_sp) }, \
         { "xlon_sp", NULL, MAVLINK_TYPE_FLOAT, 0, 56, offsetof(mavlink_tr_monitor_t, xlon_sp) }, \
         { "yaw_sp", NULL, MAVLINK_TYPE_FLOAT, 0, 60, offsetof(mavlink_tr_monitor_t, yaw_sp) }, \
         { "test_1", NULL, MAVLINK_TYPE_FLOAT, 0, 64, offsetof(mavlink_tr_monitor_t, test_1) }, \
         { "test_2", NULL, MAVLINK_TYPE_FLOAT, 0, 68, offsetof(mavlink_tr_monitor_t, test_2) }, \
         { "test_3", NULL, MAVLINK_TYPE_FLOAT, 0, 72, offsetof(mavlink_tr_monitor_t, test_3) }, \
         { "seq_id", NULL, MAVLINK_TYPE_UINT16_T, 0, 76, offsetof(mavlink_tr_monitor_t, seq_id) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_TR_MONITOR { \
    "TR_MONITOR", \
    18, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_tr_monitor_t, timestamp) }, \
         { "time_start_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 8, offsetof(mavlink_tr_monitor_t, time_start_usec) }, \
         { "xcol", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_tr_monitor_t, xcol) }, \
         { "xlat", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_tr_monitor_t, xlat) }, \
         { "xlon", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_tr_monitor_t, xlon) }, \
         { "xpd", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_tr_monitor_t, xpd) }, \
         { "tilt_cmd", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_tr_monitor_t, tilt_cmd) }, \
         { "tilt_sense", NULL, MAVLINK_TYPE_FLOAT, 0, 36, offsetof(mavlink_tr_monitor_t, tilt_sense) }, \
         { "flapr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_tr_monitor_t, flapr_deg) }, \
         { "flapl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_tr_monitor_t, flapl_deg) }, \
         { "elev_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 48, offsetof(mavlink_tr_monitor_t, elev_deg) }, \
         { "xlat_sp", NULL, MAVLINK_TYPE_FLOAT, 0, 52, offsetof(mavlink_tr_monitor_t, xlat_sp) }, \
         { "xlon_sp", NULL, MAVLINK_TYPE_FLOAT, 0, 56, offsetof(mavlink_tr_monitor_t, xlon_sp) }, \
         { "yaw_sp", NULL, MAVLINK_TYPE_FLOAT, 0, 60, offsetof(mavlink_tr_monitor_t, yaw_sp) }, \
         { "test_1", NULL, MAVLINK_TYPE_FLOAT, 0, 64, offsetof(mavlink_tr_monitor_t, test_1) }, \
         { "test_2", NULL, MAVLINK_TYPE_FLOAT, 0, 68, offsetof(mavlink_tr_monitor_t, test_2) }, \
         { "test_3", NULL, MAVLINK_TYPE_FLOAT, 0, 72, offsetof(mavlink_tr_monitor_t, test_3) }, \
         { "seq_id", NULL, MAVLINK_TYPE_UINT16_T, 0, 76, offsetof(mavlink_tr_monitor_t, seq_id) }, \
         } \
}
#endif

/**
 * @brief Pack a tr_monitor message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param tilt_cmd  
 * @param tilt_sense  
 * @param flapr_deg  
 * @param flapl_deg  
 * @param elev_deg  
 * @param xlat_sp  
 * @param xlon_sp  
 * @param yaw_sp  
 * @param test_1  
 * @param test_2  
 * @param test_3  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_monitor_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t timestamp, uint64_t time_start_usec, float xcol, float xlat, float xlon, float xpd, float tilt_cmd, float tilt_sense, float flapr_deg, float flapl_deg, float elev_deg, float xlat_sp, float xlon_sp, float yaw_sp, float test_1, float test_2, float test_3, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MONITOR_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, xcol);
    _mav_put_float(buf, 20, xlat);
    _mav_put_float(buf, 24, xlon);
    _mav_put_float(buf, 28, xpd);
    _mav_put_float(buf, 32, tilt_cmd);
    _mav_put_float(buf, 36, tilt_sense);
    _mav_put_float(buf, 40, flapr_deg);
    _mav_put_float(buf, 44, flapl_deg);
    _mav_put_float(buf, 48, elev_deg);
    _mav_put_float(buf, 52, xlat_sp);
    _mav_put_float(buf, 56, xlon_sp);
    _mav_put_float(buf, 60, yaw_sp);
    _mav_put_float(buf, 64, test_1);
    _mav_put_float(buf, 68, test_2);
    _mav_put_float(buf, 72, test_3);
    _mav_put_uint16_t(buf, 76, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#else
    mavlink_tr_monitor_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.tilt_cmd = tilt_cmd;
    packet.tilt_sense = tilt_sense;
    packet.flapr_deg = flapr_deg;
    packet.flapl_deg = flapl_deg;
    packet.elev_deg = elev_deg;
    packet.xlat_sp = xlat_sp;
    packet.xlon_sp = xlon_sp;
    packet.yaw_sp = yaw_sp;
    packet.test_1 = test_1;
    packet.test_2 = test_2;
    packet.test_3 = test_3;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_MONITOR;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
}

/**
 * @brief Pack a tr_monitor message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param tilt_cmd  
 * @param tilt_sense  
 * @param flapr_deg  
 * @param flapl_deg  
 * @param elev_deg  
 * @param xlat_sp  
 * @param xlon_sp  
 * @param yaw_sp  
 * @param test_1  
 * @param test_2  
 * @param test_3  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_monitor_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t timestamp, uint64_t time_start_usec, float xcol, float xlat, float xlon, float xpd, float tilt_cmd, float tilt_sense, float flapr_deg, float flapl_deg, float elev_deg, float xlat_sp, float xlon_sp, float yaw_sp, float test_1, float test_2, float test_3, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MONITOR_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, xcol);
    _mav_put_float(buf, 20, xlat);
    _mav_put_float(buf, 24, xlon);
    _mav_put_float(buf, 28, xpd);
    _mav_put_float(buf, 32, tilt_cmd);
    _mav_put_float(buf, 36, tilt_sense);
    _mav_put_float(buf, 40, flapr_deg);
    _mav_put_float(buf, 44, flapl_deg);
    _mav_put_float(buf, 48, elev_deg);
    _mav_put_float(buf, 52, xlat_sp);
    _mav_put_float(buf, 56, xlon_sp);
    _mav_put_float(buf, 60, yaw_sp);
    _mav_put_float(buf, 64, test_1);
    _mav_put_float(buf, 68, test_2);
    _mav_put_float(buf, 72, test_3);
    _mav_put_uint16_t(buf, 76, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#else
    mavlink_tr_monitor_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.tilt_cmd = tilt_cmd;
    packet.tilt_sense = tilt_sense;
    packet.flapr_deg = flapr_deg;
    packet.flapl_deg = flapl_deg;
    packet.elev_deg = elev_deg;
    packet.xlat_sp = xlat_sp;
    packet.xlon_sp = xlon_sp;
    packet.yaw_sp = yaw_sp;
    packet.test_1 = test_1;
    packet.test_2 = test_2;
    packet.test_3 = test_3;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_MONITOR;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#endif
}

/**
 * @brief Pack a tr_monitor message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param tilt_cmd  
 * @param tilt_sense  
 * @param flapr_deg  
 * @param flapl_deg  
 * @param elev_deg  
 * @param xlat_sp  
 * @param xlon_sp  
 * @param yaw_sp  
 * @param test_1  
 * @param test_2  
 * @param test_3  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_monitor_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t timestamp,uint64_t time_start_usec,float xcol,float xlat,float xlon,float xpd,float tilt_cmd,float tilt_sense,float flapr_deg,float flapl_deg,float elev_deg,float xlat_sp,float xlon_sp,float yaw_sp,float test_1,float test_2,float test_3,uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MONITOR_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, xcol);
    _mav_put_float(buf, 20, xlat);
    _mav_put_float(buf, 24, xlon);
    _mav_put_float(buf, 28, xpd);
    _mav_put_float(buf, 32, tilt_cmd);
    _mav_put_float(buf, 36, tilt_sense);
    _mav_put_float(buf, 40, flapr_deg);
    _mav_put_float(buf, 44, flapl_deg);
    _mav_put_float(buf, 48, elev_deg);
    _mav_put_float(buf, 52, xlat_sp);
    _mav_put_float(buf, 56, xlon_sp);
    _mav_put_float(buf, 60, yaw_sp);
    _mav_put_float(buf, 64, test_1);
    _mav_put_float(buf, 68, test_2);
    _mav_put_float(buf, 72, test_3);
    _mav_put_uint16_t(buf, 76, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#else
    mavlink_tr_monitor_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.tilt_cmd = tilt_cmd;
    packet.tilt_sense = tilt_sense;
    packet.flapr_deg = flapr_deg;
    packet.flapl_deg = flapl_deg;
    packet.elev_deg = elev_deg;
    packet.xlat_sp = xlat_sp;
    packet.xlon_sp = xlon_sp;
    packet.yaw_sp = yaw_sp;
    packet.test_1 = test_1;
    packet.test_2 = test_2;
    packet.test_3 = test_3;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_MONITOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_MONITOR;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
}

/**
 * @brief Encode a tr_monitor struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param tr_monitor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_monitor_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_tr_monitor_t* tr_monitor)
{
    return mavlink_msg_tr_monitor_pack(system_id, component_id, msg, tr_monitor->timestamp, tr_monitor->time_start_usec, tr_monitor->xcol, tr_monitor->xlat, tr_monitor->xlon, tr_monitor->xpd, tr_monitor->tilt_cmd, tr_monitor->tilt_sense, tr_monitor->flapr_deg, tr_monitor->flapl_deg, tr_monitor->elev_deg, tr_monitor->xlat_sp, tr_monitor->xlon_sp, tr_monitor->yaw_sp, tr_monitor->test_1, tr_monitor->test_2, tr_monitor->test_3, tr_monitor->seq_id);
}

/**
 * @brief Encode a tr_monitor struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param tr_monitor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_monitor_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_tr_monitor_t* tr_monitor)
{
    return mavlink_msg_tr_monitor_pack_chan(system_id, component_id, chan, msg, tr_monitor->timestamp, tr_monitor->time_start_usec, tr_monitor->xcol, tr_monitor->xlat, tr_monitor->xlon, tr_monitor->xpd, tr_monitor->tilt_cmd, tr_monitor->tilt_sense, tr_monitor->flapr_deg, tr_monitor->flapl_deg, tr_monitor->elev_deg, tr_monitor->xlat_sp, tr_monitor->xlon_sp, tr_monitor->yaw_sp, tr_monitor->test_1, tr_monitor->test_2, tr_monitor->test_3, tr_monitor->seq_id);
}

/**
 * @brief Encode a tr_monitor struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param tr_monitor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_monitor_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_tr_monitor_t* tr_monitor)
{
    return mavlink_msg_tr_monitor_pack_status(system_id, component_id, _status, msg,  tr_monitor->timestamp, tr_monitor->time_start_usec, tr_monitor->xcol, tr_monitor->xlat, tr_monitor->xlon, tr_monitor->xpd, tr_monitor->tilt_cmd, tr_monitor->tilt_sense, tr_monitor->flapr_deg, tr_monitor->flapl_deg, tr_monitor->elev_deg, tr_monitor->xlat_sp, tr_monitor->xlon_sp, tr_monitor->yaw_sp, tr_monitor->test_1, tr_monitor->test_2, tr_monitor->test_3, tr_monitor->seq_id);
}

/**
 * @brief Send a tr_monitor message
 * @param chan MAVLink channel to send the message
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param tilt_cmd  
 * @param tilt_sense  
 * @param flapr_deg  
 * @param flapl_deg  
 * @param elev_deg  
 * @param xlat_sp  
 * @param xlon_sp  
 * @param yaw_sp  
 * @param test_1  
 * @param test_2  
 * @param test_3  
 * @param seq_id  can not cheat any more.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_tr_monitor_send(mavlink_channel_t chan, uint64_t timestamp, uint64_t time_start_usec, float xcol, float xlat, float xlon, float xpd, float tilt_cmd, float tilt_sense, float flapr_deg, float flapl_deg, float elev_deg, float xlat_sp, float xlon_sp, float yaw_sp, float test_1, float test_2, float test_3, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MONITOR_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, xcol);
    _mav_put_float(buf, 20, xlat);
    _mav_put_float(buf, 24, xlon);
    _mav_put_float(buf, 28, xpd);
    _mav_put_float(buf, 32, tilt_cmd);
    _mav_put_float(buf, 36, tilt_sense);
    _mav_put_float(buf, 40, flapr_deg);
    _mav_put_float(buf, 44, flapl_deg);
    _mav_put_float(buf, 48, elev_deg);
    _mav_put_float(buf, 52, xlat_sp);
    _mav_put_float(buf, 56, xlon_sp);
    _mav_put_float(buf, 60, yaw_sp);
    _mav_put_float(buf, 64, test_1);
    _mav_put_float(buf, 68, test_2);
    _mav_put_float(buf, 72, test_3);
    _mav_put_uint16_t(buf, 76, seq_id);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MONITOR, buf, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
#else
    mavlink_tr_monitor_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.tilt_cmd = tilt_cmd;
    packet.tilt_sense = tilt_sense;
    packet.flapr_deg = flapr_deg;
    packet.flapl_deg = flapl_deg;
    packet.elev_deg = elev_deg;
    packet.xlat_sp = xlat_sp;
    packet.xlon_sp = xlon_sp;
    packet.yaw_sp = yaw_sp;
    packet.test_1 = test_1;
    packet.test_2 = test_2;
    packet.test_3 = test_3;
    packet.seq_id = seq_id;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MONITOR, (const char *)&packet, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
#endif
}

/**
 * @brief Send a tr_monitor message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_tr_monitor_send_struct(mavlink_channel_t chan, const mavlink_tr_monitor_t* tr_monitor)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_tr_monitor_send(chan, tr_monitor->timestamp, tr_monitor->time_start_usec, tr_monitor->xcol, tr_monitor->xlat, tr_monitor->xlon, tr_monitor->xpd, tr_monitor->tilt_cmd, tr_monitor->tilt_sense, tr_monitor->flapr_deg, tr_monitor->flapl_deg, tr_monitor->elev_deg, tr_monitor->xlat_sp, tr_monitor->xlon_sp, tr_monitor->yaw_sp, tr_monitor->test_1, tr_monitor->test_2, tr_monitor->test_3, tr_monitor->seq_id);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MONITOR, (const char *)tr_monitor, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
#endif
}

#if MAVLINK_MSG_ID_TR_MONITOR_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_tr_monitor_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t timestamp, uint64_t time_start_usec, float xcol, float xlat, float xlon, float xpd, float tilt_cmd, float tilt_sense, float flapr_deg, float flapl_deg, float elev_deg, float xlat_sp, float xlon_sp, float yaw_sp, float test_1, float test_2, float test_3, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, xcol);
    _mav_put_float(buf, 20, xlat);
    _mav_put_float(buf, 24, xlon);
    _mav_put_float(buf, 28, xpd);
    _mav_put_float(buf, 32, tilt_cmd);
    _mav_put_float(buf, 36, tilt_sense);
    _mav_put_float(buf, 40, flapr_deg);
    _mav_put_float(buf, 44, flapl_deg);
    _mav_put_float(buf, 48, elev_deg);
    _mav_put_float(buf, 52, xlat_sp);
    _mav_put_float(buf, 56, xlon_sp);
    _mav_put_float(buf, 60, yaw_sp);
    _mav_put_float(buf, 64, test_1);
    _mav_put_float(buf, 68, test_2);
    _mav_put_float(buf, 72, test_3);
    _mav_put_uint16_t(buf, 76, seq_id);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MONITOR, buf, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
#else
    mavlink_tr_monitor_t *packet = (mavlink_tr_monitor_t *)msgbuf;
    packet->timestamp = timestamp;
    packet->time_start_usec = time_start_usec;
    packet->xcol = xcol;
    packet->xlat = xlat;
    packet->xlon = xlon;
    packet->xpd = xpd;
    packet->tilt_cmd = tilt_cmd;
    packet->tilt_sense = tilt_sense;
    packet->flapr_deg = flapr_deg;
    packet->flapl_deg = flapl_deg;
    packet->elev_deg = elev_deg;
    packet->xlat_sp = xlat_sp;
    packet->xlon_sp = xlon_sp;
    packet->yaw_sp = yaw_sp;
    packet->test_1 = test_1;
    packet->test_2 = test_2;
    packet->test_3 = test_3;
    packet->seq_id = seq_id;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MONITOR, (const char *)packet, MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN, MAVLINK_MSG_ID_TR_MONITOR_LEN, MAVLINK_MSG_ID_TR_MONITOR_CRC);
#endif
}
#endif

#endif

// MESSAGE TR_MONITOR UNPACKING


/**
 * @brief Get field timestamp from tr_monitor message
 *
 * @return  Timestamp in milliseconds since system boot
 */
static inline uint64_t mavlink_msg_tr_monitor_get_timestamp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field time_start_usec from tr_monitor message
 *
 * @return  start time, unit usec.
 */
static inline uint64_t mavlink_msg_tr_monitor_get_time_start_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  8);
}

/**
 * @brief Get field xcol from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_xcol(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field xlat from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_xlat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  20);
}

/**
 * @brief Get field xlon from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_xlon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  24);
}

/**
 * @brief Get field xpd from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_xpd(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field tilt_cmd from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_tilt_cmd(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  32);
}

/**
 * @brief Get field tilt_sense from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_tilt_sense(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  36);
}

/**
 * @brief Get field flapr_deg from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_flapr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  40);
}

/**
 * @brief Get field flapl_deg from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_flapl_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  44);
}

/**
 * @brief Get field elev_deg from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_elev_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  48);
}

/**
 * @brief Get field xlat_sp from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_xlat_sp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  52);
}

/**
 * @brief Get field xlon_sp from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_xlon_sp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  56);
}

/**
 * @brief Get field yaw_sp from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_yaw_sp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  60);
}

/**
 * @brief Get field test_1 from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_test_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  64);
}

/**
 * @brief Get field test_2 from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_test_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  68);
}

/**
 * @brief Get field test_3 from tr_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_tr_monitor_get_test_3(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  72);
}

/**
 * @brief Get field seq_id from tr_monitor message
 *
 * @return  can not cheat any more.
 */
static inline uint16_t mavlink_msg_tr_monitor_get_seq_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  76);
}

/**
 * @brief Decode a tr_monitor message into a struct
 *
 * @param msg The message to decode
 * @param tr_monitor C-struct to decode the message contents into
 */
static inline void mavlink_msg_tr_monitor_decode(const mavlink_message_t* msg, mavlink_tr_monitor_t* tr_monitor)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    tr_monitor->timestamp = mavlink_msg_tr_monitor_get_timestamp(msg);
    tr_monitor->time_start_usec = mavlink_msg_tr_monitor_get_time_start_usec(msg);
    tr_monitor->xcol = mavlink_msg_tr_monitor_get_xcol(msg);
    tr_monitor->xlat = mavlink_msg_tr_monitor_get_xlat(msg);
    tr_monitor->xlon = mavlink_msg_tr_monitor_get_xlon(msg);
    tr_monitor->xpd = mavlink_msg_tr_monitor_get_xpd(msg);
    tr_monitor->tilt_cmd = mavlink_msg_tr_monitor_get_tilt_cmd(msg);
    tr_monitor->tilt_sense = mavlink_msg_tr_monitor_get_tilt_sense(msg);
    tr_monitor->flapr_deg = mavlink_msg_tr_monitor_get_flapr_deg(msg);
    tr_monitor->flapl_deg = mavlink_msg_tr_monitor_get_flapl_deg(msg);
    tr_monitor->elev_deg = mavlink_msg_tr_monitor_get_elev_deg(msg);
    tr_monitor->xlat_sp = mavlink_msg_tr_monitor_get_xlat_sp(msg);
    tr_monitor->xlon_sp = mavlink_msg_tr_monitor_get_xlon_sp(msg);
    tr_monitor->yaw_sp = mavlink_msg_tr_monitor_get_yaw_sp(msg);
    tr_monitor->test_1 = mavlink_msg_tr_monitor_get_test_1(msg);
    tr_monitor->test_2 = mavlink_msg_tr_monitor_get_test_2(msg);
    tr_monitor->test_3 = mavlink_msg_tr_monitor_get_test_3(msg);
    tr_monitor->seq_id = mavlink_msg_tr_monitor_get_seq_id(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_TR_MONITOR_LEN? msg->len : MAVLINK_MSG_ID_TR_MONITOR_LEN;
        memset(tr_monitor, 0, MAVLINK_MSG_ID_TR_MONITOR_LEN);
    memcpy(tr_monitor, _MAV_PAYLOAD(msg), len);
#endif
}
