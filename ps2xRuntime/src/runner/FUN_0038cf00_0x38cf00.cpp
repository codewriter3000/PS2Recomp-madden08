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

// Function: FUN_0038cf00
// Address: 0x38cf00 - 0x38cf40
void FUN_0038cf00_0x38cf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cf00_0x38cf00");
#endif

    switch (ctx->pc) {
        case 0x38cf00u: goto label_38cf00;
        case 0x38cf04u: goto label_38cf04;
        case 0x38cf08u: goto label_38cf08;
        case 0x38cf0cu: goto label_38cf0c;
        case 0x38cf10u: goto label_38cf10;
        case 0x38cf14u: goto label_38cf14;
        case 0x38cf18u: goto label_38cf18;
        case 0x38cf1cu: goto label_38cf1c;
        case 0x38cf20u: goto label_38cf20;
        case 0x38cf24u: goto label_38cf24;
        case 0x38cf28u: goto label_38cf28;
        case 0x38cf2cu: goto label_38cf2c;
        case 0x38cf30u: goto label_38cf30;
        case 0x38cf34u: goto label_38cf34;
        case 0x38cf38u: goto label_38cf38;
        case 0x38cf3cu: goto label_38cf3c;
        default: break;
    }

    ctx->pc = 0x38cf00u;

label_38cf00:
    // 0x38cf00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38cf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38cf04:
    // 0x38cf04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cf08:
    // 0x38cf08: 0x8c850078  lw          $a1, 0x78($a0)
    ctx->pc = 0x38cf08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
label_38cf0c:
    // 0x38cf0c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38cf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38cf10:
    // 0x38cf10: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38cf10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38cf14:
    // 0x38cf14: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38cf18:
    // 0x38cf18: 0x40f809  jalr        $v0
label_38cf1c:
    if (ctx->pc == 0x38CF1Cu) {
        ctx->pc = 0x38CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF18u;
        // 0x38cf1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF20u;
        goto label_38cf20;
    }
    ctx->pc = 0x38CF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38CF20u);
        ctx->pc = 0x38CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF18u;
        // 0x38cf1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CF18u, 0x38CF20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CF20u;
label_38cf20:
    // 0x38cf20: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38cf20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38cf24:
    // 0x38cf24: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x38cf24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_38cf28:
    // 0x38cf28: 0x8c6500bc  lw          $a1, 0xBC($v1)
    ctx->pc = 0x38cf28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_38cf2c:
    // 0x38cf2c: 0xa0f809  jalr        $a1
label_38cf30:
    if (ctx->pc == 0x38CF30u) {
        ctx->pc = 0x38CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF2Cu;
        // 0x38cf30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF34u;
        goto label_38cf34;
    }
    ctx->pc = 0x38CF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38CF34u);
        ctx->pc = 0x38CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF2Cu;
        // 0x38cf30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CF2Cu, 0x38CF34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CF34u;
label_38cf34:
    // 0x38cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cf38:
    // 0x38cf38: 0x3e00008  jr          $ra
label_38cf3c:
    if (ctx->pc == 0x38CF3Cu) {
        ctx->pc = 0x38CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF38u;
        // 0x38cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF40u;
        goto label_fallthrough_0x38cf38;
    }
    ctx->pc = 0x38CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF38u;
        // 0x38cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cf38:
    ctx->pc = 0x38CF40u;
}
