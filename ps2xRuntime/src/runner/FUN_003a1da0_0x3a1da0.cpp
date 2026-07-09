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

// Function: FUN_003a1da0
// Address: 0x3a1da0 - 0x3a1ddc
void FUN_003a1da0_0x3a1da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1da0_0x3a1da0");
#endif

    switch (ctx->pc) {
        case 0x3a1db8u: goto label_3a1db8;
        case 0x3a1dc8u: goto label_3a1dc8;
        case 0x3a1dd0u: goto label_3a1dd0;
        default: break;
    }

    ctx->pc = 0x3a1da0u;

    // 0x3a1da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1da4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1da8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A1DA8u;
    {
        const bool branch_taken_0x3a1da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DA8u;
        // 0x3a1dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1da8) {
            ctx->pc = 0x3A1DC8u;
            goto label_3a1dc8;
        }
    }
    ctx->pc = 0x3A1DB0u;
    // 0x3a1db0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A1DB0u;
    SET_GPR_U32(ctx, 31, 0x3A1DB8u);
    ctx->pc = 0x3A1DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1DB0u;
    // 0x3a1db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A1DB0u, 0x3A1DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DB8u;
label_3a1db8:
    // 0x3a1db8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1dbc: 0x8f823e50  lw          $v0, 0x3E50($gp)
    ctx->pc = 0x3a1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
    // 0x3a1dc0: 0xc0e40d8  jal         func_390360
    ctx->pc = 0x3A1DC0u;
    SET_GPR_U32(ctx, 31, 0x3A1DC8u);
    ctx->pc = 0x3A1DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1DC0u;
    // 0x3a1dc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390360u, 0x3A1DC0u, 0x3A1DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DC8u;
label_3a1dc8:
    // 0x3a1dc8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1DC8u;
    SET_GPR_U32(ctx, 31, 0x3A1DD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1DC8u, 0x3A1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DD0u;
label_3a1dd0:
    // 0x3a1dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DD4u;
        // 0x3a1dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1DDCu;
}
