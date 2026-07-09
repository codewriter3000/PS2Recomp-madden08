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

// Function: FUN_00386618
// Address: 0x386618 - 0x3866ec
void FUN_00386618_0x386618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386618_0x386618");
#endif

    switch (ctx->pc) {
        case 0x386618u: goto label_386618;
        case 0x38661cu: goto label_38661c;
        case 0x386620u: goto label_386620;
        case 0x386624u: goto label_386624;
        case 0x386628u: goto label_386628;
        case 0x38662cu: goto label_38662c;
        case 0x386630u: goto label_386630;
        case 0x386634u: goto label_386634;
        case 0x386638u: goto label_386638;
        case 0x38663cu: goto label_38663c;
        case 0x386640u: goto label_386640;
        case 0x386644u: goto label_386644;
        case 0x386648u: goto label_386648;
        case 0x38664cu: goto label_38664c;
        case 0x386650u: goto label_386650;
        case 0x386654u: goto label_386654;
        case 0x386658u: goto label_386658;
        case 0x38665cu: goto label_38665c;
        case 0x386660u: goto label_386660;
        case 0x386664u: goto label_386664;
        case 0x386668u: goto label_386668;
        case 0x38666cu: goto label_38666c;
        case 0x386670u: goto label_386670;
        case 0x386674u: goto label_386674;
        case 0x386678u: goto label_386678;
        case 0x38667cu: goto label_38667c;
        case 0x386680u: goto label_386680;
        case 0x386684u: goto label_386684;
        case 0x386688u: goto label_386688;
        case 0x38668cu: goto label_38668c;
        case 0x386690u: goto label_386690;
        case 0x386694u: goto label_386694;
        case 0x386698u: goto label_386698;
        case 0x38669cu: goto label_38669c;
        case 0x3866a0u: goto label_3866a0;
        case 0x3866a4u: goto label_3866a4;
        case 0x3866a8u: goto label_3866a8;
        case 0x3866acu: goto label_3866ac;
        case 0x3866b0u: goto label_3866b0;
        case 0x3866b4u: goto label_3866b4;
        case 0x3866b8u: goto label_3866b8;
        case 0x3866bcu: goto label_3866bc;
        case 0x3866c0u: goto label_3866c0;
        case 0x3866c4u: goto label_3866c4;
        case 0x3866c8u: goto label_3866c8;
        case 0x3866ccu: goto label_3866cc;
        case 0x3866d0u: goto label_3866d0;
        case 0x3866d4u: goto label_3866d4;
        case 0x3866d8u: goto label_3866d8;
        case 0x3866dcu: goto label_3866dc;
        case 0x3866e0u: goto label_3866e0;
        case 0x3866e4u: goto label_3866e4;
        case 0x3866e8u: goto label_3866e8;
        default: break;
    }

    ctx->pc = 0x386618u;

label_386618:
    // 0x386618: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x386618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38661c:
    // 0x38661c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38661cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386620:
    // 0x386620: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x386620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_386624:
    // 0x386624: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386628:
    // 0x386628: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x386628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38662c:
    // 0x38662c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_386630:
    // 0x386630: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x386630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_386634:
    // 0x386634: 0x2463e428  addiu       $v1, $v1, -0x1BD8
    ctx->pc = 0x386634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960168));
label_386638:
    // 0x386638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38663c:
    // 0x38663c: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x38663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
label_386640:
    // 0x386640: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x386640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_386644:
    // 0x386644: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x386644u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_386648:
    // 0x386648: 0xc117194  jal         func_45C650
label_38664c:
    if (ctx->pc == 0x38664Cu) {
        ctx->pc = 0x38664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386648u;
        // 0x38664c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386650u;
        goto label_386650;
    }
    ctx->pc = 0x386648u;
    SET_GPR_U32(ctx, 31, 0x386650u);
    ctx->pc = 0x38664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386648u;
    // 0x38664c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x386648u, 0x386650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386650u;
label_386650:
    // 0x386650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x386650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386654:
    // 0x386654: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x386654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_386658:
    // 0x386658: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x386658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38665c:
    // 0x38665c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38665cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_386660:
    // 0x386660: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x386660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_386664:
    // 0x386664: 0x60f809  jalr        $v1
label_386668:
    if (ctx->pc == 0x386668u) {
        ctx->pc = 0x386668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386664u;
        // 0x386668: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38666Cu;
        goto label_38666c;
    }
    ctx->pc = 0x386664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38666Cu);
        ctx->pc = 0x386668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386664u;
        // 0x386668: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386664u, 0x38666Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38666Cu;
