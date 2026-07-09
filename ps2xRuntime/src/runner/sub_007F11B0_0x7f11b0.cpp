#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007F11B0
// Address: 0x7f11b0 - 0x7f14a8
void sub_007F11B0_0x7f11b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F11B0_0x7f11b0");
#endif

    switch (ctx->pc) {
        case 0x7f11b0u: goto label_7f11b0;
        case 0x7f11b4u: goto label_7f11b4;
        case 0x7f11b8u: goto label_7f11b8;
        case 0x7f11bcu: goto label_7f11bc;
        case 0x7f11c0u: goto label_7f11c0;
        case 0x7f11c4u: goto label_7f11c4;
        case 0x7f11c8u: goto label_7f11c8;
        case 0x7f11ccu: goto label_7f11cc;
        case 0x7f11d0u: goto label_7f11d0;
        case 0x7f11d4u: goto label_7f11d4;
        case 0x7f11d8u: goto label_7f11d8;
        case 0x7f11dcu: goto label_7f11dc;
        case 0x7f11e0u: goto label_7f11e0;
        case 0x7f11e4u: goto label_7f11e4;
        case 0x7f11e8u: goto label_7f11e8;
        case 0x7f11ecu: goto label_7f11ec;
        case 0x7f11f0u: goto label_7f11f0;
        case 0x7f11f4u: goto label_7f11f4;
        case 0x7f11f8u: goto label_7f11f8;
        case 0x7f11fcu: goto label_7f11fc;
        case 0x7f1200u: goto label_7f1200;
        case 0x7f1204u: goto label_7f1204;
        case 0x7f1208u: goto label_7f1208;
        case 0x7f120cu: goto label_7f120c;
        case 0x7f1210u: goto label_7f1210;
        case 0x7f1214u: goto label_7f1214;
        case 0x7f1218u: goto label_7f1218;
        case 0x7f121cu: goto label_7f121c;
        case 0x7f1220u: goto label_7f1220;
        case 0x7f1224u: goto label_7f1224;
        case 0x7f1228u: goto label_7f1228;
        case 0x7f122cu: goto label_7f122c;
        case 0x7f1230u: goto label_7f1230;
        case 0x7f1234u: goto label_7f1234;
        case 0x7f1238u: goto label_7f1238;
        case 0x7f123cu: goto label_7f123c;
        case 0x7f1240u: goto label_7f1240;
        case 0x7f1244u: goto label_7f1244;
        case 0x7f1248u: goto label_7f1248;
        case 0x7f124cu: goto label_7f124c;
        case 0x7f1250u: goto label_7f1250;
        case 0x7f1254u: goto label_7f1254;
        case 0x7f1258u: goto label_7f1258;
        case 0x7f125cu: goto label_7f125c;
        case 0x7f1260u: goto label_7f1260;
        case 0x7f1264u: goto label_7f1264;
        case 0x7f1268u: goto label_7f1268;
        case 0x7f126cu: goto label_7f126c;
        case 0x7f1270u: goto label_7f1270;
        case 0x7f1274u: goto label_7f1274;
        case 0x7f1278u: goto label_7f1278;
        case 0x7f127cu: goto label_7f127c;
        case 0x7f1280u: goto label_7f1280;
        case 0x7f1284u: goto label_7f1284;
        case 0x7f1288u: goto label_7f1288;
        case 0x7f128cu: goto label_7f128c;
        case 0x7f1290u: goto label_7f1290;
        case 0x7f1294u: goto label_7f1294;
        case 0x7f1298u: goto label_7f1298;
        case 0x7f129cu: goto label_7f129c;
        case 0x7f12a0u: goto label_7f12a0;
        case 0x7f12a4u: goto label_7f12a4;
        case 0x7f12a8u: goto label_7f12a8;
        case 0x7f12acu: goto label_7f12ac;
        case 0x7f12b0u: goto label_7f12b0;
        case 0x7f12b4u: goto label_7f12b4;
        case 0x7f12b8u: goto label_7f12b8;
        case 0x7f12bcu: goto label_7f12bc;
        case 0x7f12c0u: goto label_7f12c0;
        case 0x7f12c4u: goto label_7f12c4;
        case 0x7f12c8u: goto label_7f12c8;
        case 0x7f12ccu: goto label_7f12cc;
        case 0x7f12d0u: goto label_7f12d0;
        case 0x7f12d4u: goto label_7f12d4;
        case 0x7f12d8u: goto label_7f12d8;
        case 0x7f12dcu: goto label_7f12dc;
        case 0x7f12e0u: goto label_7f12e0;
        case 0x7f12e4u: goto label_7f12e4;
        case 0x7f12e8u: goto label_7f12e8;
        case 0x7f12ecu: goto label_7f12ec;
        case 0x7f12f0u: goto label_7f12f0;
        case 0x7f12f4u: goto label_7f12f4;
        case 0x7f12f8u: goto label_7f12f8;
        case 0x7f12fcu: goto label_7f12fc;
        case 0x7f1300u: goto label_7f1300;
        case 0x7f1304u: goto label_7f1304;
        case 0x7f1308u: goto label_7f1308;
        case 0x7f130cu: goto label_7f130c;
        case 0x7f1310u: goto label_7f1310;
        case 0x7f1314u: goto label_7f1314;
        case 0x7f1318u: goto label_7f1318;
        case 0x7f131cu: goto label_7f131c;
        case 0x7f1320u: goto label_7f1320;
        case 0x7f1324u: goto label_7f1324;
        case 0x7f1328u: goto label_7f1328;
        case 0x7f132cu: goto label_7f132c;
        case 0x7f1330u: goto label_7f1330;
        case 0x7f1334u: goto label_7f1334;
        case 0x7f1338u: goto label_7f1338;
        case 0x7f133cu: goto label_7f133c;
        case 0x7f1340u: goto label_7f1340;
        case 0x7f1344u: goto label_7f1344;
        case 0x7f1348u: goto label_7f1348;
        case 0x7f134cu: goto label_7f134c;
        case 0x7f1350u: goto label_7f1350;
        case 0x7f1354u: goto label_7f1354;
        case 0x7f1358u: goto label_7f1358;
        case 0x7f135cu: goto label_7f135c;
        case 0x7f1360u: goto label_7f1360;
        case 0x7f1364u: goto label_7f1364;
        case 0x7f1368u: goto label_7f1368;
        case 0x7f136cu: goto label_7f136c;
        case 0x7f1370u: goto label_7f1370;
        case 0x7f1374u: goto label_7f1374;
        case 0x7f1378u: goto label_7f1378;
        case 0x7f137cu: goto label_7f137c;
        case 0x7f1380u: goto label_7f1380;
        case 0x7f1384u: goto label_7f1384;
        case 0x7f1388u: goto label_7f1388;
        case 0x7f138cu: goto label_7f138c;
        case 0x7f1390u: goto label_7f1390;
        case 0x7f1394u: goto label_7f1394;
        case 0x7f1398u: goto label_7f1398;
        case 0x7f139cu: goto label_7f139c;
        case 0x7f13a0u: goto label_7f13a0;
        case 0x7f13a4u: goto label_7f13a4;
        case 0x7f13a8u: goto label_7f13a8;
        case 0x7f13acu: goto label_7f13ac;
        case 0x7f13b0u: goto label_7f13b0;
        case 0x7f13b4u: goto label_7f13b4;
        case 0x7f13b8u: goto label_7f13b8;
        case 0x7f13bcu: goto label_7f13bc;
        case 0x7f13c0u: goto label_7f13c0;
        case 0x7f13c4u: goto label_7f13c4;
        case 0x7f13c8u: goto label_7f13c8;
        case 0x7f13ccu: goto label_7f13cc;
        case 0x7f13d0u: goto label_7f13d0;
        case 0x7f13d4u: goto label_7f13d4;
        case 0x7f13d8u: goto label_7f13d8;
        case 0x7f13dcu: goto label_7f13dc;
        case 0x7f13e0u: goto label_7f13e0;
        case 0x7f13e4u: goto label_7f13e4;
        case 0x7f13e8u: goto label_7f13e8;
        case 0x7f13ecu: goto label_7f13ec;
        case 0x7f13f0u: goto label_7f13f0;
        case 0x7f13f4u: goto label_7f13f4;
        case 0x7f13f8u: goto label_7f13f8;
        case 0x7f13fcu: goto label_7f13fc;
        case 0x7f1400u: goto label_7f1400;
        case 0x7f1404u: goto label_7f1404;
        case 0x7f1408u: goto label_7f1408;
        case 0x7f140cu: goto label_7f140c;
        case 0x7f1410u: goto label_7f1410;
        case 0x7f1414u: goto label_7f1414;
        case 0x7f1418u: goto label_7f1418;
        case 0x7f141cu: goto label_7f141c;
        case 0x7f1420u: goto label_7f1420;
        case 0x7f1424u: goto label_7f1424;
        case 0x7f1428u: goto label_7f1428;
        case 0x7f142cu: goto label_7f142c;
        case 0x7f1430u: goto label_7f1430;
        case 0x7f1434u: goto label_7f1434;
        case 0x7f1438u: goto label_7f1438;
        case 0x7f143cu: goto label_7f143c;
        case 0x7f1440u: goto label_7f1440;
        case 0x7f1444u: goto label_7f1444;
        case 0x7f1448u: goto label_7f1448;
        case 0x7f144cu: goto label_7f144c;
        case 0x7f1450u: goto label_7f1450;
        case 0x7f1454u: goto label_7f1454;
        case 0x7f1458u: goto label_7f1458;
        case 0x7f145cu: goto label_7f145c;
        case 0x7f1460u: goto label_7f1460;
        case 0x7f1464u: goto label_7f1464;
        case 0x7f1468u: goto label_7f1468;
        case 0x7f146cu: goto label_7f146c;
        case 0x7f1470u: goto label_7f1470;
        case 0x7f1474u: goto label_7f1474;
        case 0x7f1478u: goto label_7f1478;
        case 0x7f147cu: goto label_7f147c;
        case 0x7f1480u: goto label_7f1480;
        case 0x7f1484u: goto label_7f1484;
        case 0x7f1488u: goto label_7f1488;
        case 0x7f148cu: goto label_7f148c;
        case 0x7f1490u: goto label_7f1490;
        case 0x7f1494u: goto label_7f1494;
        case 0x7f1498u: goto label_7f1498;
        case 0x7f149cu: goto label_7f149c;
        case 0x7f14a0u: goto label_7f14a0;
        case 0x7f14a4u: goto label_7f14a4;
        default: break;
    }

    ctx->pc = 0x7f11b0u;

