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

// Function: sub_00395808
// Address: 0x395808 - 0x3958e0
void sub_00395808_0x395808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395808_0x395808");
#endif

    switch (ctx->pc) {
        case 0x395808u: goto label_395808;
        case 0x39580cu: goto label_39580c;
        case 0x395810u: goto label_395810;
        case 0x395814u: goto label_395814;
        case 0x395818u: goto label_395818;
        case 0x39581cu: goto label_39581c;
        case 0x395820u: goto label_395820;
        case 0x395824u: goto label_395824;
        case 0x395828u: goto label_395828;
        case 0x39582cu: goto label_39582c;
        case 0x395830u: goto label_395830;
        case 0x395834u: goto label_395834;
        case 0x395838u: goto label_395838;
        case 0x39583cu: goto label_39583c;
        case 0x395840u: goto label_395840;
        case 0x395844u: goto label_395844;
        case 0x395848u: goto label_395848;
        case 0x39584cu: goto label_39584c;
        case 0x395850u: goto label_395850;
        case 0x395854u: goto label_395854;
        case 0x395858u: goto label_395858;
        case 0x39585cu: goto label_39585c;
        case 0x395860u: goto label_395860;
        case 0x395864u: goto label_395864;
        case 0x395868u: goto label_395868;
        case 0x39586cu: goto label_39586c;
        case 0x395870u: goto label_395870;
        case 0x395874u: goto label_395874;
        case 0x395878u: goto label_395878;
        case 0x39587cu: goto label_39587c;
        case 0x395880u: goto label_395880;
        case 0x395884u: goto label_395884;
        case 0x395888u: goto label_395888;
        case 0x39588cu: goto label_39588c;
        case 0x395890u: goto label_395890;
        case 0x395894u: goto label_395894;
        case 0x395898u: goto label_395898;
        case 0x39589cu: goto label_39589c;
        case 0x3958a0u: goto label_3958a0;
        case 0x3958a4u: goto label_3958a4;
        case 0x3958a8u: goto label_3958a8;
        case 0x3958acu: goto label_3958ac;
        case 0x3958b0u: goto label_3958b0;
        case 0x3958b4u: goto label_3958b4;
        case 0x3958b8u: goto label_3958b8;
        case 0x3958bcu: goto label_3958bc;
        case 0x3958c0u: goto label_3958c0;
        case 0x3958c4u: goto label_3958c4;
        case 0x3958c8u: goto label_3958c8;
        case 0x3958ccu: goto label_3958cc;
        case 0x3958d0u: goto label_3958d0;
        case 0x3958d4u: goto label_3958d4;
        case 0x3958d8u: goto label_3958d8;
        case 0x3958dcu: goto label_3958dc;
        default: break;
    }

    ctx->pc = 0x395808u;

label_395808:
    // 0x395808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39580c:
    // 0x39580c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39580cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395810:
    // 0x395810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395814:
    // 0x395814: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x395814u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_395818:
    // 0x395818: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x395818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_39581c:
    // 0x39581c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x39581cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_395820:
    // 0x395820: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395824:
    // 0x395824: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x395824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395828:
    // 0x395828: 0x40f809  jalr        $v0
label_39582c:
    if (ctx->pc == 0x39582Cu) {
        ctx->pc = 0x39582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395828u;
        // 0x39582c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395830u;
        goto label_395830;
    }
    ctx->pc = 0x395828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x395830u);
        ctx->pc = 0x39582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395828u;
        // 0x39582c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395828u, 0x395830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395830u;
label_395830:
    // 0x395830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395834:
    // 0x395834: 0x3e00008  jr          $ra
label_395838:
    if (ctx->pc == 0x395838u) {
        ctx->pc = 0x395838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395834u;
        // 0x395838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39583Cu;
        goto label_39583c;
    }
    ctx->pc = 0x395834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395834u;
        // 0x395838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39583Cu;
label_39583c:
    // 0x39583c: 0x0  nop
    ctx->pc = 0x39583cu;
    // NOP
label_395840:
    // 0x395840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x395840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_395844:
    // 0x395844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x395844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395848:
    // 0x395848: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x395848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39584c:
    // 0x39584c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39584cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_395850:
    // 0x395850: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x395850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395854:
    // 0x395854: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x395854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_395858:
    // 0x395858: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x395858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_39585c:
    // 0x39585c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39585cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395860:
    // 0x395860: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x395860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395864:
    // 0x395864: 0xc115d5a  jal         func_457568
