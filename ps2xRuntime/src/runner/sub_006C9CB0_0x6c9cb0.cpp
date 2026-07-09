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

// Function: sub_006C9CB0
// Address: 0x6c9cb0 - 0x6c9ce0
void sub_006C9CB0_0x6c9cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9CB0_0x6c9cb0");
#endif

    ctx->pc = 0x6c9cb0u;

    // 0x6c9cb0: 0x8f82bd94  lw          $v0, -0x426C($gp)
    ctx->pc = 0x6c9cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950292)));
    // 0x6c9cb4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c9cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c9cb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9CB8u;
    {
        const bool branch_taken_0x6c9cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9CB8u;
        // 0x6c9cbc: 0x240303ff  addiu       $v1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9cb8) {
            ctx->pc = 0x6C9CD4u;
            goto label_6c9cd4;
        }
    }
    ctx->pc = 0x6C9CC0u;
    // 0x6c9cc0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6c9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6c9cc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6c9cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6c9cc8: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x6c9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x6c9ccc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6c9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6c9cd0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x6c9cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_6c9cd4:
    // 0x6c9cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9CD4u;
        // 0x6c9cd8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9CDCu;
    // 0x6c9cdc: 0x0  nop
    ctx->pc = 0x6c9cdcu;
    // NOP
}
