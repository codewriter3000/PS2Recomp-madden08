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

// Function: FUN_00389da0
// Address: 0x389da0 - 0x389de0
void FUN_00389da0_0x389da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389da0_0x389da0");
#endif

    switch (ctx->pc) {
        case 0x389da0u: goto label_389da0;
        case 0x389da4u: goto label_389da4;
        case 0x389da8u: goto label_389da8;
        case 0x389dacu: goto label_389dac;
        case 0x389db0u: goto label_389db0;
        case 0x389db4u: goto label_389db4;
        case 0x389db8u: goto label_389db8;
        case 0x389dbcu: goto label_389dbc;
        case 0x389dc0u: goto label_389dc0;
        case 0x389dc4u: goto label_389dc4;
        case 0x389dc8u: goto label_389dc8;
        case 0x389dccu: goto label_389dcc;
        case 0x389dd0u: goto label_389dd0;
        case 0x389dd4u: goto label_389dd4;
        case 0x389dd8u: goto label_389dd8;
        case 0x389ddcu: goto label_389ddc;
        default: break;
    }

    ctx->pc = 0x389da0u;

label_389da0:
    // 0x389da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x389da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_389da4:
    // 0x389da4: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x389da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389da8:
    // 0x389da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389dac:
    // 0x389dac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389db0:
    // 0x389db0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389db4:
    // 0x389db4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389db8:
    // 0x389db8: 0x40f809  jalr        $v0
label_389dbc:
    if (ctx->pc == 0x389DBCu) {
        ctx->pc = 0x389DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DB8u;
        // 0x389dbc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389DC0u;
        goto label_389dc0;
    }
    ctx->pc = 0x389DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389DC0u);
        ctx->pc = 0x389DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DB8u;
        // 0x389dbc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389DB8u, 0x389DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389DC0u;
label_389dc0:
    // 0x389dc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389dc4:
    // 0x389dc4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x389dc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_389dc8:
    // 0x389dc8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x389dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_389dcc:
    // 0x389dcc: 0xa0f809  jalr        $a1
label_389dd0:
    if (ctx->pc == 0x389DD0u) {
        ctx->pc = 0x389DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DCCu;
        // 0x389dd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389DD4u;
        goto label_389dd4;
    }
    ctx->pc = 0x389DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389DD4u);
        ctx->pc = 0x389DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DCCu;
        // 0x389dd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389DCCu, 0x389DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389DD4u;
label_389dd4:
    // 0x389dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389dd8:
    // 0x389dd8: 0x3e00008  jr          $ra
label_389ddc:
    if (ctx->pc == 0x389DDCu) {
        ctx->pc = 0x389DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DD8u;
        // 0x389ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389DE0u;
        goto label_fallthrough_0x389dd8;
    }
    ctx->pc = 0x389DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DD8u;
        // 0x389ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389dd8:
    ctx->pc = 0x389DE0u;
}
