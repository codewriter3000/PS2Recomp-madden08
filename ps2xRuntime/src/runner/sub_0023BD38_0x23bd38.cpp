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

// Function: sub_0023BD38
// Address: 0x23bd38 - 0x23bd58
void sub_0023BD38_0x23bd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BD38_0x23bd38");
#endif

    switch (ctx->pc) {
        case 0x23bd48u: goto label_23bd48;
        default: break;
    }

    ctx->pc = 0x23bd38u;

    // 0x23bd38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23bd3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bd40: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x23BD40u;
    SET_GPR_U32(ctx, 31, 0x23BD48u);
    ctx->pc = 0x23BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD40u;
    // 0x23bd44: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x23BD40u, 0x23BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD48u;
label_23bd48:
    // 0x23bd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x23BD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD4Cu;
        // 0x23bd50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BD54u;
    // 0x23bd54: 0x0  nop
    ctx->pc = 0x23bd54u;
    // NOP
}
