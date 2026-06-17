#pragma once
// MESSAGE TR_HEALTH PACKING

#define MAVLINK_MSG_ID_TR_HEALTH 229


typedef struct __mavlink_tr_health_t {
 uint64_t timestamp; /*<  Timestamp in milliseconds since system boot*/
 uint64_t time_start_usec; /*<  start time, unit usec.*/
 float right_status; /*<  */
 float left_status; /*<  */
 float fault_err; /*<  */
 float fault_crit; /*<  */
 uint16_t seq_id; /*<  can not cheat any more.*/
} mavlink_tr_health_t;

#define MAVLINK_MSG_ID_TR_HEALTH_LEN 34
#define MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN 34
#define MAVLINK_MSG_ID_229_LEN 34
#define MAVLINK_MSG_ID_229_MIN_LEN 34

#define MAVLINK_MSG_ID_TR_HEALTH_CRC 59
#define MAVLINK_MSG_ID_229_CRC 59



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_TR_HEALTH { \
    229, \
    "TR_HEALTH", \
    7, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_tr_health_t, timestamp) }, \
         { "time_start_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 8, offsetof(mavlink_tr_health_t, time_start_usec) }, \
         { "right_status", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_tr_health_t, right_status) }, \
         { "left_status", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_tr_health_t, left_status) }, \
         { "fault_err", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_tr_health_t, fault_err) }, \
         { "fault_crit", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_tr_health_t, fault_crit) }, \
         { "seq_id", NULL, MAVLINK_TYPE_UINT16_T, 0, 32, offsetof(mavlink_tr_health_t, seq_id) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_TR_HEALTH { \
    "TR_HEALTH", \
    7, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_tr_health_t, timestamp) }, \
         { "time_start_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 8, offsetof(mavlink_tr_health_t, time_start_usec) }, \
         { "right_status", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_tr_health_t, right_status) }, \
         { "left_status", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_tr_health_t, left_status) }, \
         { "fault_err", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_tr_health_t, fault_err) }, \
         { "fault_crit", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_tr_health_t, fault_crit) }, \
         { "seq_id", NULL, MAVLINK_TYPE_UINT16_T, 0, 32, offsetof(mavlink_tr_health_t, seq_id) }, \
         } \
}
#endif

