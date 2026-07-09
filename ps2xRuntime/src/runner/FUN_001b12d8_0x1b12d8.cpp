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

// Function: FUN_001b12d8
// Address: 0x1b12d8 - 0x1b17b8
void FUN_001b12d8_0x1b12d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b12d8_0x1b12d8");
#endif

    switch (ctx->pc) {
        case 0x1b1320u: goto label_1b1320;
        case 0x1b1338u: goto label_1b1338;
        case 0x1b1344u: goto label_1b1344;
        case 0x1b15acu: goto label_1b15ac;
        case 0x1b15c4u: goto label_1b15c4;
        case 0x1b15d0u: goto label_1b15d0;
        case 0x1b15ecu: goto label_1b15ec;
        case 0x1b15f8u: goto label_1b15f8;
        case 0x1b1708u: goto label_1b1708;
        case 0x1b174cu: goto label_1b174c;
        case 0x1b1788u: goto label_1b1788;
        default: break;
    }

    ctx->pc = 0x1b12d8u;

    // 0x1b12d8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1b12d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1b12dc: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1b12dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1b12e0: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1b12e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1b12e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b12e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b12e8: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1b12e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1b12ec: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b12ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b12f0: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1b12f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1b12f4: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b12f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b12f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b12f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b12fc: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1b12fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1b1300: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1b1300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1b1304: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1b1304u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1308: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1b1308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1b130c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1310: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1b1310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1b1314: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x1b1314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x1b1318: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1B1318u;
    SET_GPR_U32(ctx, 31, 0x1B1320u);
    ctx->pc = 0x1B131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1318u;
    // 0x1b131c: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B1318u, 0x1B1320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1320u;
label_1b1320:
    // 0x1b1320: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b1320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b1324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1328: 0x24a5cdb0  addiu       $a1, $a1, -0x3250
    ctx->pc = 0x1b1328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954416));
    // 0x1b132c: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b132cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1b1330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1330u;
    SET_GPR_U32(ctx, 31, 0x1B1338u);
    ctx->pc = 0x1B1334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1330u;
    // 0x1b1334: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1330u, 0x1B1338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1338u;
label_1b1338:
    // 0x1b1338: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x1b1338u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b133c: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B133Cu;
    SET_GPR_U32(ctx, 31, 0x1B1344u);
    ctx->pc = 0x1B1340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B133Cu;
    // 0x1b1340: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B133Cu, 0x1B1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1344u;
