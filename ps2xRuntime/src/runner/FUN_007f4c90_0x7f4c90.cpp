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

// Function: FUN_007f4c90
// Address: 0x7f4c90 - 0x7f4cb8
void FUN_007f4c90_0x7f4c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4c90_0x7f4c90");
#endif

    switch (ctx->pc) {
        case 0x7f4ca8u: goto label_7f4ca8;
        default: break;
    }

    ctx->pc = 0x7f4c90u;

    // 0x7f4c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f4c94: 0x8f842010  lw          $a0, 0x2010($gp)
    ctx->pc = 0x7f4c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8208)));
    // 0x7f4c98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F4C98u;
    {
        const bool branch_taken_0x7f4c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4C98u;
        // 0x7f4c9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4c98) {
            ctx->pc = 0x7F4CA8u;
            goto label_7f4ca8;
        }
    }
    ctx->pc = 0x7F4CA0u;
    // 0x7f4ca0: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x7F4CA0u;
    SET_GPR_U32(ctx, 31, 0x7F4CA8u);
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x7F4CA0u, 0x7F4CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4CA8u;
label_7f4ca8:
    // 0x7f4ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f4cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4CB0u;
        // 0x7f4cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4CB8u;
}