label_7f11b0:
    // 0x7f11b0: 0x27bdf920  addiu       $sp, $sp, -0x6E0
    ctx->pc = 0x7f11b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965536));
label_7f11b4:
    // 0x7f11b4: 0x7fb306a0  sq          $s3, 0x6A0($sp)
    ctx->pc = 0x7f11b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 19));
label_7f11b8:
    // 0x7f11b8: 0x7fb50680  sq          $s5, 0x680($sp)
    ctx->pc = 0x7f11b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1664), GPR_VEC(ctx, 21));
label_7f11bc:
    // 0x7f11bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f11bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f11c0:
    // 0x7f11c0: 0x7fb006d0  sq          $s0, 0x6D0($sp)
    ctx->pc = 0x7f11c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1744), GPR_VEC(ctx, 16));
label_7f11c4:
    // 0x7f11c4: 0x7fb106c0  sq          $s1, 0x6C0($sp)
    ctx->pc = 0x7f11c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1728), GPR_VEC(ctx, 17));
label_7f11c8:
    // 0x7f11c8: 0x7fb206b0  sq          $s2, 0x6B0($sp)
    ctx->pc = 0x7f11c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1712), GPR_VEC(ctx, 18));
label_7f11cc:
    // 0x7f11cc: 0x7fb40690  sq          $s4, 0x690($sp)
    ctx->pc = 0x7f11ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1680), GPR_VEC(ctx, 20));
