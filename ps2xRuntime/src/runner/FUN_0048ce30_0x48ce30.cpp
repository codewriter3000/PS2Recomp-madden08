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

// Function: FUN_0048ce30
// Address: 0x48ce30 - 0x48ce58
void FUN_0048ce30_0x48ce30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048ce30_0x48ce30");
#endif

    switch (ctx->pc) {
        case 0x48ce44u: goto label_48ce44;
        default: break;
    }

    ctx->pc = 0x48ce30u;

    // 0x48ce30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48ce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48ce34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48ce34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ce38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ce3c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48CE3Cu;
    SET_GPR_U32(ctx, 31, 0x48CE44u);
    ctx->pc = 0x48CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CE3Cu;
    // 0x48ce40: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48CE3Cu, 0x48CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CE44u;
label_48ce44:
    // 0x48ce44: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x48ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x48ce48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ce48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ce4c: 0xa38289db  sb          $v0, -0x7625($gp)
    ctx->pc = 0x48ce4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937051), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ce50: 0x3e00008  jr          $ra
    ctx->pc = 0x48CE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE50u;
        // 0x48ce54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CE58u;
}
