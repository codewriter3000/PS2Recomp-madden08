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

// Function: FUN_00484898
// Address: 0x484898 - 0x4848c0
void FUN_00484898_0x484898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484898_0x484898");
#endif

    switch (ctx->pc) {
        case 0x4848a8u: goto label_4848a8;
        case 0x4848b0u: goto label_4848b0;
        default: break;
    }

    ctx->pc = 0x484898u;

    // 0x484898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48489c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48489cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4848a0: 0xc153df0  jal         func_54F7C0
    ctx->pc = 0x4848A0u;
    SET_GPR_U32(ctx, 31, 0x4848A8u);
    ctx->pc = 0x54F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F7C0u, 0x4848A0u, 0x4848A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4848A8u;
label_4848a8:
    // 0x4848a8: 0xc153cc0  jal         func_54F300
    ctx->pc = 0x4848A8u;
    SET_GPR_U32(ctx, 31, 0x4848B0u);
    ctx->pc = 0x54F300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F300u, 0x4848A8u, 0x4848B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4848B0u;
label_4848b0:
    // 0x4848b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4848b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4848b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4848b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4848b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4848B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4848BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4848B8u;
        // 0x4848bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4848B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4848C0u;
}
