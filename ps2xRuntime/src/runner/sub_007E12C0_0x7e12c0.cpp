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

// Function: sub_007E12C0
// Address: 0x7e12c0 - 0x7e13b8
void sub_007E12C0_0x7e12c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E12C0_0x7e12c0");
#endif

    switch (ctx->pc) {
        case 0x7e12c0u: goto label_7e12c0;
        case 0x7e12c4u: goto label_7e12c4;
        case 0x7e12c8u: goto label_7e12c8;
        case 0x7e12ccu: goto label_7e12cc;
        case 0x7e12d0u: goto label_7e12d0;
        case 0x7e12d4u: goto label_7e12d4;
        case 0x7e12d8u: goto label_7e12d8;
        case 0x7e12dcu: goto label_7e12dc;
        case 0x7e12e0u: goto label_7e12e0;
        case 0x7e12e4u: goto label_7e12e4;
        case 0x7e12e8u: goto label_7e12e8;
        case 0x7e12ecu: goto label_7e12ec;
        case 0x7e12f0u: goto label_7e12f0;
        case 0x7e12f4u: goto label_7e12f4;
        case 0x7e12f8u: goto label_7e12f8;
        case 0x7e12fcu: goto label_7e12fc;
        case 0x7e1300u: goto label_7e1300;
        case 0x7e1304u: goto label_7e1304;
        case 0x7e1308u: goto label_7e1308;
        case 0x7e130cu: goto label_7e130c;
        case 0x7e1310u: goto label_7e1310;
        case 0x7e1314u: goto label_7e1314;
        case 0x7e1318u: goto label_7e1318;
        case 0x7e131cu: goto label_7e131c;
        case 0x7e1320u: goto label_7e1320;
        case 0x7e1324u: goto label_7e1324;
        case 0x7e1328u: goto label_7e1328;
        case 0x7e132cu: goto label_7e132c;
        case 0x7e1330u: goto label_7e1330;
        case 0x7e1334u: goto label_7e1334;
        case 0x7e1338u: goto label_7e1338;
        case 0x7e133cu: goto label_7e133c;
        case 0x7e1340u: goto label_7e1340;
        case 0x7e1344u: goto label_7e1344;
        case 0x7e1348u: goto label_7e1348;
        case 0x7e134cu: goto label_7e134c;
        case 0x7e1350u: goto label_7e1350;
        case 0x7e1354u: goto label_7e1354;
        case 0x7e1358u: goto label_7e1358;
        case 0x7e135cu: goto label_7e135c;
        case 0x7e1360u: goto label_7e1360;
        case 0x7e1364u: goto label_7e1364;
        case 0x7e1368u: goto label_7e1368;
        case 0x7e136cu: goto label_7e136c;
        case 0x7e1370u: goto label_7e1370;
        case 0x7e1374u: goto label_7e1374;
        case 0x7e1378u: goto label_7e1378;
        case 0x7e137cu: goto label_7e137c;
        case 0x7e1380u: goto label_7e1380;
        case 0x7e1384u: goto label_7e1384;
        case 0x7e1388u: goto label_7e1388;
        case 0x7e138cu: goto label_7e138c;
        case 0x7e1390u: goto label_7e1390;
        case 0x7e1394u: goto label_7e1394;
        case 0x7e1398u: goto label_7e1398;
        case 0x7e139cu: goto label_7e139c;
        case 0x7e13a0u: goto label_7e13a0;
        case 0x7e13a4u: goto label_7e13a4;
        case 0x7e13a8u: goto label_7e13a8;
        case 0x7e13acu: goto label_7e13ac;
        case 0x7e13b0u: goto label_7e13b0;
        case 0x7e13b4u: goto label_7e13b4;
        default: break;
    }

    ctx->pc = 0x7e12c0u;

label_7e12c0:
    // 0x7e12c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e12c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7e12c4:
    // 0x7e12c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7e12c8:
    // 0x7e12c8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7e12c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e12cc:
    // 0x7e12cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e12ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7e12d0:
    // 0x7e12d0: 0xc1f82c4  jal         func_7E0B10
label_7e12d4:
    if (ctx->pc == 0x7E12D4u) {
        ctx->pc = 0x7E12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E12D0u;
        // 0x7e12d4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E12D8u;
        goto label_7e12d8;
    }
    ctx->pc = 0x7E12D0u;
    SET_GPR_U32(ctx, 31, 0x7E12D8u);
    ctx->pc = 0x7E12D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E12D0u;
    // 0x7e12d4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E12D0u, 0x7E12D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E12D8u;
label_7e12d8:
    // 0x7e12d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e12d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e12dc:
    // 0x7e12dc: 0xc207d8c  jal         func_81F630
label_7e12e0:
    if (ctx->pc == 0x7E12E0u) {
        ctx->pc = 0x7E12E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E12DCu;
        // 0x7e12e0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E12E4u;
        goto label_7e12e4;
    }
    ctx->pc = 0x7E12DCu;
    SET_GPR_U32(ctx, 31, 0x7E12E4u);
    ctx->pc = 0x7E12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E12DCu;
    // 0x7e12e0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F630u, 0x7E12DCu, 0x7E12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E12E4u;
