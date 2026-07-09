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

// Function: FUN_0079d2b8
// Address: 0x79d2b8 - 0x79d2e0
void FUN_0079d2b8_0x79d2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d2b8_0x79d2b8");
#endif

    switch (ctx->pc) {
        case 0x79d2d4u: goto label_79d2d4;
        default: break;
    }

    ctx->pc = 0x79d2b8u;

    // 0x79d2b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79d2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79d2bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79d2c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79d2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79d2c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79D2C4u;
    {
        const bool branch_taken_0x79d2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2C4u;
        // 0x79d2c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d2c4) {
            ctx->pc = 0x79D2D8u;
            goto label_79d2d8;
        }
    }
    ctx->pc = 0x79D2CCu;
    // 0x79d2cc: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79D2CCu;
    SET_GPR_U32(ctx, 31, 0x79D2D4u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79D2CCu, 0x79D2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D2D4u;
label_79d2d4:
    // 0x79d2d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d2d8:
    // 0x79d2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x79D2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2D8u;
        // 0x79d2dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D2E0u;
}
