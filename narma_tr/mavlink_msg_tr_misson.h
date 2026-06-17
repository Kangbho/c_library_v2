#pragma once
// MESSAGE TR_MISSON PACKING

#define MAVLINK_MSG_ID_TR_MISSON 228


typedef struct __mavlink_tr_misson_t {
 uint64_t timestamp; /*<  Timestamp in milliseconds since system boot*/
 uint64_t time_start_usec; /*<  start time, unit usec.*/
 float mission_1; /*<  */
 float mission_2; /*<  */
 float mission_3; /*<  */
 float mission_4; /*<  */
 uint16_t seq_id; /*<  can not cheat any more.*/
} mavlink_tr_misson_t;

#define MAVLINK_MSG_ID_TR_MISSON_LEN 34
#define MAVLINK_MSG_ID_TR_MISSON_MIN_LEN 34
#define MAVLINK_MSG_ID_228_LEN 34
#define MAVLINK_MSG_ID_228_MIN_LEN 34

#define MAVLINK_MSG_ID_TR_MISSON_CRC 28
#define MAVLINK_MSG_ID_228_CRC 28



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_TR_MISSON { \
    228, \
    "TR_MISSON", \
    7, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_tr_misson_t, timestamp) }, \
         { "time_start_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 8, offsetof(mavlink_tr_misson_t, time_start_usec) }, \
         { "mission_1", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_tr_misson_t, mission_1) }, \
         { "mission_2", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_tr_misson_t, mission_2) }, \
         { "mission_3", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_tr_misson_t, mission_3) }, \
         { "mission_4", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_tr_misson_t, mission_4) }, \
         { "seq_id", NULL, MAVLINK_TYPE_UINT16_T, 0, 32, offsetof(mavlink_tr_misson_t, seq_id) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_TR_MISSON { \
    "TR_MISSON", \
    7, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_tr_misson_t, timestamp) }, \
         { "time_start_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 8, offsetof(mavlink_tr_misson_t, time_start_usec) }, \
         { "mission_1", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_tr_misson_t, mission_1) }, \
         { "mission_2", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_tr_misson_t, mission_2) }, \
         { "mission_3", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_tr_misson_t, mission_3) }, \
         { "mission_4", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_tr_misson_t, mission_4) }, \
         { "seq_id", NULL, MAVLINK_TYPE_UINT16_T, 0, 32, offsetof(mavlink_tr_misson_t, seq_id) }, \
         } \
}
#endif

