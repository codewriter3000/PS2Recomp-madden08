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

// Function: sub_007E1A90
// Address: 0x7e1a90 - 0x7e1ab8
void sub_007E1A90_0x7e1a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1A90_0x7e1a90");
#endif

    ctx->pc = 0x7e1a90u;

    // 0x7e1a90: 0x8f821f34  lw          $v0, 0x1F34($gp)
    ctx->pc = 0x7e1a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
    // 0x7e1a94: 0x8f831f38  lw          $v1, 0x1F38($gp)
    ctx->pc = 0x7e1a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
    // 0x7e1a98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e1a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7e1a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e1a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e1aa0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7e1aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7e1aa4: 0x8f831f34  lw          $v1, 0x1F34($gp)
    ctx->pc = 0x7e1aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
    // 0x7e1aa8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e1aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e1aac: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1AACu;
        // 0x7e1ab0: 0xaf831f34  sw          $v1, 0x1F34($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7988), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1AB4u;
    // 0x7e1ab4: 0x0  nop
    ctx->pc = 0x7e1ab4u;
    // NOP
}
