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

// Function: FUN_003b1cd8
// Address: 0x3b1cd8 - 0x3b1d04
void FUN_003b1cd8_0x3b1cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1cd8_0x3b1cd8");
#endif

    switch (ctx->pc) {
        case 0x3b1cf0u: goto label_3b1cf0;
        case 0x3b1cf8u: goto label_3b1cf8;
        default: break;
    }

    ctx->pc = 0x3b1cd8u;

    // 0x3b1cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1cdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1ce0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1CE0u;
    {
        const bool branch_taken_0x3b1ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CE0u;
        // 0x3b1ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ce0) {
            ctx->pc = 0x3B1CF0u;
            goto label_3b1cf0;
        }
    }
    ctx->pc = 0x3B1CE8u;
    // 0x3b1ce8: 0xc0ec668  jal         func_3B19A0
    ctx->pc = 0x3B1CE8u;
    SET_GPR_U32(ctx, 31, 0x3B1CF0u);
    ctx->pc = 0x3B1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1CE8u;
    // 0x3b1cec: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B19A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B19A0u, 0x3B1CE8u, 0x3B1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CF0u;
label_3b1cf0:
    // 0x3b1cf0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1CF0u;
    SET_GPR_U32(ctx, 31, 0x3B1CF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1CF0u, 0x3B1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CF8u;
label_3b1cf8:
    // 0x3b1cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CFCu;
        // 0x3b1d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1D04u;
}