label_7f11d0:
    // 0x7f11d0: 0x7fb60670  sq          $s6, 0x670($sp)
    ctx->pc = 0x7f11d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 22));
label_7f11d4:
    // 0x7f11d4: 0x7fb70660  sq          $s7, 0x660($sp)
    ctx->pc = 0x7f11d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1632), GPR_VEC(ctx, 23));
label_7f11d8:
    // 0x7f11d8: 0xffbf0650  sd          $ra, 0x650($sp)
    ctx->pc = 0x7f11d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 31));
label_7f11dc:
    // 0x7f11dc: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x7f11dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f11e0:
    // 0x7f11e0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x7f11e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_7f11e4:
    // 0x7f11e4: 0x144000a4  bnez        $v0, . + 4 + (0xA4 << 2)
label_7f11e8:
    if (ctx->pc == 0x7F11E8u) {
        ctx->pc = 0x7F11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F11E4u;
        // 0x7f11e8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F11ECu;
        goto label_7f11ec;
    }
    ctx->pc = 0x7F11E4u;
    {
        const bool branch_taken_0x7f11e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F11E4u;
        // 0x7f11e8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f11e4) {
            ctx->pc = 0x7F1478u;
            goto label_7f1478;
        }
    }
    ctx->pc = 0x7F11ECu;
label_7f11ec:
    // 0x7f11ec: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7f11ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7f11f0:
    // 0x7f11f0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_7f11f4:
    if (ctx->pc == 0x7F11F4u) {
        ctx->pc = 0x7F11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F11F0u;
        // 0x7f11f4: 0x86680010  lh          $t0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F11F8u;
        goto label_7f11f8;
    }
    ctx->pc = 0x7F11F0u;
    {
        const bool branch_taken_0x7f11f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f11f0) {
            ctx->pc = 0x7F11F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F11F0u;
            // 0x7f11f4: 0x86680010  lh          $t0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1214u;
            goto label_7f1214;
        }
    }
    ctx->pc = 0x7F11F8u;
label_7f11f8:
    // 0x7f11f8: 0x12a0009f  beqz        $s5, . + 4 + (0x9F << 2)
label_7f11fc:
    if (ctx->pc == 0x7F11FCu) {
        ctx->pc = 0x7F11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F11F8u;
        // 0x7f11fc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1200u;
        goto label_7f1200;
    }
    ctx->pc = 0x7F11F8u;
    {
        const bool branch_taken_0x7f11f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F11F8u;
        // 0x7f11fc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f11f8) {
            ctx->pc = 0x7F1478u;
            goto label_7f1478;
        }
    }
    ctx->pc = 0x7F1200u;
label_7f1200:
    // 0x7f1200: 0x86640006  lh          $a0, 0x6($s3)
    ctx->pc = 0x7f1200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
label_7f1204:
    // 0x7f1204: 0x86650004  lh          $a1, 0x4($s3)
    ctx->pc = 0x7f1204u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
label_7f1208:
    // 0x7f1208: 0xc1fbacc  jal         func_7EEB30
