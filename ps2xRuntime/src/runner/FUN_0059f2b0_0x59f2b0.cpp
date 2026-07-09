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

// Function: FUN_0059f2b0
// Address: 0x59f2b0 - 0x59f2d8
void FUN_0059f2b0_0x59f2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f2b0_0x59f2b0");
#endif

    switch (ctx->pc) {
        case 0x59f2c0u: goto label_59f2c0;
        default: break;
    }

    ctx->pc = 0x59f2b0u;

    // 0x59f2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f2b8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F2B8u;
    SET_GPR_U32(ctx, 31, 0x59F2C0u);
    ctx->pc = 0x59F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F2B8u;
    // 0x59f2bc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F2B8u, 0x59F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F2C0u;
label_59f2c0:
    // 0x59f2c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59f2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59f2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f2c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x59f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x59f2cc: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x59f2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59f2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x59F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F2D0u;
        // 0x59f2d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F2D8u;
}
