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

// Function: FUN_00484f90
// Address: 0x484f90 - 0x484fb0
void FUN_00484f90_0x484f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484f90_0x484f90");
#endif

    switch (ctx->pc) {
        case 0x484fa0u: goto label_484fa0;
        default: break;
    }

    ctx->pc = 0x484f90u;

    // 0x484f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484f98: 0xc18641e  jal         func_619078
    ctx->pc = 0x484F98u;
    SET_GPR_U32(ctx, 31, 0x484FA0u);
    ctx->pc = 0x619078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619078u, 0x484F98u, 0x484FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484FA0u;
label_484fa0:
    // 0x484fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x484FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484FA8u;
        // 0x484fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484FB0u;
}
