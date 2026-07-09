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

// Function: FUN_0036a188
// Address: 0x36a188 - 0x36a1b4
void FUN_0036a188_0x36a188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a188_0x36a188");
#endif

    switch (ctx->pc) {
        case 0x36a188u: goto label_36a188;
        case 0x36a18cu: goto label_36a18c;
        case 0x36a190u: goto label_36a190;
        case 0x36a194u: goto label_36a194;
        case 0x36a198u: goto label_36a198;
        case 0x36a19cu: goto label_36a19c;
        case 0x36a1a0u: goto label_36a1a0;
        case 0x36a1a4u: goto label_36a1a4;
        case 0x36a1a8u: goto label_36a1a8;
        case 0x36a1acu: goto label_36a1ac;
        case 0x36a1b0u: goto label_36a1b0;
        default: break;
    }

    ctx->pc = 0x36a188u;

label_36a188:
    // 0x36a188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a18c:
    // 0x36a18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a190:
    // 0x36a190: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x36a190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_36a194:
    // 0x36a194: 0x24840034  addiu       $a0, $a0, 0x34
    ctx->pc = 0x36a194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
label_36a198:
    // 0x36a198: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a198u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a19c:
    // 0x36a19c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a1a0:
    // 0x36a1a0: 0x40f809  jalr        $v0
label_36a1a4:
    if (ctx->pc == 0x36A1A4u) {
        ctx->pc = 0x36A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1A0u;
        // 0x36a1a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1A8u;
        goto label_36a1a8;
    }
    ctx->pc = 0x36A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A1A8u);
        ctx->pc = 0x36A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1A0u;
        // 0x36a1a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1A0u, 0x36A1A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A1A8u;
label_36a1a8:
    // 0x36a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a1ac:
    // 0x36a1ac: 0x3e00008  jr          $ra
label_36a1b0:
    if (ctx->pc == 0x36A1B0u) {
        ctx->pc = 0x36A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1ACu;
        // 0x36a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1B4u;
        goto label_fallthrough_0x36a1ac;
    }
    ctx->pc = 0x36A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1ACu;
        // 0x36a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a1ac:
    ctx->pc = 0x36A1B4u;
}
