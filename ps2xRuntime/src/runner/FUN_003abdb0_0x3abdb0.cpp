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

// Function: FUN_003abdb0
// Address: 0x3abdb0 - 0x3abdd0
void FUN_003abdb0_0x3abdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003abdb0_0x3abdb0");
#endif

    ctx->pc = 0x3abdb0u;

    // 0x3abdb0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3abdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3abdb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3abdb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abdb8: 0x24631258  addiu       $v1, $v1, 0x1258
    ctx->pc = 0x3abdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4696));
    // 0x3abdbc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3abdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3abdc0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3abdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3abdc4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x3abdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x3abdc8: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABDC8u;
        // 0x3abdcc: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABDD0u;
}