label_395868:
    if (ctx->pc == 0x395868u) {
        ctx->pc = 0x395868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395864u;
        // 0x395868: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39586Cu;
        goto label_39586c;
    }
    ctx->pc = 0x395864u;
    SET_GPR_U32(ctx, 31, 0x39586Cu);
    ctx->pc = 0x395868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395864u;
    // 0x395868: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x395864u, 0x39586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39586Cu;
label_39586c:
    // 0x39586c: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x39586cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_395870:
    // 0x395870: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395874:
    // 0x395874: 0xc115d5a  jal         func_457568
label_395878:
    if (ctx->pc == 0x395878u) {
        ctx->pc = 0x395878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395874u;
        // 0x395878: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39587Cu;
        goto label_39587c;
    }
    ctx->pc = 0x395874u;
    SET_GPR_U32(ctx, 31, 0x39587Cu);
    ctx->pc = 0x395878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395874u;
    // 0x395878: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x395874u, 0x39587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39587Cu;
label_39587c:
    // 0x39587c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x39587cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_395880:
    // 0x395880: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_395884:
    if (ctx->pc == 0x395884u) {
        ctx->pc = 0x395884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395880u;
        // 0x395884: 0xae500020  sw          $s0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395888u;
        goto label_395888;
    }
    ctx->pc = 0x395880u;
    {
        const bool branch_taken_0x395880 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x395884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395880u;
        // 0x395884: 0xae500020  sw          $s0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395880) {
            ctx->pc = 0x3958A8u;
            goto label_3958a8;
        }
    }
    ctx->pc = 0x395888u;
label_395888:
    // 0x395888: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x395888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39588c:
    // 0x39588c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39588cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395890:
    // 0x395890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x395890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_395894:
    // 0x395894: 0x24a50b80  addiu       $a1, $a1, 0xB80
    ctx->pc = 0x395894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
label_395898:
    // 0x395898: 0xc0e3cea  jal         func_38F3A8
label_39589c:
    if (ctx->pc == 0x39589Cu) {
        ctx->pc = 0x39589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395898u;
        // 0x39589c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3958A0u;
        goto label_3958a0;
    }
    ctx->pc = 0x395898u;
    SET_GPR_U32(ctx, 31, 0x3958A0u);
    ctx->pc = 0x39589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395898u;
    // 0x39589c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x395898u, 0x3958A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3958A0u;
label_3958a0:
    // 0x3958a0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3958a4:
    if (ctx->pc == 0x3958A4u) {
        ctx->pc = 0x3958A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958A0u;
        // 0x3958a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3958A8u;
        goto label_3958a8;
    }
    ctx->pc = 0x3958A0u;
    {
        const bool branch_taken_0x3958a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3958A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958A0u;
        // 0x3958a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3958a0) {
            ctx->pc = 0x3958C4u;
            goto label_3958c4;
        }
    }
    ctx->pc = 0x3958A8u;
label_3958a8:
    // 0x3958a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3958a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3958ac:
    // 0x3958ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3958acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3958b0:
    // 0x3958b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3958b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3958b4:
    // 0x3958b4: 0x24a50bb8  addiu       $a1, $a1, 0xBB8
    ctx->pc = 0x3958b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3000));
label_3958b8:
    // 0x3958b8: 0xc0e3cea  jal         func_38F3A8
label_3958bc:
    if (ctx->pc == 0x3958BCu) {
        ctx->pc = 0x3958BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958B8u;
        // 0x3958bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3958C0u;
        goto label_3958c0;
    }
    ctx->pc = 0x3958B8u;
    SET_GPR_U32(ctx, 31, 0x3958C0u);
    ctx->pc = 0x3958BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3958B8u;
    // 0x3958bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3958B8u, 0x3958C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3958C0u;
label_3958c0:
    // 0x3958c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3958c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3958c4:
    // 0x3958c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3958c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3958c8:
    // 0x3958c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3958c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3958cc:
    // 0x3958cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3958ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3958d0:
    // 0x3958d0: 0x3e00008  jr          $ra
label_3958d4:
    if (ctx->pc == 0x3958D4u) {
        ctx->pc = 0x3958D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958D0u;
        // 0x3958d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3958D8u;
        goto label_3958d8;
    }
    ctx->pc = 0x3958D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3958D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958D0u;
        // 0x3958d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3958D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3958D8u;
label_3958d8:
    // 0x3958d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3958d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3958dc:
    // 0x3958dc: 0x0  nop
    ctx->pc = 0x3958dcu;
    // NOP
}
