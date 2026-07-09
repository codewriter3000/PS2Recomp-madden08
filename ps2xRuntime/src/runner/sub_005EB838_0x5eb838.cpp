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

// Function: sub_005EB838
// Address: 0x5eb838 - 0x5eb858
void sub_005EB838_0x5eb838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB838_0x5eb838");
#endif

    switch (ctx->pc) {
        case 0x5eb848u: goto label_5eb848;
        default: break;
    }

    ctx->pc = 0x5eb838u;

    // 0x5eb838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eb838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eb83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb840: 0xc17adba  jal         func_5EB6E8
    ctx->pc = 0x5EB840u;
    SET_GPR_U32(ctx, 31, 0x5EB848u);
    ctx->pc = 0x5EB6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB6E8u, 0x5EB840u, 0x5EB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB848u;
label_5eb848:
    // 0x5eb848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb84c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB84Cu;
        // 0x5eb850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB854u;
    // 0x5eb854: 0x0  nop
    ctx->pc = 0x5eb854u;
    // NOP
}
