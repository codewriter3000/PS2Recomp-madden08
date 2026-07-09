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

// Function: FUN_002c12b8
// Address: 0x2c12b8 - 0x2c13c0
void FUN_002c12b8_0x2c12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c12b8_0x2c12b8");
#endif

    switch (ctx->pc) {
        case 0x2c12d4u: goto label_2c12d4;
        case 0x2c12dcu: goto label_2c12dc;
        case 0x2c12e4u: goto label_2c12e4;
        case 0x2c1320u: goto label_2c1320;
        case 0x2c136cu: goto label_2c136c;
        case 0x2c1378u: goto label_2c1378;
        case 0x2c1384u: goto label_2c1384;
        case 0x2c13a0u: goto label_2c13a0;
        case 0x2c13a8u: goto label_2c13a8;
        default: break;
    }

    ctx->pc = 0x2c12b8u;

    // 0x2c12b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c12bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c12c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c12c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c12c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c12c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c12c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c12cc: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C12CCu;
    SET_GPR_U32(ctx, 31, 0x2C12D4u);
    ctx->pc = 0x2C12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12CCu;
    // 0x2c12d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C12CCu, 0x2C12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12D4u;
label_2c12d4:
    // 0x2c12d4: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C12D4u;
    SET_GPR_U32(ctx, 31, 0x2C12DCu);
    ctx->pc = 0x2C12D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12D4u;
    // 0x2c12d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C12D4u, 0x2C12DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12DCu;
label_2c12dc:
    // 0x2c12dc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C12DCu;
    SET_GPR_U32(ctx, 31, 0x2C12E4u);
    ctx->pc = 0x2C12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12DCu;
    // 0x2c12e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C12DCu, 0x2C12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12E4u;
label_2c12e4:
    // 0x2c12e4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C12E4u;
    {
        const bool branch_taken_0x2c12e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C12E4u;
        // 0x2c12e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c12e4) {
            ctx->pc = 0x2C1300u;
            goto label_2c1300;
        }
    }
    ctx->pc = 0x2C12ECu;
    // 0x2c12ec: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c12ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c12f0: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c12f4: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c12f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c12f8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c12f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c12fc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c12fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1300:
    // 0x2c1300: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C1300u;
    {
        const bool branch_taken_0x2c1300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1300u;
        // 0x2c1304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1300) {
            ctx->pc = 0x2C13A0u;
            goto label_2c13a0;
        }
    }
    ctx->pc = 0x2C1308u;
    // 0x2c1308: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c130c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c130cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c1310: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c1310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1314: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x2c1314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2c1318: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2c1318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2c131c: 0x0  nop
    ctx->pc = 0x2c131cu;
    // NOP
label_2c1320:
    // 0x2c1320: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c1320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1324: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2c1324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2c1328: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c1328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c132c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C132Cu;
    {
        const bool branch_taken_0x2c132c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C132Cu;
        // 0x2c1330: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c132c) {
            ctx->pc = 0x2C1340u;
            goto label_2c1340;
        }
    }
    ctx->pc = 0x2C1334u;
    // 0x2c1334: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c1334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c1338: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C1338u;
    {
        const bool branch_taken_0x2c1338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1338u;
        // 0x2c133c: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1338) {
            ctx->pc = 0x2C1320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1320;
        }
    }
    ctx->pc = 0x2C1340u;
label_2c1340:
    // 0x2c1340: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1340u;
    {
        const bool branch_taken_0x2c1340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1340u;
        // 0x2c1344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1340) {
            ctx->pc = 0x2C1354u;
            goto label_2c1354;
        }
    }
    ctx->pc = 0x2C1348u;
    // 0x2c1348: 0x8cc2020c  lw          $v0, 0x20C($a2)
    ctx->pc = 0x2c1348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 524)));
    // 0x2c134c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2c134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2c1350: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2c1350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1354:
    // 0x2c1354: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C1354u;
    {
        const bool branch_taken_0x2c1354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1354) {
            ctx->pc = 0x2C13A0u;
            goto label_2c13a0;
        }
    }
    ctx->pc = 0x2C135Cu;
    // 0x2c135c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2c135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2c1360: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2c1360u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c1364: 0xc062f7c  jal         func_18BDF0
    ctx->pc = 0x2C1364u;
    SET_GPR_U32(ctx, 31, 0x2C136Cu);
    ctx->pc = 0x2C1368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1364u;
    // 0x2c1368: 0x24510b28  addiu       $s1, $v0, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF0u, 0x2C1364u, 0x2C136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C136Cu;
label_2c136c:
    // 0x2c136c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c136cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1370: 0xc1614c2  jal         func_585308
    ctx->pc = 0x2C1370u;
    SET_GPR_U32(ctx, 31, 0x2C1378u);
    ctx->pc = 0x2C1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1370u;
    // 0x2c1374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585308u, 0x2C1370u, 0x2C1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1378u;
label_2c1378:
    // 0x2c1378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c137c: 0xc1615a4  jal         func_585690
    ctx->pc = 0x2C137Cu;
    SET_GPR_U32(ctx, 31, 0x2C1384u);
    ctx->pc = 0x2C1380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C137Cu;
    // 0x2c1380: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585690u, 0x2C137Cu, 0x2C1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1384u;
label_2c1384:
    // 0x2c1384: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1384u;
    {
        const bool branch_taken_0x2c1384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1384u;
        // 0x2c1388: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1384) {
            ctx->pc = 0x2C1398u;
            goto label_2c1398;
        }
    }
    ctx->pc = 0x2C138Cu;
    // 0x2c138c: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x2c138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x2c1390: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2c1390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2c1394: 0xae020754  sw          $v0, 0x754($s0)
    ctx->pc = 0x2c1394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 2));
label_2c1398:
    // 0x2c1398: 0xc062f7e  jal         func_18BDF8
    ctx->pc = 0x2C1398u;
    SET_GPR_U32(ctx, 31, 0x2C13A0u);
    ctx->pc = 0x2C139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1398u;
    // 0x2c139c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF8u, 0x2C1398u, 0x2C13A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13A0u;
label_2c13a0:
    // 0x2c13a0: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C13A0u;
    SET_GPR_U32(ctx, 31, 0x2C13A8u);
    ctx->pc = 0x2C13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13A0u;
    // 0x2c13a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C13A0u, 0x2C13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13A8u;
label_2c13a8:
    // 0x2c13a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c13a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c13ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c13acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c13b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c13b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c13b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c13b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c13b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C13B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C13B8u;
        // 0x2c13bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C13B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C13C0u;
}