label_7e12e4:
    // 0x7e12e4: 0x8f821eec  lw          $v0, 0x1EEC($gp)
    ctx->pc = 0x7e12e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7916)));
label_7e12e8:
    // 0x7e12e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7e12ec:
    if (ctx->pc == 0x7E12ECu) {
        ctx->pc = 0x7E12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E12E8u;
        // 0x7e12ec: 0x93821ef2  lbu         $v0, 0x1EF2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7922)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E12F0u;
        goto label_7e12f0;
    }
    ctx->pc = 0x7E12E8u;
    {
        const bool branch_taken_0x7e12e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e12e8) {
            ctx->pc = 0x7E12ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E12E8u;
            // 0x7e12ec: 0x93821ef2  lbu         $v0, 0x1EF2($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7922)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E12FCu;
            goto label_7e12fc;
        }
    }
    ctx->pc = 0x7E12F0u;
label_7e12f0:
    // 0x7e12f0: 0x40f809  jalr        $v0
label_7e12f4:
    if (ctx->pc == 0x7E12F4u) {
        ctx->pc = 0x7E12F8u;
        goto label_7e12f8;
    }
    ctx->pc = 0x7E12F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E12F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E12F0u, 0x7E12F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E12F8u;
label_7e12f8:
    // 0x7e12f8: 0x93821ef2  lbu         $v0, 0x1EF2($gp)
    ctx->pc = 0x7e12f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7922)));
label_7e12fc:
    // 0x7e12fc: 0x14500016  bne         $v0, $s0, . + 4 + (0x16 << 2)
label_7e1300:
    if (ctx->pc == 0x7E1300u) {
        ctx->pc = 0x7E1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E12FCu;
        // 0x7e1300: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1304u;
        goto label_7e1304;
    }
    ctx->pc = 0x7E12FCu;
    {
        const bool branch_taken_0x7e12fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7E1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E12FCu;
        // 0x7e1300: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e12fc) {
            ctx->pc = 0x7E1358u;
            goto label_7e1358;
        }
    }
    ctx->pc = 0x7E1304u;
label_7e1304:
    // 0x7e1304: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7e1304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7e1308:
    // 0x7e1308: 0x24055003  addiu       $a1, $zero, 0x5003
    ctx->pc = 0x7e1308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20483));
label_7e130c:
    // 0x7e130c: 0x2484f680  addiu       $a0, $a0, -0x980
    ctx->pc = 0x7e130cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964864));
label_7e1310:
    // 0x7e1310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1314:
    // 0x7e1314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e1314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1318:
    // 0x7e1318: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e1318u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e131c:
    // 0x7e131c: 0xc208ec8  jal         func_823B20
label_7e1320:
    if (ctx->pc == 0x7E1320u) {
        ctx->pc = 0x7E1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E131Cu;
        // 0x7e1320: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1324u;
        goto label_7e1324;
    }
    ctx->pc = 0x7E131Cu;
    SET_GPR_U32(ctx, 31, 0x7E1324u);
    ctx->pc = 0x7E1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E131Cu;
    // 0x7e1320: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x7E131Cu, 0x7E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1324u;
label_7e1324:
    // 0x7e1324: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x7e1324u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_7e1328:
    // 0x7e1328: 0x2604f678  addiu       $a0, $s0, -0x988
    ctx->pc = 0x7e1328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964856));
label_7e132c:
    // 0x7e132c: 0x0  nop
    ctx->pc = 0x7e132cu;
    // NOP
label_7e1330:
    // 0x7e1330: 0x24054806  addiu       $a1, $zero, 0x4806
    ctx->pc = 0x7e1330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18438));
label_7e1334:
    // 0x7e1334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1338:
    // 0x7e1338: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e1338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e133c:
    // 0x7e133c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e133cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1340:
    // 0x7e1340: 0xc208ec8  jal         func_823B20
label_7e1344:
    if (ctx->pc == 0x7E1344u) {
        ctx->pc = 0x7E1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1340u;
        // 0x7e1344: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1348u;
        goto label_7e1348;
    }
    ctx->pc = 0x7E1340u;
    SET_GPR_U32(ctx, 31, 0x7E1348u);
    ctx->pc = 0x7E1344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1340u;
    // 0x7e1344: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x7E1340u, 0x7E1348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1348u;
label_7e1348:
    // 0x7e1348: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
label_7e134c:
    if (ctx->pc == 0x7E134Cu) {
        ctx->pc = 0x7E134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1348u;
        // 0x7e134c: 0x2604f678  addiu       $a0, $s0, -0x988 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1350u;
        goto label_7e1350;
    }
    ctx->pc = 0x7E1348u;
    {
        const bool branch_taken_0x7e1348 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7E134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1348u;
        // 0x7e134c: 0x2604f678  addiu       $a0, $s0, -0x988 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1348) {
            ctx->pc = 0x7E1330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1330;
        }
    }
    ctx->pc = 0x7E1350u;
