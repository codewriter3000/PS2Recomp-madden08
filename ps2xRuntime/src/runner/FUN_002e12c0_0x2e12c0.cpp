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

// Function: FUN_002e12c0
// Address: 0x2e12c0 - 0x2e13ec
void FUN_002e12c0_0x2e12c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e12c0_0x2e12c0");
#endif

    switch (ctx->pc) {
        case 0x2e12c0u: goto label_2e12c0;
        case 0x2e12c4u: goto label_2e12c4;
        case 0x2e12c8u: goto label_2e12c8;
        case 0x2e12ccu: goto label_2e12cc;
        case 0x2e12d0u: goto label_2e12d0;
        case 0x2e12d4u: goto label_2e12d4;
        case 0x2e12d8u: goto label_2e12d8;
        case 0x2e12dcu: goto label_2e12dc;
        case 0x2e12e0u: goto label_2e12e0;
        case 0x2e12e4u: goto label_2e12e4;
        case 0x2e12e8u: goto label_2e12e8;
        case 0x2e12ecu: goto label_2e12ec;
        case 0x2e12f0u: goto label_2e12f0;
        case 0x2e12f4u: goto label_2e12f4;
        case 0x2e12f8u: goto label_2e12f8;
        case 0x2e12fcu: goto label_2e12fc;
        case 0x2e1300u: goto label_2e1300;
        case 0x2e1304u: goto label_2e1304;
        case 0x2e1308u: goto label_2e1308;
        case 0x2e130cu: goto label_2e130c;
        case 0x2e1310u: goto label_2e1310;
        case 0x2e1314u: goto label_2e1314;
        case 0x2e1318u: goto label_2e1318;
        case 0x2e131cu: goto label_2e131c;
        case 0x2e1320u: goto label_2e1320;
        case 0x2e1324u: goto label_2e1324;
        case 0x2e1328u: goto label_2e1328;
        case 0x2e132cu: goto label_2e132c;
        case 0x2e1330u: goto label_2e1330;
        case 0x2e1334u: goto label_2e1334;
        case 0x2e1338u: goto label_2e1338;
        case 0x2e133cu: goto label_2e133c;
        case 0x2e1340u: goto label_2e1340;
        case 0x2e1344u: goto label_2e1344;
        case 0x2e1348u: goto label_2e1348;
        case 0x2e134cu: goto label_2e134c;
        case 0x2e1350u: goto label_2e1350;
        case 0x2e1354u: goto label_2e1354;
        case 0x2e1358u: goto label_2e1358;
        case 0x2e135cu: goto label_2e135c;
        case 0x2e1360u: goto label_2e1360;
        case 0x2e1364u: goto label_2e1364;
        case 0x2e1368u: goto label_2e1368;
        case 0x2e136cu: goto label_2e136c;
        case 0x2e1370u: goto label_2e1370;
        case 0x2e1374u: goto label_2e1374;
        case 0x2e1378u: goto label_2e1378;
        case 0x2e137cu: goto label_2e137c;
        case 0x2e1380u: goto label_2e1380;
        case 0x2e1384u: goto label_2e1384;
        case 0x2e1388u: goto label_2e1388;
        case 0x2e138cu: goto label_2e138c;
        case 0x2e1390u: goto label_2e1390;
        case 0x2e1394u: goto label_2e1394;
        case 0x2e1398u: goto label_2e1398;
        case 0x2e139cu: goto label_2e139c;
        case 0x2e13a0u: goto label_2e13a0;
        case 0x2e13a4u: goto label_2e13a4;
        case 0x2e13a8u: goto label_2e13a8;
        case 0x2e13acu: goto label_2e13ac;
        case 0x2e13b0u: goto label_2e13b0;
        case 0x2e13b4u: goto label_2e13b4;
        case 0x2e13b8u: goto label_2e13b8;
        case 0x2e13bcu: goto label_2e13bc;
        case 0x2e13c0u: goto label_2e13c0;
        case 0x2e13c4u: goto label_2e13c4;
        case 0x2e13c8u: goto label_2e13c8;
        case 0x2e13ccu: goto label_2e13cc;
        case 0x2e13d0u: goto label_2e13d0;
        case 0x2e13d4u: goto label_2e13d4;
        case 0x2e13d8u: goto label_2e13d8;
        case 0x2e13dcu: goto label_2e13dc;
        case 0x2e13e0u: goto label_2e13e0;
        case 0x2e13e4u: goto label_2e13e4;
        case 0x2e13e8u: goto label_2e13e8;
        default: break;
    }

    ctx->pc = 0x2e12c0u;