label_7f120c:
    if (ctx->pc == 0x7F120Cu) {
        ctx->pc = 0x7F120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1208u;
        // 0x7f120c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1210u;
        goto label_7f1210;
    }
    ctx->pc = 0x7F1208u;
    SET_GPR_U32(ctx, 31, 0x7F1210u);
    ctx->pc = 0x7F120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1208u;
    // 0x7f120c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEB30u, 0x7F1208u, 0x7F1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1210u;
label_7f1210:
    // 0x7f1210: 0x86680010  lh          $t0, 0x10($s3)
    ctx->pc = 0x7f1210u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_7f1214:
    // 0x7f1214: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7f1214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f1218:
    // 0x7f1218: 0x26650018  addiu       $a1, $s3, 0x18
    ctx->pc = 0x7f1218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_7f121c:
    // 0x7f121c: 0x26660038  addiu       $a2, $s3, 0x38
    ctx->pc = 0x7f121cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_7f1220:
    // 0x7f1220: 0xc1fc16e  jal         func_7F05B8
label_7f1224:
    if (ctx->pc == 0x7F1224u) {
        ctx->pc = 0x7F1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1220u;
        // 0x7f1224: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1228u;
        goto label_7f1228;
    }
    ctx->pc = 0x7F1220u;
    SET_GPR_U32(ctx, 31, 0x7F1228u);
    ctx->pc = 0x7F1224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1220u;
    // 0x7f1224: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F05B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F05B8u, 0x7F1220u, 0x7F1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1228u;
label_7f1228:
    // 0x7f1228: 0xc1fb842  jal         func_7EE108
label_7f122c:
    if (ctx->pc == 0x7F122Cu) {
        ctx->pc = 0x7F1230u;
        goto label_7f1230;
    }
    ctx->pc = 0x7F1228u;
    SET_GPR_U32(ctx, 31, 0x7F1230u);
    ctx->pc = 0x7EE108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE108u, 0x7F1228u, 0x7F1230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1230u;
label_7f1230:
    // 0x7f1230: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7f1230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f1234:
    // 0x7f1234: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_7f1238:
    if (ctx->pc == 0x7F1238u) {
        ctx->pc = 0x7F123Cu;
        goto label_7f123c;
    }
    ctx->pc = 0x7F1234u;
    {
        const bool branch_taken_0x7f1234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f1234) {
            ctx->pc = 0x7F124Cu;
            goto label_7f124c;
        }
    }
    ctx->pc = 0x7F123Cu;
label_7f123c:
    // 0x7f123c: 0xc1fc52a  jal         func_7F14A8
label_7f1240:
    if (ctx->pc == 0x7F1240u) {
        ctx->pc = 0x7F1244u;
        goto label_7f1244;
    }
    ctx->pc = 0x7F123Cu;
    SET_GPR_U32(ctx, 31, 0x7F1244u);
    ctx->pc = 0x7F14A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F14A8u, 0x7F123Cu, 0x7F1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1244u;
label_7f1244:
    // 0x7f1244: 0xc1fb840  jal         func_7EE100
label_7f1248:
    if (ctx->pc == 0x7F1248u) {
        ctx->pc = 0x7F1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1244u;
        // 0x7f1248: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F124Cu;
        goto label_7f124c;
    }
    ctx->pc = 0x7F1244u;
    SET_GPR_U32(ctx, 31, 0x7F124Cu);
    ctx->pc = 0x7F1248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1244u;
    // 0x7f1248: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE100u, 0x7F1244u, 0x7F124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F124Cu;
label_7f124c:
    // 0x7f124c: 0xc1fb84a  jal         func_7EE128
label_7f1250:
    if (ctx->pc == 0x7F1250u) {
        ctx->pc = 0x7F1250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F124Cu;
        // 0x7f1250: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1254u;
        goto label_7f1254;
    }
    ctx->pc = 0x7F124Cu;
    SET_GPR_U32(ctx, 31, 0x7F1254u);
    ctx->pc = 0x7F1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F124Cu;
    // 0x7f1250: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7F124Cu, 0x7F1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1254u;
label_7f1254:
    // 0x7f1254: 0x8f821fec  lw          $v0, 0x1FEC($gp)
    ctx->pc = 0x7f1254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8172)));
label_7f1258:
    // 0x7f1258: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f1258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f125c:
    // 0x7f125c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7f1260:
    if (ctx->pc == 0x7F1260u) {
        ctx->pc = 0x7F1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F125Cu;
        // 0x7f1260: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1264u;
        goto label_7f1264;
    }
    ctx->pc = 0x7F125Cu;
    {
        const bool branch_taken_0x7f125c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F125Cu;
        // 0x7f1260: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f125c) {
            ctx->pc = 0x7F1274u;
            goto label_7f1274;
        }
    }
    ctx->pc = 0x7F1264u;
label_7f1264:
    // 0x7f1264: 0xc1f06a8  jal         func_7C1AA0
