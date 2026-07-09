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

// Function: sub_003195D8
// Address: 0x3195d8 - 0x319628
void sub_003195D8_0x3195d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003195D8_0x3195d8");
#endif

    switch (ctx->pc) {
        case 0x3195d8u: goto label_3195d8;
        case 0x3195dcu: goto label_3195dc;
        case 0x3195e0u: goto label_3195e0;
        case 0x3195e4u: goto label_3195e4;
        case 0x3195e8u: goto label_3195e8;
        case 0x3195ecu: goto label_3195ec;
        case 0x3195f0u: goto label_3195f0;
        case 0x3195f4u: goto label_3195f4;
        case 0x3195f8u: goto label_3195f8;
        case 0x3195fcu: goto label_3195fc;
        case 0x319600u: goto label_319600;
        case 0x319604u: goto label_319604;
        case 0x319608u: goto label_319608;
        case 0x31960cu: goto label_31960c;
        case 0x319610u: goto label_319610;
        case 0x319614u: goto label_319614;
        case 0x319618u: goto label_319618;
        case 0x31961cu: goto label_31961c;
        case 0x319620u: goto label_319620;
        case 0x319624u: goto label_319624;
        default: break;
    }

    ctx->pc = 0x3195d8u;

label_3195d8:
    // 0x3195d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3195d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3195dc:
    // 0x3195dc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3195dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3195e0:
    // 0x3195e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3195e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3195e4:
    // 0x3195e4: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x3195e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_3195e8:
    // 0x3195e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3195e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3195ec:
    // 0x3195ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3195ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3195f0:
    // 0x3195f0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3195f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3195f4:
    // 0x3195f4: 0xa0f809  jalr        $a1
label_3195f8:
    if (ctx->pc == 0x3195F8u) {
        ctx->pc = 0x3195F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3195F4u;
        // 0x3195f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3195FCu;
        goto label_3195fc;
    }
    ctx->pc = 0x3195F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3195FCu);
        ctx->pc = 0x3195F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3195F4u;
        // 0x3195f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3195F4u, 0x3195FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3195FCu;
label_3195fc:
    // 0x3195fc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3195fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_319600:
    // 0x319600: 0x8c4543f0  lw          $a1, 0x43F0($v0)
    ctx->pc = 0x319600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17392)));
label_319604:
    // 0x319604: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x319604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319608:
    // 0x319608: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x319608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_31960c:
    // 0x31960c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x31960cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_319610:
    // 0x319610: 0x40f809  jalr        $v0
label_319614:
    if (ctx->pc == 0x319614u) {
        ctx->pc = 0x319614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319610u;
        // 0x319614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319618u;
        goto label_319618;
    }
    ctx->pc = 0x319610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319618u);
        ctx->pc = 0x319614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319610u;
        // 0x319614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319610u, 0x319618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319618u;
label_319618:
    // 0x319618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x319618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31961c:
    // 0x31961c: 0x3e00008  jr          $ra
label_319620:
    if (ctx->pc == 0x319620u) {
        ctx->pc = 0x319620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31961Cu;
        // 0x319620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319624u;
        goto label_319624;
    }
    ctx->pc = 0x31961Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31961Cu;
        // 0x319620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31961Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319624u;
label_319624:
    // 0x319624: 0x0  nop
    ctx->pc = 0x319624u;
    // NOP
}
