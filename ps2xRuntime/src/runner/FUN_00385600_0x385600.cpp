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

// Function: FUN_00385600
// Address: 0x385600 - 0x385728
void FUN_00385600_0x385600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385600_0x385600");
#endif

    switch (ctx->pc) {
        case 0x385600u: goto label_385600;
        case 0x385604u: goto label_385604;
        case 0x385608u: goto label_385608;
        case 0x38560cu: goto label_38560c;
        case 0x385610u: goto label_385610;
        case 0x385614u: goto label_385614;
        case 0x385618u: goto label_385618;
        case 0x38561cu: goto label_38561c;
        case 0x385620u: goto label_385620;
        case 0x385624u: goto label_385624;
        case 0x385628u: goto label_385628;
        case 0x38562cu: goto label_38562c;
        case 0x385630u: goto label_385630;
        case 0x385634u: goto label_385634;
        case 0x385638u: goto label_385638;
        case 0x38563cu: goto label_38563c;
        case 0x385640u: goto label_385640;
        case 0x385644u: goto label_385644;
        case 0x385648u: goto label_385648;
        case 0x38564cu: goto label_38564c;
        case 0x385650u: goto label_385650;
        case 0x385654u: goto label_385654;
        case 0x385658u: goto label_385658;
        case 0x38565cu: goto label_38565c;
        case 0x385660u: goto label_385660;
        case 0x385664u: goto label_385664;
        case 0x385668u: goto label_385668;
        case 0x38566cu: goto label_38566c;
        case 0x385670u: goto label_385670;
        case 0x385674u: goto label_385674;
        case 0x385678u: goto label_385678;
        case 0x38567cu: goto label_38567c;
        case 0x385680u: goto label_385680;
        case 0x385684u: goto label_385684;
        case 0x385688u: goto label_385688;
        case 0x38568cu: goto label_38568c;
        case 0x385690u: goto label_385690;
        case 0x385694u: goto label_385694;
        case 0x385698u: goto label_385698;
        case 0x38569cu: goto label_38569c;
        case 0x3856a0u: goto label_3856a0;
        case 0x3856a4u: goto label_3856a4;
        case 0x3856a8u: goto label_3856a8;
        case 0x3856acu: goto label_3856ac;
        case 0x3856b0u: goto label_3856b0;
        case 0x3856b4u: goto label_3856b4;
        case 0x3856b8u: goto label_3856b8;
        case 0x3856bcu: goto label_3856bc;
        case 0x3856c0u: goto label_3856c0;
        case 0x3856c4u: goto label_3856c4;
        case 0x3856c8u: goto label_3856c8;
        case 0x3856ccu: goto label_3856cc;
        case 0x3856d0u: goto label_3856d0;
        case 0x3856d4u: goto label_3856d4;
        case 0x3856d8u: goto label_3856d8;
        case 0x3856dcu: goto label_3856dc;
        case 0x3856e0u: goto label_3856e0;
        case 0x3856e4u: goto label_3856e4;
        case 0x3856e8u: goto label_3856e8;
        case 0x3856ecu: goto label_3856ec;
        case 0x3856f0u: goto label_3856f0;
        case 0x3856f4u: goto label_3856f4;
        case 0x3856f8u: goto label_3856f8;
        case 0x3856fcu: goto label_3856fc;
        case 0x385700u: goto label_385700;
        case 0x385704u: goto label_385704;
        case 0x385708u: goto label_385708;
        case 0x38570cu: goto label_38570c;
        case 0x385710u: goto label_385710;
        case 0x385714u: goto label_385714;
        case 0x385718u: goto label_385718;
        case 0x38571cu: goto label_38571c;
        case 0x385720u: goto label_385720;
        case 0x385724u: goto label_385724;
        default: break;
    }

    ctx->pc = 0x385600u;

label_385600:
    // 0x385600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x385600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_385604:
    // 0x385604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385608:
    // 0x385608: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x385608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38560c:
    // 0x38560c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_385610:
    // 0x385610: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x385610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_385614:
    // 0x385614: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x385614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_385618:
    // 0x385618: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x385618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38561c:
    // 0x38561c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38561cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_385620:
    // 0x385620: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x385620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385624:
    // 0x385624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385628:
    // 0x385628: 0xc115d5a  jal         func_457568
