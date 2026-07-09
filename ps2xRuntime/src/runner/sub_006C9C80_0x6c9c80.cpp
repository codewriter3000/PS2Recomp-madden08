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

// Function: sub_006C9C80
// Address: 0x6c9c80 - 0x6c9cb0
void sub_006C9C80_0x6c9c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9C80_0x6c9c80");
#endif

    ctx->pc = 0x6c9c80u;

    // 0x6c9c80: 0x8f82bd94  lw          $v0, -0x426C($gp)
    ctx->pc = 0x6c9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950292)));
    // 0x6c9c84: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c9c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c9c88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9C88u;
    {
        const bool branch_taken_0x6c9c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9C88u;
        // 0x6c9c8c: 0x240301ff  addiu       $v1, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9c88) {
            ctx->pc = 0x6C9CA4u;
            goto label_6c9ca4;
        }
    }
    ctx->pc = 0x6C9C90u;
    // 0x6c9c90: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6c9c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6c9c94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6c9c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6c9c98: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x6c9c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x6c9c9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c9c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c9ca0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6c9ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6c9ca4:
    // 0x6c9ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9CA4u;
        // 0x6c9ca8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9CACu;
    // 0x6c9cac: 0x0  nop
    ctx->pc = 0x6c9cacu;
    // NOP
}
