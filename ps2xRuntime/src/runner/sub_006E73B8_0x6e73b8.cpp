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

// Function: sub_006E73B8
// Address: 0x6e73b8 - 0x6e7628
void sub_006E73B8_0x6e73b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E73B8_0x6e73b8");
#endif

    switch (ctx->pc) {
        case 0x6e73e4u: goto label_6e73e4;
        case 0x6e7414u: goto label_6e7414;
        case 0x6e7430u: goto label_6e7430;
        case 0x6e7458u: goto label_6e7458;
        case 0x6e7524u: goto label_6e7524;
        case 0x6e753cu: goto label_6e753c;
        case 0x6e7550u: goto label_6e7550;
        case 0x6e756cu: goto label_6e756c;
        case 0x6e7584u: goto label_6e7584;
        case 0x6e75c4u: goto label_6e75c4;
        default: break;
    }

    ctx->pc = 0x6e73b8u;

    // 0x6e73b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e73b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e73bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e73bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e73c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e73c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e73c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e73c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e73c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6e73c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6e73cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e73ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e73d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6e73d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6e73d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e73d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e73d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e73d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e73dc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E73DCu;
    SET_GPR_U32(ctx, 31, 0x6E73E4u);
    ctx->pc = 0x6E73E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E73DCu;
    // 0x6e73e0: 0x30f300ff  andi        $s3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E73DCu, 0x6E73E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E73E4u;
label_6e73e4:
    // 0x6e73e4: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6E73E4u;
    {
        const bool branch_taken_0x6e73e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E73E4u;
        // 0x6e73e8: 0x3c02001b  lui         $v0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e73e4) {
            ctx->pc = 0x6E755Cu;
            goto label_6e755c;
        }
    }
    ctx->pc = 0x6E73ECu;
    // 0x6e73ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e73ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e73f0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6e73f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6e73f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E73F4u;
    {
        const bool branch_taken_0x6e73f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E73F4u;
        // 0x6e73f8: 0x3c02ffe4  lui         $v0, 0xFFE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65508 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e73f4) {
            ctx->pc = 0x6E740Cu;
            goto label_6e740c;
        }
    }
    ctx->pc = 0x6E73FCu;
    // 0x6e73fc: 0x3c080087  lui         $t0, 0x87
    ctx->pc = 0x6e73fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)135 << 16));
    // 0x6e7400: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6e7400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6e7404: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6E7404u;
    {
        const bool branch_taken_0x6e7404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7404u;
        // 0x6e7408: 0x123100  sll         $a2, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7404) {
            ctx->pc = 0x6E74C0u;
            goto label_6e74c0;
        }
    }
    ctx->pc = 0x6E740Cu;
label_6e740c:
    // 0x6e740c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x6E740Cu;
    SET_GPR_U32(ctx, 31, 0x6E7414u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x6E740Cu, 0x6E7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7414u;
label_6e7414:
    // 0x6e7414: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6E7414u;
    {
        const bool branch_taken_0x6e7414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7414u;
        // 0x6e7418: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7414) {
            ctx->pc = 0x6E74A4u;
            goto label_6e74a4;
        }
    }
    ctx->pc = 0x6E741Cu;
    // 0x6e741c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E741Cu;
    {
        const bool branch_taken_0x6e741c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E741Cu;
        // 0x6e7420: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e741c) {
            ctx->pc = 0x6E7434u;
            goto label_6e7434;
        }
    }
    ctx->pc = 0x6E7424u;
    // 0x6e7424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e7424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7428: 0xc1b9b1e  jal         func_6E6C78
    ctx->pc = 0x6E7428u;
    SET_GPR_U32(ctx, 31, 0x6E7430u);
    ctx->pc = 0x6E742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7428u;
    // 0x6e742c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C78u, 0x6E7428u, 0x6E7430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7430u;
