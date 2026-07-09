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

// Function: FUN_0039fde0
// Address: 0x39fde0 - 0x39fe0c
void FUN_0039fde0_0x39fde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fde0_0x39fde0");
#endif

    switch (ctx->pc) {
        case 0x39fdf8u: goto label_39fdf8;
        case 0x39fe00u: goto label_39fe00;
        default: break;
    }

    ctx->pc = 0x39fde0u;

    // 0x39fde0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39fde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39fde4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fde8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39FDE8u;
    {
        const bool branch_taken_0x39fde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDE8u;
        // 0x39fdec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fde8) {
            ctx->pc = 0x39FDF8u;
            goto label_39fdf8;
        }
    }
    ctx->pc = 0x39FDF0u;
    // 0x39fdf0: 0xc0e7ee2  jal         func_39FB88
    ctx->pc = 0x39FDF0u;
    SET_GPR_U32(ctx, 31, 0x39FDF8u);
    ctx->pc = 0x39FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDF0u;
    // 0x39fdf4: 0x8f843ca0  lw          $a0, 0x3CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FB88u, 0x39FDF0u, 0x39FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDF8u;
label_39fdf8:
    // 0x39fdf8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FDF8u;
    SET_GPR_U32(ctx, 31, 0x39FE00u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FDF8u, 0x39FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE00u;
label_39fe00:
    // 0x39fe00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fe00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39fe04: 0x3e00008  jr          $ra
    ctx->pc = 0x39FE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE04u;
        // 0x39fe08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FE0Cu;
}
