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

// Function: FUN_003c2d28
// Address: 0x3c2d28 - 0x3c2d54
void FUN_003c2d28_0x3c2d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2d28_0x3c2d28");
#endif

    switch (ctx->pc) {
        case 0x3c2d28u: goto label_3c2d28;
        case 0x3c2d2cu: goto label_3c2d2c;
        case 0x3c2d30u: goto label_3c2d30;
        case 0x3c2d34u: goto label_3c2d34;
        case 0x3c2d38u: goto label_3c2d38;
        case 0x3c2d3cu: goto label_3c2d3c;
        case 0x3c2d40u: goto label_3c2d40;
        case 0x3c2d44u: goto label_3c2d44;
        case 0x3c2d48u: goto label_3c2d48;
        case 0x3c2d4cu: goto label_3c2d4c;
        case 0x3c2d50u: goto label_3c2d50;
        default: break;
    }

    ctx->pc = 0x3c2d28u;

label_3c2d28:
    // 0x3c2d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2d2c:
    // 0x3c2d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2d30:
    // 0x3c2d30: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x3c2d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_3c2d34:
    // 0x3c2d34: 0x24840044  addiu       $a0, $a0, 0x44
    ctx->pc = 0x3c2d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
label_3c2d38:
    // 0x3c2d38: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2d38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2d3c:
    // 0x3c2d3c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2d40:
    // 0x3c2d40: 0x40f809  jalr        $v0
label_3c2d44:
    if (ctx->pc == 0x3C2D44u) {
        ctx->pc = 0x3C2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D40u;
        // 0x3c2d44: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D48u;
        goto label_3c2d48;
    }
    ctx->pc = 0x3C2D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2D48u);
        ctx->pc = 0x3C2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D40u;
        // 0x3c2d44: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D40u, 0x3C2D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2D48u;
label_3c2d48:
    // 0x3c2d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2d4c:
    // 0x3c2d4c: 0x3e00008  jr          $ra
label_3c2d50:
    if (ctx->pc == 0x3C2D50u) {
        ctx->pc = 0x3C2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D4Cu;
        // 0x3c2d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D54u;
        goto label_fallthrough_0x3c2d4c;
    }
    ctx->pc = 0x3C2D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D4Cu;
        // 0x3c2d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2d4c:
    ctx->pc = 0x3C2D54u;
}
