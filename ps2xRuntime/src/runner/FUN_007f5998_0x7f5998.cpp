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

// Function: FUN_007f5998
// Address: 0x7f5998 - 0x7f59c0
void FUN_007f5998_0x7f5998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f5998_0x7f5998");
#endif

    switch (ctx->pc) {
        case 0x7f59a8u: goto label_7f59a8;
        case 0x7f59b4u: goto label_7f59b4;
        default: break;
    }

    ctx->pc = 0x7f5998u;

    // 0x7f5998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f5998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f599c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f59a0: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F59A0u;
    SET_GPR_U32(ctx, 31, 0x7F59A8u);
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F59A0u, 0x7F59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F59A8u;
label_7f59a8:
    // 0x7f59a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f59a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f59ac: 0xc1fd91c  jal         func_7F6470
    ctx->pc = 0x7F59ACu;
    SET_GPR_U32(ctx, 31, 0x7F59B4u);
    ctx->pc = 0x7F59B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F59ACu;
    // 0x7f59b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6470u, 0x7F59ACu, 0x7F59B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F59B4u;
label_7f59b4:
    // 0x7f59b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f59b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f59b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F59B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F59B8u;
        // 0x7f59bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F59B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F59C0u;
}
