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

// Function: FUN_0037bac8
// Address: 0x37bac8 - 0x37baf4
void FUN_0037bac8_0x37bac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bac8_0x37bac8");
#endif

    switch (ctx->pc) {
        case 0x37bac8u: goto label_37bac8;
        case 0x37baccu: goto label_37bacc;
        case 0x37bad0u: goto label_37bad0;
        case 0x37bad4u: goto label_37bad4;
        case 0x37bad8u: goto label_37bad8;
        case 0x37badcu: goto label_37badc;
        case 0x37bae0u: goto label_37bae0;
        case 0x37bae4u: goto label_37bae4;
        case 0x37bae8u: goto label_37bae8;
        case 0x37baecu: goto label_37baec;
        case 0x37baf0u: goto label_37baf0;
        default: break;
    }

    ctx->pc = 0x37bac8u;

label_37bac8:
    // 0x37bac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37bac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37bacc:
    // 0x37bacc: 0x24850024  addiu       $a1, $a0, 0x24
    ctx->pc = 0x37baccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_37bad0:
    // 0x37bad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37bad4:
    // 0x37bad4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x37bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_37bad8:
    // 0x37bad8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37bad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37badc:
    // 0x37badc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37badcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37bae0:
    // 0x37bae0: 0x40f809  jalr        $v0
label_37bae4:
    if (ctx->pc == 0x37BAE4u) {
        ctx->pc = 0x37BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BAE0u;
        // 0x37bae4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BAE8u;
        goto label_37bae8;
    }
    ctx->pc = 0x37BAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37BAE8u);
        ctx->pc = 0x37BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BAE0u;
        // 0x37bae4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BAE0u, 0x37BAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BAE8u;
label_37bae8:
    // 0x37bae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37baec:
    // 0x37baec: 0x3e00008  jr          $ra
label_37baf0:
    if (ctx->pc == 0x37BAF0u) {
        ctx->pc = 0x37BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BAECu;
        // 0x37baf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BAF4u;
        goto label_fallthrough_0x37baec;
    }
    ctx->pc = 0x37BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BAECu;
        // 0x37baf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37baec:
    ctx->pc = 0x37BAF4u;
}
