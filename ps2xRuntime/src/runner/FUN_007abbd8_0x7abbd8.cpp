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

// Function: FUN_007abbd8
// Address: 0x7abbd8 - 0x7abc08
void FUN_007abbd8_0x7abbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007abbd8_0x7abbd8");
#endif

    ctx->pc = 0x7abbd8u;

    // 0x7abbd8: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7abbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7abbdc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7abbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7abbe0: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x7abbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7abbe4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7abbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abbe8: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x7abbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x7abbec: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7abbecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x7abbf0: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x7abbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7abbf4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7abbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7abbf8: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x7abbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x7abbfc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7abbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7abc00: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABC00u;
        // 0x7abc04: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABC08u;
}
