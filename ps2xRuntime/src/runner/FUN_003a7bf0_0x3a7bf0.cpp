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

// Function: FUN_003a7bf0
// Address: 0x3a7bf0 - 0x3a7c08
void FUN_003a7bf0_0x3a7bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a7bf0_0x3a7bf0");
#endif

    ctx->pc = 0x3a7bf0u;

    // 0x3a7bf0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a7bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3a7bf4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3a7bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7bf8: 0x2463fe98  addiu       $v1, $v1, -0x168
    ctx->pc = 0x3a7bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966936));
    // 0x3a7bfc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3a7bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3a7c00: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C00u;
        // 0x3a7c04: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7C08u;
}
