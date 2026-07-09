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

// Function: FUN_00390618
// Address: 0x390618 - 0x390724
void FUN_00390618_0x390618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390618_0x390618");
#endif

    switch (ctx->pc) {
        case 0x390618u: goto label_390618;
        case 0x39061cu: goto label_39061c;
        case 0x390620u: goto label_390620;
        case 0x390624u: goto label_390624;
        case 0x390628u: goto label_390628;
        case 0x39062cu: goto label_39062c;
        case 0x390630u: goto label_390630;
        case 0x390634u: goto label_390634;
        case 0x390638u: goto label_390638;
        case 0x39063cu: goto label_39063c;
        case 0x390640u: goto label_390640;
        case 0x390644u: goto label_390644;
        case 0x390648u: goto label_390648;
        case 0x39064cu: goto label_39064c;
        case 0x390650u: goto label_390650;
        case 0x390654u: goto label_390654;
        case 0x390658u: goto label_390658;
        case 0x39065cu: goto label_39065c;
        case 0x390660u: goto label_390660;
        case 0x390664u: goto label_390664;
        case 0x390668u: goto label_390668;
        case 0x39066cu: goto label_39066c;
        case 0x390670u: goto label_390670;
        case 0x390674u: goto label_390674;
        case 0x390678u: goto label_390678;
        case 0x39067cu: goto label_39067c;
        case 0x390680u: goto label_390680;
        case 0x390684u: goto label_390684;
        case 0x390688u: goto label_390688;
        case 0x39068cu: goto label_39068c;
        case 0x390690u: goto label_390690;
        case 0x390694u: goto label_390694;
        case 0x390698u: goto label_390698;
        case 0x39069cu: goto label_39069c;
        case 0x3906a0u: goto label_3906a0;
        case 0x3906a4u: goto label_3906a4;
        case 0x3906a8u: goto label_3906a8;
        case 0x3906acu: goto label_3906ac;
        case 0x3906b0u: goto label_3906b0;
        case 0x3906b4u: goto label_3906b4;
        case 0x3906b8u: goto label_3906b8;
        case 0x3906bcu: goto label_3906bc;
        case 0x3906c0u: goto label_3906c0;
        case 0x3906c4u: goto label_3906c4;
        case 0x3906c8u: goto label_3906c8;
        case 0x3906ccu: goto label_3906cc;
        case 0x3906d0u: goto label_3906d0;
        case 0x3906d4u: goto label_3906d4;
        case 0x3906d8u: goto label_3906d8;
        case 0x3906dcu: goto label_3906dc;
        case 0x3906e0u: goto label_3906e0;
        case 0x3906e4u: goto label_3906e4;
        case 0x3906e8u: goto label_3906e8;
        case 0x3906ecu: goto label_3906ec;
        case 0x3906f0u: goto label_3906f0;
        case 0x3906f4u: goto label_3906f4;
        case 0x3906f8u: goto label_3906f8;
        case 0x3906fcu: goto label_3906fc;
        case 0x390700u: goto label_390700;
        case 0x390704u: goto label_390704;
        case 0x390708u: goto label_390708;
        case 0x39070cu: goto label_39070c;
        case 0x390710u: goto label_390710;
        case 0x390714u: goto label_390714;
        case 0x390718u: goto label_390718;
        case 0x39071cu: goto label_39071c;
        case 0x390720u: goto label_390720;
        default: break;
    }

    ctx->pc = 0x390618u;

label_390618:
    // 0x390618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39061c:
    // 0x39061c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39061cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_390620:
    // 0x390620: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390624:
    // 0x390624: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x390624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_390628:
    // 0x390628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39062c:
    // 0x39062c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39062cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390630:
    // 0x390630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390634:
    // 0x390634: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x390634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_390638:
    // 0x390638: 0x2442da78  addiu       $v0, $v0, -0x2588
    ctx->pc = 0x390638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957688));
label_39063c:
    // 0x39063c: 0x2463da48  addiu       $v1, $v1, -0x25B8
    ctx->pc = 0x39063cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957640));
label_390640:
    // 0x390640: 0x2484da98  addiu       $a0, $a0, -0x2568
    ctx->pc = 0x390640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957720));