label_7f1268:
    if (ctx->pc == 0x7F1268u) {
        ctx->pc = 0x7F1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1264u;
        // 0x7f1268: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F126Cu;
        goto label_7f126c;
    }
    ctx->pc = 0x7F1264u;
    SET_GPR_U32(ctx, 31, 0x7F126Cu);
    ctx->pc = 0x7F1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1264u;
    // 0x7f1268: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7F1264u, 0x7F126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F126Cu;
label_7f126c:
    // 0x7f126c: 0x10000004  b           . + 4 + (0x4 << 2)
label_7f1270:
    if (ctx->pc == 0x7F1270u) {
        ctx->pc = 0x7F1270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F126Cu;
        // 0x7f1270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1274u;
        goto label_7f1274;
    }
    ctx->pc = 0x7F126Cu;
    {
        const bool branch_taken_0x7f126c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F126Cu;
        // 0x7f1270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f126c) {
            ctx->pc = 0x7F1280u;
            goto label_7f1280;
        }
    }
    ctx->pc = 0x7F1274u;
label_7f1274:
    // 0x7f1274: 0xc1f06a8  jal         func_7C1AA0
label_7f1278:
    if (ctx->pc == 0x7F1278u) {
        ctx->pc = 0x7F1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1274u;
        // 0x7f1278: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F127Cu;
        goto label_7f127c;
    }
    ctx->pc = 0x7F1274u;
    SET_GPR_U32(ctx, 31, 0x7F127Cu);
    ctx->pc = 0x7F1278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1274u;
    // 0x7f1278: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7F1274u, 0x7F127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F127Cu;
label_7f127c:
    // 0x7f127c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f127cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f1280:
    // 0x7f1280: 0xc1f0674  jal         func_7C19D0
label_7f1284:
    if (ctx->pc == 0x7F1284u) {
        ctx->pc = 0x7F1284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1280u;
        // 0x7f1284: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1288u;
        goto label_7f1288;
    }
    ctx->pc = 0x7F1280u;
    SET_GPR_U32(ctx, 31, 0x7F1288u);
    ctx->pc = 0x7F1284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1280u;
    // 0x7f1284: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7F1280u, 0x7F1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1288u;
label_7f1288:
    // 0x7f1288: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7f1288u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f128c:
    // 0x7f128c: 0xc1fc564  jal         func_7F1590
label_7f1290:
    if (ctx->pc == 0x7F1290u) {
        ctx->pc = 0x7F1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F128Cu;
        // 0x7f1290: 0x96640000  lhu         $a0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1294u;
        goto label_7f1294;
    }
    ctx->pc = 0x7F128Cu;
    SET_GPR_U32(ctx, 31, 0x7F1294u);
    ctx->pc = 0x7F1290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F128Cu;
    // 0x7f1290: 0x96640000  lhu         $a0, 0x0($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F1590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1590u, 0x7F128Cu, 0x7F1294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1294u;
label_7f1294:
    // 0x7f1294: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7f1294u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f1298:
    // 0x7f1298: 0xc1f07f4  jal         func_7C1FD0
label_7f129c:
    if (ctx->pc == 0x7F129Cu) {
        ctx->pc = 0x7F129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1298u;
        // 0x7f129c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F12A0u;
        goto label_7f12a0;
    }
    ctx->pc = 0x7F1298u;
    SET_GPR_U32(ctx, 31, 0x7F12A0u);
    ctx->pc = 0x7F129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1298u;
    // 0x7f129c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x7F1298u, 0x7F12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F12A0u;
label_7f12a0:
    // 0x7f12a0: 0xc1f07f6  jal         func_7C1FD8
label_7f12a4:
    if (ctx->pc == 0x7F12A4u) {
        ctx->pc = 0x7F12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12A0u;
        // 0x7f12a4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F12A8u;
        goto label_7f12a8;
    }
    ctx->pc = 0x7F12A0u;
    SET_GPR_U32(ctx, 31, 0x7F12A8u);
    ctx->pc = 0x7F12A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F12A0u;
    // 0x7f12a4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7F12A0u, 0x7F12A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F12A8u;
label_7f12a8:
    // 0x7f12a8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7f12a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f12ac:
    // 0x7f12ac: 0xc1f0636  jal         func_7C18D8
label_7f12b0:
    if (ctx->pc == 0x7F12B0u) {
        ctx->pc = 0x7F12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12ACu;
        // 0x7f12b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F12B4u;
        goto label_7f12b4;
    }
    ctx->pc = 0x7F12ACu;
    SET_GPR_U32(ctx, 31, 0x7F12B4u);
    ctx->pc = 0x7F12B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F12ACu;
    // 0x7f12b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7F12ACu, 0x7F12B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F12B4u;
label_7f12b4:
    // 0x7f12b4: 0x86620010  lh          $v0, 0x10($s3)
    ctx->pc = 0x7f12b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_7f12b8:
    // 0x7f12b8: 0xafa00644  sw          $zero, 0x644($sp)
    ctx->pc = 0x7f12b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1604), GPR_U32(ctx, 0));
label_7f12bc:
    // 0x7f12bc: 0x2b040  sll         $s6, $v0, 1
    ctx->pc = 0x7f12bcu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_7f12c0:
    // 0x7f12c0: 0x1ac0006b  blez        $s6, . + 4 + (0x6B << 2)
