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

// Function: FUN_0039dec0
// Address: 0x39dec0 - 0x39deec
void FUN_0039dec0_0x39dec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dec0_0x39dec0");
#endif

    switch (ctx->pc) {
        case 0x39ded8u: goto label_39ded8;
        case 0x39dee0u: goto label_39dee0;
        default: break;
    }

    ctx->pc = 0x39dec0u;

    // 0x39dec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39dec4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dec8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39DEC8u;
    {
        const bool branch_taken_0x39dec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEC8u;
        // 0x39decc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dec8) {
            ctx->pc = 0x39DED8u;
            goto label_39ded8;
        }
    }
    ctx->pc = 0x39DED0u;
    // 0x39ded0: 0xc0e7778  jal         func_39DDE0
    ctx->pc = 0x39DED0u;
    SET_GPR_U32(ctx, 31, 0x39DED8u);
    ctx->pc = 0x39DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DED0u;
    // 0x39ded4: 0x8f843b10  lw          $a0, 0x3B10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39DDE0u, 0x39DED0u, 0x39DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DED8u;
label_39ded8:
    // 0x39ded8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DED8u;
    SET_GPR_U32(ctx, 31, 0x39DEE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DED8u, 0x39DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DEE0u;
label_39dee0:
    // 0x39dee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39dee4: 0x3e00008  jr          $ra
    ctx->pc = 0x39DEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEE4u;
        // 0x39dee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DEECu;
}