label_390644:
    // 0x390644: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x390644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390648:
    // 0x390648: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x390648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_39064c:
    // 0x39064c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x39064cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_390650:
    // 0x390650: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x390650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_390654:
    // 0x390654: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_390658:
    if (ctx->pc == 0x390658u) {
        ctx->pc = 0x390658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390654u;
        // 0x390658: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39065Cu;
        goto label_39065c;
    }
    ctx->pc = 0x390654u;
    {
        const bool branch_taken_0x390654 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x390658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390654u;
        // 0x390658: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390654) {
            ctx->pc = 0x390680u;
            goto label_390680;
        }
    }
    ctx->pc = 0x39065Cu;
label_39065c:
    // 0x39065c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39065cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_390660:
    // 0x390660: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390664:
    // 0x390664: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390668:
    // 0x390668: 0x60f809  jalr        $v1
label_39066c:
    if (ctx->pc == 0x39066Cu) {
        ctx->pc = 0x39066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390668u;
        // 0x39066c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390670u;
        goto label_390670;
    }
    ctx->pc = 0x390668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390670u);
        ctx->pc = 0x39066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390668u;
        // 0x39066c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390668u, 0x390670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390670u;
label_390670:
    // 0x390670: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x390670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390674:
    // 0x390674: 0xc115d5a  jal         func_457568
label_390678:
    if (ctx->pc == 0x390678u) {
        ctx->pc = 0x390678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390674u;
        // 0x390678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39067Cu;
        goto label_39067c;
    }
    ctx->pc = 0x390674u;
    SET_GPR_U32(ctx, 31, 0x39067Cu);
    ctx->pc = 0x390678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390674u;
    // 0x390678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390674u, 0x39067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39067Cu;
label_39067c:
    // 0x39067c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x39067cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_390680:
    // 0x390680: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x390680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_390684:
    // 0x390684: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_390688:
    if (ctx->pc == 0x390688u) {
        ctx->pc = 0x390688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390684u;
        // 0x390688: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39068Cu;
        goto label_39068c;
    }
    ctx->pc = 0x390684u;
    {
        const bool branch_taken_0x390684 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390684) {
            ctx->pc = 0x390688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390684u;
            // 0x390688: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3906B4u;
            goto label_3906b4;
        }
    }
    ctx->pc = 0x39068Cu;
label_39068c:
    // 0x39068c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390690:
    // 0x390690: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390694:
    // 0x390694: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390698:
    // 0x390698: 0x60f809  jalr        $v1
label_39069c:
    if (ctx->pc == 0x39069Cu) {
        ctx->pc = 0x39069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390698u;
        // 0x39069c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906A0u;
        goto label_3906a0;
    }
    ctx->pc = 0x390698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3906A0u);
        ctx->pc = 0x39069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390698u;
        // 0x39069c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390698u, 0x3906A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3906A0u;
label_3906a0:
    // 0x3906a0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3906a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3906a4:
    // 0x3906a4: 0xc115d5a  jal         func_457568
label_3906a8:
    if (ctx->pc == 0x3906A8u) {
        ctx->pc = 0x3906A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906A4u;
        // 0x3906a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906ACu;
        goto label_3906ac;
    }
    ctx->pc = 0x3906A4u;
    SET_GPR_U32(ctx, 31, 0x3906ACu);
    ctx->pc = 0x3906A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906A4u;
    // 0x3906a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3906A4u, 0x3906ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906ACu;
label_3906ac:
    // 0x3906ac: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3906acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3906b0:
    // 0x3906b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3906b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3906b4:
    // 0x3906b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3906b8:
    if (ctx->pc == 0x3906B8u) {
        ctx->pc = 0x3906B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906B4u;
        // 0x3906b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906BCu;
        goto label_3906bc;
    }
    ctx->pc = 0x3906B4u;
    {
        const bool branch_taken_0x3906b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3906b4) {
            ctx->pc = 0x3906B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3906B4u;
            // 0x3906b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3906C8u;
            goto label_3906c8;
        }
    }
    ctx->pc = 0x3906BCu;
label_3906bc:
    // 0x3906bc: 0xc115d3c  jal         func_4574F0
