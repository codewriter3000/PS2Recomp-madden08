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

// Function: FUN_003cf608
// Address: 0x3cf608 - 0x3cf670
void FUN_003cf608_0x3cf608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf608_0x3cf608");
#endif

    switch (ctx->pc) {
        case 0x3cf608u: goto label_3cf608;
        case 0x3cf60cu: goto label_3cf60c;
        case 0x3cf610u: goto label_3cf610;
        case 0x3cf614u: goto label_3cf614;
        case 0x3cf618u: goto label_3cf618;
        case 0x3cf61cu: goto label_3cf61c;
        case 0x3cf620u: goto label_3cf620;
        case 0x3cf624u: goto label_3cf624;
        case 0x3cf628u: goto label_3cf628;
        case 0x3cf62cu: goto label_3cf62c;
        case 0x3cf630u: goto label_3cf630;
        case 0x3cf634u: goto label_3cf634;
        case 0x3cf638u: goto label_3cf638;
        case 0x3cf63cu: goto label_3cf63c;
        case 0x3cf640u: goto label_3cf640;
        case 0x3cf644u: goto label_3cf644;
        case 0x3cf648u: goto label_3cf648;
        case 0x3cf64cu: goto label_3cf64c;
        case 0x3cf650u: goto label_3cf650;
        case 0x3cf654u: goto label_3cf654;
        case 0x3cf658u: goto label_3cf658;
        case 0x3cf65cu: goto label_3cf65c;
        case 0x3cf660u: goto label_3cf660;
        case 0x3cf664u: goto label_3cf664;
        case 0x3cf668u: goto label_3cf668;
        case 0x3cf66cu: goto label_3cf66c;
        default: break;
    }

    ctx->pc = 0x3cf608u;

label_3cf608:
    // 0x3cf608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf60c:
    // 0x3cf60c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf610:
    // 0x3cf610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf614:
    // 0x3cf614: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
label_3cf618:
    if (ctx->pc == 0x3CF618u) {
        ctx->pc = 0x3CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF614u;
        // 0x3cf618: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF61Cu;
        goto label_3cf61c;
    }
    ctx->pc = 0x3CF614u;
    {
        const bool branch_taken_0x3cf614 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF614u;
        // 0x3cf618: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf614) {
            ctx->pc = 0x3CF640u;
            goto label_3cf640;
        }
    }
    ctx->pc = 0x3CF61Cu;
label_3cf61c:
    // 0x3cf61c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf620:
    // 0x3cf620: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cf620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cf624:
    // 0x3cf624: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf628:
    // 0x3cf628: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf62c:
    // 0x3cf62c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf630:
    // 0x3cf630: 0x60f809  jalr        $v1
label_3cf634:
    if (ctx->pc == 0x3CF634u) {
        ctx->pc = 0x3CF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF630u;
        // 0x3cf634: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF638u;
        goto label_3cf638;
    }
    ctx->pc = 0x3CF630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF638u);
        ctx->pc = 0x3CF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF630u;
        // 0x3cf634: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF630u, 0x3CF638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF638u;
label_3cf638:
    // 0x3cf638: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf63c:
    if (ctx->pc == 0x3CF63Cu) {
        ctx->pc = 0x3CF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF638u;
        // 0x3cf63c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF640u;
        goto label_3cf640;
    }
    ctx->pc = 0x3CF638u;
    {
        const bool branch_taken_0x3cf638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF638u;
        // 0x3cf63c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf638) {
            ctx->pc = 0x3CF660u;
            goto label_3cf660;
        }
    }
    ctx->pc = 0x3CF640u;
label_3cf640:
    // 0x3cf640: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf644:
    // 0x3cf644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf648:
    // 0x3cf648: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf64c:
    // 0x3cf64c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf64cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf650:
    // 0x3cf650: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf654:
    // 0x3cf654: 0x60f809  jalr        $v1
label_3cf658:
    if (ctx->pc == 0x3CF658u) {
        ctx->pc = 0x3CF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF654u;
        // 0x3cf658: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF65Cu;
        goto label_3cf65c;
    }
    ctx->pc = 0x3CF654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF65Cu);
        ctx->pc = 0x3CF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF654u;
        // 0x3cf658: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF654u, 0x3CF65Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF65Cu;
label_3cf65c:
    // 0x3cf65c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cf65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cf660:
    // 0x3cf660: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf664:
    // 0x3cf664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf668:
    // 0x3cf668: 0x3e00008  jr          $ra
label_3cf66c:
    if (ctx->pc == 0x3CF66Cu) {
        ctx->pc = 0x3CF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF668u;
        // 0x3cf66c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF670u;
        goto label_fallthrough_0x3cf668;
    }
    ctx->pc = 0x3CF668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF668u;
        // 0x3cf66c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf668:
    ctx->pc = 0x3CF670u;
}