label_38562c:
    if (ctx->pc == 0x38562Cu) {
        ctx->pc = 0x38562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385628u;
        // 0x38562c: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385630u;
        goto label_385630;
    }
    ctx->pc = 0x385628u;
    SET_GPR_U32(ctx, 31, 0x385630u);
    ctx->pc = 0x38562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385628u;
    // 0x38562c: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385628u, 0x385630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385630u;
label_385630:
    // 0x385630: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x385630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_385634:
    // 0x385634: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
label_385638:
    if (ctx->pc == 0x385638u) {
        ctx->pc = 0x385638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385634u;
        // 0x385638: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38563Cu;
        goto label_38563c;
    }
    ctx->pc = 0x385634u;
    {
        const bool branch_taken_0x385634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x385638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385634u;
        // 0x385638: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385634) {
            ctx->pc = 0x3856ECu;
            goto label_3856ec;
        }
    }
    ctx->pc = 0x38563Cu;
label_38563c:
    // 0x38563c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x38563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_385640:
    // 0x385640: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x385640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_385644:
    // 0x385644: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_385648:
    if (ctx->pc == 0x385648u) {
        ctx->pc = 0x385648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385644u;
        // 0x385648: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38564Cu;
        goto label_38564c;
    }
    ctx->pc = 0x385644u;
    {
        const bool branch_taken_0x385644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385644u;
        // 0x385648: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385644) {
            ctx->pc = 0x3856F0u;
            goto label_3856f0;
        }
    }
    ctx->pc = 0x38564Cu;
label_38564c:
    // 0x38564c: 0xc116efa  jal         func_45BBE8
label_385650:
    if (ctx->pc == 0x385650u) {
        ctx->pc = 0x385650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38564Cu;
        // 0x385650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385654u;
        goto label_385654;
    }
    ctx->pc = 0x38564Cu;
    SET_GPR_U32(ctx, 31, 0x385654u);
    ctx->pc = 0x385650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38564Cu;
    // 0x385650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38564Cu, 0x385654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385654u;
label_385654:
    // 0x385654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385658:
    // 0x385658: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x385658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_38565c:
    // 0x38565c: 0xc115d5a  jal         func_457568
label_385660:
    if (ctx->pc == 0x385660u) {
        ctx->pc = 0x385660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38565Cu;
        // 0x385660: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385664u;
        goto label_385664;
    }
    ctx->pc = 0x38565Cu;
    SET_GPR_U32(ctx, 31, 0x385664u);
    ctx->pc = 0x385660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38565Cu;
    // 0x385660: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38565Cu, 0x385664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385664u;
label_385664:
    // 0x385664: 0xae700064  sw          $s0, 0x64($s3)
    ctx->pc = 0x385664u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 100), GPR_U32(ctx, 16));
label_385668:
    // 0x385668: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x385668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38566c:
    // 0x38566c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_385670:
    // 0x385670: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x385670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_385674:
    // 0x385674: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x385674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_385678:
    // 0x385678: 0x40f809  jalr        $v0
label_38567c:
    if (ctx->pc == 0x38567Cu) {
        ctx->pc = 0x38567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385678u;
        // 0x38567c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385680u;
        goto label_385680;
    }
    ctx->pc = 0x385678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385680u);
        ctx->pc = 0x38567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385678u;
        // 0x38567c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385678u, 0x385680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385680u;
label_385680:
    // 0x385680: 0x8e660064  lw          $a2, 0x64($s3)
    ctx->pc = 0x385680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_385684:
    // 0x385684: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x385684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385688:
    // 0x385688: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x385688u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_38568c:
    // 0x38568c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38568cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_385690:
    // 0x385690: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x385690u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_385694:
    // 0x385694: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x385694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_385698:
    // 0x385698: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x385698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_38569c:
    // 0x38569c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x38569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3856a0:
    // 0x3856a0: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3856a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3856a4:
    // 0x3856a4: 0x40f809  jalr        $v0
label_3856a8:
    if (ctx->pc == 0x3856A8u) {
        ctx->pc = 0x3856A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856A4u;
        // 0x3856a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856ACu;
        goto label_3856ac;
    }
    ctx->pc = 0x3856A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3856ACu);
        ctx->pc = 0x3856A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856A4u;
        // 0x3856a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3856A4u, 0x3856ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3856ACu;
