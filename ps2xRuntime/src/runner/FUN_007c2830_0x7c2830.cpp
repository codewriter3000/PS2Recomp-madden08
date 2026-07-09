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

// Function: FUN_007c2830
// Address: 0x7c2830 - 0x7c2880
void FUN_007c2830_0x7c2830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c2830_0x7c2830");
#endif

    switch (ctx->pc) {
        case 0x7c2854u: goto label_7c2854;
        case 0x7c2868u: goto label_7c2868;
        default: break;
    }

    ctx->pc = 0x7c2830u;

    // 0x7c2830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c2830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c2834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c2834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c2838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c283c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2840: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c2840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2844: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c2844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c2848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c284c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C284Cu;
    SET_GPR_U32(ctx, 31, 0x7C2854u);
    ctx->pc = 0x7C2850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C284Cu;
    // 0x7c2850: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C284Cu, 0x7C2854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2854u;
label_7c2854:
    // 0x7c2854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c2854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2858: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2858u;
    {
        const bool branch_taken_0x7c2858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2858u;
        // 0x7c285c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2858) {
            ctx->pc = 0x7C2868u;
            goto label_7c2868;
        }
    }
    ctx->pc = 0x7C2860u;
    // 0x7c2860: 0xc1f0a20  jal         func_7C2880
    ctx->pc = 0x7C2860u;
    SET_GPR_U32(ctx, 31, 0x7C2868u);
    ctx->pc = 0x7C2864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2860u;
    // 0x7c2864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2880u, 0x7C2860u, 0x7C2868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2868u;
label_7c2868:
    // 0x7c2868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c2868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c286c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c286cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c2870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c2874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2878: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2878u;
        // 0x7c287c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2880u;
}
