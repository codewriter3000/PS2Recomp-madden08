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

// Function: FUN_003bec30
// Address: 0x3bec30 - 0x3bec5c
void FUN_003bec30_0x3bec30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bec30_0x3bec30");
#endif

    switch (ctx->pc) {
        case 0x3bec30u: goto label_3bec30;
        case 0x3bec34u: goto label_3bec34;
        case 0x3bec38u: goto label_3bec38;
        case 0x3bec3cu: goto label_3bec3c;
        case 0x3bec40u: goto label_3bec40;
        case 0x3bec44u: goto label_3bec44;
        case 0x3bec48u: goto label_3bec48;
        case 0x3bec4cu: goto label_3bec4c;
        case 0x3bec50u: goto label_3bec50;
        case 0x3bec54u: goto label_3bec54;
        case 0x3bec58u: goto label_3bec58;
        default: break;
    }

    ctx->pc = 0x3bec30u;

label_3bec30:
    // 0x3bec30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bec30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bec34:
    // 0x3bec34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bec34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bec38:
    // 0x3bec38: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3bec38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3bec3c:
    // 0x3bec3c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3bec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3bec40:
    // 0x3bec40: 0x84430020  lh          $v1, 0x20($v0)
    ctx->pc = 0x3bec40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3bec44:
    // 0x3bec44: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x3bec44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bec48:
    // 0x3bec48: 0xc0f809  jalr        $a2
label_3bec4c:
    if (ctx->pc == 0x3BEC4Cu) {
        ctx->pc = 0x3BEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC48u;
        // 0x3bec4c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC50u;
        goto label_3bec50;
    }
    ctx->pc = 0x3BEC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BEC50u);
        ctx->pc = 0x3BEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC48u;
        // 0x3bec4c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC48u, 0x3BEC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEC50u;
label_3bec50:
    // 0x3bec50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bec50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bec54:
    // 0x3bec54: 0x3e00008  jr          $ra
label_3bec58:
    if (ctx->pc == 0x3BEC58u) {
        ctx->pc = 0x3BEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC54u;
        // 0x3bec58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC5Cu;
        goto label_fallthrough_0x3bec54;
    }
    ctx->pc = 0x3BEC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC54u;
        // 0x3bec58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bec54:
    ctx->pc = 0x3BEC5Cu;
}
