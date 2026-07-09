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

// Function: FUN_00367488
// Address: 0x367488 - 0x3674b4
void FUN_00367488_0x367488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367488_0x367488");
#endif

    switch (ctx->pc) {
        case 0x367488u: goto label_367488;
        case 0x36748cu: goto label_36748c;
        case 0x367490u: goto label_367490;
        case 0x367494u: goto label_367494;
        case 0x367498u: goto label_367498;
        case 0x36749cu: goto label_36749c;
        case 0x3674a0u: goto label_3674a0;
        case 0x3674a4u: goto label_3674a4;
        case 0x3674a8u: goto label_3674a8;
        case 0x3674acu: goto label_3674ac;
        case 0x3674b0u: goto label_3674b0;
        default: break;
    }

    ctx->pc = 0x367488u;

label_367488:
    // 0x367488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x367488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36748c:
    // 0x36748c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36748cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367490:
    // 0x367490: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x367490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367494:
    // 0x367494: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x367494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367498:
    // 0x367498: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x367498u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36749c:
    // 0x36749c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36749cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3674a0:
    // 0x3674a0: 0x40f809  jalr        $v0
label_3674a4:
    if (ctx->pc == 0x3674A4u) {
        ctx->pc = 0x3674A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674A0u;
        // 0x3674a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674A8u;
        goto label_3674a8;
    }
    ctx->pc = 0x3674A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3674A8u);
        ctx->pc = 0x3674A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674A0u;
        // 0x3674a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3674A0u, 0x3674A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3674A8u;
label_3674a8:
    // 0x3674a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3674a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3674ac:
    // 0x3674ac: 0x3e00008  jr          $ra
label_3674b0:
    if (ctx->pc == 0x3674B0u) {
        ctx->pc = 0x3674B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674ACu;
        // 0x3674b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674B4u;
        goto label_fallthrough_0x3674ac;
    }
    ctx->pc = 0x3674ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3674B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674ACu;
        // 0x3674b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3674ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3674ac:
    ctx->pc = 0x3674B4u;
}
