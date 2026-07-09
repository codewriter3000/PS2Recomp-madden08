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

// Function: FUN_00483788
// Address: 0x483788 - 0x4837b0
void FUN_00483788_0x483788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483788_0x483788");
#endif

    switch (ctx->pc) {
        case 0x483798u: goto label_483798;
        case 0x4837a0u: goto label_4837a0;
        default: break;
    }

    ctx->pc = 0x483788u;

    // 0x483788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48378c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48378cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483790: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x483790u;
    SET_GPR_U32(ctx, 31, 0x483798u);
    ctx->pc = 0x483794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483790u;
    // 0x483794: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x483790u, 0x483798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483798u;
label_483798:
    // 0x483798: 0xc1d3b14  jal         func_74EC50
    ctx->pc = 0x483798u;
    SET_GPR_U32(ctx, 31, 0x4837A0u);
    ctx->pc = 0x74EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EC50u, 0x483798u, 0x4837A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4837A0u;
label_4837a0:
    // 0x4837a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4837a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4837a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4837a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4837a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4837A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4837ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4837A8u;
        // 0x4837ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4837A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4837B0u;
}
