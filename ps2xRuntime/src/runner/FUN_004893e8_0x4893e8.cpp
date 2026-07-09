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

// Function: FUN_004893e8
// Address: 0x4893e8 - 0x489410
void FUN_004893e8_0x4893e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004893e8_0x4893e8");
#endif

    switch (ctx->pc) {
        case 0x4893f8u: goto label_4893f8;
        case 0x489400u: goto label_489400;
        default: break;
    }

    ctx->pc = 0x4893e8u;

    // 0x4893e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4893e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4893ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4893ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4893f0: 0xc162378  jal         func_588DE0
    ctx->pc = 0x4893F0u;
    SET_GPR_U32(ctx, 31, 0x4893F8u);
    ctx->pc = 0x588DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588DE0u, 0x4893F0u, 0x4893F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893F8u;
label_4893f8:
    // 0x4893f8: 0xc1622c4  jal         func_588B10
    ctx->pc = 0x4893F8u;
    SET_GPR_U32(ctx, 31, 0x489400u);
    ctx->pc = 0x588B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588B10u, 0x4893F8u, 0x489400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489400u;
label_489400:
    // 0x489400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489408: 0x3e00008  jr          $ra
    ctx->pc = 0x489408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489408u;
        // 0x48940c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489410u;
}
