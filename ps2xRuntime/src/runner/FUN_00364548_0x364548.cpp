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

// Function: FUN_00364548
// Address: 0x364548 - 0x364584
void FUN_00364548_0x364548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364548_0x364548");
#endif

    switch (ctx->pc) {
        case 0x364548u: goto label_364548;
        case 0x36454cu: goto label_36454c;
        case 0x364550u: goto label_364550;
        case 0x364554u: goto label_364554;
        case 0x364558u: goto label_364558;
        case 0x36455cu: goto label_36455c;
        case 0x364560u: goto label_364560;
        case 0x364564u: goto label_364564;
        case 0x364568u: goto label_364568;
        case 0x36456cu: goto label_36456c;
        case 0x364570u: goto label_364570;
        case 0x364574u: goto label_364574;
        case 0x364578u: goto label_364578;
        case 0x36457cu: goto label_36457c;
        case 0x364580u: goto label_364580;
        default: break;
    }

    ctx->pc = 0x364548u;

label_364548:
    // 0x364548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x364548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36454c:
    // 0x36454c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36454cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364550:
    // 0x364550: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x364550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_364554:
    // 0x364554: 0x84650070  lh          $a1, 0x70($v1)
    ctx->pc = 0x364554u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_364558:
    // 0x364558: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x364558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36455c:
    // 0x36455c: 0x40f809  jalr        $v0
label_364560:
    if (ctx->pc == 0x364560u) {
        ctx->pc = 0x364560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36455Cu;
        // 0x364560: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364564u;
        goto label_364564;
    }
    ctx->pc = 0x36455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364564u);
        ctx->pc = 0x364560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36455Cu;
        // 0x364560: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36455Cu, 0x364564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364564u;
label_364564:
    // 0x364564: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364568:
    // 0x364568: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x364568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36456c:
    // 0x36456c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x36456cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_364570:
    // 0x364570: 0xa0f809  jalr        $a1
label_364574:
    if (ctx->pc == 0x364574u) {
        ctx->pc = 0x364574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364570u;
        // 0x364574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364578u;
        goto label_364578;
    }
    ctx->pc = 0x364570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364578u);
        ctx->pc = 0x364574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364570u;
        // 0x364574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364570u, 0x364578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364578u;
label_364578:
    // 0x364578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36457c:
    // 0x36457c: 0x3e00008  jr          $ra
label_364580:
    if (ctx->pc == 0x364580u) {
        ctx->pc = 0x364580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36457Cu;
        // 0x364580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364584u;
        goto label_fallthrough_0x36457c;
    }
    ctx->pc = 0x36457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36457Cu;
        // 0x364580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36457Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36457c:
    ctx->pc = 0x364584u;
}