label_6e7430:
    // 0x6e7430: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6e7430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e7434:
    // 0x6e7434: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e7434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e7438: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x6e7438u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x6e743c: 0x2443d6c0  addiu       $v1, $v0, -0x2940
    ctx->pc = 0x6e743cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e7440: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6e7440u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7444: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6e7444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6e7448: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6e7448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e744c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E744Cu;
    {
        const bool branch_taken_0x6e744c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E744Cu;
        // 0x6e7450: 0x9065000c  lbu         $a1, 0xC($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e744c) {
            ctx->pc = 0x6E7460u;
            goto label_6e7460;
        }
    }
    ctx->pc = 0x6E7454u;
    // 0x6e7454: 0x0  nop
    ctx->pc = 0x6e7454u;
    // NOP
label_6e7458:
    // 0x6e7458: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e7458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e745c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x6e745cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_6e7460:
    // 0x6e7460: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x6e7460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x6e7464: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6e7464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6e7468: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E7468u;
    {
        const bool branch_taken_0x6e7468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7468u;
        // 0x6e746c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7468) {
            ctx->pc = 0x6E7490u;
            goto label_6e7490;
        }
    }
    ctx->pc = 0x6E7470u;
    // 0x6e7470: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6e7470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e7474: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x6e7474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x6e7478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e7478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e747c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6e747cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e7480: 0x14e4fff5  bne         $a3, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6E7480u;
    {
        const bool branch_taken_0x6e7480 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x6E7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7480u;
        // 0x6e7484: 0x2503d6c0  addiu       $v1, $t0, -0x2940 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7480) {
            ctx->pc = 0x6E7458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e7458;
        }
    }
    ctx->pc = 0x6E7488u;
    // 0x6e7488: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e7488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e748c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e748cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6e7490:
    // 0x6e7490: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E7490u;
    {
        const bool branch_taken_0x6e7490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7490u;
        // 0x6e7494: 0x2502d6c0  addiu       $v0, $t0, -0x2940 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7490) {
            ctx->pc = 0x6E74C4u;
            goto label_6e74c4;
        }
    }
    ctx->pc = 0x6E7498u;
    // 0x6e7498: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6e7498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6e749c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E749Cu;
    {
        const bool branch_taken_0x6e749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E749Cu;
        // 0x6e74a0: 0x9050000e  lbu         $s0, 0xE($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e749c) {
            ctx->pc = 0x6E74C0u;
            goto label_6e74c0;
        }
    }
    ctx->pc = 0x6E74A4u;
label_6e74a4:
    // 0x6e74a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e74a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e74a8: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x6e74a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x6e74ac: 0x2443d6c0  addiu       $v1, $v0, -0x2940
    ctx->pc = 0x6e74acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e74b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6e74b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e74b4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6e74b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6e74b8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6e74b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e74bc: 0x9070000e  lbu         $s0, 0xE($v1)
    ctx->pc = 0x6e74bcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
label_6e74c0:
    // 0x6e74c0: 0x2502d6c0  addiu       $v0, $t0, -0x2940
    ctx->pc = 0x6e74c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
label_6e74c4:
    // 0x6e74c4: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x6e74c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6e74c8: 0x90a3000e  lbu         $v1, 0xE($a1)
    ctx->pc = 0x6e74c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x6e74cc: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E74CCu;
    {
        const bool branch_taken_0x6e74cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E74CCu;
        // 0x6e74d0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e74cc) {
            ctx->pc = 0x6E74F0u;
            goto label_6e74f0;
        }
    }
    ctx->pc = 0x6E74D4u;
    // 0x6e74d4: 0x90a3000d  lbu         $v1, 0xD($a1)
    ctx->pc = 0x6e74d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x6e74d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x6e74d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6e74dc: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x6e74dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6e74e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E74E0u;
    {
        const bool branch_taken_0x6e74e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E74E0u;
        // 0x6e74e4: 0xa0a2000e  sb          $v0, 0xE($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e74e0) {
            ctx->pc = 0x6E74F0u;
            goto label_6e74f0;
        }
    }
    ctx->pc = 0x6E74E8u;
    // 0x6e74e8: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x6e74e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6e74ec: 0xa0a2000e  sb          $v0, 0xE($a1)
    ctx->pc = 0x6e74ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 2));
