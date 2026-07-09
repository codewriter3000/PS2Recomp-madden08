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

// Function: sub_00389600
// Address: 0x389600 - 0x3896f0
void sub_00389600_0x389600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389600_0x389600");
#endif

    switch (ctx->pc) {
        case 0x389600u: goto label_389600;
        case 0x389604u: goto label_389604;
        case 0x389608u: goto label_389608;
        case 0x38960cu: goto label_38960c;
        case 0x389610u: goto label_389610;
        case 0x389614u: goto label_389614;
        case 0x389618u: goto label_389618;
        case 0x38961cu: goto label_38961c;
        case 0x389620u: goto label_389620;
        case 0x389624u: goto label_389624;
        case 0x389628u: goto label_389628;
        case 0x38962cu: goto label_38962c;
        case 0x389630u: goto label_389630;
        case 0x389634u: goto label_389634;
        case 0x389638u: goto label_389638;
        case 0x38963cu: goto label_38963c;
        case 0x389640u: goto label_389640;
        case 0x389644u: goto label_389644;
        case 0x389648u: goto label_389648;
        case 0x38964cu: goto label_38964c;
        case 0x389650u: goto label_389650;
        case 0x389654u: goto label_389654;
        case 0x389658u: goto label_389658;
        case 0x38965cu: goto label_38965c;
        case 0x389660u: goto label_389660;
        case 0x389664u: goto label_389664;
        case 0x389668u: goto label_389668;
        case 0x38966cu: goto label_38966c;
        case 0x389670u: goto label_389670;
        case 0x389674u: goto label_389674;
        case 0x389678u: goto label_389678;
        case 0x38967cu: goto label_38967c;
        case 0x389680u: goto label_389680;
        case 0x389684u: goto label_389684;
        case 0x389688u: goto label_389688;
        case 0x38968cu: goto label_38968c;
        case 0x389690u: goto label_389690;
        case 0x389694u: goto label_389694;
        case 0x389698u: goto label_389698;
        case 0x38969cu: goto label_38969c;
        case 0x3896a0u: goto label_3896a0;
        case 0x3896a4u: goto label_3896a4;
        case 0x3896a8u: goto label_3896a8;
        case 0x3896acu: goto label_3896ac;
        case 0x3896b0u: goto label_3896b0;
        case 0x3896b4u: goto label_3896b4;
        case 0x3896b8u: goto label_3896b8;
        case 0x3896bcu: goto label_3896bc;
        case 0x3896c0u: goto label_3896c0;
        case 0x3896c4u: goto label_3896c4;
        case 0x3896c8u: goto label_3896c8;
        case 0x3896ccu: goto label_3896cc;
        case 0x3896d0u: goto label_3896d0;
        case 0x3896d4u: goto label_3896d4;
        case 0x3896d8u: goto label_3896d8;
        case 0x3896dcu: goto label_3896dc;
        case 0x3896e0u: goto label_3896e0;
        case 0x3896e4u: goto label_3896e4;
        case 0x3896e8u: goto label_3896e8;
        case 0x3896ecu: goto label_3896ec;
        default: break;
    }

    ctx->pc = 0x389600u;

label_389600:
    // 0x389600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x389600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_389604:
    // 0x389604: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x389604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_389608:
    // 0x389608: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x389608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38960c:
    // 0x38960c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38960cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389610:
    // 0x389610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x389610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_389614:
    // 0x389614: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x389614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_389618:
    // 0x389618: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_38961c:
    if (ctx->pc == 0x38961Cu) {
        ctx->pc = 0x38961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389618u;
        // 0x38961c: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389620u;
        goto label_389620;
    }
    ctx->pc = 0x389618u;
    {
        const bool branch_taken_0x389618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389618u;
        // 0x38961c: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389618) {
            ctx->pc = 0x3896D8u;
            goto label_3896d8;
        }
    }
    ctx->pc = 0x389620u;
label_389620:
    // 0x389620: 0x8e26006c  lw          $a2, 0x6C($s1)
    ctx->pc = 0x389620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_389624:
    // 0x389624: 0x8f852998  lw          $a1, 0x2998($gp)
    ctx->pc = 0x389624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
label_389628:
    // 0x389628: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x389628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38962c:
    // 0x38962c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38962cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_389630:
    // 0x389630: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x389630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_389634:
    // 0x389634: 0x40f809  jalr        $v0
label_389638:
    if (ctx->pc == 0x389638u) {
        ctx->pc = 0x389638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389634u;
        // 0x389638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38963Cu;
        goto label_38963c;
    }
    ctx->pc = 0x389634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38963Cu);
        ctx->pc = 0x389638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389634u;
        // 0x389638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389634u, 0x38963Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38963Cu;
label_38963c:
    // 0x38963c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38963cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_389640:
    // 0x389640: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x389640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_389644:
    // 0x389644: 0xc11703a  jal         func_45C0E8
