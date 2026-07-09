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

// Function: FUN_00486a80
// Address: 0x486a80 - 0x486aa0
void FUN_00486a80_0x486a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486a80_0x486a80");
#endif

    switch (ctx->pc) {
        case 0x486a90u: goto label_486a90;
        default: break;
    }

    ctx->pc = 0x486a80u;

    // 0x486a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486a88: 0xc1c5cb2  jal         func_7172C8
    ctx->pc = 0x486A88u;
    SET_GPR_U32(ctx, 31, 0x486A90u);
    ctx->pc = 0x7172C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7172C8u, 0x486A88u, 0x486A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486A90u;
label_486a90:
    // 0x486a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486a98: 0x3e00008  jr          $ra
    ctx->pc = 0x486A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A98u;
        // 0x486a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486AA0u;
}