label_7f12c4:
    if (ctx->pc == 0x7F12C4u) {
        ctx->pc = 0x7F12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12C0u;
        // 0x7f12c4: 0xafa00640  sw          $zero, 0x640($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1600), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F12C8u;
        goto label_7f12c8;
    }
    ctx->pc = 0x7F12C0u;
    {
        const bool branch_taken_0x7f12c0 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x7F12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12C0u;
        // 0x7f12c4: 0xafa00640  sw          $zero, 0x640($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1600), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f12c0) {
            ctx->pc = 0x7F1470u;
            goto label_7f1470;
        }
    }
    ctx->pc = 0x7F12C8u;
label_7f12c8:
    // 0x7f12c8: 0x2d44823  subu        $t1, $s6, $s4
    ctx->pc = 0x7f12c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_7f12cc:
    // 0x7f12cc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7f12ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f12d0:
    // 0x7f12d0: 0x2924000b  slti        $a0, $t1, 0xB
    ctx->pc = 0x7f12d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
label_7f12d4:
    // 0x7f12d4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7f12d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7f12d8:
    // 0x7f12d8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7f12d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_7f12dc:
    // 0x7f12dc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_7f12e0:
    if (ctx->pc == 0x7F12E0u) {
        ctx->pc = 0x7F12E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12DCu;
        // 0x7f12e0: 0x64480a  movz        $t1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F12E4u;
        goto label_7f12e4;
    }
    ctx->pc = 0x7F12DCu;
    {
        const bool branch_taken_0x7f12dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F12E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12DCu;
        // 0x7f12e0: 0x64480a  movz        $t1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f12dc) {
            ctx->pc = 0x7F1304u;
            goto label_7f1304;
        }
    }
    ctx->pc = 0x7F12E4u;
label_7f12e4:
    // 0x7f12e4: 0x6a670037  ldl         $a3, 0x37($s3)
    ctx->pc = 0x7f12e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7f12e8:
    // 0x7f12e8: 0x6e670030  ldr         $a3, 0x30($s3)
    ctx->pc = 0x7f12e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7f12ec:
    // 0x7f12ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f12ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7f12f0:
    // 0x7f12f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7f12f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f12f4:
    // 0x7f12f4: 0x27a60640  addiu       $a2, $sp, 0x640
    ctx->pc = 0x7f12f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
label_7f12f8:
    // 0x7f12f8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7f12f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7f12fc:
    // 0x7f12fc: 0xc1fc3cc  jal         func_7F0F30
label_7f1300:
    if (ctx->pc == 0x7F1300u) {
        ctx->pc = 0x7F1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F12FCu;
        // 0x7f1300: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1304u;
        goto label_7f1304;
    }
    ctx->pc = 0x7F12FCu;
    SET_GPR_U32(ctx, 31, 0x7F1304u);
    ctx->pc = 0x7F1300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F12FCu;
    // 0x7f1300: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0F30u, 0x7F12FCu, 0x7F1304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1304u;
label_7f1304:
    // 0x7f1304: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7f1304u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_7f1308:
    // 0x7f1308: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7f1308u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7f130c:
    // 0x7f130c: 0x8f901c40  lw          $s0, 0x1C40($gp)
    ctx->pc = 0x7f130cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
label_7f1310:
    // 0x7f1310: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7f1310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7f1314:
    // 0x7f1314: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7f1314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_7f1318:
    // 0x7f1318: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7f1318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7f131c:
    // 0x7f131c: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x7f131cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_7f1320:
    // 0x7f1320: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7f1320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f1324:
    // 0x7f1324: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f1324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f1328:
    // 0x7f1328: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7f1328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f132c:
    // 0x7f132c: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7f132cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7f1330:
    // 0x7f1330: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f1330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f1334:
    // 0x7f1334: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_7f1338:
    if (ctx->pc == 0x7F1338u) {
        ctx->pc = 0x7F1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1334u;
        // 0x7f1338: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F133Cu;
        goto label_7f133c;
    }
    ctx->pc = 0x7F1334u;
    {
        const bool branch_taken_0x7f1334 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1334u;
        // 0x7f1338: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1334) {
            ctx->pc = 0x7F137Cu;
            goto label_7f137c;
        }
    }
    ctx->pc = 0x7F133Cu;
label_7f133c:
    // 0x7f133c: 0xdea30028  ld          $v1, 0x28($s5)
    ctx->pc = 0x7f133cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 40)));
label_7f1340:
    // 0x7f1340: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7f1340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7f1344:
    // 0x7f1344: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7f1344u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7f1348:
    // 0x7f1348: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7f1348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7f134c:
    // 0x7f134c: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7f134cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7f1350:
    // 0x7f1350: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7f1350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7f1354:
    // 0x7f1354: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f1354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f1358:
    // 0x7f1358: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x7f1358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_7f135c:
    // 0x7f135c: 0xdea20030  ld          $v0, 0x30($s5)
    ctx->pc = 0x7f135cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 48)));
label_7f1360:
    // 0x7f1360: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x7f1360u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
