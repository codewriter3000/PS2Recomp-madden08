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

// Function: FUN_0035bd20
// Address: 0x35bd20 - 0x35bd50
void FUN_0035bd20_0x35bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bd20_0x35bd20");
#endif

    switch (ctx->pc) {
        case 0x35bd20u: goto label_35bd20;
        case 0x35bd24u: goto label_35bd24;
        case 0x35bd28u: goto label_35bd28;
        case 0x35bd2cu: goto label_35bd2c;
        case 0x35bd30u: goto label_35bd30;
        case 0x35bd34u: goto label_35bd34;
        case 0x35bd38u: goto label_35bd38;
        case 0x35bd3cu: goto label_35bd3c;
        case 0x35bd40u: goto label_35bd40;
        case 0x35bd44u: goto label_35bd44;
        case 0x35bd48u: goto label_35bd48;
        case 0x35bd4cu: goto label_35bd4c;
        default: break;
    }

    ctx->pc = 0x35bd20u;

label_35bd20:
    // 0x35bd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35bd24:
    // 0x35bd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bd28:
    // 0x35bd28: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35bd2c:
    // 0x35bd2c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x35bd2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_35bd30:
    // 0x35bd30: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x35bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_35bd34:
    // 0x35bd34: 0x40f809  jalr        $v0
label_35bd38:
    if (ctx->pc == 0x35BD38u) {
        ctx->pc = 0x35BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD34u;
        // 0x35bd38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD3Cu;
        goto label_35bd3c;
    }
    ctx->pc = 0x35BD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BD3Cu);
        ctx->pc = 0x35BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD34u;
        // 0x35bd38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD34u, 0x35BD3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BD3Cu;
label_35bd3c:
    // 0x35bd3c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35bd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_35bd40:
    // 0x35bd40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bd44:
    // 0x35bd44: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35bd44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35bd48:
    // 0x35bd48: 0x3e00008  jr          $ra
label_35bd4c:
    if (ctx->pc == 0x35BD4Cu) {
        ctx->pc = 0x35BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD48u;
        // 0x35bd4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD50u;
        goto label_fallthrough_0x35bd48;
    }
    ctx->pc = 0x35BD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD48u;
        // 0x35bd4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35bd48:
    ctx->pc = 0x35BD50u;
}
