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

// Function: FUN_0036a1b8
// Address: 0x36a1b8 - 0x36a1e4
void FUN_0036a1b8_0x36a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a1b8_0x36a1b8");
#endif

    switch (ctx->pc) {
        case 0x36a1b8u: goto label_36a1b8;
        case 0x36a1bcu: goto label_36a1bc;
        case 0x36a1c0u: goto label_36a1c0;
        case 0x36a1c4u: goto label_36a1c4;
        case 0x36a1c8u: goto label_36a1c8;
        case 0x36a1ccu: goto label_36a1cc;
        case 0x36a1d0u: goto label_36a1d0;
        case 0x36a1d4u: goto label_36a1d4;
        case 0x36a1d8u: goto label_36a1d8;
        case 0x36a1dcu: goto label_36a1dc;
        case 0x36a1e0u: goto label_36a1e0;
        default: break;
    }

    ctx->pc = 0x36a1b8u;

label_36a1b8:
    // 0x36a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a1bc:
    // 0x36a1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a1c0:
    // 0x36a1c0: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x36a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_36a1c4:
    // 0x36a1c4: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x36a1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_36a1c8:
    // 0x36a1c8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a1c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a1cc:
    // 0x36a1cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a1d0:
    // 0x36a1d0: 0x40f809  jalr        $v0
label_36a1d4:
    if (ctx->pc == 0x36A1D4u) {
        ctx->pc = 0x36A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1D0u;
        // 0x36a1d4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1D8u;
        goto label_36a1d8;
    }
    ctx->pc = 0x36A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A1D8u);
        ctx->pc = 0x36A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1D0u;
        // 0x36a1d4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1D0u, 0x36A1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A1D8u;
label_36a1d8:
    // 0x36a1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a1dc:
    // 0x36a1dc: 0x3e00008  jr          $ra
label_36a1e0:
    if (ctx->pc == 0x36A1E0u) {
        ctx->pc = 0x36A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1DCu;
        // 0x36a1e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1E4u;
        goto label_fallthrough_0x36a1dc;
    }
    ctx->pc = 0x36A1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1DCu;
        // 0x36a1e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a1dc:
    ctx->pc = 0x36A1E4u;
}
