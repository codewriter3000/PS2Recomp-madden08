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

// Function: sub_007B31C0
// Address: 0x7b31c0 - 0x7b31e8
void sub_007B31C0_0x7b31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B31C0_0x7b31c0");
#endif

    ctx->pc = 0x7b31c0u;

    // 0x7b31c0: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x7b31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x7b31c4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7b31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x7b31c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7b31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7b31cc: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7b31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7b31d0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7b31d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7b31d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B31D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B31D4u;
        // 0x7b31d8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B31D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B31DCu;
    // 0x7b31dc: 0x0  nop
    ctx->pc = 0x7b31dcu;
    // NOP
    // 0x7b31e0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7b31e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7b31e4: 0x0  nop
    ctx->pc = 0x7b31e4u;
    // NOP
}
