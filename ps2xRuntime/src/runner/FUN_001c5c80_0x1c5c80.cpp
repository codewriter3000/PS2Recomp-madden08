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

// Function: FUN_001c5c80
// Address: 0x1c5c80 - 0x1c5cb0
void FUN_001c5c80_0x1c5c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c5c80_0x1c5c80");
#endif

    switch (ctx->pc) {
        case 0x1c5c90u: goto label_1c5c90;
        case 0x1c5c98u: goto label_1c5c98;
        default: break;
    }

    ctx->pc = 0x1c5c80u;

    // 0x1c5c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c5c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c5c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c5c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c5c88: 0xc0716c0  jal         func_1C5B00
    ctx->pc = 0x1C5C88u;
    SET_GPR_U32(ctx, 31, 0x1C5C90u);
    ctx->pc = 0x1C5C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C88u;
    // 0x1c5c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5B00u, 0x1C5C88u, 0x1C5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C90u;
label_1c5c90:
    // 0x1c5c90: 0xc07117c  jal         func_1C45F0
    ctx->pc = 0x1C5C90u;
    SET_GPR_U32(ctx, 31, 0x1C5C98u);
    ctx->pc = 0x1C5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C90u;
    // 0x1c5c94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C45F0u, 0x1C5C90u, 0x1C5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C98u;
label_1c5c98:
    // 0x1c5c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c5c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5c9c: 0xaf80d7b0  sw          $zero, -0x2850($gp)
    ctx->pc = 0x1c5c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956976), GPR_U32(ctx, 0));
    // 0x1c5ca0: 0xaf80d7b4  sw          $zero, -0x284C($gp)
    ctx->pc = 0x1c5ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956980), GPR_U32(ctx, 0));
    // 0x1c5ca4: 0xa380d7be  sb          $zero, -0x2842($gp)
    ctx->pc = 0x1c5ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956990), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c5ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5CA8u;
        // 0x1c5cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5CB0u;
}
