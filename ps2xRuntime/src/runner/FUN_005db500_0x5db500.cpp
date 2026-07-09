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

// Function: FUN_005db500
// Address: 0x5db500 - 0x5db538
void FUN_005db500_0x5db500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db500_0x5db500");
#endif

    ctx->pc = 0x5db500u;

    // 0x5db500: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5db500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5db504: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB504u;
    {
        const bool branch_taken_0x5db504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB504u;
        // 0x5db508: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db504) {
            ctx->pc = 0x5DB520u;
            goto label_5db520;
        }
    }
    ctx->pc = 0x5DB50Cu;
    // 0x5db50c: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5db50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db510: 0x90620060  lbu         $v0, 0x60($v1)
    ctx->pc = 0x5db510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x5db514: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x5db514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x5db518: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB518u;
        // 0x5db51c: 0xa0620060  sb          $v0, 0x60($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB520u;
label_5db520:
    // 0x5db520: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db524: 0x61827  nor         $v1, $zero, $a2
    ctx->pc = 0x5db524u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x5db528: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x5db528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x5db52c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5db52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5db530: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB530u;
        // 0x5db534: 0xa0820060  sb          $v0, 0x60($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB538u;
}