label_2e12c0:
    // 0x2e12c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e12c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e12c4:
    // 0x2e12c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e12c8:
    // 0x2e12c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e12c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e12cc:
    // 0x2e12cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e12ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e12d0:
    // 0x2e12d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e12d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e12d4:
    // 0x2e12d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e12d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e12d8:
    // 0x2e12d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e12d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e12dc:
    // 0x2e12dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e12dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e12e0:
    // 0x2e12e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e12e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e12e4:
    // 0x2e12e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e12e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e12e8:
    // 0x2e12e8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e12e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e12ec:
    // 0x2e12ec: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x2e12ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e12f0:
    // 0x2e12f0: 0x2448ffff  addiu       $t0, $v0, -0x1
    ctx->pc = 0x2e12f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e12f4:
    // 0x2e12f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e12f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e12f8:
    // 0x2e12f8: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2e12f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_2e12fc:
    // 0x2e12fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1300:
    // 0x2e1300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1304:
    // 0x2e1304: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1308:
    // 0x2e1308: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2e1308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2e130c:
    // 0x2e130c: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x2e130cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1310:
    // 0x2e1310: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2e1310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1314:
    // 0x2e1314: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2e1314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e1318:
    // 0x2e1318: 0x8d10fffc  lw          $s0, -0x4($t0)
    ctx->pc = 0x2e1318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967292)));
label_2e131c:
    // 0x2e131c: 0xc0b6fda  jal         func_2DBF68
label_2e1320:
    if (ctx->pc == 0x2E1320u) {
        ctx->pc = 0x2E1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E131Cu;
        // 0x2e1320: 0x8c53fffc  lw          $s3, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1324u;
        goto label_2e1324;
    }
    ctx->pc = 0x2E131Cu;
    SET_GPR_U32(ctx, 31, 0x2E1324u);
    ctx->pc = 0x2E1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E131Cu;
    // 0x2e1320: 0x8c53fffc  lw          $s3, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E131Cu, 0x2E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1324u;
label_2e1324:
    // 0x2e1324: 0xc0c5b7a  jal         func_316DE8
label_2e1328:
    if (ctx->pc == 0x2E1328u) {
        ctx->pc = 0x2E1328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1324u;
        // 0x2e1328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E132Cu;
        goto label_2e132c;
    }
    ctx->pc = 0x2E1324u;
    SET_GPR_U32(ctx, 31, 0x2E132Cu);
    ctx->pc = 0x2E1328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1324u;
    // 0x2e1328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1324u, 0x2E132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E132Cu;
label_2e132c:
    // 0x2e132c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e132cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1330:
    // 0x2e1330: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_2e1334:
    if (ctx->pc == 0x2E1334u) {
        ctx->pc = 0x2E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1330u;
        // 0x2e1334: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1338u;
        goto label_2e1338;
    }
    ctx->pc = 0x2E1330u;
    {
        const bool branch_taken_0x2e1330 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1330u;
        // 0x2e1334: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1330) {
            ctx->pc = 0x2E1378u;
            goto label_2e1378;
        }
    }
    ctx->pc = 0x2E1338u;
label_2e1338:
    // 0x2e1338: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e133c:
    // 0x2e133c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e133cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1340:
    // 0x2e1340: 0x24421660  addiu       $v0, $v0, 0x1660
    ctx->pc = 0x2e1340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5728));
label_2e1344:
    // 0x2e1344: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x2e1344u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
label_2e1348:
    // 0x2e1348: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e134c:
    // 0x2e134c: 0x25294408  addiu       $t1, $t1, 0x4408
    ctx->pc = 0x2e134cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 17416));