label_38666c:
    // 0x38666c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x38666cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_386670:
    // 0x386670: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x386670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_386674:
    // 0x386674: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x386674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_386678:
    // 0x386678: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x386678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38667c:
    // 0x38667c: 0x60f809  jalr        $v1
label_386680:
    if (ctx->pc == 0x386680u) {
        ctx->pc = 0x386680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38667Cu;
        // 0x386680: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386684u;
        goto label_386684;
    }
    ctx->pc = 0x38667Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386684u);
        ctx->pc = 0x386680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38667Cu;
        // 0x386680: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38667Cu, 0x386684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386684u;
label_386684:
    // 0x386684: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x386684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_386688:
    // 0x386688: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_38668c:
    if (ctx->pc == 0x38668Cu) {
        ctx->pc = 0x38668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386688u;
        // 0x38668c: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386690u;
        goto label_386690;
    }
    ctx->pc = 0x386688u;
    {
        const bool branch_taken_0x386688 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x386688) {
            ctx->pc = 0x38668Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386688u;
            // 0x38668c: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3866ACu;
            goto label_3866ac;
        }
    }
    ctx->pc = 0x386690u;
label_386690:
    // 0x386690: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386694:
    // 0x386694: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x386694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_386698:
    // 0x386698: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x386698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38669c:
    // 0x38669c: 0x60f809  jalr        $v1
label_3866a0:
    if (ctx->pc == 0x3866A0u) {
        ctx->pc = 0x3866A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38669Cu;
        // 0x3866a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866A4u;
        goto label_3866a4;
    }
    ctx->pc = 0x38669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3866A4u);
        ctx->pc = 0x3866A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38669Cu;
        // 0x3866a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38669Cu, 0x3866A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3866A4u;
label_3866a4:
    // 0x3866a4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3866a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3866a8:
    // 0x3866a8: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x3866a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3866ac:
    // 0x3866ac: 0xc0de5d6  jal         func_379758
label_3866b0:
    if (ctx->pc == 0x3866B0u) {
        ctx->pc = 0x3866B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866ACu;
        // 0x3866b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866B4u;
        goto label_3866b4;
    }
    ctx->pc = 0x3866ACu;
    SET_GPR_U32(ctx, 31, 0x3866B4u);
    ctx->pc = 0x3866B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3866ACu;
    // 0x3866b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379758u, 0x3866ACu, 0x3866B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3866B4u;
label_3866b4:
    // 0x3866b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3866b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3866b8:
    // 0x3866b8: 0xc0e3ccc  jal         func_38F330
label_3866bc:
    if (ctx->pc == 0x3866BCu) {
        ctx->pc = 0x3866BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866B8u;
        // 0x3866bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866C0u;
        goto label_3866c0;
    }
    ctx->pc = 0x3866B8u;
    SET_GPR_U32(ctx, 31, 0x3866C0u);
    ctx->pc = 0x3866BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3866B8u;
    // 0x3866bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3866B8u, 0x3866C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3866C0u;
label_3866c0:
    // 0x3866c0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3866c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3866c4:
    // 0x3866c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3866c8:
    if (ctx->pc == 0x3866C8u) {
        ctx->pc = 0x3866C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866C4u;
        // 0x3866c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866CCu;
        goto label_3866cc;
    }
    ctx->pc = 0x3866C4u;
    {
        const bool branch_taken_0x3866c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3866C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866C4u;
        // 0x3866c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3866c4) {
            ctx->pc = 0x3866D8u;
            goto label_3866d8;
        }
    }
    ctx->pc = 0x3866CCu;
label_3866cc:
    // 0x3866cc: 0xc115cfa  jal         func_4573E8
label_3866d0:
    if (ctx->pc == 0x3866D0u) {
        ctx->pc = 0x3866D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866CCu;
        // 0x3866d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866D4u;
        goto label_3866d4;
    }
    ctx->pc = 0x3866CCu;
    SET_GPR_U32(ctx, 31, 0x3866D4u);
    ctx->pc = 0x3866D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3866CCu;
    // 0x3866d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3866CCu, 0x3866D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3866D4u;
label_3866d4:
    // 0x3866d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3866d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3866d8:
    // 0x3866d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3866d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3866dc:
    // 0x3866dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3866dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3866e0:
    // 0x3866e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3866e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3866e4:
    // 0x3866e4: 0x3e00008  jr          $ra
label_3866e8:
    if (ctx->pc == 0x3866E8u) {
        ctx->pc = 0x3866E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866E4u;
        // 0x3866e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866ECu;
        goto label_fallthrough_0x3866e4;
    }
    ctx->pc = 0x3866E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3866E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866E4u;
        // 0x3866e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3866E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3866e4:
    ctx->pc = 0x3866ECu;
}
