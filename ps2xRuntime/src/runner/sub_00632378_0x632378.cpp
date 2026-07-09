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

// Function: sub_00632378
// Address: 0x632378 - 0x6323a8
void sub_00632378_0x632378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632378_0x632378");
#endif

    ctx->pc = 0x632378u;

    // 0x632378: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x632378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x63237c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63237Cu;
    {
        const bool branch_taken_0x63237c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x63237c) {
            ctx->pc = 0x632380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63237Cu;
            // 0x632380: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63239Cu;
            goto label_63239c;
        }
    }
    ctx->pc = 0x632384u;
    // 0x632384: 0x90820046  lbu         $v0, 0x46($a0)
    ctx->pc = 0x632384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x632388: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x632388u;
    {
        const bool branch_taken_0x632388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632388) {
            ctx->pc = 0x63238Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632388u;
            // 0x63238c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63239Cu;
            goto label_63239c;
        }
    }
    ctx->pc = 0x632390u;
    // 0x632390: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x632390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x632394: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x632394u;
    {
        const bool branch_taken_0x632394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632394) {
            ctx->pc = 0x632398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632394u;
            // 0x632398: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63239Cu;
            goto label_63239c;
        }
    }
    ctx->pc = 0x63239Cu;
label_63239c:
    // 0x63239c: 0x3e00008  jr          $ra
    ctx->pc = 0x63239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63239Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6323A4u;
    // 0x6323a4: 0x0  nop
    ctx->pc = 0x6323a4u;
    // NOP
}
