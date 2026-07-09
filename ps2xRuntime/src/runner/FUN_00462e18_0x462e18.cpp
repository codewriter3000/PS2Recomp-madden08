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

// Function: FUN_00462e18
// Address: 0x462e18 - 0x462e44
void FUN_00462e18_0x462e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462e18_0x462e18");
#endif

    switch (ctx->pc) {
        case 0x462e18u: goto label_462e18;
        case 0x462e1cu: goto label_462e1c;
        case 0x462e20u: goto label_462e20;
        case 0x462e24u: goto label_462e24;
        case 0x462e28u: goto label_462e28;
        case 0x462e2cu: goto label_462e2c;
        case 0x462e30u: goto label_462e30;
        case 0x462e34u: goto label_462e34;
        case 0x462e38u: goto label_462e38;
        case 0x462e3cu: goto label_462e3c;
        case 0x462e40u: goto label_462e40;
        default: break;
    }

    ctx->pc = 0x462e18u;

label_462e18:
    // 0x462e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x462e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_462e1c:
    // 0x462e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462e20:
    // 0x462e20: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x462e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_462e24:
    // 0x462e24: 0x84430040  lh          $v1, 0x40($v0)
    ctx->pc = 0x462e24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_462e28:
    // 0x462e28: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x462e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_462e2c:
    // 0x462e2c: 0xa0f809  jalr        $a1
label_462e30:
    if (ctx->pc == 0x462E30u) {
        ctx->pc = 0x462E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E2Cu;
        // 0x462e30: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E34u;
        goto label_462e34;
    }
    ctx->pc = 0x462E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x462E34u);
        ctx->pc = 0x462E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E2Cu;
        // 0x462e30: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E2Cu, 0x462E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462E34u;
label_462e34:
    // 0x462e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462e38:
    // 0x462e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x462e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462e3c:
    // 0x462e3c: 0x3e00008  jr          $ra
label_462e40:
    if (ctx->pc == 0x462E40u) {
        ctx->pc = 0x462E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E3Cu;
        // 0x462e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E44u;
        goto label_fallthrough_0x462e3c;
    }
    ctx->pc = 0x462E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E3Cu;
        // 0x462e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462e3c:
    ctx->pc = 0x462E44u;
}