label_1b1344:
    // 0x1b1344: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1b1344u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1b1348: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1b1348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b134c: 0x356b0003  ori         $t3, $t3, 0x3
    ctx->pc = 0x1b134cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)3);
    // 0x1b1350: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1b1350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b1354: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b1354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b1358: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b1358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b135c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b1360: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1b1360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1b1364: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b1364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b1368: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b1368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b136c: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b136cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b1370: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b1370u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b1374: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x1b1374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x1b1378: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1b1378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1b137c: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1b137cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1b1380: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b1380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b1384: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1b1384u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1b1388: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b1388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b138c: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1b138cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1b1390: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x1b1390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
    // 0x1b1394: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1b1394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1b1398: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1b1398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b139c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b139cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1b13a0: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1b13a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b13a4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b13a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b13a8: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b13a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b13ac: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b13acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b13b0: 0x3442a69e  ori         $v0, $v0, 0xA69E
    ctx->pc = 0x1b13b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42654);
    // 0x1b13b4: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b13b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b13b8: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b13b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b13bc: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1b13bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1b13c0: 0x3406a6a0  ori         $a2, $zero, 0xA6A0
    ctx->pc = 0x1b13c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b13c4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b13c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b13c8: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1b13c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1b13cc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b13ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b13d0: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1b13d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1b13d4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b13d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b13d8: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1b13d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1b13dc: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b13dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b13e0: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x1b13e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b13e4: 0xffa20090  sd          $v0, 0x90($sp)
    ctx->pc = 0x1b13e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 2));
    // 0x1b13e8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b13e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b13ec: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b13ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b13f0: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b13f4: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b13f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b13f8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b13f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b13fc: 0xffa600a0  sd          $a2, 0xA0($sp)
    ctx->pc = 0x1b13fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 6));
    // 0x1b1400: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x1b1400u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1404: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1b1404u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1b1408: 0x34069a82  ori         $a2, $zero, 0x9A82
    ctx->pc = 0x1b1408u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b140c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b140cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b1410: 0x34c68aa8  ori         $a2, $a2, 0x8AA8
    ctx->pc = 0x1b1410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35496);
    // 0x1b1414: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b1414u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b1418: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1b1418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1b141c: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b141cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b1420: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1b1420u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1b1424: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b1424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b1428: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b1428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b142c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b142cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b1430: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b1430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b1434: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b1434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b1438: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1b1438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b143c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1b143cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1b1440: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1b1440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1b1444: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1b1444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1b1448: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1b1448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1b144c: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1b144cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1b1450: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1b1450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1b1454: 0xffa600b8  sd          $a2, 0xB8($sp)
    ctx->pc = 0x1b1454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 6));
    // 0x1b1458: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b1458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b145c: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x1b145cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x1b1460: 0x27a700d8  addiu       $a3, $sp, 0xD8
    ctx->pc = 0x1b1460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1b1464: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1b1464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1b1468: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b1468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b146c: 0xffa500c8  sd          $a1, 0xC8($sp)
    ctx->pc = 0x1b146cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 5));
    // 0x1b1470: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1b1470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b1474: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1b1474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1b1478: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1b1478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b147c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b147cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b1480: 0x27a40128  addiu       $a0, $sp, 0x128
    ctx->pc = 0x1b1480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1b1484: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b1484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b1488: 0x34088a88  ori         $t0, $zero, 0x8A88
    ctx->pc = 0x1b1488u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1b148c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b148cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b1490: 0x3508a6a0  ori         $t0, $t0, 0xA6A0
    ctx->pc = 0x1b1490u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42656);
    // 0x1b1494: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b1494u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b1498: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b1498u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b149c: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b149cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b14a0: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1b14a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1b14a4: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x1b14a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x1b14a8: 0x3412b282  ori         $s2, $zero, 0xB282
    ctx->pc = 0x1b14a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b14ac: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b14acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b14b0: 0x365298a0  ori         $s2, $s2, 0x98A0
    ctx->pc = 0x1b14b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)39072);
    // 0x1b14b4: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b14b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b14b8: 0x36528892  ori         $s2, $s2, 0x8892
    ctx->pc = 0x1b14b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)34962);
    // 0x1b14bc: 0x1293f8  dsll        $s2, $s2, 15
    ctx->pc = 0x1b14bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 15);
    // 0x1b14c0: 0x36524750  ori         $s2, $s2, 0x4750
    ctx->pc = 0x1b14c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18256);
    // 0x1b14c4: 0xafa600d8  sw          $a2, 0xD8($sp)
    ctx->pc = 0x1b14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    // 0x1b14c8: 0x34098a88  ori         $t1, $zero, 0x8A88
    ctx->pc = 0x1b14c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1b14cc: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b14ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b14d0: 0x3529a6a0  ori         $t1, $t1, 0xA6A0
    ctx->pc = 0x1b14d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42656);
    // 0x1b14d4: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b14d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b14d8: 0x3529a4b2  ori         $t1, $t1, 0xA4B2
    ctx->pc = 0x1b14d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42162);
    // 0x1b14dc: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b14dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b14e0: 0x35294553  ori         $t1, $t1, 0x4553
    ctx->pc = 0x1b14e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17747);
    // 0x1b14e4: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x1b14e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x1b14e8: 0x3c034544  lui         $v1, 0x4544
    ctx->pc = 0x1b14e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17732 << 16));
    // 0x1b14ec: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1b14ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1b14f0: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x1b14f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x1b14f4: 0xace40018  sw          $a0, 0x18($a3)
    ctx->pc = 0x1b14f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 4));
    // 0x1b14f8: 0x27ad0150  addiu       $t5, $sp, 0x150
    ctx->pc = 0x1b14f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b14fc: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b14fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b1500: 0x3413ae82  ori         $s3, $zero, 0xAE82
    ctx->pc = 0x1b1500u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b1504: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b1504u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b1508: 0x367386a0  ori         $s3, $s3, 0x86A0
    ctx->pc = 0x1b1508u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34464);
    // 0x1b150c: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b150cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b1510: 0x36738892  ori         $s3, $s3, 0x8892
    ctx->pc = 0x1b1510u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34962);
    // 0x1b1514: 0x139bf8  dsll        $s3, $s3, 15
    ctx->pc = 0x1b1514u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 15);
    // 0x1b1518: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x1b1518u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x1b151c: 0xffa80108  sd          $t0, 0x108($sp)
    ctx->pc = 0x1b151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 8));
    // 0x1b1520: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x1b1520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b1524: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x1b1524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x1b1528: 0x3c0c5741  lui         $t4, 0x5741
    ctx->pc = 0x1b1528u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22337 << 16));
    // 0x1b152c: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b152cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b1530: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1b1530u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1b1534: 0xffb20118  sd          $s2, 0x118($sp)
    ctx->pc = 0x1b1534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 18));
    // 0x1b1538: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b1538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b153c: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b153cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b1540: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b1540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b1544: 0xffa90130  sd          $t1, 0x130($sp)
    ctx->pc = 0x1b1544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 9));
    // 0x1b1548: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b1548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b154c: 0xafaa0128  sw          $t2, 0x128($sp)
    ctx->pc = 0x1b154cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 10));
    // 0x1b1550: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b1550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1554: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x1b1554u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x1b1558: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b1558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b155c: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x1b155cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x1b1560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1564: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1b1564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1b1568: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b1568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b156c: 0xafb50140  sw          $s5, 0x140($sp)
    ctx->pc = 0x1b156cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 21));
    // 0x1b1570: 0x27a80200  addiu       $t0, $sp, 0x200
    ctx->pc = 0x1b1570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1b1574: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b1574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1b1578: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b1578u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b157c: 0xadab0020  sw          $t3, 0x20($t5)
    ctx->pc = 0x1b157cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 11));
    // 0x1b1580: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x1b1580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x1b1584: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1b1584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1b1588: 0xadaa0010  sw          $t2, 0x10($t5)
    ctx->pc = 0x1b1588u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 10));
    // 0x1b158c: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x1b158cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x1b1590: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1b1590u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x1b1594: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1b1594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1b1598: 0xadd00004  sw          $s0, 0x4($t6)
    ctx->pc = 0x1b1598u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 16));
    // 0x1b159c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b159cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b15a0: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1b15a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x1b15a4: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B15A4u;
    SET_GPR_U32(ctx, 31, 0x1B15ACu);
    ctx->pc = 0x1B15A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15A4u;
    // 0x1b15a8: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B15A4u, 0x1B15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15ACu;