label_3906c0:
    if (ctx->pc == 0x3906C0u) {
        ctx->pc = 0x3906C4u;
        goto label_3906c4;
    }
    ctx->pc = 0x3906BCu;
    SET_GPR_U32(ctx, 31, 0x3906C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3906BCu, 0x3906C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906C4u;
label_3906c4:
    // 0x3906c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3906c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3906c8:
    // 0x3906c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3906cc:
    if (ctx->pc == 0x3906CCu) {
        ctx->pc = 0x3906CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906C8u;
        // 0x3906cc: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906D0u;
        goto label_3906d0;
    }
    ctx->pc = 0x3906C8u;
    {
        const bool branch_taken_0x3906c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3906c8) {
            ctx->pc = 0x3906CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3906C8u;
            // 0x3906cc: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3906DCu;
            goto label_3906dc;
        }
    }
    ctx->pc = 0x3906D0u;
label_3906d0:
    // 0x3906d0: 0xc115d3c  jal         func_4574F0
label_3906d4:
    if (ctx->pc == 0x3906D4u) {
        ctx->pc = 0x3906D8u;
        goto label_3906d8;
    }
    ctx->pc = 0x3906D0u;
    SET_GPR_U32(ctx, 31, 0x3906D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3906D0u, 0x3906D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906D8u;
label_3906d8:
    // 0x3906d8: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3906d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3906dc:
    // 0x3906dc: 0xc0de5a0  jal         func_379680
label_3906e0:
    if (ctx->pc == 0x3906E0u) {
        ctx->pc = 0x3906E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906DCu;
        // 0x3906e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906E4u;
        goto label_3906e4;
    }
    ctx->pc = 0x3906DCu;
    SET_GPR_U32(ctx, 31, 0x3906E4u);
    ctx->pc = 0x3906E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906DCu;
    // 0x3906e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379680u, 0x3906DCu, 0x3906E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906E4u;
label_3906e4:
    // 0x3906e4: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3906e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3906e8:
    // 0x3906e8: 0xc0de5e8  jal         func_3797A0
label_3906ec:
    if (ctx->pc == 0x3906ECu) {
        ctx->pc = 0x3906ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906E8u;
        // 0x3906ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906F0u;
        goto label_3906f0;
    }
    ctx->pc = 0x3906E8u;
    SET_GPR_U32(ctx, 31, 0x3906F0u);
    ctx->pc = 0x3906ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906E8u;
    // 0x3906ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797A0u, 0x3906E8u, 0x3906F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906F0u;
label_3906f0:
    // 0x3906f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3906f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3906f4:
    // 0x3906f4: 0xc0e3ccc  jal         func_38F330
label_3906f8:
    if (ctx->pc == 0x3906F8u) {
        ctx->pc = 0x3906F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906F4u;
        // 0x3906f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906FCu;
        goto label_3906fc;
    }
    ctx->pc = 0x3906F4u;
    SET_GPR_U32(ctx, 31, 0x3906FCu);
    ctx->pc = 0x3906F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906F4u;
    // 0x3906f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3906F4u, 0x3906FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906FCu;
label_3906fc:
    // 0x3906fc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3906fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_390700:
    // 0x390700: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_390704:
    if (ctx->pc == 0x390704u) {
        ctx->pc = 0x390704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390700u;
        // 0x390704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390708u;
        goto label_390708;
    }
    ctx->pc = 0x390700u;
    {
        const bool branch_taken_0x390700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x390700) {
            ctx->pc = 0x390704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390700u;
            // 0x390704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390714u;
            goto label_390714;
        }
    }
    ctx->pc = 0x390708u;
label_390708:
    // 0x390708: 0xc115cfa  jal         func_4573E8
label_39070c:
    if (ctx->pc == 0x39070Cu) {
        ctx->pc = 0x39070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390708u;
        // 0x39070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390710u;
        goto label_390710;
    }
    ctx->pc = 0x390708u;
    SET_GPR_U32(ctx, 31, 0x390710u);
    ctx->pc = 0x39070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390708u;
    // 0x39070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x390708u, 0x390710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390710u;
label_390710:
    // 0x390710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390714:
    // 0x390714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390718:
    // 0x390718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39071c:
    // 0x39071c: 0x3e00008  jr          $ra
label_390720:
    if (ctx->pc == 0x390720u) {
        ctx->pc = 0x390720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39071Cu;
        // 0x390720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390724u;
        goto label_fallthrough_0x39071c;
    }
    ctx->pc = 0x39071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39071Cu;
        // 0x390720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39071Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39071c:
    ctx->pc = 0x390724u;
}
