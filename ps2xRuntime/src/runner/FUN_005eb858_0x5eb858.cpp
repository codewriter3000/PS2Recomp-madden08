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

// Function: FUN_005eb858
// Address: 0x5eb858 - 0x5eb878
void FUN_005eb858_0x5eb858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb858_0x5eb858");
#endif

    switch (ctx->pc) {
        case 0x5eb86cu: goto label_5eb86c;
        default: break;
    }

    ctx->pc = 0x5eb858u;

    // 0x5eb858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eb858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eb85c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb864: 0xc1a2f84  jal         func_68BE10
    ctx->pc = 0x5EB864u;
    SET_GPR_U32(ctx, 31, 0x5EB86Cu);
    ctx->pc = 0x5EB868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB864u;
    // 0x5eb868: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BE10u, 0x5EB864u, 0x5EB86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB86Cu;
label_5eb86c:
    // 0x5eb86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb870: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB870u;
        // 0x5eb874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB878u;
}
