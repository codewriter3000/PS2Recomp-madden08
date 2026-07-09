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

// Function: sub_00642CD8
// Address: 0x642cd8 - 0x642ce8
void sub_00642CD8_0x642cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642CD8_0x642cd8");
#endif

    ctx->pc = 0x642cd8u;

    // 0x642cd8: 0xaf84a030  sw          $a0, -0x5FD0($gp)
    ctx->pc = 0x642cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942768), GPR_U32(ctx, 4));
    // 0x642cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x642CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642CDCu;
        // 0x642ce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642CE4u;
    // 0x642ce4: 0x0  nop
    ctx->pc = 0x642ce4u;
    // NOP
}
