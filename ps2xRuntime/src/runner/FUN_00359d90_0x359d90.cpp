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

// Function: FUN_00359d90
// Address: 0x359d90 - 0x359db8
void FUN_00359d90_0x359d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359d90_0x359d90");
#endif

    switch (ctx->pc) {
        case 0x359dacu: goto label_359dac;
        default: break;
    }

    ctx->pc = 0x359d90u;

    // 0x359d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x359d94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x359d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359d9c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x359da0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x359da0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x359da4: 0xc0d5e82  jal         func_357A08
    ctx->pc = 0x359DA4u;
    SET_GPR_U32(ctx, 31, 0x359DACu);
    ctx->pc = 0x359DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359DA4u;
    // 0x359da8: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357A08u, 0x359DA4u, 0x359DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359DACu;
label_359dac:
    // 0x359dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359db0: 0x3e00008  jr          $ra
    ctx->pc = 0x359DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359DB0u;
        // 0x359db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359DB8u;
}
