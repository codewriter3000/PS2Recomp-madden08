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

// Function: FUN_00386d80
// Address: 0x386d80 - 0x386db4
void FUN_00386d80_0x386d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386d80_0x386d80");
#endif

    switch (ctx->pc) {
        case 0x386d80u: goto label_386d80;
        case 0x386d84u: goto label_386d84;
        case 0x386d88u: goto label_386d88;
        case 0x386d8cu: goto label_386d8c;
        case 0x386d90u: goto label_386d90;
        case 0x386d94u: goto label_386d94;
        case 0x386d98u: goto label_386d98;
        case 0x386d9cu: goto label_386d9c;
        case 0x386da0u: goto label_386da0;
        case 0x386da4u: goto label_386da4;
        case 0x386da8u: goto label_386da8;
        case 0x386dacu: goto label_386dac;
        case 0x386db0u: goto label_386db0;
        default: break;
    }

    ctx->pc = 0x386d80u;

label_386d80:
    // 0x386d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386d84:
    // 0x386d84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x386d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386d88:
    // 0x386d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386d8c:
    // 0x386d8c: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x386d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_386d90:
    // 0x386d90: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x386d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_386d94:
    // 0x386d94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386d98:
    // 0x386d98: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x386d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_386d9c:
    // 0x386d9c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x386d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_386da0:
    // 0x386da0: 0x60f809  jalr        $v1
label_386da4:
    if (ctx->pc == 0x386DA4u) {
        ctx->pc = 0x386DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DA0u;
        // 0x386da4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386DA8u;
        goto label_386da8;
    }
    ctx->pc = 0x386DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386DA8u);
        ctx->pc = 0x386DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DA0u;
        // 0x386da4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386DA0u, 0x386DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386DA8u;
label_386da8:
    // 0x386da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386dac:
    // 0x386dac: 0x3e00008  jr          $ra
label_386db0:
    if (ctx->pc == 0x386DB0u) {
        ctx->pc = 0x386DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DACu;
        // 0x386db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386DB4u;
        goto label_fallthrough_0x386dac;
    }
    ctx->pc = 0x386DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DACu;
        // 0x386db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386dac:
    ctx->pc = 0x386DB4u;
}
