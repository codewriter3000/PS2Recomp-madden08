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

// Function: sub_00416220
// Address: 0x416220 - 0x416230
void sub_00416220_0x416220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416220_0x416220");
#endif

    ctx->pc = 0x416220u;

    // 0x416220: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416224: 0x3e00008  jr          $ra
    ctx->pc = 0x416224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416224u;
        // 0x416228: 0xac447cb4  sw          $a0, 0x7CB4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31924), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41622Cu;
    // 0x41622c: 0x0  nop
    ctx->pc = 0x41622cu;
    // NOP
}
