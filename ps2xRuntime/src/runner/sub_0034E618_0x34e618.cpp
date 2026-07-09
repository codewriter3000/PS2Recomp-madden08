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

// Function: sub_0034E618
// Address: 0x34e618 - 0x34e688
void sub_0034E618_0x34e618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E618_0x34e618");
#endif

    switch (ctx->pc) {
        case 0x34e618u: goto label_34e618;
        case 0x34e61cu: goto label_34e61c;
        case 0x34e620u: goto label_34e620;
        case 0x34e624u: goto label_34e624;
        case 0x34e628u: goto label_34e628;
        case 0x34e62cu: goto label_34e62c;
        case 0x34e630u: goto label_34e630;
        case 0x34e634u: goto label_34e634;
        case 0x34e638u: goto label_34e638;
        case 0x34e63cu: goto label_34e63c;
        case 0x34e640u: goto label_34e640;
        case 0x34e644u: goto label_34e644;
        case 0x34e648u: goto label_34e648;
        case 0x34e64cu: goto label_34e64c;
        case 0x34e650u: goto label_34e650;
        case 0x34e654u: goto label_34e654;
        case 0x34e658u: goto label_34e658;
        case 0x34e65cu: goto label_34e65c;
        case 0x34e660u: goto label_34e660;
        case 0x34e664u: goto label_34e664;
        case 0x34e668u: goto label_34e668;
        case 0x34e66cu: goto label_34e66c;
        case 0x34e670u: goto label_34e670;
        case 0x34e674u: goto label_34e674;
        case 0x34e678u: goto label_34e678;
        case 0x34e67cu: goto label_34e67c;
        case 0x34e680u: goto label_34e680;
        case 0x34e684u: goto label_34e684;
        default: break;
    }

    ctx->pc = 0x34e618u;

label_34e618:
    // 0x34e618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34e618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34e61c:
    // 0x34e61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34e620:
    // 0x34e620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e624:
    // 0x34e624: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34e624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34e628:
    // 0x34e628: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34e628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34e62c:
    // 0x34e62c: 0xae260054  sw          $a2, 0x54($s1)
    ctx->pc = 0x34e62cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 6));
label_34e630:
    // 0x34e630: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34e634:
    // 0x34e634: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x34e634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34e638:
    // 0x34e638: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34e63c:
    // 0x34e63c: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x34e63cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_34e640:
    // 0x34e640: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x34e640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34e644:
    // 0x34e644: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x34e644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_34e648:
    // 0x34e648: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x34e648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_34e64c:
    // 0x34e64c: 0x40f809  jalr        $v0
label_34e650:
    if (ctx->pc == 0x34E650u) {
        ctx->pc = 0x34E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E64Cu;
        // 0x34e650: 0x8cf00014  lw          $s0, 0x14($a3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E654u;
        goto label_34e654;
    }
    ctx->pc = 0x34E64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E654u);
        ctx->pc = 0x34E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E64Cu;
        // 0x34e650: 0x8cf00014  lw          $s0, 0x14($a3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E64Cu, 0x34E654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E654u;
label_34e654:
    // 0x34e654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e658:
    // 0x34e658: 0x26290030  addiu       $t1, $s1, 0x30
    ctx->pc = 0x34e658u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_34e65c:
    // 0x34e65c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x34e65cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e660:
    // 0x34e660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e664:
    // 0x34e664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e668:
    // 0x34e668: 0xc0d639e  jal         func_358E78
label_34e66c:
    if (ctx->pc == 0x34E66Cu) {
        ctx->pc = 0x34E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E668u;
        // 0x34e66c: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E670u;
        goto label_34e670;
    }
    ctx->pc = 0x34E668u;
    SET_GPR_U32(ctx, 31, 0x34E670u);
    ctx->pc = 0x34E66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E668u;
    // 0x34e66c: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358E78u, 0x34E668u, 0x34E670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E670u;
label_34e670:
    // 0x34e670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34e670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e674:
    // 0x34e674: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e678:
    // 0x34e678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e67c:
    // 0x34e67c: 0x3e00008  jr          $ra
label_34e680:
    if (ctx->pc == 0x34E680u) {
        ctx->pc = 0x34E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E67Cu;
        // 0x34e680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E684u;
        goto label_34e684;
    }
    ctx->pc = 0x34E67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E67Cu;
        // 0x34e680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E684u;
label_34e684:
    // 0x34e684: 0x0  nop
    ctx->pc = 0x34e684u;
    // NOP
}
