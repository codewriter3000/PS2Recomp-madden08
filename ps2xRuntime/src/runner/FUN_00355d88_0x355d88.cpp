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

// Function: FUN_00355d88
// Address: 0x355d88 - 0x355db8
void FUN_00355d88_0x355d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355d88_0x355d88");
#endif

    switch (ctx->pc) {
        case 0x355d88u: goto label_355d88;
        case 0x355d8cu: goto label_355d8c;
        case 0x355d90u: goto label_355d90;
        case 0x355d94u: goto label_355d94;
        case 0x355d98u: goto label_355d98;
        case 0x355d9cu: goto label_355d9c;
        case 0x355da0u: goto label_355da0;
        case 0x355da4u: goto label_355da4;
        case 0x355da8u: goto label_355da8;
        case 0x355dacu: goto label_355dac;
        case 0x355db0u: goto label_355db0;
        case 0x355db4u: goto label_355db4;
        default: break;
    }

    ctx->pc = 0x355d88u;

label_355d88:
    // 0x355d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355d8c:
    // 0x355d8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355d90:
    // 0x355d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355d94:
    // 0x355d94: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355d98:
    // 0x355d98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355d9c:
    // 0x355d9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355da0:
    // 0x355da0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355da4:
    // 0x355da4: 0x60f809  jalr        $v1
label_355da8:
    if (ctx->pc == 0x355DA8u) {
        ctx->pc = 0x355DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DA4u;
        // 0x355da8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DACu;
        goto label_355dac;
    }
    ctx->pc = 0x355DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355DACu);
        ctx->pc = 0x355DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DA4u;
        // 0x355da8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355DA4u, 0x355DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355DACu;
label_355dac:
    // 0x355dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355db0:
    // 0x355db0: 0x3e00008  jr          $ra
label_355db4:
    if (ctx->pc == 0x355DB4u) {
        ctx->pc = 0x355DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DB0u;
        // 0x355db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DB8u;
        goto label_fallthrough_0x355db0;
    }
    ctx->pc = 0x355DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DB0u;
        // 0x355db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355db0:
    ctx->pc = 0x355DB8u;
}
