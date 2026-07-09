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

// Function: sub_0081D350
// Address: 0x81d350 - 0x81d360
void sub_0081D350_0x81d350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081D350_0x81d350");
#endif

    ctx->pc = 0x81d350u;

    // 0x81d350: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81d350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81d354: 0x3e00008  jr          $ra
    ctx->pc = 0x81D354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D354u;
        // 0x81d358: 0x2442fc10  addiu       $v0, $v0, -0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D35Cu;
    // 0x81d35c: 0x0  nop
    ctx->pc = 0x81d35cu;
    // NOP
}