label_1b15ac:
    // 0x1b15ac: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B15ACu;
    {
        const bool branch_taken_0x1b15ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15ACu;
        // 0x1b15b0: 0x3c054544  lui         $a1, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b15ac) {
            ctx->pc = 0x1B15C4u;
            goto label_1b15c4;
        }
    }
    ctx->pc = 0x1B15B4u;
    // 0x1b15b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b15b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b15b8: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b15b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b15bc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B15BCu;
    SET_GPR_U32(ctx, 31, 0x1B15C4u);
    ctx->pc = 0x1B15C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15BCu;
    // 0x1b15c0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B15BCu, 0x1B15C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15C4u;
label_1b15c4:
    // 0x1b15c4: 0x27a50204  addiu       $a1, $sp, 0x204
    ctx->pc = 0x1b15c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x1b15c8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B15C8u;
    SET_GPR_U32(ctx, 31, 0x1B15D0u);
    ctx->pc = 0x1B15CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15C8u;
    // 0x1b15cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B15C8u, 0x1B15D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15D0u;
label_1b15d0:
    // 0x1b15d0: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b15d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b15d4: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b15d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b15d8: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1b15d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b15dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b15dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b15e0: 0x24e72fb0  addiu       $a3, $a3, 0x2FB0
    ctx->pc = 0x1b15e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12208));
    // 0x1b15e4: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B15E4u;
    SET_GPR_U32(ctx, 31, 0x1B15ECu);
    ctx->pc = 0x1B15E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15E4u;
    // 0x1b15e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B15E4u, 0x1B15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15ECu;
label_1b15ec:
    // 0x1b15ec: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x1b15ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b15f0: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B15F0u;
    SET_GPR_U32(ctx, 31, 0x1B15F8u);
    ctx->pc = 0x1B15F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15F0u;
    // 0x1b15f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B15F0u, 0x1B15F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15F8u;
label_1b15f8:
    // 0x1b15f8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B15F8u;
    {
        const bool branch_taken_0x1b15f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15F8u;
        // 0x1b15fc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b15f8) {
            ctx->pc = 0x1B1618u;
            goto label_1b1618;
        }
    }
    ctx->pc = 0x1B1600u;
    // 0x1b1600: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1600u;
    {
        const bool branch_taken_0x1b1600 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1600u;
        // 0x1b1604: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1600) {
            ctx->pc = 0x1B1618u;
            goto label_1b1618;
        }
    }
    ctx->pc = 0x1B1608u;
    // 0x1b1608: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1608u;
    {
        const bool branch_taken_0x1b1608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1608u;
        // 0x1b160c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1608) {
            ctx->pc = 0x1B1618u;
            goto label_1b1618;
        }
    }
    ctx->pc = 0x1B1610u;
    // 0x1b1610: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1610u;
    {
        const bool branch_taken_0x1b1610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1610u;
        // 0x1b1614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1610) {
            ctx->pc = 0x1B161Cu;
            goto label_1b161c;
        }
    }
    ctx->pc = 0x1B1618u;
