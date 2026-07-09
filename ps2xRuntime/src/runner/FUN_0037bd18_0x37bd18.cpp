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

// Function: FUN_0037bd18
// Address: 0x37bd18 - 0x37bd44
void FUN_0037bd18_0x37bd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bd18_0x37bd18");
#endif

    switch (ctx->pc) {
        case 0x37bd18u: goto label_37bd18;
        case 0x37bd1cu: goto label_37bd1c;
        case 0x37bd20u: goto label_37bd20;
        case 0x37bd24u: goto label_37bd24;
        case 0x37bd28u: goto label_37bd28;
        case 0x37bd2cu: goto label_37bd2c;
        case 0x37bd30u: goto label_37bd30;
        case 0x37bd34u: goto label_37bd34;
        case 0x37bd38u: goto label_37bd38;
        case 0x37bd3cu: goto label_37bd3c;
        case 0x37bd40u: goto label_37bd40;
        default: break;
    }

    ctx->pc = 0x37bd18u;

label_37bd18:
    // 0x37bd18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37bd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37bd1c:
    // 0x37bd1c: 0x24850024  addiu       $a1, $a0, 0x24
    ctx->pc = 0x37bd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_37bd20:
    // 0x37bd20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37bd24:
    // 0x37bd24: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x37bd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_37bd28:
    // 0x37bd28: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37bd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37bd2c:
    // 0x37bd2c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37bd30:
    // 0x37bd30: 0x40f809  jalr        $v0
label_37bd34:
    if (ctx->pc == 0x37BD34u) {
        ctx->pc = 0x37BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BD30u;
        // 0x37bd34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BD38u;
        goto label_37bd38;
    }
    ctx->pc = 0x37BD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37BD38u);
        ctx->pc = 0x37BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BD30u;
        // 0x37bd34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BD30u, 0x37BD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BD38u;
label_37bd38:
    // 0x37bd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37bd3c:
    // 0x37bd3c: 0x3e00008  jr          $ra
label_37bd40:
    if (ctx->pc == 0x37BD40u) {
        ctx->pc = 0x37BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BD3Cu;
        // 0x37bd40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BD44u;
        goto label_fallthrough_0x37bd3c;
    }
    ctx->pc = 0x37BD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BD3Cu;
        // 0x37bd40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37bd3c:
    ctx->pc = 0x37BD44u;
}