label_3856ac:
    // 0x3856ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3856acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3856b0:
    // 0x3856b0: 0xc0e1778  jal         func_385DE0
label_3856b4:
    if (ctx->pc == 0x3856B4u) {
        ctx->pc = 0x3856B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856B0u;
        // 0x3856b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856B8u;
        goto label_3856b8;
    }
    ctx->pc = 0x3856B0u;
    SET_GPR_U32(ctx, 31, 0x3856B8u);
    ctx->pc = 0x3856B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3856B0u;
    // 0x3856b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385DE0u, 0x3856B0u, 0x3856B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3856B8u;
label_3856b8:
    // 0x3856b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3856b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3856bc:
    // 0x3856bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3856bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3856c0:
    // 0x3856c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3856c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3856c4:
    // 0x3856c4: 0x60f809  jalr        $v1
label_3856c8:
    if (ctx->pc == 0x3856C8u) {
        ctx->pc = 0x3856C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856C4u;
        // 0x3856c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856CCu;
        goto label_3856cc;
    }
    ctx->pc = 0x3856C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3856CCu);
        ctx->pc = 0x3856C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856C4u;
        // 0x3856c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3856C4u, 0x3856CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3856CCu;
label_3856cc:
    // 0x3856cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3856ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3856d0:
    // 0x3856d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3856d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3856d4:
    // 0x3856d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3856d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3856d8:
    // 0x3856d8: 0x24a505f0  addiu       $a1, $a1, 0x5F0
    ctx->pc = 0x3856d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
label_3856dc:
    // 0x3856dc: 0xc0e3cea  jal         func_38F3A8
label_3856e0:
    if (ctx->pc == 0x3856E0u) {
        ctx->pc = 0x3856E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856DCu;
        // 0x3856e0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856E4u;
        goto label_3856e4;
    }
    ctx->pc = 0x3856DCu;
    SET_GPR_U32(ctx, 31, 0x3856E4u);
    ctx->pc = 0x3856E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3856DCu;
    // 0x3856e0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3856DCu, 0x3856E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3856E4u;
label_3856e4:
    // 0x3856e4: 0x1000000a  b           . + 4 + (0xA << 2)
label_3856e8:
    if (ctx->pc == 0x3856E8u) {
        ctx->pc = 0x3856E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856E4u;
        // 0x3856e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856ECu;
        goto label_3856ec;
    }
    ctx->pc = 0x3856E4u;
    {
        const bool branch_taken_0x3856e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3856E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856E4u;
        // 0x3856e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3856e4) {
            ctx->pc = 0x385710u;
            goto label_385710;
        }
    }
    ctx->pc = 0x3856ECu;
label_3856ec:
    // 0x3856ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3856ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3856f0:
    // 0x3856f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3856f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3856f4:
    // 0x3856f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3856f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3856f8:
    // 0x3856f8: 0xae62003c  sw          $v0, 0x3C($s3)
    ctx->pc = 0x3856f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 2));
label_3856fc:
    // 0x3856fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3856fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_385700:
    // 0x385700: 0x24a50600  addiu       $a1, $a1, 0x600
    ctx->pc = 0x385700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1536));
label_385704:
    // 0x385704: 0xc0e3cea  jal         func_38F3A8
label_385708:
    if (ctx->pc == 0x385708u) {
        ctx->pc = 0x385708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385704u;
        // 0x385708: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38570Cu;
        goto label_38570c;
    }
    ctx->pc = 0x385704u;
    SET_GPR_U32(ctx, 31, 0x38570Cu);
    ctx->pc = 0x385708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385704u;
    // 0x385708: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385704u, 0x38570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38570Cu;
label_38570c:
    // 0x38570c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38570cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_385710:
    // 0x385710: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x385710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_385714:
    // 0x385714: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x385714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385718:
    // 0x385718: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x385718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38571c:
    // 0x38571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385720:
    // 0x385720: 0x3e00008  jr          $ra
label_385724:
    if (ctx->pc == 0x385724u) {
        ctx->pc = 0x385724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385720u;
        // 0x385724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385728u;
        goto label_fallthrough_0x385720;
    }
    ctx->pc = 0x385720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385720u;
        // 0x385724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x385720:
    ctx->pc = 0x385728u;
}