label_6e74f0:
    // 0x6e74f0: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x6E74F0u;
    {
        const bool branch_taken_0x6e74f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E74F0u;
        // 0x6e74f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e74f0) {
            ctx->pc = 0x6E7544u;
            goto label_6e7544;
        }
    }
    ctx->pc = 0x6E74F8u;
    // 0x6e74f8: 0x620000c  bltz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x6E74F8u;
    {
        const bool branch_taken_0x6e74f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x6E74FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E74F8u;
        // 0x6e74fc: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e74f8) {
            ctx->pc = 0x6E752Cu;
            goto label_6e752c;
        }
    }
    ctx->pc = 0x6E7500u;
    // 0x6e7500: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E7500u;
    {
        const bool branch_taken_0x6e7500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7500u;
        // 0x6e7504: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7500) {
            ctx->pc = 0x6E752Cu;
            goto label_6e752c;
        }
    }
    ctx->pc = 0x6E7508u;
    // 0x6e7508: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7508u;
    {
        const bool branch_taken_0x6e7508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7508u;
        // 0x6e750c: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7508) {
            ctx->pc = 0x6E752Cu;
            goto label_6e752c;
        }
    }
    ctx->pc = 0x6E7510u;
    // 0x6e7510: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E7510u;
    {
        const bool branch_taken_0x6e7510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E7514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7510u;
        // 0x6e7514: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7510) {
            ctx->pc = 0x6E752Cu;
            goto label_6e752c;
        }
    }
    ctx->pc = 0x6E7518u;
    // 0x6e7518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e751c: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x6E751Cu;
    SET_GPR_U32(ctx, 31, 0x6E7524u);
    ctx->pc = 0x6E7520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E751Cu;
    // 0x6e7520: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x6E751Cu, 0x6E7524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7524u;
label_6e7524:
    // 0x6e7524: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6E7524u;
    {
        const bool branch_taken_0x6e7524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7524u;
        // 0x6e7528: 0x3c02001c  lui         $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7524) {
            ctx->pc = 0x6E7554u;
            goto label_6e7554;
        }
    }
    ctx->pc = 0x6E752Cu;
label_6e752c:
    // 0x6e752c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e752cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7534: 0xc1b9c36  jal         func_6E70D8
    ctx->pc = 0x6E7534u;
    SET_GPR_U32(ctx, 31, 0x6E753Cu);
    ctx->pc = 0x6E7538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7534u;
    // 0x6e7538: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E70D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E70D8u, 0x6E7534u, 0x6E753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E753Cu;
label_6e753c:
    // 0x6e753c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E753Cu;
    {
        const bool branch_taken_0x6e753c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E753Cu;
        // 0x6e7540: 0x3c02001c  lui         $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e753c) {
            ctx->pc = 0x6E7554u;
            goto label_6e7554;
        }
    }
    ctx->pc = 0x6E7544u;
label_6e7544:
    // 0x6e7544: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e7544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7548: 0xc1b9c36  jal         func_6E70D8
    ctx->pc = 0x6E7548u;
    SET_GPR_U32(ctx, 31, 0x6E7550u);
    ctx->pc = 0x6E754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7548u;
    // 0x6e754c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E70D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E70D8u, 0x6E7548u, 0x6E7550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7550u;
label_6e7550:
    // 0x6e7550: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x6e7550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
label_6e7554:
    // 0x6e7554: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6E7554u;
    {
        const bool branch_taken_0x6e7554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7554u;
        // 0x6e7558: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7554) {
            ctx->pc = 0x6E7604u;
            goto label_6e7604;
        }
    }
    ctx->pc = 0x6E755Cu;
label_6e755c:
    // 0x6e755c: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
    ctx->pc = 0x6E755Cu;
    {
        const bool branch_taken_0x6e755c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E755Cu;
        // 0x6e7560: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e755c) {
            ctx->pc = 0x6E75ECu;
            goto label_6e75ec;
        }
    }
    ctx->pc = 0x6E7564u;
    // 0x6e7564: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x6E7564u;
    SET_GPR_U32(ctx, 31, 0x6E756Cu);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x6E7564u, 0x6E756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E756Cu;
