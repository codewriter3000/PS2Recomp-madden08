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

// Function: FUN_007c8af8
// Address: 0x7c8af8 - 0x7c8b08
void FUN_007c8af8_0x7c8af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8af8_0x7c8af8");
#endif

    ctx->pc = 0x7c8af8u;

    // 0x7c8af8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c8af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c8afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c8afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b00: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8B00u;
        // 0x7c8b04: 0xac608724  sw          $zero, -0x78DC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294936356), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8B08u;
}
