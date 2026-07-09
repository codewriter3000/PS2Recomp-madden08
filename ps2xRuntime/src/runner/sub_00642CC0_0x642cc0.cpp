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

// Function: sub_00642CC0
// Address: 0x642cc0 - 0x642cd8
void sub_00642CC0_0x642cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642CC0_0x642cc0");
#endif

    ctx->pc = 0x642cc0u;

    // 0x642cc0: 0x3c030064  lui         $v1, 0x64
    ctx->pc = 0x642cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)100 << 16));
    // 0x642cc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642cc8: 0x24632ad0  addiu       $v1, $v1, 0x2AD0
    ctx->pc = 0x642cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10960));
    // 0x642ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x642CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642CCCu;
        // 0x642cd0: 0xaf83a030  sw          $v1, -0x5FD0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942768), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642CD4u;
    // 0x642cd4: 0x0  nop
    ctx->pc = 0x642cd4u;
    // NOP
}
