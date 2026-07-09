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

// Function: sub_002D1A98
// Address: 0x2d1a98 - 0x2d1ac8
void sub_002D1A98_0x2d1a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1A98_0x2d1a98");
#endif

    switch (ctx->pc) {
        case 0x2d1aa8u: goto label_2d1aa8;
        case 0x2d1ab4u: goto label_2d1ab4;
        default: break;
    }

    ctx->pc = 0x2d1a98u;

    // 0x2d1a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d1a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d1a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1aa0: 0xc1f0b2e  jal         func_7C2CB8
    ctx->pc = 0x2D1AA0u;
    SET_GPR_U32(ctx, 31, 0x2D1AA8u);
    ctx->pc = 0x7C2CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CB8u, 0x2D1AA0u, 0x2D1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1AA8u;
label_2d1aa8:
    // 0x2d1aa8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d1aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1aac: 0xc1f0acc  jal         func_7C2B30
    ctx->pc = 0x2D1AACu;
    SET_GPR_U32(ctx, 31, 0x2D1AB4u);
    ctx->pc = 0x2D1AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1AACu;
    // 0x2d1ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B30u, 0x2D1AACu, 0x2D1AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1AB4u;
label_2d1ab4:
    // 0x2d1ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d1ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1ab8: 0xaf8207c4  sw          $v0, 0x7C4($gp)
    ctx->pc = 0x2d1ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1988), GPR_U32(ctx, 2));
    // 0x2d1abc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1ABCu;
        // 0x2d1ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1AC4u;
    // 0x2d1ac4: 0x0  nop
    ctx->pc = 0x2d1ac4u;
    // NOP
}
