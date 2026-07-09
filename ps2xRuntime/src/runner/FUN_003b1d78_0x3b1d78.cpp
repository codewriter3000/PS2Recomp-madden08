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

// Function: FUN_003b1d78
// Address: 0x3b1d78 - 0x3b1db4
void FUN_003b1d78_0x3b1d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1d78_0x3b1d78");
#endif

    switch (ctx->pc) {
        case 0x3b1d90u: goto label_3b1d90;
        case 0x3b1d98u: goto label_3b1d98;
        case 0x3b1da8u: goto label_3b1da8;
        default: break;
    }

    ctx->pc = 0x3b1d78u;

    // 0x3b1d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1d7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1d80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1D80u;
    {
        const bool branch_taken_0x3b1d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D80u;
        // 0x3b1d84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d80) {
            ctx->pc = 0x3B1DA0u;
            goto label_3b1da0;
        }
    }
    ctx->pc = 0x3B1D88u;
    // 0x3b1d88: 0xc0ec69e  jal         func_3B1A78
    ctx->pc = 0x3B1D88u;
    SET_GPR_U32(ctx, 31, 0x3B1D90u);
    ctx->pc = 0x3B1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D88u;
    // 0x3b1d8c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A78u, 0x3B1D88u, 0x3B1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D90u;
label_3b1d90:
    // 0x3b1d90: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B1D90u;
    SET_GPR_U32(ctx, 31, 0x3B1D98u);
    ctx->pc = 0x3B1D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D90u;
    // 0x3b1d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1D90u, 0x3B1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D98u;
label_3b1d98:
    // 0x3b1d98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1D98u;
    {
        const bool branch_taken_0x3b1d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D98u;
        // 0x3b1d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d98) {
            ctx->pc = 0x3B1DACu;
            goto label_3b1dac;
        }
    }
    ctx->pc = 0x3B1DA0u;
label_3b1da0:
    // 0x3b1da0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1DA0u;
    SET_GPR_U32(ctx, 31, 0x3B1DA8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1DA0u, 0x3B1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DA8u;
label_3b1da8:
    // 0x3b1da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1dac:
    // 0x3b1dac: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1DACu;
        // 0x3b1db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1DB4u;
}