label_2e1350:
    // 0x2e1350: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2e1350u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2e1354:
    // 0x2e1354: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2e1354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e1358:
    // 0x2e1358: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e1358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e135c:
    // 0x2e135c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e135cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e1360:
    // 0x2e1360: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e1360u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2e1364:
    // 0x2e1364: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e1364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1368:
    // 0x2e1368: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x2e1368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_2e136c:
    // 0x2e136c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2e136cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1370:
    // 0x2e1370: 0xc0b6668  jal         func_2D99A0
label_2e1374:
    if (ctx->pc == 0x2E1374u) {
        ctx->pc = 0x2E1374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1370u;
        // 0x2e1374: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1378u;
        goto label_2e1378;
    }
    ctx->pc = 0x2E1370u;
    SET_GPR_U32(ctx, 31, 0x2E1378u);
    ctx->pc = 0x2E1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1370u;
    // 0x2e1374: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E1370u, 0x2E1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1378u;
label_2e1378:
    // 0x2e1378: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e137c:
    // 0x2e137c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e137cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e1380:
    // 0x2e1380: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e1384:
    if (ctx->pc == 0x2E1384u) {
        ctx->pc = 0x2E1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1380u;
        // 0x2e1384: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1388u;
        goto label_2e1388;
    }
    ctx->pc = 0x2E1380u;
    {
        const bool branch_taken_0x2e1380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1380u;
        // 0x2e1384: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1380) {
            ctx->pc = 0x2E13D0u;
            goto label_2e13d0;
        }
    }
    ctx->pc = 0x2E1388u;
label_2e1388:
    // 0x2e1388: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e1388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e138c:
    // 0x2e138c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1390:
    // 0x2e1390: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1394:
    // 0x2e1394: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e1394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e1398:
    // 0x2e1398: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e139c:
    // 0x2e139c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e139cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e13a0:
    // 0x2e13a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e13a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e13a4:
    // 0x2e13a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e13a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e13a8:
    // 0x2e13a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e13ac:
    // 0x2e13ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e13acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e13b0:
    // 0x2e13b0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e13b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e13b4:
    // 0x2e13b4: 0xa0f809  jalr        $a1
label_2e13b8:
    if (ctx->pc == 0x2E13B8u) {
        ctx->pc = 0x2E13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13B4u;
        // 0x2e13b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E13BCu;
        goto label_2e13bc;
    }
    ctx->pc = 0x2E13B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E13BCu);
        ctx->pc = 0x2E13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13B4u;
        // 0x2e13b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E13B4u, 0x2E13BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E13BCu;
label_2e13bc:
    // 0x2e13bc: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e13bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e13c0:
    // 0x2e13c0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e13c4:
    if (ctx->pc == 0x2E13C4u) {
        ctx->pc = 0x2E13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13C0u;
        // 0x2e13c4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E13C8u;
        goto label_2e13c8;
    }
    ctx->pc = 0x2E13C0u;
    {
        const bool branch_taken_0x2e13c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13C0u;
        // 0x2e13c4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e13c0) {
            ctx->pc = 0x2E1390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1390;
        }
    }
    ctx->pc = 0x2E13C8u;
label_2e13c8:
    // 0x2e13c8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e13c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e13cc:
    // 0x2e13cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e13ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e13d0:
    // 0x2e13d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e13d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e13d4:
    // 0x2e13d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e13d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e13d8:
    // 0x2e13d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e13d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e13dc:
    // 0x2e13dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e13dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e13e0:
    // 0x2e13e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e13e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e13e4:
    // 0x2e13e4: 0x3e00008  jr          $ra
label_2e13e8:
    if (ctx->pc == 0x2E13E8u) {
        ctx->pc = 0x2E13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13E4u;
        // 0x2e13e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E13ECu;
        goto label_fallthrough_0x2e13e4;
    }
    ctx->pc = 0x2E13E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13E4u;
        // 0x2e13e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E13E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e13e4:
    ctx->pc = 0x2E13ECu;
}
