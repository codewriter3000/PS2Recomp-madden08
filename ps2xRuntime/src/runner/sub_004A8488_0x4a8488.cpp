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

// Function: sub_004A8488
// Address: 0x4a8488 - 0x4a84a0
void sub_004A8488_0x4a8488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8488_0x4a8488");
#endif

    ctx->pc = 0x4a8488u;

    // 0x4a8488: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x4a8488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x4a848c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4a848cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4a8490: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x4a8490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4a8494: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8494u;
        // 0x4a8498: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A849Cu;
    // 0x4a849c: 0x0  nop
    ctx->pc = 0x4a849cu;
    // NOP
}
