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

// Function: sub_007C14C0
// Address: 0x7c14c0 - 0x7c14f8
void sub_007C14C0_0x7c14c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C14C0_0x7c14c0");
#endif

    ctx->pc = 0x7c14c0u;

    // 0x7c14c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c14c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c14c4: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x7c14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x7c14c8: 0xa0820024  sb          $v0, 0x24($a0)
    ctx->pc = 0x7c14c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c14cc: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7c14ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7c14d0: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x7c14d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x7c14d4: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x7c14d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x7c14d8: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x7c14d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x7c14dc: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x7c14dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x7c14e0: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x7c14e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x7c14e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C14E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C14E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C14E4u;
        // 0x7c14e8: 0xac800048  sw          $zero, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C14E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C14ECu;
    // 0x7c14ec: 0x0  nop
    ctx->pc = 0x7c14ecu;
    // NOP
    // 0x7c14f0: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x7c14f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x7c14f4: 0x0  nop
    ctx->pc = 0x7c14f4u;
    // NOP
}
