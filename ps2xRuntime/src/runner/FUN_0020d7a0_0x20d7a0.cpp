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

// Function: FUN_0020d7a0
// Address: 0x20d7a0 - 0x20d7c8
void FUN_0020d7a0_0x20d7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020d7a0_0x20d7a0");
#endif

    switch (ctx->pc) {
        case 0x20d7b8u: goto label_20d7b8;
        default: break;
    }

    ctx->pc = 0x20d7a0u;

    // 0x20d7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20d7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20d7a4: 0x8f84d92c  lw          $a0, -0x26D4($gp)
    ctx->pc = 0x20d7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    // 0x20d7a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D7A8u;
    {
        const bool branch_taken_0x20d7a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D7A8u;
        // 0x20d7ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d7a8) {
            ctx->pc = 0x20D7BCu;
            goto label_20d7bc;
        }
    }
    ctx->pc = 0x20D7B0u;
    // 0x20d7b0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20D7B0u;
    SET_GPR_U32(ctx, 31, 0x20D7B8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20D7B0u, 0x20D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D7B8u;
label_20d7b8:
    // 0x20d7b8: 0xaf80d92c  sw          $zero, -0x26D4($gp)
    ctx->pc = 0x20d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957356), GPR_U32(ctx, 0));
label_20d7bc:
    // 0x20d7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20d7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x20D7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D7C0u;
        // 0x20d7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D7C8u;
}
