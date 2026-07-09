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

// Function: sub_003EE3B0
// Address: 0x3ee3b0 - 0x3ee3d8
void sub_003EE3B0_0x3ee3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EE3B0_0x3ee3b0");
#endif

    ctx->pc = 0x3ee3b0u;

    // 0x3ee3b0: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x3ee3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x3ee3b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3ee3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3ee3b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3ee3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3ee3bc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3ee3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x3ee3c0: 0x14650002  bne         $v1, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3EE3C0u;
    {
        const bool branch_taken_0x3ee3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3EE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE3C0u;
        // 0x3ee3c4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee3c0) {
            ctx->pc = 0x3EE3CCu;
            goto label_3ee3cc;
        }
    }
    ctx->pc = 0x3EE3C8u;
    // 0x3ee3c8: 0x8c860068  lw          $a2, 0x68($a0)
    ctx->pc = 0x3ee3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_3ee3cc:
    // 0x3ee3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE3CCu;
        // 0x3ee3d0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE3D4u;
    // 0x3ee3d4: 0x0  nop
    ctx->pc = 0x3ee3d4u;
    // NOP
}
