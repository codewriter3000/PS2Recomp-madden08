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

// Function: FUN_006145f0
// Address: 0x6145f0 - 0x6146e8
void FUN_006145f0_0x6145f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006145f0_0x6145f0");
#endif

    switch (ctx->pc) {
        case 0x614608u: goto label_614608;
        case 0x614618u: goto label_614618;
        case 0x614620u: goto label_614620;
        case 0x614628u: goto label_614628;
        case 0x614630u: goto label_614630;
        case 0x614644u: goto label_614644;
        case 0x614658u: goto label_614658;
        case 0x61466cu: goto label_61466c;
        case 0x614688u: goto label_614688;
        case 0x614698u: goto label_614698;
        case 0x6146a8u: goto label_6146a8;
        case 0x6146b4u: goto label_6146b4;
        case 0x6146c4u: goto label_6146c4;
        default: break;
    }

    ctx->pc = 0x6145f0u;

    // 0x6145f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6145f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6145f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6145f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6145f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6145f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6145fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6145fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x614600: 0xc15c62c  jal         func_5718B0
    ctx->pc = 0x614600u;
    SET_GPR_U32(ctx, 31, 0x614608u);
    ctx->pc = 0x614604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614600u;
    // 0x614604: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718B0u, 0x614600u, 0x614608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614608u;
label_614608:
    // 0x614608: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x614608u;
    {
        const bool branch_taken_0x614608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x614608) {
            ctx->pc = 0x614678u;
            goto label_614678;
        }
    }
    ctx->pc = 0x614610u;
    // 0x614610: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x614610u;
    SET_GPR_U32(ctx, 31, 0x614618u);
    ctx->pc = 0x614614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614610u;
    // 0x614614: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x614610u, 0x614618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614618u;
label_614618:
    // 0x614618: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x614618u;
    SET_GPR_U32(ctx, 31, 0x614620u);
    ctx->pc = 0x61461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614618u;
    // 0x61461c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x614618u, 0x614620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614620u;
label_614620:
    // 0x614620: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x614620u;
    SET_GPR_U32(ctx, 31, 0x614628u);
    ctx->pc = 0x614624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614620u;
    // 0x614624: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x614620u, 0x614628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614628u;
label_614628:
    // 0x614628: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x614628u;
    SET_GPR_U32(ctx, 31, 0x614630u);
    ctx->pc = 0x61462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614628u;
    // 0x61462c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x614628u, 0x614630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614630u;
label_614630:
    // 0x614630: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x614630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x614634: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x614634u;
    {
        const bool branch_taken_0x614634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x614634) {
            ctx->pc = 0x614678u;
            goto label_614678;
        }
    }
    ctx->pc = 0x61463Cu;
    // 0x61463c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x61463Cu;
    SET_GPR_U32(ctx, 31, 0x614644u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x61463Cu, 0x614644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614644u;
label_614644:
    // 0x614644: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x614644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x614648: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x614648u;
    {
        const bool branch_taken_0x614648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x614648) {
            ctx->pc = 0x614664u;
            goto label_614664;
        }
    }
    ctx->pc = 0x614650u;
    // 0x614650: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x614650u;
    SET_GPR_U32(ctx, 31, 0x614658u);
    ctx->pc = 0x614654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614650u;
    // 0x614654: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x614650u, 0x614658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614658u;
label_614658:
    // 0x614658: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x614658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x61465c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x61465Cu;
    {
        const bool branch_taken_0x61465c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61465c) {
            ctx->pc = 0x614660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61465Cu;
            // 0x614660: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614678u;
            goto label_614678;
        }
    }
    ctx->pc = 0x614664u;
label_614664:
    // 0x614664: 0xc17579c  jal         func_5D5E70
    ctx->pc = 0x614664u;
    SET_GPR_U32(ctx, 31, 0x61466Cu);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x614664u, 0x61466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61466Cu;
label_61466c:
    // 0x61466c: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x61466cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x614670: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x614670u;
    {
        const bool branch_taken_0x614670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x614670) {
            ctx->pc = 0x614674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x614670u;
            // 0x614674: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614678u;
            goto label_614678;
        }
    }
    ctx->pc = 0x614678u;
label_614678:
    // 0x614678: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x614678u;
    {
        const bool branch_taken_0x614678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x61467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614678u;
        // 0x61467c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614678) {
            ctx->pc = 0x6146D4u;
            goto label_6146d4;
        }
    }
    ctx->pc = 0x614680u;
    // 0x614680: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x614680u;
    SET_GPR_U32(ctx, 31, 0x614688u);
    ctx->pc = 0x614684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614680u;
    // 0x614684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x614680u, 0x614688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614688u;
label_614688:
    // 0x614688: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x614688u;
    {
        const bool branch_taken_0x614688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x614688) {
            ctx->pc = 0x6146ACu;
            goto label_6146ac;
        }
    }
    ctx->pc = 0x614690u;
    // 0x614690: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x614690u;
    SET_GPR_U32(ctx, 31, 0x614698u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x614690u, 0x614698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614698u;
label_614698:
    // 0x614698: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x614698u;
    {
        const bool branch_taken_0x614698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x614698) {
            ctx->pc = 0x6146ACu;
            goto label_6146ac;
        }
    }
    ctx->pc = 0x6146A0u;
    // 0x6146a0: 0xc184ea2  jal         func_613A88
    ctx->pc = 0x6146A0u;
    SET_GPR_U32(ctx, 31, 0x6146A8u);
    ctx->pc = 0x613A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613A88u, 0x6146A0u, 0x6146A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6146A8u;
label_6146a8:
    // 0x6146a8: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x6146a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6146ac:
    // 0x6146ac: 0xc184fc6  jal         func_613F18
    ctx->pc = 0x6146ACu;
    SET_GPR_U32(ctx, 31, 0x6146B4u);
    ctx->pc = 0x613F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613F18u, 0x6146ACu, 0x6146B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6146B4u;
label_6146b4:
    // 0x6146b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6146B4u;
    {
        const bool branch_taken_0x6146b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6146b4) {
            ctx->pc = 0x6146B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6146B4u;
            // 0x6146b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6146D0u;
            goto label_6146d0;
        }
    }
    ctx->pc = 0x6146BCu;
    // 0x6146bc: 0xc18509e  jal         func_614278
    ctx->pc = 0x6146BCu;
    SET_GPR_U32(ctx, 31, 0x6146C4u);
    ctx->pc = 0x614278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614278u, 0x6146BCu, 0x6146C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6146C4u;
label_6146c4:
    // 0x6146c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6146C4u;
    {
        const bool branch_taken_0x6146c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6146C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6146C4u;
        // 0x6146c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6146c4) {
            ctx->pc = 0x6146D4u;
            goto label_6146d4;
        }
    }
    ctx->pc = 0x6146CCu;
    // 0x6146cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6146ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6146d0:
    // 0x6146d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6146d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6146d4:
    // 0x6146d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6146d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6146d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6146d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6146dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6146dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6146e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6146E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6146E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6146E0u;
        // 0x6146e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6146E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6146E8u;
}
