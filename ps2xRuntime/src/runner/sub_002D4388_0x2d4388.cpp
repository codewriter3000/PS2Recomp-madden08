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

// Function: sub_002D4388
// Address: 0x2d4388 - 0x2d43b8
void sub_002D4388_0x2d4388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4388_0x2d4388");
#endif

    switch (ctx->pc) {
        case 0x2d43a0u: goto label_2d43a0;
        default: break;
    }

    ctx->pc = 0x2d4388u;

    // 0x2d4388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d4388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d438c: 0x8f8408a4  lw          $a0, 0x8A4($gp)
    ctx->pc = 0x2d438cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d4390: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4390u;
    {
        const bool branch_taken_0x2d4390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4390u;
        // 0x2d4394: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4390) {
            ctx->pc = 0x2D43A4u;
            goto label_2d43a4;
        }
    }
    ctx->pc = 0x2D4398u;
    // 0x2d4398: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D4398u;
    SET_GPR_U32(ctx, 31, 0x2D43A0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D4398u, 0x2D43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D43A0u;
label_2d43a0:
    // 0x2d43a0: 0xaf8008a4  sw          $zero, 0x8A4($gp)
    ctx->pc = 0x2d43a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2212), GPR_U32(ctx, 0));
label_2d43a4:
    // 0x2d43a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d43a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d43a8: 0xaf8008a8  sw          $zero, 0x8A8($gp)
    ctx->pc = 0x2d43a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2216), GPR_U32(ctx, 0));
    // 0x2d43ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2D43ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D43B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D43ACu;
        // 0x2d43b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D43ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D43B4u;
    // 0x2d43b4: 0x0  nop
    ctx->pc = 0x2d43b4u;
    // NOP
}
