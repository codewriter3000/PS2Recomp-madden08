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

// Function: FUN_003f6528
// Address: 0x3f6528 - 0x3f6548
void FUN_003f6528_0x3f6528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6528_0x3f6528");
#endif

    ctx->pc = 0x3f6528u;

    // 0x3f6528: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3f6528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f652c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3f652cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6530: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x3f6530u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x3f6534: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x3f6534u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x3f6538: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3f6538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f653c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x3f653cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x3f6540: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6540u;
        // 0x3f6544: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6548u;
}