label_1b1618:
    // 0x1b1618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b161c:
    // 0x1b161c: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B161Cu;
    {
        const bool branch_taken_0x1b161c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B161Cu;
        // 0x1b1620: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b161c) {
            ctx->pc = 0x1B1788u;
            goto label_1b1788;
        }
    }
    ctx->pc = 0x1B1624u;
    // 0x1b1624: 0x27a80180  addiu       $t0, $sp, 0x180
    ctx->pc = 0x1b1624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1b1628: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x1b1628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
    // 0x1b162c: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x1b162cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x1b1630: 0x3c047266  lui         $a0, 0x7266
    ctx->pc = 0x1b1630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29286 << 16));
    // 0x1b1634: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x1b1634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x1b1638: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x1b1638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x1b163c: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1b163cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1b1640: 0x3c095041  lui         $t1, 0x5041
    ctx->pc = 0x1b1640u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20545 << 16));
    // 0x1b1644: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b1644u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b1648: 0x34636c73  ori         $v1, $v1, 0x6C73
    ctx->pc = 0x1b1648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27763);
    // 0x1b164c: 0x34846c73  ori         $a0, $a0, 0x6C73
    ctx->pc = 0x1b164cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27763);
    // 0x1b1650: 0x34a56c73  ori         $a1, $a1, 0x6C73
    ctx->pc = 0x1b1650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27763);
    // 0x1b1654: 0x34c66473  ori         $a2, $a2, 0x6473
    ctx->pc = 0x1b1654u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25715);
    // 0x1b1658: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1b1658u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1b165c: 0x35294350  ori         $t1, $t1, 0x4350
    ctx->pc = 0x1b165cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17232);
    // 0x1b1660: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b1660u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b1664: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1b1664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1b1668: 0xafa401a8  sw          $a0, 0x1A8($sp)
    ctx->pc = 0x1b1668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 4));
    // 0x1b166c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b166cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b1670: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1b1670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x1b1674: 0x27a201f0  addiu       $v0, $sp, 0x1F0
    ctx->pc = 0x1b1674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1b1678: 0xafa601c8  sw          $a2, 0x1C8($sp)
    ctx->pc = 0x1b1678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 6));
    // 0x1b167c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b167cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b1680: 0xafa701d8  sw          $a3, 0x1D8($sp)
    ctx->pc = 0x1b1680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 7));
    // 0x1b1684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1688: 0xafa901e8  sw          $t1, 0x1E8($sp)
    ctx->pc = 0x1b1688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 9));
    // 0x1b168c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b168cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1690: 0xafb501e0  sw          $s5, 0x1E0($sp)
    ctx->pc = 0x1b1690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 21));
    // 0x1b1694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b1694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1698: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b1698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b169c: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x1b169cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b16a0: 0xafb50180  sw          $s5, 0x180($sp)
    ctx->pc = 0x1b16a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 21));
    // 0x1b16a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b16a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b16a8: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b16a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b16ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b16acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b16b0: 0xafb50190  sw          $s5, 0x190($sp)
    ctx->pc = 0x1b16b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 21));
    // 0x1b16b4: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b16b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b16b8: 0xafb501a0  sw          $s5, 0x1A0($sp)
    ctx->pc = 0x1b16b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 21));
    // 0x1b16bc: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b16bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b16c0: 0xafb501b0  sw          $s5, 0x1B0($sp)
    ctx->pc = 0x1b16c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 21));
    // 0x1b16c4: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b16c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b16c8: 0xafb501c0  sw          $s5, 0x1C0($sp)
    ctx->pc = 0x1b16c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 21));
    // 0x1b16cc: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b16ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b16d0: 0xafb501d0  sw          $s5, 0x1D0($sp)
    ctx->pc = 0x1b16d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 21));
    // 0x1b16d4: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1b16d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1b16d8: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b16d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b16dc: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b16dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b16e0: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b16e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b16e4: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1b16e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b16e8: 0xaee30004  sw          $v1, 0x4($s7)
    ctx->pc = 0x1b16e8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 3));
    // 0x1b16ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b16ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b16f0: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b16f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b16f4: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1b16f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1b16f8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b16f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b16fc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b16fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b1700: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B1700u;
    SET_GPR_U32(ctx, 31, 0x1B1708u);
    ctx->pc = 0x1B1704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1700u;
    // 0x1b1704: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B1700u, 0x1B1708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1708u;
