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

// Function: FUN_003cb650
// Address: 0x3cb650 - 0x3cb7a8
void FUN_003cb650_0x3cb650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb650_0x3cb650");
#endif

    switch (ctx->pc) {
        case 0x3cb650u: goto label_3cb650;
        case 0x3cb654u: goto label_3cb654;
        case 0x3cb658u: goto label_3cb658;
        case 0x3cb65cu: goto label_3cb65c;
        case 0x3cb660u: goto label_3cb660;
        case 0x3cb664u: goto label_3cb664;
        case 0x3cb668u: goto label_3cb668;
        case 0x3cb66cu: goto label_3cb66c;
        case 0x3cb670u: goto label_3cb670;
        case 0x3cb674u: goto label_3cb674;
        case 0x3cb678u: goto label_3cb678;
        case 0x3cb67cu: goto label_3cb67c;
        case 0x3cb680u: goto label_3cb680;
        case 0x3cb684u: goto label_3cb684;
        case 0x3cb688u: goto label_3cb688;
        case 0x3cb68cu: goto label_3cb68c;
        case 0x3cb690u: goto label_3cb690;
        case 0x3cb694u: goto label_3cb694;
        case 0x3cb698u: goto label_3cb698;
        case 0x3cb69cu: goto label_3cb69c;
        case 0x3cb6a0u: goto label_3cb6a0;
        case 0x3cb6a4u: goto label_3cb6a4;
        case 0x3cb6a8u: goto label_3cb6a8;
        case 0x3cb6acu: goto label_3cb6ac;
        case 0x3cb6b0u: goto label_3cb6b0;
        case 0x3cb6b4u: goto label_3cb6b4;
        case 0x3cb6b8u: goto label_3cb6b8;
        case 0x3cb6bcu: goto label_3cb6bc;
        case 0x3cb6c0u: goto label_3cb6c0;
        case 0x3cb6c4u: goto label_3cb6c4;
        case 0x3cb6c8u: goto label_3cb6c8;
        case 0x3cb6ccu: goto label_3cb6cc;
        case 0x3cb6d0u: goto label_3cb6d0;
        case 0x3cb6d4u: goto label_3cb6d4;
        case 0x3cb6d8u: goto label_3cb6d8;
        case 0x3cb6dcu: goto label_3cb6dc;
        case 0x3cb6e0u: goto label_3cb6e0;
        case 0x3cb6e4u: goto label_3cb6e4;
        case 0x3cb6e8u: goto label_3cb6e8;
        case 0x3cb6ecu: goto label_3cb6ec;
        case 0x3cb6f0u: goto label_3cb6f0;
        case 0x3cb6f4u: goto label_3cb6f4;
        case 0x3cb6f8u: goto label_3cb6f8;
        case 0x3cb6fcu: goto label_3cb6fc;
        case 0x3cb700u: goto label_3cb700;
        case 0x3cb704u: goto label_3cb704;
        case 0x3cb708u: goto label_3cb708;
        case 0x3cb70cu: goto label_3cb70c;
        case 0x3cb710u: goto label_3cb710;
        case 0x3cb714u: goto label_3cb714;
        case 0x3cb718u: goto label_3cb718;
        case 0x3cb71cu: goto label_3cb71c;
        case 0x3cb720u: goto label_3cb720;
        case 0x3cb724u: goto label_3cb724;
        case 0x3cb728u: goto label_3cb728;
        case 0x3cb72cu: goto label_3cb72c;
        case 0x3cb730u: goto label_3cb730;
        case 0x3cb734u: goto label_3cb734;
        case 0x3cb738u: goto label_3cb738;
        case 0x3cb73cu: goto label_3cb73c;
        case 0x3cb740u: goto label_3cb740;
        case 0x3cb744u: goto label_3cb744;
        case 0x3cb748u: goto label_3cb748;
        case 0x3cb74cu: goto label_3cb74c;
        case 0x3cb750u: goto label_3cb750;
        case 0x3cb754u: goto label_3cb754;
        case 0x3cb758u: goto label_3cb758;
        case 0x3cb75cu: goto label_3cb75c;
        case 0x3cb760u: goto label_3cb760;
        case 0x3cb764u: goto label_3cb764;
        case 0x3cb768u: goto label_3cb768;
        case 0x3cb76cu: goto label_3cb76c;
        case 0x3cb770u: goto label_3cb770;
        case 0x3cb774u: goto label_3cb774;
        case 0x3cb778u: goto label_3cb778;
        case 0x3cb77cu: goto label_3cb77c;
        case 0x3cb780u: goto label_3cb780;
        case 0x3cb784u: goto label_3cb784;
        case 0x3cb788u: goto label_3cb788;
        case 0x3cb78cu: goto label_3cb78c;
        case 0x3cb790u: goto label_3cb790;
        case 0x3cb794u: goto label_3cb794;
        case 0x3cb798u: goto label_3cb798;
        case 0x3cb79cu: goto label_3cb79c;
        case 0x3cb7a0u: goto label_3cb7a0;
        case 0x3cb7a4u: goto label_3cb7a4;
        default: break;
    }

    ctx->pc = 0x3cb650u;

