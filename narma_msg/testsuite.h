/** @file
 *    @brief MAVLink comm protocol testsuite generated from narma_msg.xml
 *    @see http://qgroundcontrol.org/mavlink/
 */
#pragma once
#ifndef NARMA_MSG_TESTSUITE_H
#define NARMA_MSG_TESTSUITE_H

#ifdef __cplusplus
extern "C" {
#endif

#ifndef MAVLINK_TEST_ALL
#define MAVLINK_TEST_ALL

static void mavlink_test_narma_msg(uint8_t, uint8_t, mavlink_message_t *last_msg);

static void mavlink_test_all(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{

    mavlink_test_narma_msg(system_id, component_id, last_msg);
}
#endif




static void mavlink_test_rpm_sensor(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
    mavlink_status_t *status = mavlink_get_channel_status(MAVLINK_COMM_0);
        if ((status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) && MAVLINK_MSG_ID_RPM_SENSOR >= 256) {
            return;
        }
#endif
    mavlink_message_t msg;
        uint8_t buffer[MAVLINK_MAX_PACKET_LEN];
        uint16_t i;
    mavlink_rpm_sensor_t packet_in = {
        17.0,45.0
    };
    mavlink_rpm_sensor_t packet1, packet2;
        memset(&packet1, 0, sizeof(packet1));
        packet1.rpm_l = packet_in.rpm_l;
        packet1.rpm_r = packet_in.rpm_r;
        
        
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
        if (status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) {
           // cope with extensions
           memset(MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN + (char *)&packet1, 0, sizeof(packet1)-MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN);
        }
#endif
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_rpm_sensor_encode(system_id, component_id, &msg, &packet1);
    mavlink_msg_rpm_sensor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_rpm_sensor_pack(system_id, component_id, &msg , packet1.rpm_l , packet1.rpm_r );
    mavlink_msg_rpm_sensor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_rpm_sensor_pack_chan(system_id, component_id, MAVLINK_COMM_0, &msg , packet1.rpm_l , packet1.rpm_r );
    mavlink_msg_rpm_sensor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
        mavlink_msg_to_send_buffer(buffer, &msg);
        for (i=0; i<mavlink_msg_get_send_buffer_length(&msg); i++) {
            comm_send_ch(MAVLINK_COMM_0, buffer[i]);
        }
    mavlink_msg_rpm_sensor_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
        
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_rpm_sensor_send(MAVLINK_COMM_1 , packet1.rpm_l , packet1.rpm_r );
    mavlink_msg_rpm_sensor_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
}

static void mavlink_test_gov_monitor(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
    mavlink_status_t *status = mavlink_get_channel_status(MAVLINK_COMM_0);
        if ((status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) && MAVLINK_MSG_ID_GOV_MONITOR >= 256) {
            return;
        }
#endif
    mavlink_message_t msg;
        uint8_t buffer[MAVLINK_MAX_PACKET_LEN];
        uint16_t i;
    mavlink_gov_monitor_t packet_in = {
        17.0,45.0,73.0,101.0,129.0,157.0,185.0,213.0,241.0,269.0,297.0,325.0,353.0,381.0,409.0,437.0,465.0,493.0,521.0,549.0,577.0,605.0,633.0,661.0
    };
    mavlink_gov_monitor_t packet1, packet2;
        memset(&packet1, 0, sizeof(packet1));
        packet1.xcol = packet_in.xcol;
        packet1.xlat = packet_in.xlat;
        packet1.xlon = packet_in.xlon;
        packet1.xpd = packet_in.xpd;
        packet1.coll_deg = packet_in.coll_deg;
        packet1.colr_deg = packet_in.colr_deg;
        packet1.govl_deg = packet_in.govl_deg;
        packet1.govr_deg = packet_in.govr_deg;
        packet1.thrl_pct = packet_in.thrl_pct;
        packet1.thrr_pct = packet_in.thrr_pct;
        packet1.lonl_deg = packet_in.lonl_deg;
        packet1.lonr_deg = packet_in.lonr_deg;
        packet1.latr_deg = packet_in.latr_deg;
        packet1.latl_deg = packet_in.latl_deg;
        packet1.flapl_deg = packet_in.flapl_deg;
        packet1.flapr_deg = packet_in.flapr_deg;
        packet1.elev_deg = packet_in.elev_deg;
        packet1.tiltl_deg = packet_in.tiltl_deg;
        packet1.tiltr_deg = packet_in.tiltr_deg;
        packet1.rpm_l = packet_in.rpm_l;
        packet1.rpm_r = packet_in.rpm_r;
        packet1.roll = packet_in.roll;
        packet1.pitch = packet_in.pitch;
        packet1.yaw = packet_in.yaw;
        
        
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
        if (status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) {
           // cope with extensions
           memset(MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN + (char *)&packet1, 0, sizeof(packet1)-MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN);
        }
#endif
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_gov_monitor_encode(system_id, component_id, &msg, &packet1);
    mavlink_msg_gov_monitor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_gov_monitor_pack(system_id, component_id, &msg , packet1.xcol , packet1.xlat , packet1.xlon , packet1.xpd , packet1.coll_deg , packet1.colr_deg , packet1.govl_deg , packet1.govr_deg , packet1.thrl_pct , packet1.thrr_pct , packet1.lonl_deg , packet1.lonr_deg , packet1.latr_deg , packet1.latl_deg , packet1.flapl_deg , packet1.flapr_deg , packet1.elev_deg , packet1.tiltl_deg , packet1.tiltr_deg , packet1.rpm_l , packet1.rpm_r , packet1.roll , packet1.pitch , packet1.yaw );
    mavlink_msg_gov_monitor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_gov_monitor_pack_chan(system_id, component_id, MAVLINK_COMM_0, &msg , packet1.xcol , packet1.xlat , packet1.xlon , packet1.xpd , packet1.coll_deg , packet1.colr_deg , packet1.govl_deg , packet1.govr_deg , packet1.thrl_pct , packet1.thrr_pct , packet1.lonl_deg , packet1.lonr_deg , packet1.latr_deg , packet1.latl_deg , packet1.flapl_deg , packet1.flapr_deg , packet1.elev_deg , packet1.tiltl_deg , packet1.tiltr_deg , packet1.rpm_l , packet1.rpm_r , packet1.roll , packet1.pitch , packet1.yaw );
    mavlink_msg_gov_monitor_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
        mavlink_msg_to_send_buffer(buffer, &msg);
        for (i=0; i<mavlink_msg_get_send_buffer_length(&msg); i++) {
            comm_send_ch(MAVLINK_COMM_0, buffer[i]);
        }
    mavlink_msg_gov_monitor_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
        
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_gov_monitor_send(MAVLINK_COMM_1 , packet1.xcol , packet1.xlat , packet1.xlon , packet1.xpd , packet1.coll_deg , packet1.colr_deg , packet1.govl_deg , packet1.govr_deg , packet1.thrl_pct , packet1.thrr_pct , packet1.lonl_deg , packet1.lonr_deg , packet1.latr_deg , packet1.latl_deg , packet1.flapl_deg , packet1.flapr_deg , packet1.elev_deg , packet1.tiltl_deg , packet1.tiltr_deg , packet1.rpm_l , packet1.rpm_r , packet1.roll , packet1.pitch , packet1.yaw );
    mavlink_msg_gov_monitor_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
}

static void mavlink_test_narma_msg(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
    mavlink_test_rpm_sensor(system_id, component_id, last_msg);
    mavlink_test_gov_monitor(system_id, component_id, last_msg);
}

#ifdef __cplusplus
}
#endif // __cplusplus
#endif // NARMA_MSG_TESTSUITE_H