label_7f1364:
    // 0x7f1364: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7f1364u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7f1368:
    // 0x7f1368: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f1368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f136c:
    // 0x7f136c: 0xdea20038  ld          $v0, 0x38($s5)
    ctx->pc = 0x7f136cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 56)));
label_7f1370:
    // 0x7f1370: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7f1370u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_7f1374:
    // 0x7f1374: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7f1374u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7f1378:
    // 0x7f1378: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f1378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f137c:
    // 0x7f137c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7f137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_7f1380:
    // 0x7f1380: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x7f1380u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
label_7f1384:
    // 0x7f1384: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7f1384u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7f1388:
    // 0x7f1388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f1388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f138c:
    // 0x7f138c: 0x8f821fec  lw          $v0, 0x1FEC($gp)
    ctx->pc = 0x7f138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8172)));
label_7f1390:
    // 0x7f1390: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f1390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f1394:
    // 0x7f1394: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7f1398:
    if (ctx->pc == 0x7F1398u) {
        ctx->pc = 0x7F1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1394u;
        // 0x7f1398: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F139Cu;
        goto label_7f139c;
    }
    ctx->pc = 0x7F1394u;
    {
        const bool branch_taken_0x7f1394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1394u;
        // 0x7f1398: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1394) {
            ctx->pc = 0x7F13B0u;
            goto label_7f13b0;
        }
    }
    ctx->pc = 0x7F139Cu;
label_7f139c:
    // 0x7f139c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7f139cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f13a0:
    // 0x7f13a0: 0xfe000008  sd          $zero, 0x8($s0)
    ctx->pc = 0x7f13a0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 0));
label_7f13a4:
    // 0x7f13a4: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7f13a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7f13a8:
    // 0x7f13a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f13a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f13ac:
    // 0x7f13ac: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f13acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f13b0:
    // 0x7f13b0: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x7f13b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7f13b4:
    // 0x7f13b4: 0x426bc  dsll32      $a0, $a0, 26
    ctx->pc = 0x7f13b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 26));
label_7f13b8:
    // 0x7f13b8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f13b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7f13bc:
    // 0x7f13bc: 0x3403c009  ori         $v1, $zero, 0xC009
    ctx->pc = 0x7f13bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
label_7f13c0:
    // 0x7f13c0: 0x31bbc  dsll32      $v1, $v1, 14
    ctx->pc = 0x7f13c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 14));
label_7f13c4:
    // 0x7f13c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f13c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7f13c8:
    // 0x7f13c8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7f13c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_7f13cc:
    // 0x7f13cc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7f13ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7f13d0:
    // 0x7f13d0: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x7f13d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_7f13d4:
    // 0x7f13d4: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7f13d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_7f13d8:
    // 0x7f13d8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7f13d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f13dc:
    // 0x7f13dc: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x7f13dcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
label_7f13e0:
    // 0x7f13e0: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7f13e0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_7f13e4:
    // 0x7f13e4: 0x8f821c58  lw          $v0, 0x1C58($gp)
    ctx->pc = 0x7f13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7256)));
label_7f13e8:
    // 0x7f13e8: 0x40f809  jalr        $v0
label_7f13ec:
    if (ctx->pc == 0x7F13ECu) {
        ctx->pc = 0x7F13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F13E8u;
        // 0x7f13ec: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F13F0u;
        goto label_7f13f0;
    }
    ctx->pc = 0x7F13E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F13F0u);
        ctx->pc = 0x7F13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F13E8u;
        // 0x7f13ec: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F13E8u, 0x7F13F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F13F0u;
label_7f13f0:
    // 0x7f13f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f13f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f13f4:
    // 0x7f13f4: 0x48441000  cfc2.ni     $a0, $vi2
    ctx->pc = 0x7f13f4u;
    SET_GPR_U32(ctx, 4, ctx->vu0_vpu_stat);
label_7f13f8:
    // 0x7f13f8: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x7f13f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_7f13fc:
    // 0x7f13fc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7f13fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7f1400:
    // 0x7f1400: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f1400u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7f1404:
    // 0x7f1404: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x7f1404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_7f1408:
    // 0x7f1408: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f1408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7f140c:
    // 0x7f140c: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7f140cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
label_7f1410:
    // 0x7f1410: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7f1410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7f1414:
    // 0x7f1414: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x7f1414u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
label_7f1418:
    // 0x7f1418: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7f1418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_7f141c:
    // 0x7f141c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7f141cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_7f1420:
    // 0x7f1420: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7f1420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7f1424:
    // 0x7f1424: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7f1424u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_7f1428:
    // 0x7f1428: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x7f1428u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
label_7f142c:
    // 0x7f142c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x7f142cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_7f1430:
    // 0x7f1430: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7f1430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f1434:
    // 0x7f1434: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7f1434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7f1438:
    // 0x7f1438: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7f143c:
    if (ctx->pc == 0x7F143Cu) {
        ctx->pc = 0x7F143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1438u;
        // 0x7f143c: 0x2604fff0  addiu       $a0, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1440u;
        goto label_7f1440;
    }
    ctx->pc = 0x7F1438u;
    {
        const bool branch_taken_0x7f1438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1438u;
        // 0x7f143c: 0x2604fff0  addiu       $a0, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1438) {
            ctx->pc = 0x7F1460u;
            goto label_7f1460;
        }
    }
    ctx->pc = 0x7F1440u;
