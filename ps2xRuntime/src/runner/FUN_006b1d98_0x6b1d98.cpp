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

// Function: FUN_006b1d98
// Address: 0x6b1d98 - 0x6b1dd8
void FUN_006b1d98_0x6b1d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1d98_0x6b1d98");
#endif

    switch (ctx->pc) {
        case 0x6b1dacu: goto label_6b1dac;
        case 0x6b1db4u: goto label_6b1db4;
        case 0x6b1dccu: goto label_6b1dcc;
        default: break;
    }

    ctx->pc = 0x6b1d98u;

    // 0x6b1d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b1d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b1d9c: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b1d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b1da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b1da4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6B1DA4u;
    SET_GPR_U32(ctx, 31, 0x6B1DACu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6B1DA4u, 0x6B1DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1DACu;
label_6b1dac:
    // 0x6b1dac: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B1DACu;
    SET_GPR_U32(ctx, 31, 0x6B1DB4u);
    ctx->pc = 0x6B1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1DACu;
    // 0x6b1db0: 0xaf80b8a4  sw          $zero, -0x475C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949028), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B1DACu, 0x6B1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1DB4u;
label_6b1db4:
    // 0x6b1db4: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6b1db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6b1db8: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6b1db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6b1dbc: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b1dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b1dc0: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b1dc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b1dc4: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B1DC4u;
    SET_GPR_U32(ctx, 31, 0x6B1DCCu);
    ctx->pc = 0x6B1DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1DC4u;
    // 0x6b1dc8: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B1DC4u, 0x6B1DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1DCCu;
label_6b1dcc:
    // 0x6b1dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1DD0u;
        // 0x6b1dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1DD8u;
}
