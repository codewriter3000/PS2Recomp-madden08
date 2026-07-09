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

// Function: FUN_0046f100
// Address: 0x46f100 - 0x46f138
void FUN_0046f100_0x46f100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f100_0x46f100");
#endif

    ctx->pc = 0x46f100u;

    // 0x46f100: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x46f100u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x46f104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46f104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f108: 0x14c30006  bne         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46F108u;
    {
        const bool branch_taken_0x46f108 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x46F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F108u;
        // 0x46f10c: 0xa31004  sllv        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f108) {
            ctx->pc = 0x46F124u;
            goto label_46f124;
        }
    }
    ctx->pc = 0x46F110u;
    // 0x46f110: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x46f110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x46f114: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x46f114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x46f118: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x46f118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x46f11c: 0x3e00008  jr          $ra
    ctx->pc = 0x46F11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F11Cu;
        // 0x46f120: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F124u;
label_46f124:
    // 0x46f124: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x46f124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x46f128: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x46f128u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x46f12c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x46f12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x46f130: 0x3e00008  jr          $ra
    ctx->pc = 0x46F130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F130u;
        // 0x46f134: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F138u;
}