label_7e1350:
    // 0x7e1350: 0x1000000b  b           . + 4 + (0xB << 2)
label_7e1354:
    if (ctx->pc == 0x7E1354u) {
        ctx->pc = 0x7E1358u;
        goto label_7e1358;
    }
    ctx->pc = 0x7E1350u;
    {
        const bool branch_taken_0x7e1350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1350) {
            ctx->pc = 0x7E1380u;
            goto label_7e1380;
        }
    }
    ctx->pc = 0x7E1358u;
label_7e1358:
    // 0x7e1358: 0x2604f688  addiu       $a0, $s0, -0x978
    ctx->pc = 0x7e1358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964872));
label_7e135c:
    // 0x7e135c: 0x0  nop
    ctx->pc = 0x7e135cu;
    // NOP
label_7e1360:
    // 0x7e1360: 0x24054402  addiu       $a1, $zero, 0x4402
    ctx->pc = 0x7e1360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17410));
label_7e1364:
    // 0x7e1364: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1368:
    // 0x7e1368: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e1368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e136c:
    // 0x7e136c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e136cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1370:
    // 0x7e1370: 0xc208ec8  jal         func_823B20
label_7e1374:
    if (ctx->pc == 0x7E1374u) {
        ctx->pc = 0x7E1374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1370u;
        // 0x7e1374: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1378u;
        goto label_7e1378;
    }
    ctx->pc = 0x7E1370u;
    SET_GPR_U32(ctx, 31, 0x7E1378u);
    ctx->pc = 0x7E1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1370u;
    // 0x7e1374: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x7E1370u, 0x7E1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1378u;
label_7e1378:
    // 0x7e1378: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
label_7e137c:
    if (ctx->pc == 0x7E137Cu) {
        ctx->pc = 0x7E137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1378u;
        // 0x7e137c: 0x2604f688  addiu       $a0, $s0, -0x978 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1380u;
        goto label_7e1380;
    }
    ctx->pc = 0x7E1378u;
    {
        const bool branch_taken_0x7e1378 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7E137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1378u;
        // 0x7e137c: 0x2604f688  addiu       $a0, $s0, -0x978 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1378) {
            ctx->pc = 0x7E1360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1360;
        }
    }
    ctx->pc = 0x7E1380u;
label_7e1380:
    // 0x7e1380: 0xc20730a  jal         func_81CC28
label_7e1384:
    if (ctx->pc == 0x7E1384u) {
        ctx->pc = 0x7E1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1380u;
        // 0x7e1384: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1388u;
        goto label_7e1388;
    }
    ctx->pc = 0x7E1380u;
    SET_GPR_U32(ctx, 31, 0x7E1388u);
    ctx->pc = 0x7E1384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1380u;
    // 0x7e1384: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CC28u, 0x7E1380u, 0x7E1388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1388u;
label_7e1388:
    // 0x7e1388: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
label_7e138c:
    if (ctx->pc == 0x7E138Cu) {
        ctx->pc = 0x7E138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1388u;
        // 0x7e138c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1390u;
        goto label_7e1390;
    }
    ctx->pc = 0x7E1388u;
    {
        const bool branch_taken_0x7e1388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1388u;
        // 0x7e138c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1388) {
            ctx->pc = 0x7E1380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1380;
        }
    }
    ctx->pc = 0x7E1390u;
label_7e1390:
    // 0x7e1390: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_7e1394:
    if (ctx->pc == 0x7E1394u) {
        ctx->pc = 0x7E1398u;
        goto label_7e1398;
    }
    ctx->pc = 0x7E1390u;
    {
        const bool branch_taken_0x7e1390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e1390) {
            ctx->pc = 0x7E1380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1380;
        }
    }
    ctx->pc = 0x7E1398u;
label_7e1398:
    // 0x7e1398: 0x0  nop
    ctx->pc = 0x7e1398u;
    // NOP
label_7e139c:
    // 0x7e139c: 0x0  nop
    ctx->pc = 0x7e139cu;
    // NOP
label_7e13a0:
    // 0x7e13a0: 0x0  nop
    ctx->pc = 0x7e13a0u;
    // NOP
label_7e13a4:
    // 0x7e13a4: 0x0  nop
    ctx->pc = 0x7e13a4u;
    // NOP
label_7e13a8:
    // 0x7e13a8: 0x0  nop
    ctx->pc = 0x7e13a8u;
    // NOP
label_7e13ac:
    // 0x7e13ac: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_7e13b0:
    if (ctx->pc == 0x7E13B0u) {
        ctx->pc = 0x7E13B4u;
        goto label_7e13b4;
    }
    ctx->pc = 0x7E13ACu;
    {
        const bool branch_taken_0x7e13ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e13ac) {
            ctx->pc = 0x7E1398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1398;
        }
    }
    ctx->pc = 0x7E13B4u;
label_7e13b4:
    // 0x7e13b4: 0x0  nop
    ctx->pc = 0x7e13b4u;
    // NOP
}
