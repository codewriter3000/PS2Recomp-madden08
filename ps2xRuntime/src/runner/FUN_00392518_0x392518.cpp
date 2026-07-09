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

// Function: FUN_00392518
// Address: 0x392518 - 0x392544
void FUN_00392518_0x392518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392518_0x392518");
#endif

    switch (ctx->pc) {
        case 0x392518u: goto label_392518;
        case 0x39251cu: goto label_39251c;
        case 0x392520u: goto label_392520;
        case 0x392524u: goto label_392524;
        case 0x392528u: goto label_392528;
        case 0x39252cu: goto label_39252c;
        case 0x392530u: goto label_392530;
        case 0x392534u: goto label_392534;
        case 0x392538u: goto label_392538;
        case 0x39253cu: goto label_39253c;
        case 0x392540u: goto label_392540;
        default: break;
    }

    ctx->pc = 0x392518u;

label_392518:
    // 0x392518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39251c:
    // 0x39251c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39251cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392520:
    // 0x392520: 0x8c860034  lw          $a2, 0x34($a0)
    ctx->pc = 0x392520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392524:
    // 0x392524: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x392524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_392528:
    // 0x392528: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x392528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39252c:
    // 0x39252c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39252cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_392530:
    // 0x392530: 0x40f809  jalr        $v0
label_392534:
    if (ctx->pc == 0x392534u) {
        ctx->pc = 0x392534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392530u;
        // 0x392534: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392538u;
        goto label_392538;
    }
    ctx->pc = 0x392530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392538u);
        ctx->pc = 0x392534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392530u;
        // 0x392534: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392530u, 0x392538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392538u;
label_392538:
    // 0x392538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39253c:
    // 0x39253c: 0x3e00008  jr          $ra
label_392540:
    if (ctx->pc == 0x392540u) {
        ctx->pc = 0x392540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39253Cu;
        // 0x392540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392544u;
        goto label_fallthrough_0x39253c;
    }
    ctx->pc = 0x39253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39253Cu;
        // 0x392540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39253Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39253c:
    ctx->pc = 0x392544u;
}
