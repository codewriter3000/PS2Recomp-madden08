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

// Function: FUN_0049cd50
// Address: 0x49cd50 - 0x49cd78
void FUN_0049cd50_0x49cd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049cd50_0x49cd50");
#endif

    ctx->pc = 0x49cd50u;

    // 0x49cd50: 0x90830147  lbu         $v1, 0x147($a0)
    ctx->pc = 0x49cd50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 327)));
    // 0x49cd54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49cd58: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49CD58u;
    {
        const bool branch_taken_0x49cd58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49cd58) {
            ctx->pc = 0x49CD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49CD58u;
            // 0x49cd5c: 0x8ca3031c  lw          $v1, 0x31C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CD68u;
            goto label_49cd68;
        }
    }
    ctx->pc = 0x49CD60u;
    // 0x49cd60: 0x3e00008  jr          $ra
    ctx->pc = 0x49CD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CD60u;
        // 0x49cd64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CD68u;
label_49cd68:
    // 0x49cd68: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x49cd68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49cd6c: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x49cd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x49cd70: 0x3e00008  jr          $ra
    ctx->pc = 0x49CD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CD70u;
        // 0x49cd74: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CD78u;
}