label_389648:
    if (ctx->pc == 0x389648u) {
        ctx->pc = 0x389648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389644u;
        // 0x389648: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38964Cu;
        goto label_38964c;
    }
    ctx->pc = 0x389644u;
    SET_GPR_U32(ctx, 31, 0x38964Cu);
    ctx->pc = 0x389648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389644u;
    // 0x389648: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x389644u, 0x38964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38964Cu;
label_38964c:
    // 0x38964c: 0x8e26006c  lw          $a2, 0x6C($s1)
    ctx->pc = 0x38964cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_389650:
    // 0x389650: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x389650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_389654:
    // 0x389654: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x389654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_389658:
    // 0x389658: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x389658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38965c:
    // 0x38965c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38965cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_389660:
    // 0x389660: 0x40f809  jalr        $v0
label_389664:
    if (ctx->pc == 0x389664u) {
        ctx->pc = 0x389664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389660u;
        // 0x389664: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389668u;
        goto label_389668;
    }
    ctx->pc = 0x389660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389668u);
        ctx->pc = 0x389664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389660u;
        // 0x389664: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389660u, 0x389668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389668u;
label_389668:
    // 0x389668: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x389668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38966c:
    // 0x38966c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38966cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_389670:
    // 0x389670: 0xc11703a  jal         func_45C0E8
label_389674:
    if (ctx->pc == 0x389674u) {
        ctx->pc = 0x389674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389670u;
        // 0x389674: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389678u;
        goto label_389678;
    }
    ctx->pc = 0x389670u;
    SET_GPR_U32(ctx, 31, 0x389678u);
    ctx->pc = 0x389674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389670u;
    // 0x389674: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x389670u, 0x389678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389678u;
label_389678:
    // 0x389678: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x389678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_38967c:
    // 0x38967c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38967cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389680:
    // 0x389680: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x389680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_389684:
    // 0x389684: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x389684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_389688:
    // 0x389688: 0x60f809  jalr        $v1
label_38968c:
    if (ctx->pc == 0x38968Cu) {
        ctx->pc = 0x38968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389688u;
        // 0x38968c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389690u;
        goto label_389690;
    }
    ctx->pc = 0x389688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389690u);
        ctx->pc = 0x38968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389688u;
        // 0x38968c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389688u, 0x389690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389690u;
label_389690:
    // 0x389690: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x389690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_389694:
    // 0x389694: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x389694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_389698:
    // 0x389698: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x389698u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_38969c:
    // 0x38969c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x38969cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_3896a0:
    // 0x3896a0: 0xc11703a  jal         func_45C0E8
label_3896a4:
    if (ctx->pc == 0x3896A4u) {
        ctx->pc = 0x3896A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896A0u;
        // 0x3896a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3896A8u;
        goto label_3896a8;
    }
    ctx->pc = 0x3896A0u;
    SET_GPR_U32(ctx, 31, 0x3896A8u);
    ctx->pc = 0x3896A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3896A0u;
    // 0x3896a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3896A0u, 0x3896A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3896A8u;
label_3896a8:
    // 0x3896a8: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x3896a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_3896ac:
    // 0x3896ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3896acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3896b0:
    // 0x3896b0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3896b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3896b4:
    // 0x3896b4: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3896b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3896b8:
    // 0x3896b8: 0x40f809  jalr        $v0
label_3896bc:
    if (ctx->pc == 0x3896BCu) {
        ctx->pc = 0x3896BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896B8u;
        // 0x3896bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3896C0u;
        goto label_3896c0;
    }
    ctx->pc = 0x3896B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3896C0u);
        ctx->pc = 0x3896BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896B8u;
        // 0x3896bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3896B8u, 0x3896C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3896C0u;
label_3896c0:
    // 0x3896c0: 0x26230040  addiu       $v1, $s1, 0x40
    ctx->pc = 0x3896c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_3896c4:
    // 0x3896c4: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3896c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3896c8:
    // 0x3896c8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x3896c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_3896cc:
    // 0x3896cc: 0xc11703a  jal         func_45C0E8
label_3896d0:
    if (ctx->pc == 0x3896D0u) {
        ctx->pc = 0x3896D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896CCu;
        // 0x3896d0: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3896D4u;
        goto label_3896d4;
    }
    ctx->pc = 0x3896CCu;
    SET_GPR_U32(ctx, 31, 0x3896D4u);
    ctx->pc = 0x3896D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3896CCu;
    // 0x3896d0: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3896CCu, 0x3896D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3896D4u;
label_3896d4:
    // 0x3896d4: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x3896d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
label_3896d8:
    // 0x3896d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3896d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3896dc:
    // 0x3896dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3896dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3896e0:
    // 0x3896e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3896e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3896e4:
    // 0x3896e4: 0x3e00008  jr          $ra
label_3896e8:
    if (ctx->pc == 0x3896E8u) {
        ctx->pc = 0x3896E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896E4u;
        // 0x3896e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3896ECu;
        goto label_3896ec;
    }
    ctx->pc = 0x3896E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3896E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896E4u;
        // 0x3896e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3896E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3896ECu;
label_3896ec:
    // 0x3896ec: 0x0  nop
    ctx->pc = 0x3896ecu;
    // NOP
}