label_3cb650:
    // 0x3cb650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb654:
    // 0x3cb654: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cb654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cb658:
    // 0x3cb658: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb65c:
    // 0x3cb65c: 0x24423e90  addiu       $v0, $v0, 0x3E90
    ctx->pc = 0x3cb65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
label_3cb660:
    // 0x3cb660: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb664:
    // 0x3cb664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cb664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cb668:
    // 0x3cb668: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb66c:
    // 0x3cb66c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb670:
    // 0x3cb670: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3cb670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3cb674:
    // 0x3cb674: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3cb674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3cb678:
    // 0x3cb678: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3cb67c:
    if (ctx->pc == 0x3CB67Cu) {
        ctx->pc = 0x3CB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB678u;
        // 0x3cb67c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB680u;
        goto label_3cb680;
    }
    ctx->pc = 0x3CB678u;
    {
        const bool branch_taken_0x3cb678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB678u;
        // 0x3cb67c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb678) {
            ctx->pc = 0x3CB68Cu;
            goto label_3cb68c;
        }
    }
    ctx->pc = 0x3CB680u;
label_3cb680:
    // 0x3cb680: 0xc0f95a2  jal         func_3E5688
label_3cb684:
    if (ctx->pc == 0x3CB684u) {
        ctx->pc = 0x3CB688u;
        goto label_3cb688;
    }
    ctx->pc = 0x3CB680u;
    SET_GPR_U32(ctx, 31, 0x3CB688u);
    ctx->pc = 0x3E5688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5688u, 0x3CB680u, 0x3CB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB688u;
label_3cb688:
    // 0x3cb688: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x3cb688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_3cb68c:
    // 0x3cb68c: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3cb68cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cb690:
    // 0x3cb690: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3cb690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3cb694:
    // 0x3cb694: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cb694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb698:
    // 0x3cb698: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb69c:
    // 0x3cb69c: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3cb69cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3cb6a0:
    // 0x3cb6a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cb6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb6a4:
    // 0x3cb6a4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3cb6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3cb6a8:
    // 0x3cb6a8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3cb6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3cb6ac:
    // 0x3cb6ac: 0x60f809  jalr        $v1
label_3cb6b0:
    if (ctx->pc == 0x3CB6B0u) {
        ctx->pc = 0x3CB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6ACu;
        // 0x3cb6b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB6B4u;
        goto label_3cb6b4;
    }
    ctx->pc = 0x3CB6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB6B4u);
        ctx->pc = 0x3CB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6ACu;
        // 0x3cb6b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB6ACu, 0x3CB6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB6B4u;
label_3cb6b4:
    // 0x3cb6b4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3cb6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb6b8:
    // 0x3cb6b8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3cb6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cb6bc:
    // 0x3cb6bc: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3cb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3cb6c0:
    // 0x3cb6c0: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3cb6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3cb6c4:
    // 0x3cb6c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3cb6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb6c8:
    // 0x3cb6c8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cb6c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cb6cc:
    // 0x3cb6cc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cb6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cb6d0:
    // 0x3cb6d0: 0x40f809  jalr        $v0
