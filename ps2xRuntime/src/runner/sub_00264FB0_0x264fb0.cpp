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

// Function: sub_00264FB0
// Address: 0x264fb0 - 0x264fd0
void sub_00264FB0_0x264fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264FB0_0x264fb0");
#endif

    switch (ctx->pc) {
        case 0x264fc0u: goto label_264fc0;
        default: break;
    }

    ctx->pc = 0x264fb0u;

    // 0x264fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x264fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264fb8: 0xc0997d2  jal         func_265F48
    ctx->pc = 0x264FB8u;
    SET_GPR_U32(ctx, 31, 0x264FC0u);
    ctx->pc = 0x264FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264FB8u;
    // 0x264fbc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F48u, 0x264FB8u, 0x264FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264FC0u;
label_264fc0:
    // 0x264fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x264FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FC4u;
        // 0x264fc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264FCCu;
    // 0x264fcc: 0x0  nop
    ctx->pc = 0x264fccu;
    // NOP
}