/**
 * @brief Pack a tr_misson message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param mission_1  
 * @param mission_2  
 * @param mission_3  
 * @param mission_4  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_misson_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t timestamp, uint64_t time_start_usec, float mission_1, float mission_2, float mission_3, float mission_4, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MISSON_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, mission_1);
    _mav_put_float(buf, 20, mission_2);
    _mav_put_float(buf, 24, mission_3);
    _mav_put_float(buf, 28, mission_4);
    _mav_put_uint16_t(buf, 32, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_MISSON_LEN);
#else
    mavlink_tr_misson_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.mission_1 = mission_1;
    packet.mission_2 = mission_2;
    packet.mission_3 = mission_3;
    packet.mission_4 = mission_4;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_MISSON_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_MISSON;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
}

/**
 * @brief Pack a tr_misson message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param mission_1  
 * @param mission_2  
 * @param mission_3  
 * @param mission_4  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_misson_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t timestamp, uint64_t time_start_usec, float mission_1, float mission_2, float mission_3, float mission_4, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MISSON_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, mission_1);
    _mav_put_float(buf, 20, mission_2);
    _mav_put_float(buf, 24, mission_3);
    _mav_put_float(buf, 28, mission_4);
    _mav_put_uint16_t(buf, 32, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_MISSON_LEN);
#else
    mavlink_tr_misson_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.mission_1 = mission_1;
    packet.mission_2 = mission_2;
    packet.mission_3 = mission_3;
    packet.mission_4 = mission_4;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_MISSON_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_MISSON;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN);
#endif
}

/**
 * @brief Pack a tr_misson message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param mission_1  
 * @param mission_2  
 * @param mission_3  
 * @param mission_4  
 * @param seq_id  can not cheat any more.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_tr_misson_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t timestamp,uint64_t time_start_usec,float mission_1,float mission_2,float mission_3,float mission_4,uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MISSON_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, mission_1);
    _mav_put_float(buf, 20, mission_2);
    _mav_put_float(buf, 24, mission_3);
    _mav_put_float(buf, 28, mission_4);
    _mav_put_uint16_t(buf, 32, seq_id);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TR_MISSON_LEN);
#else
    mavlink_tr_misson_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.mission_1 = mission_1;
    packet.mission_2 = mission_2;
    packet.mission_3 = mission_3;
    packet.mission_4 = mission_4;
    packet.seq_id = seq_id;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TR_MISSON_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TR_MISSON;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
}

/**
 * @brief Encode a tr_misson struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param tr_misson C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_misson_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_tr_misson_t* tr_misson)
{
    return mavlink_msg_tr_misson_pack(system_id, component_id, msg, tr_misson->timestamp, tr_misson->time_start_usec, tr_misson->mission_1, tr_misson->mission_2, tr_misson->mission_3, tr_misson->mission_4, tr_misson->seq_id);
}

/**
 * @brief Encode a tr_misson struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param tr_misson C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_misson_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_tr_misson_t* tr_misson)
{
    return mavlink_msg_tr_misson_pack_chan(system_id, component_id, chan, msg, tr_misson->timestamp, tr_misson->time_start_usec, tr_misson->mission_1, tr_misson->mission_2, tr_misson->mission_3, tr_misson->mission_4, tr_misson->seq_id);
}

/**
 * @brief Encode a tr_misson struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param tr_misson C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_tr_misson_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_tr_misson_t* tr_misson)
{
    return mavlink_msg_tr_misson_pack_status(system_id, component_id, _status, msg,  tr_misson->timestamp, tr_misson->time_start_usec, tr_misson->mission_1, tr_misson->mission_2, tr_misson->mission_3, tr_misson->mission_4, tr_misson->seq_id);
}

/**
 * @brief Send a tr_misson message
 * @param chan MAVLink channel to send the message
 *
 * @param timestamp  Timestamp in milliseconds since system boot
 * @param time_start_usec  start time, unit usec.
 * @param mission_1  
 * @param mission_2  
 * @param mission_3  
 * @param mission_4  
 * @param seq_id  can not cheat any more.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_tr_misson_send(mavlink_channel_t chan, uint64_t timestamp, uint64_t time_start_usec, float mission_1, float mission_2, float mission_3, float mission_4, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TR_MISSON_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, mission_1);
    _mav_put_float(buf, 20, mission_2);
    _mav_put_float(buf, 24, mission_3);
    _mav_put_float(buf, 28, mission_4);
    _mav_put_uint16_t(buf, 32, seq_id);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MISSON, buf, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
#else
    mavlink_tr_misson_t packet;
    packet.timestamp = timestamp;
    packet.time_start_usec = time_start_usec;
    packet.mission_1 = mission_1;
    packet.mission_2 = mission_2;
    packet.mission_3 = mission_3;
    packet.mission_4 = mission_4;
    packet.seq_id = seq_id;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MISSON, (const char *)&packet, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
#endif
}

/**
 * @brief Send a tr_misson message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_tr_misson_send_struct(mavlink_channel_t chan, const mavlink_tr_misson_t* tr_misson)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_tr_misson_send(chan, tr_misson->timestamp, tr_misson->time_start_usec, tr_misson->mission_1, tr_misson->mission_2, tr_misson->mission_3, tr_misson->mission_4, tr_misson->seq_id);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MISSON, (const char *)tr_misson, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
#endif
}

#if MAVLINK_MSG_ID_TR_MISSON_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_tr_misson_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t timestamp, uint64_t time_start_usec, float mission_1, float mission_2, float mission_3, float mission_4, uint16_t seq_id)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_uint64_t(buf, 8, time_start_usec);
    _mav_put_float(buf, 16, mission_1);
    _mav_put_float(buf, 20, mission_2);
    _mav_put_float(buf, 24, mission_3);
    _mav_put_float(buf, 28, mission_4);
    _mav_put_uint16_t(buf, 32, seq_id);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MISSON, buf, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
#else
    mavlink_tr_misson_t *packet = (mavlink_tr_misson_t *)msgbuf;
    packet->timestamp = timestamp;
    packet->time_start_usec = time_start_usec;
    packet->mission_1 = mission_1;
    packet->mission_2 = mission_2;
    packet->mission_3 = mission_3;
    packet->mission_4 = mission_4;
    packet->seq_id = seq_id;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TR_MISSON, (const char *)packet, MAVLINK_MSG_ID_TR_MISSON_MIN_LEN, MAVLINK_MSG_ID_TR_MISSON_LEN, MAVLINK_MSG_ID_TR_MISSON_CRC);
#endif
}
#endif

#endif

// MESSAGE TR_MISSON UNPACKING


/**
 * @brief Get field timestamp from tr_misson message
 *
 * @return  Timestamp in milliseconds since system boot
 */
static inline uint64_t mavlink_msg_tr_misson_get_timestamp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field time_start_usec from tr_misson message
 *
 * @return  start time, unit usec.
 */
static inline uint64_t mavlink_msg_tr_misson_get_time_start_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  8);
}

/**
 * @brief Get field mission_1 from tr_misson message
 *
 * @return  
 */
static inline float mavlink_msg_tr_misson_get_mission_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field mission_2 from tr_misson message
 *
 * @return  
 */
static inline float mavlink_msg_tr_misson_get_mission_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  20);
}

/**
 * @brief Get field mission_3 from tr_misson message
 *
 * @return  
 */
static inline float mavlink_msg_tr_misson_get_mission_3(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  24);
}

/**
 * @brief Get field mission_4 from tr_misson message
 *
 * @return  
 */
static inline float mavlink_msg_tr_misson_get_mission_4(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field seq_id from tr_misson message
 *
 * @return  can not cheat any more.
 */
static inline uint16_t mavlink_msg_tr_misson_get_seq_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  32);
}

/**
 * @brief Decode a tr_misson message into a struct
 *
 * @param msg The message to decode
 * @param tr_misson C-struct to decode the message contents into
 */
static inline void mavlink_msg_tr_misson_decode(const mavlink_message_t* msg, mavlink_tr_misson_t* tr_misson)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    tr_misson->timestamp = mavlink_msg_tr_misson_get_timestamp(msg);
    tr_misson->time_start_usec = mavlink_msg_tr_misson_get_time_start_usec(msg);
    tr_misson->mission_1 = mavlink_msg_tr_misson_get_mission_1(msg);
    tr_misson->mission_2 = mavlink_msg_tr_misson_get_mission_2(msg);
    tr_misson->mission_3 = mavlink_msg_tr_misson_get_mission_3(msg);
    tr_misson->mission_4 = mavlink_msg_tr_misson_get_mission_4(msg);
    tr_misson->seq_id = mavlink_msg_tr_misson_get_seq_id(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_TR_MISSON_LEN? msg->len : MAVLINK_MSG_ID_TR_MISSON_LEN;
        memset(tr_misson, 0, MAVLINK_MSG_ID_TR_MISSON_LEN);
    memcpy(tr_misson, _MAV_PAYLOAD(msg), len);
#endif
}
