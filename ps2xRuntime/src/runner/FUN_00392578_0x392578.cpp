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

// Function: FUN_00392578
// Address: 0x392578 - 0x3925a4
void FUN_00392578_0x392578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392578_0x392578");
#endif

    switch (ctx->pc) {
        case 0x392578u: goto label_392578;
        case 0x39257cu: goto label_39257c;
        case 0x392580u: goto label_392580;
        case 0x392584u: goto label_392584;
        case 0x392588u: goto label_392588;
        case 0x39258cu: goto label_39258c;
        case 0x392590u: goto label_392590;
        case 0x392594u: goto label_392594;
        case 0x392598u: goto label_392598;
        case 0x39259cu: goto label_39259c;
        case 0x3925a0u: goto label_3925a0;
        default: break;
    }

    ctx->pc = 0x392578u;

label_392578:
    // 0x392578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39257c:
    // 0x39257c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39257cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392580:
    // 0x392580: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x392580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392584:
    // 0x392584: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x392584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_392588:
    // 0x392588: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x392588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_39258c:
    // 0x39258c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x39258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_392590:
    // 0x392590: 0x40f809  jalr        $v0
label_392594:
    if (ctx->pc == 0x392594u) {
        ctx->pc = 0x392594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392590u;
        // 0x392594: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392598u;
        goto label_392598;
    }
    ctx->pc = 0x392590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392598u);
        ctx->pc = 0x392594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392590u;
        // 0x392594: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392590u, 0x392598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392598u;
label_392598:
    // 0x392598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39259c:
    // 0x39259c: 0x3e00008  jr          $ra
label_3925a0:
    if (ctx->pc == 0x3925A0u) {
        ctx->pc = 0x3925A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39259Cu;
        // 0x3925a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925A4u;
        goto label_fallthrough_0x39259c;
    }
    ctx->pc = 0x39259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3925A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39259Cu;
        // 0x3925a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39259Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39259c:
    ctx->pc = 0x3925A4u;
}
