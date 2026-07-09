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

// Function: FUN_0074ed28
// Address: 0x74ed28 - 0x74ed50
void FUN_0074ed28_0x74ed28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074ed28_0x74ed28");
#endif

    switch (ctx->pc) {
        case 0x74ed38u: goto label_74ed38;
        case 0x74ed44u: goto label_74ed44;
        default: break;
    }

    ctx->pc = 0x74ed28u;

    // 0x74ed28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74ed28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74ed2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74ed30: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x74ED30u;
    SET_GPR_U32(ctx, 31, 0x74ED38u);
    ctx->pc = 0x74ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ED30u;
    // 0x74ed34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x74ED30u, 0x74ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ED38u;
label_74ed38:
    // 0x74ed38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74ed38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74ed3c: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74ED3Cu;
    SET_GPR_U32(ctx, 31, 0x74ED44u);
    ctx->pc = 0x74ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ED3Cu;
    // 0x74ed40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74ED3Cu, 0x74ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ED44u;
label_74ed44:
    // 0x74ed44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ed44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ed48: 0x3e00008  jr          $ra
    ctx->pc = 0x74ED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ED48u;
        // 0x74ed4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74ED48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74ED50u;
}
