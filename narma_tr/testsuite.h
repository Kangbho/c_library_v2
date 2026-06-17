/** @file
 *    @brief MAVLink comm protocol testsuite generated from narma_tr.xml
 *    @see https://mavlink.io/en/
 */
#pragma once
#ifndef NARMA_TR_TESTSUITE_H
#define NARMA_TR_TESTSUITE_H

#ifdef __cplusplus
extern "C" {
#endif

#ifndef MAVLINK_TEST_ALL
#define MAVLINK_TEST_ALL

static void mavlink_test_narma_tr(uint8_t, uint8_t, mavlink_message_t *last_msg);

static void mavlink_test_all(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{

    mavlink_test_narma_tr(system_id, component_id, last_msg);
}
#endif




static void mavlink_test_tr_monitor(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
    mavlink_status_t *status = mavlink_get_channel_status(MAVLINK_COMM_0);
        if ((status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) && MAVLINK_MSG_ID_TR_MONITOR >= 256) {
            return;
        }
#endif
    mavlink_message_t msg;
        uint8_t buffer[MAVLINK_MAX_PACKET_LEN];
        uint16_t i;
    mavlink_tr_monitor_t packet_in = {
        93372036854775807ULL,93372036854776311ULL,129.0,157.0,185.0,213.0,241.0,269.0,297.0,325.0,353.0,381.0,409.0,437.0,465.0,493.0,521.0,21187
    };
    mavlink_tr_monitor_t packet1, packet2;
        memset(&packet1, 0, sizeof(packet1));
        packet1.timestamp = packet_in.timestamp;
        packet1.time_start_usec = packet_in.time_start_usec;
        packet1.xcol = packet_in.xcol;
        packet1.xlat = packet_in.xlat;
        packet1.xlon = packet_in.xlon;
        packet1.xpd = packet_in.xpd;
        packet1.tilt_cmd = packet_in.tilt_cmd;
        packet1.tilt_sense = packet_in.tilt_sense;
        packet1.flapr_deg = packet_in.flapr_deg;
        packet1.flapl_deg = packet_in.flapl_deg;
        packet1.elev_deg = packet_in.elev_deg;
        packet1.xlat_sp = packet_in.xlat_sp;
        packet1.xlon_sp = packet_in.xlon_sp;
        packet1.yaw_sp = packet_in.yaw_sp;
        packet1.test_1 = packet_in.test_1;
        packet1.test_2 = packet_in.test_2;
        packet1.test_3 = packet_in.test_3;
        packet1.seq_id = packet_in.seq_id;
        
        
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
        if (status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) {
           // cope with extensions
           memset(MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN + (char *)&packet1, 0, sizeof(packet1)-MAVLINK_MSG_ID_TR_MONITOR_MIN_LEN);
        }
#endif
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_monitor_encode(system_id, component_id, &msg, &packet1);
    mavlink_msg_tr_monitor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_monitor_pack(system_id, component_id, &msg , packet1.timestamp , packet1.time_start_usec , packet1.xcol , packet1.xlat , packet1.xlon , packet1.xpd , packet1.tilt_cmd , packet1.tilt_sense , packet1.flapr_deg , packet1.flapl_deg , packet1.elev_deg , packet1.xlat_sp , packet1.xlon_sp , packet1.yaw_sp , packet1.test_1 , packet1.test_2 , packet1.test_3 , packet1.seq_id );
    mavlink_msg_tr_monitor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_monitor_pack_chan(system_id, component_id, MAVLINK_COMM_0, &msg , packet1.timestamp , packet1.time_start_usec , packet1.xcol , packet1.xlat , packet1.xlon , packet1.xpd , packet1.tilt_cmd , packet1.tilt_sense , packet1.flapr_deg , packet1.flapl_deg , packet1.elev_deg , packet1.xlat_sp , packet1.xlon_sp , packet1.yaw_sp , packet1.test_1 , packet1.test_2 , packet1.test_3 , packet1.seq_id );
    mavlink_msg_tr_monitor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
        mavlink_msg_to_send_buffer(buffer, &msg);
        for (i=0; i<mavlink_msg_get_send_buffer_length(&msg); i++) {
            comm_send_ch(MAVLINK_COMM_0, buffer[i]);
        }
    mavlink_msg_tr_monitor_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
        
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_monitor_send(MAVLINK_COMM_1 , packet1.timestamp , packet1.time_start_usec , packet1.xcol , packet1.xlat , packet1.xlon , packet1.xpd , packet1.tilt_cmd , packet1.tilt_sense , packet1.flapr_deg , packet1.flapl_deg , packet1.elev_deg , packet1.xlat_sp , packet1.xlon_sp , packet1.yaw_sp , packet1.test_1 , packet1.test_2 , packet1.test_3 , packet1.seq_id );
    mavlink_msg_tr_monitor_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

#ifdef MAVLINK_HAVE_GET_MESSAGE_INFO
    MAVLINK_ASSERT(mavlink_get_message_info_by_name("TR_MONITOR") != NULL);
    MAVLINK_ASSERT(mavlink_get_message_info_by_id(MAVLINK_MSG_ID_TR_MONITOR) != NULL);
#endif
}

static void mavlink_test_tr_misson(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
    mavlink_status_t *status = mavlink_get_channel_status(MAVLINK_COMM_0);
        if ((status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) && MAVLINK_MSG_ID_TR_MISSON >= 256) {
            return;
        }
#endif
    mavlink_message_t msg;
        uint8_t buffer[MAVLINK_MAX_PACKET_LEN];
        uint16_t i;
    mavlink_tr_misson_t packet_in = {
        93372036854775807ULL,93372036854776311ULL,129.0,157.0,185.0,213.0,18899
    };
    mavlink_tr_misson_t packet1, packet2;
        memset(&packet1, 0, sizeof(packet1));
        packet1.timestamp = packet_in.timestamp;
        packet1.time_start_usec = packet_in.time_start_usec;
        packet1.mission_1 = packet_in.mission_1;
        packet1.mission_2 = packet_in.mission_2;
        packet1.mission_3 = packet_in.mission_3;
        packet1.mission_4 = packet_in.mission_4;
        packet1.seq_id = packet_in.seq_id;
        
        
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
        if (status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) {
           // cope with extensions
           memset(MAVLINK_MSG_ID_TR_MISSON_MIN_LEN + (char *)&packet1, 0, sizeof(packet1)-MAVLINK_MSG_ID_TR_MISSON_MIN_LEN);
        }
#endif
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_misson_encode(system_id, component_id, &msg, &packet1);
    mavlink_msg_tr_misson_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_misson_pack(system_id, component_id, &msg , packet1.timestamp , packet1.time_start_usec , packet1.mission_1 , packet1.mission_2 , packet1.mission_3 , packet1.mission_4 , packet1.seq_id );
    mavlink_msg_tr_misson_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_misson_pack_chan(system_id, component_id, MAVLINK_COMM_0, &msg , packet1.timestamp , packet1.time_start_usec , packet1.mission_1 , packet1.mission_2 , packet1.mission_3 , packet1.mission_4 , packet1.seq_id );
    mavlink_msg_tr_misson_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
        mavlink_msg_to_send_buffer(buffer, &msg);
        for (i=0; i<mavlink_msg_get_send_buffer_length(&msg); i++) {
            comm_send_ch(MAVLINK_COMM_0, buffer[i]);
        }
    mavlink_msg_tr_misson_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
        
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_misson_send(MAVLINK_COMM_1 , packet1.timestamp , packet1.time_start_usec , packet1.mission_1 , packet1.mission_2 , packet1.mission_3 , packet1.mission_4 , packet1.seq_id );
    mavlink_msg_tr_misson_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

#ifdef MAVLINK_HAVE_GET_MESSAGE_INFO
    MAVLINK_ASSERT(mavlink_get_message_info_by_name("TR_MISSON") != NULL);
    MAVLINK_ASSERT(mavlink_get_message_info_by_id(MAVLINK_MSG_ID_TR_MISSON) != NULL);
#endif
}

static void mavlink_test_tr_health(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
    mavlink_status_t *status = mavlink_get_channel_status(MAVLINK_COMM_0);
        if ((status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) && MAVLINK_MSG_ID_TR_HEALTH >= 256) {
            return;
        }
#endif
    mavlink_message_t msg;
        uint8_t buffer[MAVLINK_MAX_PACKET_LEN];
        uint16_t i;
    mavlink_tr_health_t packet_in = {
        93372036854775807ULL,93372036854776311ULL,129.0,157.0,185.0,213.0,18899
    };
    mavlink_tr_health_t packet1, packet2;
        memset(&packet1, 0, sizeof(packet1));
        packet1.timestamp = packet_in.timestamp;
        packet1.time_start_usec = packet_in.time_start_usec;
        packet1.right_status = packet_in.right_status;
        packet1.left_status = packet_in.left_status;
        packet1.fault_err = packet_in.fault_err;
        packet1.fault_crit = packet_in.fault_crit;
        packet1.seq_id = packet_in.seq_id;
        
        
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
        if (status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) {
           // cope with extensions
           memset(MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN + (char *)&packet1, 0, sizeof(packet1)-MAVLINK_MSG_ID_TR_HEALTH_MIN_LEN);
        }
#endif
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_health_encode(system_id, component_id, &msg, &packet1);
    mavlink_msg_tr_health_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_health_pack(system_id, component_id, &msg , packet1.timestamp , packet1.time_start_usec , packet1.right_status , packet1.left_status , packet1.fault_err , packet1.fault_crit , packet1.seq_id );
    mavlink_msg_tr_health_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_health_pack_chan(system_id, component_id, MAVLINK_COMM_0, &msg , packet1.timestamp , packet1.time_start_usec , packet1.right_status , packet1.left_status , packet1.fault_err , packet1.fault_crit , packet1.seq_id );
    mavlink_msg_tr_health_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
        mavlink_msg_to_send_buffer(buffer, &msg);
        for (i=0; i<mavlink_msg_get_send_buffer_length(&msg); i++) {
            comm_send_ch(MAVLINK_COMM_0, buffer[i]);
        }
    mavlink_msg_tr_health_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
        
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_tr_health_send(MAVLINK_COMM_1 , packet1.timestamp , packet1.time_start_usec , packet1.right_status , packet1.left_status , packet1.fault_err , packet1.fault_crit , packet1.seq_id );
    mavlink_msg_tr_health_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

#ifdef MAVLINK_HAVE_GET_MESSAGE_INFO
    MAVLINK_ASSERT(mavlink_get_message_info_by_name("TR_HEALTH") != NULL);
    MAVLINK_ASSERT(mavlink_get_message_info_by_id(MAVLINK_MSG_ID_TR_HEALTH) != NULL);
#endif
}

static void mavlink_test_narma_tr(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
    mavlink_test_tr_monitor(system_id, component_id, last_msg);
    mavlink_test_tr_misson(system_id, component_id, last_msg);
    mavlink_test_tr_health(system_id, component_id, last_msg);
}

#ifdef __cplusplus
}
#endif // __cplusplus
#endif // NARMA_TR_TESTSUITE_H
