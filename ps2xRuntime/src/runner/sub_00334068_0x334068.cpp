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

// Function: sub_00334068
// Address: 0x334068 - 0x334088
void sub_00334068_0x334068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334068_0x334068");
#endif

    switch (ctx->pc) {
        case 0x334078u: goto label_334078;
        default: break;
    }

    ctx->pc = 0x334068u;

    // 0x334068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x334068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33406c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33406cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x334070: 0xc0cd158  jal         func_334560
    ctx->pc = 0x334070u;
    SET_GPR_U32(ctx, 31, 0x334078u);
    ctx->pc = 0x334074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334070u;
    // 0x334074: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334560u, 0x334070u, 0x334078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334078u;
label_334078:
    // 0x334078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33407c: 0x3e00008  jr          $ra
    ctx->pc = 0x33407Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33407Cu;
        // 0x334080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33407Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334084u;
    // 0x334084: 0x0  nop
    ctx->pc = 0x334084u;
    // NOP
}
