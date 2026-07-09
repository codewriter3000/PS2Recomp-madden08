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

// Function: FUN_003867c8
// Address: 0x3867c8 - 0x3867e8
void FUN_003867c8_0x3867c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003867c8_0x3867c8");
#endif

    switch (ctx->pc) {
        case 0x3867dcu: goto label_3867dc;
        default: break;
    }

    ctx->pc = 0x3867c8u;

    // 0x3867c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3867c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3867cc: 0x8f865a84  lw          $a2, 0x5A84($gp)
    ctx->pc = 0x3867ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23172)));
    // 0x3867d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3867d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3867d4: 0xc117104  jal         func_45C410
    ctx->pc = 0x3867D4u;
    SET_GPR_U32(ctx, 31, 0x3867DCu);
    ctx->pc = 0x3867D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3867D4u;
    // 0x3867d8: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3867D4u, 0x3867DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3867DCu;
label_3867dc:
    // 0x3867dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3867dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3867e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3867E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3867E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3867E0u;
        // 0x3867e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3867E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3867E8u;
}
