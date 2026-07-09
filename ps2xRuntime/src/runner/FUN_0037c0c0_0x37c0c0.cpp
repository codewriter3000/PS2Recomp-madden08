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

// Function: FUN_0037c0c0
// Address: 0x37c0c0 - 0x37c0ec
void FUN_0037c0c0_0x37c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c0c0_0x37c0c0");
#endif

    switch (ctx->pc) {
        case 0x37c0c0u: goto label_37c0c0;
        case 0x37c0c4u: goto label_37c0c4;
        case 0x37c0c8u: goto label_37c0c8;
        case 0x37c0ccu: goto label_37c0cc;
        case 0x37c0d0u: goto label_37c0d0;
        case 0x37c0d4u: goto label_37c0d4;
        case 0x37c0d8u: goto label_37c0d8;
        case 0x37c0dcu: goto label_37c0dc;
        case 0x37c0e0u: goto label_37c0e0;
        case 0x37c0e4u: goto label_37c0e4;
        case 0x37c0e8u: goto label_37c0e8;
        default: break;
    }

    ctx->pc = 0x37c0c0u;

label_37c0c0:
    // 0x37c0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37c0c4:
    // 0x37c0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37c0c8:
    // 0x37c0c8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x37c0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_37c0cc:
    // 0x37c0cc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x37c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37c0d0:
    // 0x37c0d0: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37c0d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37c0d4:
    // 0x37c0d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37c0d8:
    // 0x37c0d8: 0x40f809  jalr        $v0
label_37c0dc:
    if (ctx->pc == 0x37C0DCu) {
        ctx->pc = 0x37C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C0D8u;
        // 0x37c0dc: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37C0E0u;
        goto label_37c0e0;
    }
    ctx->pc = 0x37C0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37C0E0u);
        ctx->pc = 0x37C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C0D8u;
        // 0x37c0dc: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C0D8u, 0x37C0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37C0E0u;
label_37c0e0:
    // 0x37c0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37c0e4:
    // 0x37c0e4: 0x3e00008  jr          $ra
label_37c0e8:
    if (ctx->pc == 0x37C0E8u) {
        ctx->pc = 0x37C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C0E4u;
        // 0x37c0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37C0ECu;
        goto label_fallthrough_0x37c0e4;
    }
    ctx->pc = 0x37C0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C0E4u;
        // 0x37c0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37c0e4:
    ctx->pc = 0x37C0ECu;
}
