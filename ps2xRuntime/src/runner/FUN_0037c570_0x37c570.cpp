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

// Function: FUN_0037c570
// Address: 0x37c570 - 0x37c5a0
void FUN_0037c570_0x37c570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c570_0x37c570");
#endif

    switch (ctx->pc) {
        case 0x37c570u: goto label_37c570;
        case 0x37c574u: goto label_37c574;
        case 0x37c578u: goto label_37c578;
        case 0x37c57cu: goto label_37c57c;
        case 0x37c580u: goto label_37c580;
        case 0x37c584u: goto label_37c584;
        case 0x37c588u: goto label_37c588;
        case 0x37c58cu: goto label_37c58c;
        case 0x37c590u: goto label_37c590;
        case 0x37c594u: goto label_37c594;
        case 0x37c598u: goto label_37c598;
        case 0x37c59cu: goto label_37c59c;
        default: break;
    }

    ctx->pc = 0x37c570u;

label_37c570:
    // 0x37c570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37c570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37c574:
    // 0x37c574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37c578:
    // 0x37c578: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x37c578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_37c57c:
    // 0x37c57c: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x37c57cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37c580:
    // 0x37c580: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37c580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37c584:
    // 0x37c584: 0x40f809  jalr        $v0
label_37c588:
    if (ctx->pc == 0x37C588u) {
        ctx->pc = 0x37C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C584u;
        // 0x37c588: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37C58Cu;
        goto label_37c58c;
    }
    ctx->pc = 0x37C584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37C58Cu);
        ctx->pc = 0x37C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C584u;
        // 0x37c588: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C584u, 0x37C58Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37C58Cu;
label_37c58c:
    // 0x37c58c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x37c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37c590:
    // 0x37c590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37c594:
    // 0x37c594: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x37c594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_37c598:
    // 0x37c598: 0x3e00008  jr          $ra
label_37c59c:
    if (ctx->pc == 0x37C59Cu) {
        ctx->pc = 0x37C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C598u;
        // 0x37c59c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37C5A0u;
        goto label_fallthrough_0x37c598;
    }
    ctx->pc = 0x37C598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C598u;
        // 0x37c59c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37c598:
    ctx->pc = 0x37C5A0u;
}