label_1b1708:
    // 0x1b1708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b1708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b170c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B170Cu;
    {
        const bool branch_taken_0x1b170c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B170Cu;
        // 0x1b1710: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b170c) {
            ctx->pc = 0x1B172Cu;
            goto label_1b172c;
        }
    }
    ctx->pc = 0x1B1714u;
    // 0x1b1714: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1714u;
    {
        const bool branch_taken_0x1b1714 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1714u;
        // 0x1b1718: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1714) {
            ctx->pc = 0x1B172Cu;
            goto label_1b172c;
        }
    }
    ctx->pc = 0x1B171Cu;
    // 0x1b171c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B171Cu;
    {
        const bool branch_taken_0x1b171c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B171Cu;
        // 0x1b1720: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b171c) {
            ctx->pc = 0x1B172Cu;
            goto label_1b172c;
        }
    }
    ctx->pc = 0x1B1724u;
    // 0x1b1724: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1724u;
    {
        const bool branch_taken_0x1b1724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1724u;
        // 0x1b1728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1724) {
            ctx->pc = 0x1B1730u;
            goto label_1b1730;
        }
    }
    ctx->pc = 0x1B172Cu;
label_1b172c:
    // 0x1b172c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b172cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1730:
    // 0x1b1730: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B1730u;
    {
        const bool branch_taken_0x1b1730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1730u;
        // 0x1b1734: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1730) {
            ctx->pc = 0x1B1788u;
            goto label_1b1788;
        }
    }
    ctx->pc = 0x1B1738u;
    // 0x1b1738: 0x8fa70204  lw          $a3, 0x204($sp)
    ctx->pc = 0x1b1738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b173c: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b173cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b1740: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b1740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1744u;
    SET_GPR_U32(ctx, 31, 0x1B174Cu);
    ctx->pc = 0x1B1748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1744u;
    // 0x1b1748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1744u, 0x1B174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B174Cu;
label_1b174c:
    // 0x1b174c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b174cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1750: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B1750u;
    {
        const bool branch_taken_0x1b1750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1750u;
        // 0x1b1754: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1750) {
            ctx->pc = 0x1B1770u;
            goto label_1b1770;
        }
    }
    ctx->pc = 0x1B1758u;
    // 0x1b1758: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1758u;
    {
        const bool branch_taken_0x1b1758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1758u;
        // 0x1b175c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1758) {
            ctx->pc = 0x1B1770u;
            goto label_1b1770;
        }
    }
    ctx->pc = 0x1B1760u;
    // 0x1b1760: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1760u;
    {
        const bool branch_taken_0x1b1760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1760u;
        // 0x1b1764: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1760) {
            ctx->pc = 0x1B1770u;
            goto label_1b1770;
        }
    }
    ctx->pc = 0x1B1768u;
    // 0x1b1768: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1768u;
    {
        const bool branch_taken_0x1b1768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1768u;
        // 0x1b176c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1768) {
            ctx->pc = 0x1B1774u;
            goto label_1b1774;
        }
    }
    ctx->pc = 0x1B1770u;
label_1b1770:
    // 0x1b1770: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1774:
    // 0x1b1774: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1774u;
    {
        const bool branch_taken_0x1b1774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1774u;
        // 0x1b1778: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1774) {
            ctx->pc = 0x1B178Cu;
            goto label_1b178c;
        }
    }
    ctx->pc = 0x1B177Cu;
    // 0x1b177c: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b177cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b1780: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B1780u;
    SET_GPR_U32(ctx, 31, 0x1B1788u);
    ctx->pc = 0x1B1784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1780u;
    // 0x1b1784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B1780u, 0x1B1788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1788u;
label_1b1788:
    // 0x1b1788: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b1788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b178c:
    // 0x1b178c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1b178cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1b1790: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1b1790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1b1794: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1b1794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b1798: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1b1798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b179c: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1b179cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1b17a0: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1b17a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b17a4: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1b17a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1b17a8: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1b17a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1b17ac: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x1b17acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1b17b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B17B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17B0u;
        // 0x1b17b4: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B17B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B17B8u;
}
