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

// Function: FUN_00489258
// Address: 0x489258 - 0x489278
void FUN_00489258_0x489258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489258_0x489258");
#endif

    switch (ctx->pc) {
        case 0x489268u: goto label_489268;
        default: break;
    }

    ctx->pc = 0x489258u;

    // 0x489258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48925c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48925cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489260: 0xc15e464  jal         func_579190
    ctx->pc = 0x489260u;
    SET_GPR_U32(ctx, 31, 0x489268u);
    ctx->pc = 0x579190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579190u, 0x489260u, 0x489268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489268u;
label_489268:
    // 0x489268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48926c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489270: 0x3e00008  jr          $ra
    ctx->pc = 0x489270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489270u;
        // 0x489274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489278u;
}
