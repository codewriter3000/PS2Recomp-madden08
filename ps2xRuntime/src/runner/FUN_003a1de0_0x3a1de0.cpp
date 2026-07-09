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

// Function: FUN_003a1de0
// Address: 0x3a1de0 - 0x3a1e10
void FUN_003a1de0_0x3a1de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1de0_0x3a1de0");
#endif

    switch (ctx->pc) {
        case 0x3a1dfcu: goto label_3a1dfc;
        case 0x3a1e04u: goto label_3a1e04;
        default: break;
    }

    ctx->pc = 0x3a1de0u;

    // 0x3a1de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1de4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1de8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1DE8u;
    {
        const bool branch_taken_0x3a1de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DE8u;
        // 0x3a1dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1de8) {
            ctx->pc = 0x3A1DFCu;
            goto label_3a1dfc;
        }
    }
    ctx->pc = 0x3A1DF0u;
    // 0x3a1df0: 0x8f823e50  lw          $v0, 0x3E50($gp)
    ctx->pc = 0x3a1df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
    // 0x3a1df4: 0xc0e4108  jal         func_390420
    ctx->pc = 0x3A1DF4u;
    SET_GPR_U32(ctx, 31, 0x3A1DFCu);
    ctx->pc = 0x3A1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1DF4u;
    // 0x3a1df8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390420u, 0x3A1DF4u, 0x3A1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DFCu;
label_3a1dfc:
    // 0x3a1dfc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1DFCu;
    SET_GPR_U32(ctx, 31, 0x3A1E04u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1DFCu, 0x3A1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1E04u;
label_3a1e04:
    // 0x3a1e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1e08: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E08u;
        // 0x3a1e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1E10u;
}
