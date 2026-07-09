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

// Function: FUN_0036a138
// Address: 0x36a138 - 0x36a164
void FUN_0036a138_0x36a138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a138_0x36a138");
#endif

    switch (ctx->pc) {
        case 0x36a138u: goto label_36a138;
        case 0x36a13cu: goto label_36a13c;
        case 0x36a140u: goto label_36a140;
        case 0x36a144u: goto label_36a144;
        case 0x36a148u: goto label_36a148;
        case 0x36a14cu: goto label_36a14c;
        case 0x36a150u: goto label_36a150;
        case 0x36a154u: goto label_36a154;
        case 0x36a158u: goto label_36a158;
        case 0x36a15cu: goto label_36a15c;
        case 0x36a160u: goto label_36a160;
        default: break;
    }

    ctx->pc = 0x36a138u;

label_36a138:
    // 0x36a138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a13c:
    // 0x36a13c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a140:
    // 0x36a140: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x36a140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_36a144:
    // 0x36a144: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x36a144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_36a148:
    // 0x36a148: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a148u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a14c:
    // 0x36a14c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a150:
    // 0x36a150: 0x40f809  jalr        $v0
label_36a154:
    if (ctx->pc == 0x36A154u) {
        ctx->pc = 0x36A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A150u;
        // 0x36a154: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A158u;
        goto label_36a158;
    }
    ctx->pc = 0x36A150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A158u);
        ctx->pc = 0x36A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A150u;
        // 0x36a154: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A150u, 0x36A158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A158u;
label_36a158:
    // 0x36a158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a15c:
    // 0x36a15c: 0x3e00008  jr          $ra
label_36a160:
    if (ctx->pc == 0x36A160u) {
        ctx->pc = 0x36A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A15Cu;
        // 0x36a160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A164u;
        goto label_fallthrough_0x36a15c;
    }
    ctx->pc = 0x36A15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A15Cu;
        // 0x36a160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a15c:
    ctx->pc = 0x36A164u;
}
