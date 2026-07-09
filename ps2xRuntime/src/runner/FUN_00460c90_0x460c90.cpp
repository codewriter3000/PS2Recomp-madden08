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

// Function: FUN_00460c90
// Address: 0x460c90 - 0x460cb8
void FUN_00460c90_0x460c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460c90_0x460c90");
#endif

    switch (ctx->pc) {
        case 0x460cacu: goto label_460cac;
        default: break;
    }

    ctx->pc = 0x460c90u;

    // 0x460c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x460c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x460c94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x460c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x460c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x460c9c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x460c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x460ca0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x460ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x460ca4: 0xc115e5a  jal         func_457968
    ctx->pc = 0x460CA4u;
    SET_GPR_U32(ctx, 31, 0x460CACu);
    ctx->pc = 0x460CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460CA4u;
    // 0x460ca8: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x460CA4u, 0x460CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460CACu;
label_460cac:
    // 0x460cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x460cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x460CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460CB0u;
        // 0x460cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460CB8u;
}
