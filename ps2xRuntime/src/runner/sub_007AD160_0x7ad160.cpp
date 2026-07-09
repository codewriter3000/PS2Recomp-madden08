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

// Function: sub_007AD160
// Address: 0x7ad160 - 0x7ad180
void sub_007AD160_0x7ad160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD160_0x7ad160");
#endif

    switch (ctx->pc) {
        case 0x7ad170u: goto label_7ad170;
        default: break;
    }

    ctx->pc = 0x7ad160u;

    // 0x7ad160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ad160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ad164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad168: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x7AD168u;
    SET_GPR_U32(ctx, 31, 0x7AD170u);
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x7AD168u, 0x7AD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD170u;
label_7ad170:
    // 0x7ad170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad174: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD174u;
        // 0x7ad178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD17Cu;
    // 0x7ad17c: 0x0  nop
    ctx->pc = 0x7ad17cu;
    // NOP
}
