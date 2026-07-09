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

// Function: FUN_0059f200
// Address: 0x59f200 - 0x59f224
void FUN_0059f200_0x59f200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f200_0x59f200");
#endif

    switch (ctx->pc) {
        case 0x59f210u: goto label_59f210;
        default: break;
    }

    ctx->pc = 0x59f200u;

    // 0x59f200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f208: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F208u;
    SET_GPR_U32(ctx, 31, 0x59F210u);
    ctx->pc = 0x59F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F208u;
    // 0x59f20c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F208u, 0x59F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F210u;
label_59f210:
    // 0x59f210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f214: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x59f214u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x59f218: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x59f218u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x59f21c: 0x3e00008  jr          $ra
    ctx->pc = 0x59F21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F21Cu;
        // 0x59f220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F224u;
}
