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

// Function: FUN_00752910
// Address: 0x752910 - 0x752944
void FUN_00752910_0x752910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752910_0x752910");
#endif

    switch (ctx->pc) {
        case 0x752920u: goto label_752920;
        case 0x752928u: goto label_752928;
        case 0x752934u: goto label_752934;
        default: break;
    }

    ctx->pc = 0x752910u;

    // 0x752910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752918: 0xc2053cc  jal         func_814F30
    ctx->pc = 0x752918u;
    SET_GPR_U32(ctx, 31, 0x752920u);
    ctx->pc = 0x814F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814F30u, 0x752918u, 0x752920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752920u;
label_752920:
    // 0x752920: 0xc2044c4  jal         func_811310
    ctx->pc = 0x752920u;
    SET_GPR_U32(ctx, 31, 0x752928u);
    ctx->pc = 0x752924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752920u;
    // 0x752924: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811310u, 0x752920u, 0x752928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752928u;
label_752928:
    // 0x752928: 0x3c040047  lui         $a0, 0x47
    ctx->pc = 0x752928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)71 << 16));
    // 0x75292c: 0xc2041f8  jal         func_8107E0
    ctx->pc = 0x75292Cu;
    SET_GPR_U32(ctx, 31, 0x752934u);
    ctx->pc = 0x752930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75292Cu;
    // 0x752930: 0x2484ba80  addiu       $a0, $a0, -0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8107E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8107E0u, 0x75292Cu, 0x752934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752934u;
label_752934:
    // 0x752934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75293c: 0x3e00008  jr          $ra
    ctx->pc = 0x75293Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75293Cu;
        // 0x752940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75293Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752944u;
}
