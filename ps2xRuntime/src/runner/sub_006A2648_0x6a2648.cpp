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

// Function: sub_006A2648
// Address: 0x6a2648 - 0x6a2678
void sub_006A2648_0x6a2648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2648_0x6a2648");
#endif

    switch (ctx->pc) {
        case 0x6a2658u: goto label_6a2658;
        case 0x6a2660u: goto label_6a2660;
        case 0x6a2668u: goto label_6a2668;
        default: break;
    }

    ctx->pc = 0x6a2648u;

    // 0x6a2648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a2648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a264c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a264cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2650: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x6A2650u;
    SET_GPR_U32(ctx, 31, 0x6A2658u);
    ctx->pc = 0x6A2654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2650u;
    // 0x6a2654: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x6A2650u, 0x6A2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2658u;
label_6a2658:
    // 0x6a2658: 0xc10f44c  jal         func_43D130
    ctx->pc = 0x6A2658u;
    SET_GPR_U32(ctx, 31, 0x6A2660u);
    ctx->pc = 0x43D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D130u, 0x6A2658u, 0x6A2660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2660u;
label_6a2660:
    // 0x6a2660: 0xc19ffd8  jal         func_67FF60
    ctx->pc = 0x6A2660u;
    SET_GPR_U32(ctx, 31, 0x6A2668u);
    ctx->pc = 0x67FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF60u, 0x6A2660u, 0x6A2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2668u;
label_6a2668:
    // 0x6a2668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a266c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A266Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A266Cu;
        // 0x6a2670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A266Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2674u;
    // 0x6a2674: 0x0  nop
    ctx->pc = 0x6a2674u;
    // NOP
}
