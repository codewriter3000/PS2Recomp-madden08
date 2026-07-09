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

// Function: sub_00598748
// Address: 0x598748 - 0x598780
void sub_00598748_0x598748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598748_0x598748");
#endif

    ctx->pc = 0x598748u;

    // 0x598748: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x598748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x59874c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x59874cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x598750: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x598750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x598754: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x598754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x598758: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x598758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59875c: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x59875cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x598760: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x598760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x598764: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x598764u;
    {
        const bool branch_taken_0x598764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598764u;
        // 0x598768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598764) {
            ctx->pc = 0x598774u;
            goto label_598774;
        }
    }
    ctx->pc = 0x59876Cu;
    // 0x59876c: 0x30620006  andi        $v0, $v1, 0x6
    ctx->pc = 0x59876cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
    // 0x598770: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x598770u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_598774:
    // 0x598774: 0x3e00008  jr          $ra
    ctx->pc = 0x598774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598774u;
        // 0x598778: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59877Cu;
    // 0x59877c: 0x0  nop
    ctx->pc = 0x59877cu;
    // NOP
}
