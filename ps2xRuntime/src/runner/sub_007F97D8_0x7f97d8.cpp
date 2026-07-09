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

// Function: sub_007F97D8
// Address: 0x7f97d8 - 0x7f9868
void sub_007F97D8_0x7f97d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F97D8_0x7f97d8");
#endif

    switch (ctx->pc) {
        case 0x7f9810u: goto label_7f9810;
        case 0x7f982cu: goto label_7f982c;
        case 0x7f9844u: goto label_7f9844;
        default: break;
    }

    ctx->pc = 0x7f97d8u;

    // 0x7f97d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f97d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f97dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f97dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f97e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f97e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f97e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7f97e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f97e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f97e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f97ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f97ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f97f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f97f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7f97f4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F97F4u;
    {
        const bool branch_taken_0x7f97f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F97F4u;
        // 0x7f97f8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f97f4) {
            ctx->pc = 0x7F9804u;
            goto label_7f9804;
        }
    }
    ctx->pc = 0x7F97FCu;
    // 0x7f97fc: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F97FCu;
    {
        const bool branch_taken_0x7f97fc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f97fc) {
            ctx->pc = 0x7F9800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F97FCu;
            // 0x7f9800: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9804u;
            goto label_7f9804;
        }
    }
    ctx->pc = 0x7F9804u;
label_7f9804:
    // 0x7f9804: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f9804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f9808: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F9808u;
    SET_GPR_U32(ctx, 31, 0x7F9810u);
    ctx->pc = 0x7F980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9808u;
    // 0x7f980c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F9808u, 0x7F9810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9810u;
label_7f9810:
    // 0x7f9810: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F9810u;
    {
        const bool branch_taken_0x7f9810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9810u;
        // 0x7f9814: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9810) {
            ctx->pc = 0x7F9844u;
            goto label_7f9844;
        }
    }
    ctx->pc = 0x7F9818u;
    // 0x7f9818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f9818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f981c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f981cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9820: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x7f9820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x7f9824: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F9824u;
    SET_GPR_U32(ctx, 31, 0x7F982Cu);
    ctx->pc = 0x7F9828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9824u;
    // 0x7f9828: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F9824u, 0x7F982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F982Cu;
label_7f982c:
    // 0x7f982c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F982Cu;
    {
        const bool branch_taken_0x7f982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F982Cu;
        // 0x7f9830: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f982c) {
            ctx->pc = 0x7F9844u;
            goto label_7f9844;
        }
    }
    ctx->pc = 0x7F9834u;
    // 0x7f9834: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7f9834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7f9838: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7f9838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f983c: 0xc203a4e  jal         func_80E938
    ctx->pc = 0x7F983Cu;
    SET_GPR_U32(ctx, 31, 0x7F9844u);
    ctx->pc = 0x7F9840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F983Cu;
    // 0x7f9840: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E938u, 0x7F983Cu, 0x7F9844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9844u;
label_7f9844:
    // 0x7f9844: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f9844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f9848: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f9848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f984c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f984cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f9850: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f9850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f9854: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9854u;
        // 0x7f9858: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F985Cu;
    // 0x7f985c: 0x0  nop
    ctx->pc = 0x7f985cu;
    // NOP
    // 0x7f9860: 0x27bd01d0  addiu       $sp, $sp, 0x1D0
    ctx->pc = 0x7f9860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x7f9864: 0x0  nop
    ctx->pc = 0x7f9864u;
    // NOP
}
