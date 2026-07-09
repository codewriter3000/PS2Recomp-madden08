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

// Function: FUN_00484870
// Address: 0x484870 - 0x484898
void FUN_00484870_0x484870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484870_0x484870");
#endif

    switch (ctx->pc) {
        case 0x484880u: goto label_484880;
        case 0x484888u: goto label_484888;
        default: break;
    }

    ctx->pc = 0x484870u;

    // 0x484870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484878: 0xc153dde  jal         func_54F778
    ctx->pc = 0x484878u;
    SET_GPR_U32(ctx, 31, 0x484880u);
    ctx->pc = 0x48487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484878u;
    // 0x48487c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F778u, 0x484878u, 0x484880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484880u;
label_484880:
    // 0x484880: 0xc153ca4  jal         func_54F290
    ctx->pc = 0x484880u;
    SET_GPR_U32(ctx, 31, 0x484888u);
    ctx->pc = 0x54F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F290u, 0x484880u, 0x484888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484888u;
label_484888:
    // 0x484888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48488c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484890: 0x3e00008  jr          $ra
    ctx->pc = 0x484890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484890u;
        // 0x484894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484898u;
}
