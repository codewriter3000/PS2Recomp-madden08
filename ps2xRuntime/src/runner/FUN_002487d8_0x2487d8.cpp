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

// Function: FUN_002487d8
// Address: 0x2487d8 - 0x248810
void FUN_002487d8_0x2487d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002487d8_0x2487d8");
#endif

    switch (ctx->pc) {
        case 0x248804u: goto label_248804;
        default: break;
    }

    ctx->pc = 0x2487d8u;

    // 0x2487d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2487d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2487dc: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x2487dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x2487e0: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x2487e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x2487e4: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x2487e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x2487e8: 0x8f85e334  lw          $a1, -0x1CCC($gp)
    ctx->pc = 0x2487e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x2487ec: 0x25080950  addiu       $t0, $t0, 0x950
    ctx->pc = 0x2487ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2384));
    // 0x2487f0: 0x8f86e340  lw          $a2, -0x1CC0($gp)
    ctx->pc = 0x2487f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x2487f4: 0x8f87e350  lw          $a3, -0x1CB0($gp)
    ctx->pc = 0x2487f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x2487f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2487f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2487fc: 0xc068226  jal         func_1A0898
    ctx->pc = 0x2487FCu;
    SET_GPR_U32(ctx, 31, 0x248804u);
    ctx->pc = 0x248800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487FCu;
    // 0x248800: 0x25290970  addiu       $t1, $t1, 0x970 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0898u, 0x2487FCu, 0x248804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248804u;
label_248804:
    // 0x248804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248808: 0x3e00008  jr          $ra
    ctx->pc = 0x248808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248808u;
        // 0x24880c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248810u;
}
