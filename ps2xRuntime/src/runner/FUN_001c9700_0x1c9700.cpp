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

// Function: FUN_001c9700
// Address: 0x1c9700 - 0x1c9828
void FUN_001c9700_0x1c9700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c9700_0x1c9700");
#endif

    switch (ctx->pc) {
        case 0x1c9724u: goto label_1c9724;
        case 0x1c9760u: goto label_1c9760;
        case 0x1c9778u: goto label_1c9778;
        case 0x1c9788u: goto label_1c9788;
        case 0x1c97a4u: goto label_1c97a4;
        case 0x1c97f4u: goto label_1c97f4;
        case 0x1c980cu: goto label_1c980c;
        default: break;
    }

    ctx->pc = 0x1c9700u;

    // 0x1c9700: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c9700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c9704: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c9704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9708: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1c9708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1c970c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9710: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1c9710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1c9714: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1c9714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1c9718: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c9718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c971c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C971Cu;
    SET_GPR_U32(ctx, 31, 0x1C9724u);
    ctx->pc = 0x1C9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C971Cu;
    // 0x1c9720: 0x24a53778  addiu       $a1, $a1, 0x3778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C971Cu, 0x1C9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9724u;
label_1c9724:
    // 0x1c9724: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c972c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c972cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9730: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c9730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c9734: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1c9734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1c9738: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c9738u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c973c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C973Cu;
    {
        const bool branch_taken_0x1c973c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C973Cu;
        // 0x1c9740: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c973c) {
            ctx->pc = 0x1C97B0u;
            goto label_1c97b0;
        }
    }
    ctx->pc = 0x1C9744u;
    // 0x1c9744: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c9744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9748: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1c9748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c974c: 0x24a5b898  addiu       $a1, $a1, -0x4768
    ctx->pc = 0x1c974cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949016));
    // 0x1c9750: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c9750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9754: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c9754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9758u;
    SET_GPR_U32(ctx, 31, 0x1C9760u);
    ctx->pc = 0x1C975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9758u;
    // 0x1c975c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9758u, 0x1C9760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9760u;
label_1c9760:
    // 0x1c9760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9764: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C9764u;
    {
        const bool branch_taken_0x1c9764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9764u;
        // 0x1c9768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9764) {
            ctx->pc = 0x1C97B0u;
            goto label_1c97b0;
        }
    }
    ctx->pc = 0x1C976Cu;
    // 0x1c976c: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1c976cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x1c9770: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1c9770u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1c9774: 0x0  nop
    ctx->pc = 0x1c9774u;
    // NOP
label_1c9778:
    // 0x1c9778: 0x26457330  addiu       $a1, $s2, 0x7330
    ctx->pc = 0x1c9778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29488));
    // 0x1c977c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c977cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9780: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9780u;
    SET_GPR_U32(ctx, 31, 0x1C9788u);
    ctx->pc = 0x1C9784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9780u;
    // 0x1c9784: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9780u, 0x1C9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9788u;
label_1c9788:
    // 0x1c9788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c978c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C978Cu;
    {
        const bool branch_taken_0x1c978c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C978Cu;
        // 0x1c9790: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c978c) {
            ctx->pc = 0x1C97B0u;
            goto label_1c97b0;
        }
    }
    ctx->pc = 0x1C9794u;
    // 0x1c9794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9798: 0x26253790  addiu       $a1, $s1, 0x3790
    ctx->pc = 0x1c9798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14224));
    // 0x1c979c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C979Cu;
    SET_GPR_U32(ctx, 31, 0x1C97A4u);
    ctx->pc = 0x1C97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C979Cu;
    // 0x1c97a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C979Cu, 0x1C97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C97A4u;
label_1c97a4:
    // 0x1c97a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c97a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c97a8: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C97A8u;
    {
        const bool branch_taken_0x1c97a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C97ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97A8u;
        // 0x1c97ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97a8) {
            ctx->pc = 0x1C9778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9778;
        }
    }
    ctx->pc = 0x1C97B0u;
label_1c97b0:
    // 0x1c97b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C97B0u;
    {
        const bool branch_taken_0x1c97b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C97B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97B0u;
        // 0x1c97b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97b0) {
            ctx->pc = 0x1C97D4u;
            goto label_1c97d4;
        }
    }
    ctx->pc = 0x1C97B8u;
    // 0x1c97b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c97b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c97bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C97BCu;
    {
        const bool branch_taken_0x1c97bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C97C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97BCu;
        // 0x1c97c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97bc) {
            ctx->pc = 0x1C97D4u;
            goto label_1c97d4;
        }
    }
    ctx->pc = 0x1C97C4u;
    // 0x1c97c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C97C4u;
    {
        const bool branch_taken_0x1c97c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97C4u;
        // 0x1c97c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97c4) {
            ctx->pc = 0x1C97D4u;
            goto label_1c97d4;
        }
    }
    ctx->pc = 0x1C97CCu;
    // 0x1c97cc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C97CCu;
    {
        const bool branch_taken_0x1c97cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97CCu;
        // 0x1c97d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97cc) {
            ctx->pc = 0x1C97DCu;
            goto label_1c97dc;
        }
    }
    ctx->pc = 0x1C97D4u;
label_1c97d4:
    // 0x1c97d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c97d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c97d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c97d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c97dc:
    // 0x1c97dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C97DCu;
    {
        const bool branch_taken_0x1c97dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97DCu;
        // 0x1c97e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97dc) {
            ctx->pc = 0x1C97FCu;
            goto label_1c97fc;
        }
    }
    ctx->pc = 0x1C97E4u;
    // 0x1c97e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C97E4u;
    {
        const bool branch_taken_0x1c97e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97E4u;
        // 0x1c97e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97e4) {
            ctx->pc = 0x1C980Cu;
            goto label_1c980c;
        }
    }
    ctx->pc = 0x1C97ECu;
    // 0x1c97ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C97ECu;
    SET_GPR_U32(ctx, 31, 0x1C97F4u);
    ctx->pc = 0x1C97F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C97ECu;
    // 0x1c97f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C97ECu, 0x1C97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C97F4u;
label_1c97f4:
    // 0x1c97f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C97F4u;
    {
        const bool branch_taken_0x1c97f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97F4u;
        // 0x1c97f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97f4) {
            ctx->pc = 0x1C980Cu;
            goto label_1c980c;
        }
    }
    ctx->pc = 0x1C97FCu;
label_1c97fc:
    // 0x1c97fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C97FCu;
    {
        const bool branch_taken_0x1c97fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97FCu;
        // 0x1c9800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97fc) {
            ctx->pc = 0x1C9810u;
            goto label_1c9810;
        }
    }
    ctx->pc = 0x1C9804u;
    // 0x1c9804: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C9804u;
    SET_GPR_U32(ctx, 31, 0x1C980Cu);
    ctx->pc = 0x1C9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9804u;
    // 0x1c9808: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C9804u, 0x1C980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C980Cu;
label_1c980c:
    // 0x1c980c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c980cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c9810:
    // 0x1c9810: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1c9810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c9814: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1c9814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c9818: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1c9818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c981c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c981cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c9820: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9820u;
        // 0x1c9824: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9828u;
}
