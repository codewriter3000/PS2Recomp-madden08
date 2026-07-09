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

// Function: FUN_00397068
// Address: 0x397068 - 0x397090
void FUN_00397068_0x397068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397068_0x397068");
#endif

    switch (ctx->pc) {
        case 0x397068u: goto label_397068;
        case 0x39706cu: goto label_39706c;
        case 0x397070u: goto label_397070;
        case 0x397074u: goto label_397074;
        case 0x397078u: goto label_397078;
        case 0x39707cu: goto label_39707c;
        case 0x397080u: goto label_397080;
        case 0x397084u: goto label_397084;
        case 0x397088u: goto label_397088;
        case 0x39708cu: goto label_39708c;
        default: break;
    }

    ctx->pc = 0x397068u;

label_397068:
    // 0x397068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39706c:
    // 0x39706c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39706cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397070:
    // 0x397070: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x397070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_397074:
    // 0x397074: 0x84670078  lh          $a3, 0x78($v1)
    ctx->pc = 0x397074u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_397078:
    // 0x397078: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x397078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_39707c:
    // 0x39707c: 0x40f809  jalr        $v0
label_397080:
    if (ctx->pc == 0x397080u) {
        ctx->pc = 0x397080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39707Cu;
        // 0x397080: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397084u;
        goto label_397084;
    }
    ctx->pc = 0x39707Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397084u);
        ctx->pc = 0x397080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39707Cu;
        // 0x397080: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39707Cu, 0x397084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397084u;
label_397084:
    // 0x397084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397088:
    // 0x397088: 0x3e00008  jr          $ra
label_39708c:
    if (ctx->pc == 0x39708Cu) {
        ctx->pc = 0x39708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397088u;
        // 0x39708c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397090u;
        goto label_fallthrough_0x397088;
    }
    ctx->pc = 0x397088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397088u;
        // 0x39708c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x397088:
    ctx->pc = 0x397090u;
}
