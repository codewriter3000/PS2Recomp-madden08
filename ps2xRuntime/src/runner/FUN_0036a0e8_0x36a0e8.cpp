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

// Function: FUN_0036a0e8
// Address: 0x36a0e8 - 0x36a114
void FUN_0036a0e8_0x36a0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a0e8_0x36a0e8");
#endif

    switch (ctx->pc) {
        case 0x36a0e8u: goto label_36a0e8;
        case 0x36a0ecu: goto label_36a0ec;
        case 0x36a0f0u: goto label_36a0f0;
        case 0x36a0f4u: goto label_36a0f4;
        case 0x36a0f8u: goto label_36a0f8;
        case 0x36a0fcu: goto label_36a0fc;
        case 0x36a100u: goto label_36a100;
        case 0x36a104u: goto label_36a104;
        case 0x36a108u: goto label_36a108;
        case 0x36a10cu: goto label_36a10c;
        case 0x36a110u: goto label_36a110;
        default: break;
    }

    ctx->pc = 0x36a0e8u;

label_36a0e8:
    // 0x36a0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a0ec:
    // 0x36a0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a0f0:
    // 0x36a0f0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x36a0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36a0f4:
    // 0x36a0f4: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x36a0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_36a0f8:
    // 0x36a0f8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a0f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a0fc:
    // 0x36a0fc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a100:
    // 0x36a100: 0x40f809  jalr        $v0
label_36a104:
    if (ctx->pc == 0x36A104u) {
        ctx->pc = 0x36A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A100u;
        // 0x36a104: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A108u;
        goto label_36a108;
    }
    ctx->pc = 0x36A100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A108u);
        ctx->pc = 0x36A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A100u;
        // 0x36a104: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A100u, 0x36A108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A108u;
label_36a108:
    // 0x36a108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a10c:
    // 0x36a10c: 0x3e00008  jr          $ra
label_36a110:
    if (ctx->pc == 0x36A110u) {
        ctx->pc = 0x36A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A10Cu;
        // 0x36a110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A114u;
        goto label_fallthrough_0x36a10c;
    }
    ctx->pc = 0x36A10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A10Cu;
        // 0x36a110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a10c:
    ctx->pc = 0x36A114u;
}
