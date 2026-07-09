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

// Function: FUN_00386de0
// Address: 0x386de0 - 0x386e14
void FUN_00386de0_0x386de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386de0_0x386de0");
#endif

    switch (ctx->pc) {
        case 0x386de0u: goto label_386de0;
        case 0x386de4u: goto label_386de4;
        case 0x386de8u: goto label_386de8;
        case 0x386decu: goto label_386dec;
        case 0x386df0u: goto label_386df0;
        case 0x386df4u: goto label_386df4;
        case 0x386df8u: goto label_386df8;
        case 0x386dfcu: goto label_386dfc;
        case 0x386e00u: goto label_386e00;
        case 0x386e04u: goto label_386e04;
        case 0x386e08u: goto label_386e08;
        case 0x386e0cu: goto label_386e0c;
        case 0x386e10u: goto label_386e10;
        default: break;
    }

    ctx->pc = 0x386de0u;

label_386de0:
    // 0x386de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386de4:
    // 0x386de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x386de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386de8:
    // 0x386de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386dec:
    // 0x386dec: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x386decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_386df0:
    // 0x386df0: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x386df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_386df4:
    // 0x386df4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386df8:
    // 0x386df8: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x386df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_386dfc:
    // 0x386dfc: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x386dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_386e00:
    // 0x386e00: 0x60f809  jalr        $v1
label_386e04:
    if (ctx->pc == 0x386E04u) {
        ctx->pc = 0x386E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E00u;
        // 0x386e04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E08u;
        goto label_386e08;
    }
    ctx->pc = 0x386E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386E08u);
        ctx->pc = 0x386E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E00u;
        // 0x386e04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E00u, 0x386E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386E08u;
label_386e08:
    // 0x386e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386e0c:
    // 0x386e0c: 0x3e00008  jr          $ra
label_386e10:
    if (ctx->pc == 0x386E10u) {
        ctx->pc = 0x386E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E0Cu;
        // 0x386e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E14u;
        goto label_fallthrough_0x386e0c;
    }
    ctx->pc = 0x386E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E0Cu;
        // 0x386e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386e0c:
    ctx->pc = 0x386E14u;
}
