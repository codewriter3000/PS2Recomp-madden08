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

// Function: FUN_0036bb50
// Address: 0x36bb50 - 0x36bb80
void FUN_0036bb50_0x36bb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bb50_0x36bb50");
#endif

    switch (ctx->pc) {
        case 0x36bb50u: goto label_36bb50;
        case 0x36bb54u: goto label_36bb54;
        case 0x36bb58u: goto label_36bb58;
        case 0x36bb5cu: goto label_36bb5c;
        case 0x36bb60u: goto label_36bb60;
        case 0x36bb64u: goto label_36bb64;
        case 0x36bb68u: goto label_36bb68;
        case 0x36bb6cu: goto label_36bb6c;
        case 0x36bb70u: goto label_36bb70;
        case 0x36bb74u: goto label_36bb74;
        case 0x36bb78u: goto label_36bb78;
        case 0x36bb7cu: goto label_36bb7c;
        default: break;
    }

    ctx->pc = 0x36bb50u;

label_36bb50:
    // 0x36bb50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36bb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36bb54:
    // 0x36bb54: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36bb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36bb58:
    // 0x36bb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36bb5c:
    // 0x36bb5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36bb60:
    // 0x36bb60: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36bb60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36bb64:
    // 0x36bb64: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36bb68:
    // 0x36bb68: 0x40f809  jalr        $v0
label_36bb6c:
    if (ctx->pc == 0x36BB6Cu) {
        ctx->pc = 0x36BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB68u;
        // 0x36bb6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB70u;
        goto label_36bb70;
    }
    ctx->pc = 0x36BB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BB70u);
        ctx->pc = 0x36BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB68u;
        // 0x36bb6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB68u, 0x36BB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BB70u;
label_36bb70:
    // 0x36bb70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36bb74:
    // 0x36bb74: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x36bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
label_36bb78:
    // 0x36bb78: 0x3e00008  jr          $ra
label_36bb7c:
    if (ctx->pc == 0x36BB7Cu) {
        ctx->pc = 0x36BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB78u;
        // 0x36bb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB80u;
        goto label_fallthrough_0x36bb78;
    }
    ctx->pc = 0x36BB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB78u;
        // 0x36bb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36bb78:
    ctx->pc = 0x36BB80u;
}
