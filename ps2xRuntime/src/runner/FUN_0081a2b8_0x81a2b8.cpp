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

// Function: FUN_0081a2b8
// Address: 0x81a2b8 - 0x81a2d8
void FUN_0081a2b8_0x81a2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a2b8_0x81a2b8");
#endif

    switch (ctx->pc) {
        case 0x81a2c8u: goto label_81a2c8;
        default: break;
    }

    ctx->pc = 0x81a2b8u;

    // 0x81a2b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a2bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a2c0: 0xc206996  jal         func_81A658
    ctx->pc = 0x81A2C0u;
    SET_GPR_U32(ctx, 31, 0x81A2C8u);
    ctx->pc = 0x81A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A2C0u;
    // 0x81a2c4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A658u, 0x81A2C0u, 0x81A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A2C8u;
label_81a2c8:
    // 0x81a2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a2cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x81a2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x81A2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A2D0u;
        // 0x81a2d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A2D8u;
}
