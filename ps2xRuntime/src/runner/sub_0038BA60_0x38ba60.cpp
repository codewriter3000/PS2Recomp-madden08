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

// Function: sub_0038BA60
// Address: 0x38ba60 - 0x38ba80
void sub_0038BA60_0x38ba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038BA60_0x38ba60");
#endif

    ctx->pc = 0x38ba60u;

    // 0x38ba60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38ba60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38ba64: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x38BA64u;
    {
        const bool branch_taken_0x38ba64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x38BA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BA64u;
        // 0x38ba68: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ba64) {
            ctx->pc = 0x38BA74u;
            goto label_38ba74;
        }
    }
    ctx->pc = 0x38BA6Cu;
    // 0x38ba6c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x38ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x38ba70: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x38ba70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_38ba74:
    // 0x38ba74: 0x3e00008  jr          $ra
    ctx->pc = 0x38BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BA74u;
        // 0x38ba78: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38BA7Cu;
    // 0x38ba7c: 0x0  nop
    ctx->pc = 0x38ba7cu;
    // NOP
}
