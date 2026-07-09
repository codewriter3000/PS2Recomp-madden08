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

// Function: FUN_007bbef8
// Address: 0x7bbef8 - 0x7bbf38
void FUN_007bbef8_0x7bbef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bbef8_0x7bbef8");
#endif

    ctx->pc = 0x7bbef8u;

    // 0x7bbef8: 0x8f861b94  lw          $a2, 0x1B94($gp)
    ctx->pc = 0x7bbef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7060)));
    // 0x7bbefc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7bbefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7bbf00: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x7bbf00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x7bbf04: 0x24630358  addiu       $v1, $v1, 0x358
    ctx->pc = 0x7bbf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 856));
    // 0x7bbf08: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7bbf08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7bbf0c: 0x24a52c30  addiu       $a1, $a1, 0x2C30
    ctx->pc = 0x7bbf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11312));
    // 0x7bbf10: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7bbf10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7bbf14: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7bbf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7bbf18: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7bbf18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7bbf1c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7bbf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7bbf20: 0xaf861b94  sw          $a2, 0x1B94($gp)
    ctx->pc = 0x7bbf20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7060), GPR_U32(ctx, 6));
    // 0x7bbf24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7bbf24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbf28: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7bbf28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7bbf2c: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x7bbf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bbf30: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBF30u;
        // 0x7bbf34: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBF38u;
}
