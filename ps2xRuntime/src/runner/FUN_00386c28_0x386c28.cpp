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

// Function: FUN_00386c28
// Address: 0x386c28 - 0x386c54
void FUN_00386c28_0x386c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386c28_0x386c28");
#endif

    switch (ctx->pc) {
        case 0x386c28u: goto label_386c28;
        case 0x386c2cu: goto label_386c2c;
        case 0x386c30u: goto label_386c30;
        case 0x386c34u: goto label_386c34;
        case 0x386c38u: goto label_386c38;
        case 0x386c3cu: goto label_386c3c;
        case 0x386c40u: goto label_386c40;
        case 0x386c44u: goto label_386c44;
        case 0x386c48u: goto label_386c48;
        case 0x386c4cu: goto label_386c4c;
        case 0x386c50u: goto label_386c50;
        default: break;
    }

    ctx->pc = 0x386c28u;

label_386c28:
    // 0x386c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386c2c:
    // 0x386c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386c30:
    // 0x386c30: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x386c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386c34:
    // 0x386c34: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x386c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_386c38:
    // 0x386c38: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x386c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_386c3c:
    // 0x386c3c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x386c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_386c40:
    // 0x386c40: 0x40f809  jalr        $v0
label_386c44:
    if (ctx->pc == 0x386C44u) {
        ctx->pc = 0x386C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C40u;
        // 0x386c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C48u;
        goto label_386c48;
    }
    ctx->pc = 0x386C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386C48u);
        ctx->pc = 0x386C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C40u;
        // 0x386c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C40u, 0x386C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386C48u;
label_386c48:
    // 0x386c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386c4c:
    // 0x386c4c: 0x3e00008  jr          $ra
label_386c50:
    if (ctx->pc == 0x386C50u) {
        ctx->pc = 0x386C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C4Cu;
        // 0x386c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C54u;
        goto label_fallthrough_0x386c4c;
    }
    ctx->pc = 0x386C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C4Cu;
        // 0x386c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386c4c:
    ctx->pc = 0x386C54u;
}