label_6e756c:
    // 0x6e756c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E756Cu;
    {
        const bool branch_taken_0x6e756c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e756c) {
            ctx->pc = 0x6E75BCu;
            goto label_6e75bc;
        }
    }
    ctx->pc = 0x6E7574u;
    // 0x6e7574: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E7574u;
    {
        const bool branch_taken_0x6e7574 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E7578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7574u;
        // 0x6e7578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7574) {
            ctx->pc = 0x6E75BCu;
            goto label_6e75bc;
        }
    }
    ctx->pc = 0x6E757Cu;
    // 0x6e757c: 0xc1b9b1e  jal         func_6E6C78
    ctx->pc = 0x6E757Cu;
    SET_GPR_U32(ctx, 31, 0x6E7584u);
    ctx->pc = 0x6E7580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E757Cu;
    // 0x6e7580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C78u, 0x6E757Cu, 0x6E7584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7584u;
label_6e7584:
    // 0x6e7584: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e7584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e7588: 0x2464d6c0  addiu       $a0, $v1, -0x2940
    ctx->pc = 0x6e7588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956736));
    // 0x6e758c: 0x8c65d6c0  lw          $a1, -0x2940($v1)
    ctx->pc = 0x6e758cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86D6C0u));
    // 0x6e7590: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x6e7590u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x86D6CCu));
    // 0x6e7594: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x6e7594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x6e7598: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6e7598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6e759c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6e759cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e75a0: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E75A0u;
    {
        const bool branch_taken_0x6e75a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6E75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E75A0u;
        // 0x6e75a4: 0x3c02001c  lui         $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e75a0) {
            ctx->pc = 0x6E75B0u;
            goto label_6e75b0;
        }
    }
    ctx->pc = 0x6E75A8u;
    // 0x6e75a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6E75A8u;
    {
        const bool branch_taken_0x6e75a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E75A8u;
        // 0x6e75ac: 0xc28021  addu        $s0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e75a8) {
            ctx->pc = 0x6E7604u;
            goto label_6e7604;
        }
    }
    ctx->pc = 0x6E75B0u;
label_6e75b0:
    // 0x6e75b0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6e75b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6e75b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6E75B4u;
    {
        const bool branch_taken_0x6e75b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E75B4u;
        // 0x6e75b8: 0xc28021  addu        $s0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e75b4) {
            ctx->pc = 0x6E7604u;
            goto label_6e7604;
        }
    }
    ctx->pc = 0x6E75BCu;
label_6e75bc:
    // 0x6e75bc: 0xc126888  jal         func_49A220
    ctx->pc = 0x6E75BCu;
    SET_GPR_U32(ctx, 31, 0x6E75C4u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6E75BCu, 0x6E75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E75C4u;
label_6e75c4:
    // 0x6e75c4: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E75C4u;
    {
        const bool branch_taken_0x6e75c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E75C4u;
        // 0x6e75c8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e75c4) {
            ctx->pc = 0x6E75ECu;
            goto label_6e75ec;
        }
    }
    ctx->pc = 0x6E75CCu;
    // 0x6e75cc: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x6e75ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x6e75d0: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x6e75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e75d4: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x6e75d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x6e75d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6e75d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6e75dc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x6e75dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x6e75e0: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x6e75e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6e75e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E75E4u;
    {
        const bool branch_taken_0x6e75e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E75E4u;
        // 0x6e75e8: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e75e4) {
            ctx->pc = 0x6E7604u;
            goto label_6e7604;
        }
    }
    ctx->pc = 0x6E75ECu;
label_6e75ec:
    // 0x6e75ec: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x6e75ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x6e75f0: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x6e75f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e75f4: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x6e75f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x6e75f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e75f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e75fc: 0x9064000c  lbu         $a0, 0xC($v1)
    ctx->pc = 0x6e75fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6e7600: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x6e7600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_6e7604:
    // 0x6e7604: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6e7604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7608: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e7608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e760c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e760cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e7610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6e7610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7614: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6e7614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e761c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E761Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E761Cu;
        // 0x6e7620: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E761Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7624u;
    // 0x6e7624: 0x0  nop
    ctx->pc = 0x6e7624u;
    // NOP
}
