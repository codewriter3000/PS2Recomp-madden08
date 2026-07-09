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

// Function: FUN_007cc830
// Address: 0x7cc830 - 0x7cc880
void FUN_007cc830_0x7cc830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cc830_0x7cc830");
#endif

    switch (ctx->pc) {
        case 0x7cc858u: goto label_7cc858;
        case 0x7cc874u: goto label_7cc874;
        default: break;
    }

    ctx->pc = 0x7cc830u;

    // 0x7cc830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cc830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cc834: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7cc834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc838: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x7cc838u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc83c: 0x11200008  beqz        $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CC83Cu;
    {
        const bool branch_taken_0x7cc83c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC83Cu;
        // 0x7cc840: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc83c) {
            ctx->pc = 0x7CC860u;
            goto label_7cc860;
        }
    }
    ctx->pc = 0x7CC844u;
    // 0x7cc844: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7cc844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7cc848: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7cc848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7cc84c: 0x24c6f510  addiu       $a2, $a2, -0xAF0
    ctx->pc = 0x7cc84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964496));
    // 0x7cc850: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7CC850u;
    SET_GPR_U32(ctx, 31, 0x7CC858u);
    ctx->pc = 0x7CC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC850u;
    // 0x7cc854: 0x24e7f518  addiu       $a3, $a3, -0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7CC850u, 0x7CC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC858u;
label_7cc858:
    // 0x7cc858: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CC858u;
    {
        const bool branch_taken_0x7cc858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC858u;
        // 0x7cc85c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc858) {
            ctx->pc = 0x7CC878u;
            goto label_7cc878;
        }
    }
    ctx->pc = 0x7CC860u;
label_7cc860:
    // 0x7cc860: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7cc860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7cc864: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7cc864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7cc868: 0x24c6f520  addiu       $a2, $a2, -0xAE0
    ctx->pc = 0x7cc868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
    // 0x7cc86c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7CC86Cu;
    SET_GPR_U32(ctx, 31, 0x7CC874u);
    ctx->pc = 0x7CC870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC86Cu;
    // 0x7cc870: 0x24e7f518  addiu       $a3, $a3, -0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7CC86Cu, 0x7CC874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC874u;
label_7cc874:
    // 0x7cc874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cc874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cc878:
    // 0x7cc878: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC878u;
        // 0x7cc87c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC880u;
}
