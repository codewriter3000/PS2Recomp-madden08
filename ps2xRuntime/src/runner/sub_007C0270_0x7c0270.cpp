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

// Function: sub_007C0270
// Address: 0x7c0270 - 0x7c0290
void sub_007C0270_0x7c0270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0270_0x7c0270");
#endif

    switch (ctx->pc) {
        case 0x7c0280u: goto label_7c0280;
        default: break;
    }

    ctx->pc = 0x7c0270u;

    // 0x7c0270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0278: 0xc1efe96  jal         func_7BFA58
    ctx->pc = 0x7C0278u;
    SET_GPR_U32(ctx, 31, 0x7C0280u);
    ctx->pc = 0x7BFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA58u, 0x7C0278u, 0x7C0280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0280u;
label_7c0280:
    // 0x7c0280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0284: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0284u;
        // 0x7c0288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C028Cu;
    // 0x7c028c: 0x0  nop
    ctx->pc = 0x7c028cu;
    // NOP
}
