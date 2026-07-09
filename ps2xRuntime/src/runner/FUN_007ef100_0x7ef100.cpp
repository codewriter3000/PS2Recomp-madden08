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

// Function: FUN_007ef100
// Address: 0x7ef100 - 0x7ef130
void FUN_007ef100_0x7ef100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ef100_0x7ef100");
#endif

    ctx->pc = 0x7ef100u;

    // 0x7ef100: 0x9082000f  lbu         $v0, 0xF($a0)
    ctx->pc = 0x7ef100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x7ef104: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7ef104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7ef108: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EF108u;
    {
        const bool branch_taken_0x7ef108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF108u;
        // 0x7ef10c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef108) {
            ctx->pc = 0x7EF120u;
            goto label_7ef120;
        }
    }
    ctx->pc = 0x7EF110u;
    // 0x7ef110: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x7ef110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7ef114: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7ef114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ef118: 0x3e00008  jr          $ra
    ctx->pc = 0x7EF118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF118u;
        // 0x7ef11c: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EF118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EF120u;
label_7ef120:
    // 0x7ef120: 0x24830024  addiu       $v1, $a0, 0x24
    ctx->pc = 0x7ef120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x7ef124: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7ef124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ef128: 0x3e00008  jr          $ra
    ctx->pc = 0x7EF128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF128u;
        // 0x7ef12c: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EF128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EF130u;
}
