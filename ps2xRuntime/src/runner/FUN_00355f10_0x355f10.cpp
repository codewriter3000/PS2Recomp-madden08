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

// Function: FUN_00355f10
// Address: 0x355f10 - 0x355f40
void FUN_00355f10_0x355f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355f10_0x355f10");
#endif

    switch (ctx->pc) {
        case 0x355f10u: goto label_355f10;
        case 0x355f14u: goto label_355f14;
        case 0x355f18u: goto label_355f18;
        case 0x355f1cu: goto label_355f1c;
        case 0x355f20u: goto label_355f20;
        case 0x355f24u: goto label_355f24;
        case 0x355f28u: goto label_355f28;
        case 0x355f2cu: goto label_355f2c;
        case 0x355f30u: goto label_355f30;
        case 0x355f34u: goto label_355f34;
        case 0x355f38u: goto label_355f38;
        case 0x355f3cu: goto label_355f3c;
        default: break;
    }

    ctx->pc = 0x355f10u;

label_355f10:
    // 0x355f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355f14:
    // 0x355f14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355f18:
    // 0x355f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355f1c:
    // 0x355f1c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355f20:
    // 0x355f20: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355f24:
    // 0x355f24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355f28:
    // 0x355f28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355f2c:
    // 0x355f2c: 0x60f809  jalr        $v1
label_355f30:
    if (ctx->pc == 0x355F30u) {
        ctx->pc = 0x355F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F2Cu;
        // 0x355f30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F34u;
        goto label_355f34;
    }
    ctx->pc = 0x355F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355F34u);
        ctx->pc = 0x355F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F2Cu;
        // 0x355f30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F2Cu, 0x355F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355F34u;
label_355f34:
    // 0x355f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355f38:
    // 0x355f38: 0x3e00008  jr          $ra
label_355f3c:
    if (ctx->pc == 0x355F3Cu) {
        ctx->pc = 0x355F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F38u;
        // 0x355f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F40u;
        goto label_fallthrough_0x355f38;
    }
    ctx->pc = 0x355F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F38u;
        // 0x355f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355f38:
    ctx->pc = 0x355F40u;
}
