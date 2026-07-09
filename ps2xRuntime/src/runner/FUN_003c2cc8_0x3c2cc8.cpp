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

// Function: FUN_003c2cc8
// Address: 0x3c2cc8 - 0x3c2cf4
void FUN_003c2cc8_0x3c2cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2cc8_0x3c2cc8");
#endif

    switch (ctx->pc) {
        case 0x3c2cc8u: goto label_3c2cc8;
        case 0x3c2cccu: goto label_3c2ccc;
        case 0x3c2cd0u: goto label_3c2cd0;
        case 0x3c2cd4u: goto label_3c2cd4;
        case 0x3c2cd8u: goto label_3c2cd8;
        case 0x3c2cdcu: goto label_3c2cdc;
        case 0x3c2ce0u: goto label_3c2ce0;
        case 0x3c2ce4u: goto label_3c2ce4;
        case 0x3c2ce8u: goto label_3c2ce8;
        case 0x3c2cecu: goto label_3c2cec;
        case 0x3c2cf0u: goto label_3c2cf0;
        default: break;
    }

    ctx->pc = 0x3c2cc8u;

label_3c2cc8:
    // 0x3c2cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2ccc:
    // 0x3c2ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2cd0:
    // 0x3c2cd0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x3c2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_3c2cd4:
    // 0x3c2cd4: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x3c2cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_3c2cd8:
    // 0x3c2cd8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2cd8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2cdc:
    // 0x3c2cdc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2ce0:
    // 0x3c2ce0: 0x40f809  jalr        $v0
label_3c2ce4:
    if (ctx->pc == 0x3C2CE4u) {
        ctx->pc = 0x3C2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CE0u;
        // 0x3c2ce4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2CE8u;
        goto label_3c2ce8;
    }
    ctx->pc = 0x3C2CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2CE8u);
        ctx->pc = 0x3C2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CE0u;
        // 0x3c2ce4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2CE0u, 0x3C2CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2CE8u;
label_3c2ce8:
    // 0x3c2ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2cec:
    // 0x3c2cec: 0x3e00008  jr          $ra
label_3c2cf0:
    if (ctx->pc == 0x3C2CF0u) {
        ctx->pc = 0x3C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CECu;
        // 0x3c2cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2CF4u;
        goto label_fallthrough_0x3c2cec;
    }
    ctx->pc = 0x3C2CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CECu;
        // 0x3c2cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2cec:
    ctx->pc = 0x3C2CF4u;
}
