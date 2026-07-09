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

// Function: FUN_0058ca50
// Address: 0x58ca50 - 0x58ca78
void FUN_0058ca50_0x58ca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ca50_0x58ca50");
#endif

    switch (ctx->pc) {
        case 0x58ca6cu: goto label_58ca6c;
        default: break;
    }

    ctx->pc = 0x58ca50u;

    // 0x58ca50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58ca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58ca54: 0x8f849670  lw          $a0, -0x6990($gp)
    ctx->pc = 0x58ca54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940272)));
    // 0x58ca58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ca58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ca5c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x58ca5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x58ca60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58ca60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ca64: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58CA64u;
    SET_GPR_U32(ctx, 31, 0x58CA6Cu);
    ctx->pc = 0x58CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CA64u;
    // 0x58ca68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58CA64u, 0x58CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CA6Cu;
label_58ca6c:
    // 0x58ca6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ca6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ca70: 0x3e00008  jr          $ra
    ctx->pc = 0x58CA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CA70u;
        // 0x58ca74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CA78u;
}
