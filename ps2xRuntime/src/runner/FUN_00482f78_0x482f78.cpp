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

// Function: FUN_00482f78
// Address: 0x482f78 - 0x482f98
void FUN_00482f78_0x482f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00482f78_0x482f78");
#endif

    switch (ctx->pc) {
        case 0x482f88u: goto label_482f88;
        default: break;
    }

    ctx->pc = 0x482f78u;

    // 0x482f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482f7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482f80: 0xc1c06fe  jal         func_701BF8
    ctx->pc = 0x482F80u;
    SET_GPR_U32(ctx, 31, 0x482F88u);
    ctx->pc = 0x701BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701BF8u, 0x482F80u, 0x482F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482F88u;
label_482f88:
    // 0x482f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482f90: 0x3e00008  jr          $ra
    ctx->pc = 0x482F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F90u;
        // 0x482f94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F98u;
}