label_3cb6d4:
    if (ctx->pc == 0x3CB6D4u) {
        ctx->pc = 0x3CB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6D0u;
        // 0x3cb6d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB6D8u;
        goto label_3cb6d8;
    }
    ctx->pc = 0x3CB6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB6D8u);
        ctx->pc = 0x3CB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6D0u;
        // 0x3cb6d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB6D0u, 0x3CB6D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB6D8u;
label_3cb6d8:
    // 0x3cb6d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3cb6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb6dc:
    // 0x3cb6dc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x3cb6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3cb6e0:
    // 0x3cb6e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cb6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cb6e4:
    // 0x3cb6e4: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3cb6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3cb6e8:
    // 0x3cb6e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3cb6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb6ec:
    // 0x3cb6ec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cb6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cb6f0:
    // 0x3cb6f0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cb6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cb6f4:
    // 0x3cb6f4: 0x40f809  jalr        $v0
label_3cb6f8:
    if (ctx->pc == 0x3CB6F8u) {
        ctx->pc = 0x3CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6F4u;
        // 0x3cb6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB6FCu;
        goto label_3cb6fc;
    }
    ctx->pc = 0x3CB6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB6FCu);
        ctx->pc = 0x3CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB6F4u;
        // 0x3cb6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB6F4u, 0x3CB6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB6FCu;
label_3cb6fc:
    // 0x3cb6fc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3cb6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cb700:
    // 0x3cb700: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x3cb700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb704:
    // 0x3cb704: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cb704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cb708:
    // 0x3cb708: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3cb708u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3cb70c:
    // 0x3cb70c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3cb70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cb710:
    // 0x3cb710: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cb710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cb714:
    // 0x3cb714: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cb714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cb718:
    // 0x3cb718: 0x40f809  jalr        $v0
label_3cb71c:
    if (ctx->pc == 0x3CB71Cu) {
        ctx->pc = 0x3CB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB718u;
        // 0x3cb71c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB720u;
        goto label_3cb720;
    }
    ctx->pc = 0x3CB718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB720u);
        ctx->pc = 0x3CB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB718u;
        // 0x3cb71c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB718u, 0x3CB720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB720u;
label_3cb720:
    // 0x3cb720: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3cb720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb724:
    // 0x3cb724: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb728:
    if (ctx->pc == 0x3CB728u) {
        ctx->pc = 0x3CB728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB724u;
        // 0x3cb728: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB72Cu;
        goto label_3cb72c;
    }
    ctx->pc = 0x3CB724u;
    {
        const bool branch_taken_0x3cb724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb724) {
            ctx->pc = 0x3CB728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB724u;
            // 0x3cb728: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB738u;
            goto label_3cb738;
        }
    }
    ctx->pc = 0x3CB72Cu;
label_3cb72c:
    // 0x3cb72c: 0xc115d3c  jal         func_4574F0
label_3cb730:
    if (ctx->pc == 0x3CB730u) {
        ctx->pc = 0x3CB734u;
        goto label_3cb734;
    }
    ctx->pc = 0x3CB72Cu;
    SET_GPR_U32(ctx, 31, 0x3CB734u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB72Cu, 0x3CB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB734u;
label_3cb734:
    // 0x3cb734: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3cb734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3cb738:
    // 0x3cb738: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb73c:
    if (ctx->pc == 0x3CB73Cu) {
        ctx->pc = 0x3CB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB738u;
        // 0x3cb73c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB740u;
        goto label_3cb740;
    }
    ctx->pc = 0x3CB738u;
    {
        const bool branch_taken_0x3cb738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb738) {
            ctx->pc = 0x3CB73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB738u;
            // 0x3cb73c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB74Cu;
            goto label_3cb74c;
        }
    }
    ctx->pc = 0x3CB740u;
label_3cb740:
    // 0x3cb740: 0xc115d3c  jal         func_4574F0
label_3cb744:
    if (ctx->pc == 0x3CB744u) {
        ctx->pc = 0x3CB748u;
        goto label_3cb748;
    }
    ctx->pc = 0x3CB740u;
    SET_GPR_U32(ctx, 31, 0x3CB748u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB740u, 0x3CB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB748u;
label_3cb748:
    // 0x3cb748: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3cb748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cb74c:
    // 0x3cb74c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb750:
    if (ctx->pc == 0x3CB750u) {
        ctx->pc = 0x3CB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB74Cu;
        // 0x3cb750: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB754u;
        goto label_3cb754;
    }
    ctx->pc = 0x3CB74Cu;
    {
        const bool branch_taken_0x3cb74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb74c) {
            ctx->pc = 0x3CB750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB74Cu;
            // 0x3cb750: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB760u;
            goto label_3cb760;
        }
    }
    ctx->pc = 0x3CB754u;