/**
 * @brief Pack a tr_health message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param right_status  
 * @param left_status  
 * @param fault_err  
 * @param fault_crit  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_health_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t timestamp, uint64_t time_start_usec, float right_status, float left_status, float fault_err, float fault_crit, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_HEALTH_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, right_status);
    _mav_put_float(buf, 20, left_status);
    _mav_put_float(buf, 24, fault_err);
    _mav_put_float(buf, 28, fault_crit);
    _mav_put_uint16_t(buf, 32, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#else
    mavlink_tr_health_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.right_status = right_status;
    packet.left_status = left_status;
    packet.fault_err = fault_err;
    packet.fault_crit = fault_crit;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_HEALTH;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
}

/**
 * @brief Pack a tr_health message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param right_status  
 * @param left_status  
 * @param fault_err  
 * @param fault_crit  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_health_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t timestamp, uint64_t time_start_usec, float right_status, float left_status, float fault_err, float fault_crit, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_HEALTH_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, right_status);
    _mav_put_float(buf, 20, left_status);
    _mav_put_float(buf, 24, fault_err);
    _mav_put_float(buf, 28, fault_crit);
    _mav_put_uint16_t(buf, 32, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#else
    mavlink_tr_health_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.right_status = right_status;
    packet.left_status = left_status;
    packet.fault_err = fault_err;
    packet.fault_crit = fault_crit;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_HEALTH;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#endif
}

/**
 * @brief Pack a tr_health message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param right_status  
 * @param left_status  
 * @param fault_err  
 * @param fault_crit  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_health_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t timestamp,uint64_t time_start_usec,float right_status,float left_status,float fault_err,float fault_crit,uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_HEALTH_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, right_status);
    _mav_put_float(buf, 20, left_status);
    _mav_put_float(buf, 24, fault_err);
    _mav_put_float(buf, 28, fault_crit);
    _mav_put_uint16_t(buf, 32, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#else
    mavlink_tr_health_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.right_status = right_status;
    packet.left_status = left_status;
    packet.fault_err = fault_err;
    packet.fault_crit = fault_crit;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_HEALTH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_HEALTH;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
}

/**
 * @brief Encode a tr_health struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param tr_health C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_health_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_tr_health_t* tr_health)
{
    return mavlink_msg_tr_health_pack(system_id, component_id, msg, tr_health->timestamp, tr_health->time_start_usec, tr_health->right_status, tr_health->left_status, tr_health->fault_err, tr_health->fault_crit, tr_health->seq_id);
}

/**
 * @brief Encode a tr_health struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param tr_health C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_health_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_tr_health_t* tr_health)
{
    return mavlink_msg_tr_health_pack_chan(system_id, component_id, chan, msg, tr_health->timestamp, tr_health->time_start_usec, tr_health->right_status, tr_health->left_status, tr_health->fault_err, tr_health->fault_crit, tr_health->seq_id);
}

/**
 * @brief Encode a tr_health struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param tr_health C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_health_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_tr_health_t* tr_health)
{
    return mavlink_msg_tr_health_pack_status(system_id, component_id, _status, msg,  tr_health->timestamp, tr_health->time_start_usec, tr_health->right_status, tr_health->left_status, tr_health->fault_err, tr_health->fault_crit, tr_health->seq_id);
}

/**
 * @brief Send a tr_health message
 * @param chan MAVLink channel to send the message
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param right_status  
 * @param left_status  
 * @param fault_err  
 * @param fault_crit  
 * @param seq_id  can not cheat any more.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_tr_health_send(mavlink_channel_t chan, uint64_t timestamp, uint64_t time_start_usec, float right_status, float left_status, float fault_err, float fault_crit, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_HEALTH_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, right_status);
    _mav_put_float(buf, 20, left_status);
    _mav_put_float(buf, 24, fault_err);
    _mav_put_float(buf, 28, fault_crit);
    _mav_put_uint16_t(buf, 32, seq_id);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_HEALTH, buf, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
#else
    mavlink_tr_health_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.right_status = right_status;
    packet.left_status = left_status;
    packet.fault_err = fault_err;
    packet.fault_crit = fault_crit;
    packet.seq_id = seq_id;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_HEALTH, (const char *)&packet, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
#endif
}

/**
 * @brief Send a tr_health message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_tr_health_send_struct(mavlink_channel_t chan, const mavlink_tr_health_t* tr_health)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_tr_health_send(chan, tr_health->timestamp, tr_health->time_start_usec, tr_health->right_status, tr_health->left_status, tr_health->fault_err, tr_health->fault_crit, tr_health->seq_id);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_HEALTH, (const char *)tr_health, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
#endif
}

#if MAVLINK_MSG_ID_TR_HEALTH_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_tr_health_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t timestamp, uint64_t time_start_usec, float right_status, float left_status, float fault_err, float fault_crit, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, right_status);
    _mav_put_float(buf, 20, left_status);
    _mav_put_float(buf, 24, fault_err);
    _mav_put_float(buf, 28, fault_crit);
    _mav_put_uint16_t(buf, 32, seq_id);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_HEALTH, buf, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
#else
    mavlink_tr_health_t *packet = (mavlink_tr_health_t *)msgbuf;
    packet->timestamp = timestamp;
    packet->time_start_usec = time_start_usec;
    packet->right_status = right_status;
    packet->left_status = left_status;
    packet->fault_err = fault_err;
    packet->fault_crit = fault_crit;
    packet->seq_id = seq_id;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_HEALTH, (const char *)packet, MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN, MAVLINK_MSG_ID_TR_HEALTH_LEN, MAVLINK_MSG_ID_TR_HEALTH_CRC);
#endif
}
#endif

#endif

// MESSAGE TR_HEALTH UNPACKING


/**
 * @brief Get field timestamp from tr_health message
 *
 * @return  Timestamp in milliseconds since system boot
 */
static inline uint64_t mavlink_msg_tr_health_get_timestamp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field time_start_usec from tr_health message
 *
 * @return  start time, unit usec.
 */
static inline uint64_t mavlink_msg_tr_health_get_time_start_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  8);
}

/**
 * @brief Get field right_status from tr_health message
 *
 * @return  
 */
static inline float mavlink_msg_tr_health_get_right_status(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field left_status from tr_health message
 *
 * @return  
 */
static inline float mavlink_msg_tr_health_get_left_status(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  20);
}

/**
 * @brief Get field fault_err from tr_health message
 *
 * @return  
 */
static inline float mavlink_msg_tr_health_get_fault_err(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  24);
}

/**
 * @brief Get field fault_crit from tr_health message
 *
 * @return  
 */
static inline float mavlink_msg_tr_health_get_fault_crit(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field seq_id from tr_health message
 *
 * @return  can not cheat any more.
 */
static inline uint16_t mavlink_msg_tr_health_get_seq_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  32);
}

/**
 * @brief Decode a tr_health message into a struct
 *
 * @param msg The message to decode
 * @param tr_health C-struct to decode the message contents into
 */
static inline void mavlink_msg_tr_health_decode(const mavlink_message_t* msg, mavlink_tr_health_t* tr_health)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    tr_health->timestamp = mavlink_msg_tr_health_get_timestamp(msg);
    tr_health->time_start_usec = mavlink_msg_tr_health_get_time_start_usec(msg);
    tr_health->right_status = mavlink_msg_tr_health_get_right_status(msg);
    tr_health->left_status = mavlink_msg_tr_health_get_left_status(msg);
    tr_health->fault_err = mavlink_msg_tr_health_get_fault_err(msg);
    tr_health->fault_crit = mavlink_msg_tr_health_get_fault_crit(msg);
    tr_health->seq_id = mavlink_msg_tr_health_get_seq_id(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_TR_HEALTH_LEN? msg->len : MAVLINK_MSG_ID_TR_HEALTH_LEN;
        memset(tr_health, 0, MAVLINK_MSG_ID_TR_HEALTH_LEN);
    memcpy(tr_health, _MAV_PAYLOAD(msg), len);
#endif
}
