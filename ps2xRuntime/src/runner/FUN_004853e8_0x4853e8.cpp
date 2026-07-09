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

// Function: FUN_004853e8
// Address: 0x4853e8 - 0x485410
void FUN_004853e8_0x4853e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004853e8_0x4853e8");
#endif

    switch (ctx->pc) {
        case 0x4853f8u: goto label_4853f8;
        case 0x485400u: goto label_485400;
        default: break;
    }

    ctx->pc = 0x4853e8u;

    // 0x4853e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4853e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4853ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4853ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4853f0: 0xc171856  jal         func_5C6158
    ctx->pc = 0x4853F0u;
    SET_GPR_U32(ctx, 31, 0x4853F8u);
    ctx->pc = 0x5C6158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6158u, 0x4853F0u, 0x4853F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4853F8u;
label_4853f8:
    // 0x4853f8: 0xc171fe2  jal         func_5C7F88
    ctx->pc = 0x4853F8u;
    SET_GPR_U32(ctx, 31, 0x485400u);
    ctx->pc = 0x5C7F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7F88u, 0x4853F8u, 0x485400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485400u;
label_485400:
    // 0x485400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485408: 0x3e00008  jr          $ra
    ctx->pc = 0x485408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485408u;
        // 0x48540c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485410u;
}
