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

// Function: sub_00392608
// Address: 0x392608 - 0x392638
void sub_00392608_0x392608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392608_0x392608");
#endif

    switch (ctx->pc) {
        case 0x392608u: goto label_392608;
        case 0x39260cu: goto label_39260c;
        case 0x392610u: goto label_392610;
        case 0x392614u: goto label_392614;
        case 0x392618u: goto label_392618;
        case 0x39261cu: goto label_39261c;
        case 0x392620u: goto label_392620;
        case 0x392624u: goto label_392624;
        case 0x392628u: goto label_392628;
        case 0x39262cu: goto label_39262c;
        case 0x392630u: goto label_392630;
        case 0x392634u: goto label_392634;
        default: break;
    }

    ctx->pc = 0x392608u;

label_392608:
    // 0x392608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39260c:
    // 0x39260c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39260cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392610:
    // 0x392610: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x392610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392614:
    // 0x392614: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x392614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_392618:
    // 0x392618: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x392618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_39261c:
    // 0x39261c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x39261cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_392620:
    // 0x392620: 0x40f809  jalr        $v0
label_392624:
    if (ctx->pc == 0x392624u) {
        ctx->pc = 0x392624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392620u;
        // 0x392624: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392628u;
        goto label_392628;
    }
    ctx->pc = 0x392620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392628u);
        ctx->pc = 0x392624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392620u;
        // 0x392624: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392620u, 0x392628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392628u;
label_392628:
    // 0x392628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39262c:
    // 0x39262c: 0x3e00008  jr          $ra
label_392630:
    if (ctx->pc == 0x392630u) {
        ctx->pc = 0x392630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39262Cu;
        // 0x392630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392634u;
        goto label_392634;
    }
    ctx->pc = 0x39262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39262Cu;
        // 0x392630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39262Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392634u;
label_392634:
    // 0x392634: 0x0  nop
    ctx->pc = 0x392634u;
    // NOP
}