label_3cb754:
    // 0x3cb754: 0xc115d3c  jal         func_4574F0
label_3cb758:
    if (ctx->pc == 0x3CB758u) {
        ctx->pc = 0x3CB75Cu;
        goto label_3cb75c;
    }
    ctx->pc = 0x3CB754u;
    SET_GPR_U32(ctx, 31, 0x3CB75Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB754u, 0x3CB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB75Cu;
label_3cb75c:
    // 0x3cb75c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3cb75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3cb760:
    // 0x3cb760: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cb764:
    if (ctx->pc == 0x3CB764u) {
        ctx->pc = 0x3CB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB760u;
        // 0x3cb764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB768u;
        goto label_3cb768;
    }
    ctx->pc = 0x3CB760u;
    {
        const bool branch_taken_0x3cb760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cb760) {
            ctx->pc = 0x3CB764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CB760u;
            // 0x3cb764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CB774u;
            goto label_3cb774;
        }
    }
    ctx->pc = 0x3CB768u;
label_3cb768:
    // 0x3cb768: 0xc115d3c  jal         func_4574F0
label_3cb76c:
    if (ctx->pc == 0x3CB76Cu) {
        ctx->pc = 0x3CB770u;
        goto label_3cb770;
    }
    ctx->pc = 0x3CB768u;
    SET_GPR_U32(ctx, 31, 0x3CB770u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CB768u, 0x3CB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB770u;
label_3cb770:
    // 0x3cb770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cb770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cb774:
    // 0x3cb774: 0xc115cda  jal         func_457368
label_3cb778:
    if (ctx->pc == 0x3CB778u) {
        ctx->pc = 0x3CB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB774u;
        // 0x3cb778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB77Cu;
        goto label_3cb77c;
    }
    ctx->pc = 0x3CB774u;
    SET_GPR_U32(ctx, 31, 0x3CB77Cu);
    ctx->pc = 0x3CB778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB774u;
    // 0x3cb778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CB774u, 0x3CB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB77Cu;
label_3cb77c:
    // 0x3cb77c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3cb77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3cb780:
    // 0x3cb780: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3cb784:
    if (ctx->pc == 0x3CB784u) {
        ctx->pc = 0x3CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB780u;
        // 0x3cb784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB788u;
        goto label_3cb788;
    }
    ctx->pc = 0x3CB780u;
    {
        const bool branch_taken_0x3cb780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB780u;
        // 0x3cb784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb780) {
            ctx->pc = 0x3CB794u;
            goto label_3cb794;
        }
    }
    ctx->pc = 0x3CB788u;
label_3cb788:
    // 0x3cb788: 0xc115cfa  jal         func_4573E8
label_3cb78c:
    if (ctx->pc == 0x3CB78Cu) {
        ctx->pc = 0x3CB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB788u;
        // 0x3cb78c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB790u;
        goto label_3cb790;
    }
    ctx->pc = 0x3CB788u;
    SET_GPR_U32(ctx, 31, 0x3CB790u);
    ctx->pc = 0x3CB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB788u;
    // 0x3cb78c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CB788u, 0x3CB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB790u;
label_3cb790:
    // 0x3cb790: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb794:
    // 0x3cb794: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb798:
    // 0x3cb798: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb79c:
    // 0x3cb79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb7a0:
    // 0x3cb7a0: 0x3e00008  jr          $ra
label_3cb7a4:
    if (ctx->pc == 0x3CB7A4u) {
        ctx->pc = 0x3CB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB7A0u;
        // 0x3cb7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB7A8u;
        goto label_fallthrough_0x3cb7a0;
    }
    ctx->pc = 0x3CB7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB7A0u;
        // 0x3cb7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb7a0:
    ctx->pc = 0x3CB7A8u;
}
