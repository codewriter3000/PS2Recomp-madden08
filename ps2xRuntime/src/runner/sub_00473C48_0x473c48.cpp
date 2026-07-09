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

// Function: sub_00473C48
// Address: 0x473c48 - 0x473c78
void sub_00473C48_0x473c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473C48_0x473c48");
#endif

    switch (ctx->pc) {
        case 0x473c58u: goto label_473c58;
        case 0x473c60u: goto label_473c60;
        case 0x473c68u: goto label_473c68;
        default: break;
    }

    ctx->pc = 0x473c48u;

    // 0x473c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x473c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x473c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x473c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x473c50: 0xc155fac  jal         func_557EB0
    ctx->pc = 0x473C50u;
    SET_GPR_U32(ctx, 31, 0x473C58u);
    ctx->pc = 0x557EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557EB0u, 0x473C50u, 0x473C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C58u;
label_473c58:
    // 0x473c58: 0xc11c760  jal         func_471D80
    ctx->pc = 0x473C58u;
    SET_GPR_U32(ctx, 31, 0x473C60u);
    ctx->pc = 0x473C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473C58u;
    // 0x473c5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D80u, 0x473C58u, 0x473C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C60u;
label_473c60:
    // 0x473c60: 0xc11ca16  jal         func_472858
    ctx->pc = 0x473C60u;
    SET_GPR_U32(ctx, 31, 0x473C68u);
    ctx->pc = 0x472858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472858u, 0x473C60u, 0x473C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C68u;
label_473c68:
    // 0x473c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x473c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x473C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473C6Cu;
        // 0x473c70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473C74u;
    // 0x473c74: 0x0  nop
    ctx->pc = 0x473c74u;
    // NOP
}