label_7f1440:
    // 0x7f1440: 0x2605ffc0  addiu       $a1, $s0, -0x40
    ctx->pc = 0x7f1440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
label_7f1444:
    // 0x7f1444: 0xc1fc580  jal         func_7F1600
label_7f1448:
    if (ctx->pc == 0x7F1448u) {
        ctx->pc = 0x7F1448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1444u;
        // 0x7f1448: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F144Cu;
        goto label_7f144c;
    }
    ctx->pc = 0x7F1444u;
    SET_GPR_U32(ctx, 31, 0x7F144Cu);
    ctx->pc = 0x7F1448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1444u;
    // 0x7f1448: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F1600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1600u, 0x7F1444u, 0x7F144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F144Cu;
label_7f144c:
    // 0x7f144c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7f144cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1450:
    // 0x7f1450: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7f1450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7f1454:
    // 0x7f1454: 0x0  nop
    ctx->pc = 0x7f1454u;
    // NOP
label_7f1458:
    // 0x7f1458: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7f145c:
    if (ctx->pc == 0x7F145Cu) {
        ctx->pc = 0x7F145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1458u;
        // 0x7f145c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1460u;
        goto label_7f1460;
    }
    ctx->pc = 0x7F1458u;
    {
        const bool branch_taken_0x7f1458 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f1458) {
            ctx->pc = 0x7F145Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1458u;
            // 0x7f145c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1460u;
            goto label_7f1460;
        }
    }
    ctx->pc = 0x7F1460u;
label_7f1460:
    // 0x7f1460: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x7f1460u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_7f1464:
    // 0x7f1464: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x7f1464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_7f1468:
    // 0x7f1468: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
label_7f146c:
    if (ctx->pc == 0x7F146Cu) {
        ctx->pc = 0x7F146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1468u;
        // 0x7f146c: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1470u;
        goto label_7f1470;
    }
    ctx->pc = 0x7F1468u;
    {
        const bool branch_taken_0x7f1468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1468u;
        // 0x7f146c: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1468) {
            ctx->pc = 0x7F12C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f12c8;
        }
    }
    ctx->pc = 0x7F1470u;
label_7f1470:
    // 0x7f1470: 0xc1f07f6  jal         func_7C1FD8
label_7f1474:
    if (ctx->pc == 0x7F1474u) {
        ctx->pc = 0x7F1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1470u;
        // 0x7f1474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1478u;
        goto label_7f1478;
    }
    ctx->pc = 0x7F1470u;
    SET_GPR_U32(ctx, 31, 0x7F1478u);
    ctx->pc = 0x7F1474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1470u;
    // 0x7f1474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7F1470u, 0x7F1478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1478u;
label_7f1478:
    // 0x7f1478: 0x7bb006d0  lq          $s0, 0x6D0($sp)
    ctx->pc = 0x7f1478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1744)));
label_7f147c:
    // 0x7f147c: 0x7bb106c0  lq          $s1, 0x6C0($sp)
    ctx->pc = 0x7f147cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1728)));
label_7f1480:
    // 0x7f1480: 0x7bb206b0  lq          $s2, 0x6B0($sp)
    ctx->pc = 0x7f1480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
label_7f1484:
    // 0x7f1484: 0x7bb306a0  lq          $s3, 0x6A0($sp)
    ctx->pc = 0x7f1484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
label_7f1488:
    // 0x7f1488: 0x7bb40690  lq          $s4, 0x690($sp)
    ctx->pc = 0x7f1488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1680)));
label_7f148c:
    // 0x7f148c: 0x7bb50680  lq          $s5, 0x680($sp)
    ctx->pc = 0x7f148cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1664)));
label_7f1490:
    // 0x7f1490: 0x7bb60670  lq          $s6, 0x670($sp)
    ctx->pc = 0x7f1490u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
label_7f1494:
    // 0x7f1494: 0x7bb70660  lq          $s7, 0x660($sp)
    ctx->pc = 0x7f1494u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1632)));
label_7f1498:
    // 0x7f1498: 0xdfbf0650  ld          $ra, 0x650($sp)
    ctx->pc = 0x7f1498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
label_7f149c:
    // 0x7f149c: 0x3e00008  jr          $ra
label_7f14a0:
    if (ctx->pc == 0x7F14A0u) {
        ctx->pc = 0x7F14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F149Cu;
        // 0x7f14a0: 0x27bd06e0  addiu       $sp, $sp, 0x6E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F14A4u;
        goto label_7f14a4;
    }
    ctx->pc = 0x7F149Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F149Cu;
        // 0x7f14a0: 0x27bd06e0  addiu       $sp, $sp, 0x6E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1760));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F149Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F14A4u;
label_7f14a4:
    // 0x7f14a4: 0x0  nop
    ctx->pc = 0x7f14a4u;
    // NOP
}
