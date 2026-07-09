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

// Function: FUN_002b55a0
// Address: 0x2b55a0 - 0x2b55c8
void FUN_002b55a0_0x2b55a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b55a0_0x2b55a0");
#endif

    ctx->pc = 0x2b55a0u;

    // 0x2b55a0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b55a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b55a4: 0x24636348  addiu       $v1, $v1, 0x6348
    ctx->pc = 0x2b55a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25416));
    // 0x2b55a8: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x2b55a8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x886360u));
    // 0x2b55ac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2b55acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b55b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B55B0u;
    {
        const bool branch_taken_0x2b55b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B55B0u;
        // 0x2b55b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b55b0) {
            ctx->pc = 0x2B55C0u;
            goto label_2b55c0;
        }
    }
    ctx->pc = 0x2B55B8u;
    // 0x2b55b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B55B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B55BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B55B8u;
        // 0x2b55bc: 0xa464001a  sh          $a0, 0x1A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B55B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B55C0u;
label_2b55c0:
    // 0x2b55c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B55C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B55C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B55C0u;
        // 0x2b55c4: 0xa462001a  sh          $v0, 0x1A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B55C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B55C8u;
}
