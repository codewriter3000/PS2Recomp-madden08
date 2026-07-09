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

// Function: FUN_0038ea08
// Address: 0x38ea08 - 0x38ea38
void FUN_0038ea08_0x38ea08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038ea08_0x38ea08");
#endif

    switch (ctx->pc) {
        case 0x38ea08u: goto label_38ea08;
        case 0x38ea0cu: goto label_38ea0c;
        case 0x38ea10u: goto label_38ea10;
        case 0x38ea14u: goto label_38ea14;
        case 0x38ea18u: goto label_38ea18;
        case 0x38ea1cu: goto label_38ea1c;
        case 0x38ea20u: goto label_38ea20;
        case 0x38ea24u: goto label_38ea24;
        case 0x38ea28u: goto label_38ea28;
        case 0x38ea2cu: goto label_38ea2c;
        case 0x38ea30u: goto label_38ea30;
        case 0x38ea34u: goto label_38ea34;
        default: break;
    }

    ctx->pc = 0x38ea08u;

label_38ea08:
    // 0x38ea08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38ea08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38ea0c:
    // 0x38ea0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38ea10:
    // 0x38ea10: 0xc1171a0  jal         func_45C680
label_38ea14:
    if (ctx->pc == 0x38EA14u) {
        ctx->pc = 0x38EA18u;
        goto label_38ea18;
    }
    ctx->pc = 0x38EA10u;
    SET_GPR_U32(ctx, 31, 0x38EA18u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x38EA10u, 0x38EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EA18u;
label_38ea18:
    // 0x38ea18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38ea18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38ea1c:
    // 0x38ea1c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38ea1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38ea20:
    // 0x38ea20: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38ea20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38ea24:
    // 0x38ea24: 0xa0f809  jalr        $a1
label_38ea28:
    if (ctx->pc == 0x38EA28u) {
        ctx->pc = 0x38EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA24u;
        // 0x38ea28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EA2Cu;
        goto label_38ea2c;
    }
    ctx->pc = 0x38EA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38EA2Cu);
        ctx->pc = 0x38EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA24u;
        // 0x38ea28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EA24u, 0x38EA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EA2Cu;
label_38ea2c:
    // 0x38ea2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ea2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ea30:
    // 0x38ea30: 0x3e00008  jr          $ra
label_38ea34:
    if (ctx->pc == 0x38EA34u) {
        ctx->pc = 0x38EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA30u;
        // 0x38ea34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EA38u;
        goto label_fallthrough_0x38ea30;
    }
    ctx->pc = 0x38EA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA30u;
        // 0x38ea34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38ea30:
    ctx->pc = 0x38EA38u;
}
