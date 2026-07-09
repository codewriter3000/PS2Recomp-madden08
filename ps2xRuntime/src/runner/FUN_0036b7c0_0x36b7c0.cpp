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

// Function: FUN_0036b7c0
// Address: 0x36b7c0 - 0x36b8ac
void FUN_0036b7c0_0x36b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b7c0_0x36b7c0");
#endif

    switch (ctx->pc) {
        case 0x36b7c0u: goto label_36b7c0;
        case 0x36b7c4u: goto label_36b7c4;
        case 0x36b7c8u: goto label_36b7c8;
        case 0x36b7ccu: goto label_36b7cc;
        case 0x36b7d0u: goto label_36b7d0;
        case 0x36b7d4u: goto label_36b7d4;
        case 0x36b7d8u: goto label_36b7d8;
        case 0x36b7dcu: goto label_36b7dc;
        case 0x36b7e0u: goto label_36b7e0;
        case 0x36b7e4u: goto label_36b7e4;
        case 0x36b7e8u: goto label_36b7e8;
        case 0x36b7ecu: goto label_36b7ec;
        case 0x36b7f0u: goto label_36b7f0;
        case 0x36b7f4u: goto label_36b7f4;
        case 0x36b7f8u: goto label_36b7f8;
        case 0x36b7fcu: goto label_36b7fc;
        case 0x36b800u: goto label_36b800;
        case 0x36b804u: goto label_36b804;
        case 0x36b808u: goto label_36b808;
        case 0x36b80cu: goto label_36b80c;
        case 0x36b810u: goto label_36b810;
        case 0x36b814u: goto label_36b814;
        case 0x36b818u: goto label_36b818;
        case 0x36b81cu: goto label_36b81c;
        case 0x36b820u: goto label_36b820;
        case 0x36b824u: goto label_36b824;
        case 0x36b828u: goto label_36b828;
        case 0x36b82cu: goto label_36b82c;
        case 0x36b830u: goto label_36b830;
        case 0x36b834u: goto label_36b834;
        case 0x36b838u: goto label_36b838;
        case 0x36b83cu: goto label_36b83c;
        case 0x36b840u: goto label_36b840;
        case 0x36b844u: goto label_36b844;
        case 0x36b848u: goto label_36b848;
        case 0x36b84cu: goto label_36b84c;
        case 0x36b850u: goto label_36b850;
        case 0x36b854u: goto label_36b854;
        case 0x36b858u: goto label_36b858;
        case 0x36b85cu: goto label_36b85c;
        case 0x36b860u: goto label_36b860;
        case 0x36b864u: goto label_36b864;
        case 0x36b868u: goto label_36b868;
        case 0x36b86cu: goto label_36b86c;
        case 0x36b870u: goto label_36b870;
        case 0x36b874u: goto label_36b874;
        case 0x36b878u: goto label_36b878;
        case 0x36b87cu: goto label_36b87c;
        case 0x36b880u: goto label_36b880;
        case 0x36b884u: goto label_36b884;
        case 0x36b888u: goto label_36b888;
        case 0x36b88cu: goto label_36b88c;
        case 0x36b890u: goto label_36b890;
        case 0x36b894u: goto label_36b894;
        case 0x36b898u: goto label_36b898;
        case 0x36b89cu: goto label_36b89c;
        case 0x36b8a0u: goto label_36b8a0;
        case 0x36b8a4u: goto label_36b8a4;
        case 0x36b8a8u: goto label_36b8a8;
        default: break;
    }

    ctx->pc = 0x36b7c0u;

label_36b7c0:
    // 0x36b7c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36b7c4:
    // 0x36b7c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36b7c8:
    // 0x36b7c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36b7cc:
    // 0x36b7cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36b7d0:
    // 0x36b7d0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36b7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36b7d4:
    // 0x36b7d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36b7d8:
    // 0x36b7d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36b7dc:
    // 0x36b7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b7e0:
    // 0x36b7e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36b7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36b7e4:
    // 0x36b7e4: 0x2442b158  addiu       $v0, $v0, -0x4EA8
    ctx->pc = 0x36b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947160));
label_36b7e8:
    // 0x36b7e8: 0x2463b128  addiu       $v1, $v1, -0x4ED8
    ctx->pc = 0x36b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947112));
label_36b7ec:
    // 0x36b7ec: 0x24c6b1b0  addiu       $a2, $a2, -0x4E50
    ctx->pc = 0x36b7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947248));
label_36b7f0:
    // 0x36b7f0: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x36b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_36b7f4:
    // 0x36b7f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36b7f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b7f8:
    // 0x36b7f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36b7fc:
    // 0x36b7fc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x36b7fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36b800:
    // 0x36b800: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x36b800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36b804:
    // 0x36b804: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b808:
    // 0x36b808: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b80c:
    // 0x36b80c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b80cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b810:
    // 0x36b810: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b814:
    // 0x36b814: 0x40f809  jalr        $v0
label_36b818:
    if (ctx->pc == 0x36B818u) {
        ctx->pc = 0x36B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B814u;
        // 0x36b818: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B81Cu;
        goto label_36b81c;
    }
    ctx->pc = 0x36B814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B81Cu);
        ctx->pc = 0x36B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B814u;
        // 0x36b818: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B814u, 0x36B81Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B81Cu;
label_36b81c:
    // 0x36b81c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36b81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36b820:
    // 0x36b820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b824:
    // 0x36b824: 0xc11703a  jal         func_45C0E8
label_36b828:
    if (ctx->pc == 0x36B828u) {
        ctx->pc = 0x36B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B824u;
        // 0x36b828: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B82Cu;
        goto label_36b82c;
    }
    ctx->pc = 0x36B824u;
    SET_GPR_U32(ctx, 31, 0x36B82Cu);
    ctx->pc = 0x36B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B824u;
    // 0x36b828: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36B824u, 0x36B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B82Cu;
label_36b82c:
    // 0x36b82c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x36b82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36b830:
    // 0x36b830: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_36b834:
    if (ctx->pc == 0x36B834u) {
        ctx->pc = 0x36B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B830u;
        // 0x36b834: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B838u;
        goto label_36b838;
    }
    ctx->pc = 0x36B830u;
    {
        const bool branch_taken_0x36b830 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B830u;
        // 0x36b834: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b830) {
            ctx->pc = 0x36B848u;
            goto label_36b848;
        }
    }
    ctx->pc = 0x36B838u;
label_36b838:
    // 0x36b838: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36b838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36b83c:
    // 0x36b83c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x36b83cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36b840:
    // 0x36b840: 0xc115f0c  jal         func_457C30
label_36b844:
    if (ctx->pc == 0x36B844u) {
        ctx->pc = 0x36B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B840u;
        // 0x36b844: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B848u;
        goto label_36b848;
    }
    ctx->pc = 0x36B840u;
    SET_GPR_U32(ctx, 31, 0x36B848u);
    ctx->pc = 0x36B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B840u;
    // 0x36b844: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x36B840u, 0x36B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B848u;
label_36b848:
    // 0x36b848: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36b848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36b84c:
    // 0x36b84c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_36b850:
    if (ctx->pc == 0x36B850u) {
        ctx->pc = 0x36B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B84Cu;
        // 0x36b850: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B854u;
        goto label_36b854;
    }
    ctx->pc = 0x36B84Cu;
    {
        const bool branch_taken_0x36b84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B84Cu;
        // 0x36b850: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b84c) {
            ctx->pc = 0x36B860u;
            goto label_36b860;
        }
    }
    ctx->pc = 0x36B854u;
label_36b854:
    // 0x36b854: 0xc115d3c  jal         func_4574F0
label_36b858:
    if (ctx->pc == 0x36B858u) {
        ctx->pc = 0x36B85Cu;
        goto label_36b85c;
    }
    ctx->pc = 0x36B854u;
    SET_GPR_U32(ctx, 31, 0x36B85Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B854u, 0x36B85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B85Cu;
label_36b85c:
    // 0x36b85c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x36b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_36b860:
    // 0x36b860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b864:
    // 0x36b864: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x36b864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_36b868:
    // 0x36b868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b86c:
    // 0x36b86c: 0xc1197fa  jal         func_465FE8
label_36b870:
    if (ctx->pc == 0x36B870u) {
        ctx->pc = 0x36B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B86Cu;
        // 0x36b870: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B874u;
        goto label_36b874;
    }
    ctx->pc = 0x36B86Cu;
    SET_GPR_U32(ctx, 31, 0x36B874u);
    ctx->pc = 0x36B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B86Cu;
    // 0x36b870: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FE8u, 0x36B86Cu, 0x36B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B874u;
label_36b874:
    // 0x36b874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b878:
    // 0x36b878: 0xc0ddaa6  jal         func_376A98
label_36b87c:
    if (ctx->pc == 0x36B87Cu) {
        ctx->pc = 0x36B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B878u;
        // 0x36b87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B880u;
        goto label_36b880;
    }
    ctx->pc = 0x36B878u;
    SET_GPR_U32(ctx, 31, 0x36B880u);
    ctx->pc = 0x36B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B878u;
    // 0x36b87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376A98u, 0x36B878u, 0x36B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B880u;
label_36b880:
    // 0x36b880: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x36b880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_36b884:
    // 0x36b884: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36b888:
    if (ctx->pc == 0x36B888u) {
        ctx->pc = 0x36B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B884u;
        // 0x36b888: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B88Cu;
        goto label_36b88c;
    }
    ctx->pc = 0x36B884u;
    {
        const bool branch_taken_0x36b884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b884) {
            ctx->pc = 0x36B888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B884u;
            // 0x36b888: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B898u;
            goto label_36b898;
        }
    }
    ctx->pc = 0x36B88Cu;
label_36b88c:
    // 0x36b88c: 0xc115cfa  jal         func_4573E8
label_36b890:
    if (ctx->pc == 0x36B890u) {
        ctx->pc = 0x36B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B88Cu;
        // 0x36b890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B894u;
        goto label_36b894;
    }
    ctx->pc = 0x36B88Cu;
    SET_GPR_U32(ctx, 31, 0x36B894u);
    ctx->pc = 0x36B890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B88Cu;
    // 0x36b890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36B88Cu, 0x36B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B894u;
label_36b894:
    // 0x36b894: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36b894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b898:
    // 0x36b898: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36b898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b89c:
    // 0x36b89c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36b89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b8a0:
    // 0x36b8a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36b8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36b8a4:
    // 0x36b8a4: 0x3e00008  jr          $ra
label_36b8a8:
    if (ctx->pc == 0x36B8A8u) {
        ctx->pc = 0x36B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8A4u;
        // 0x36b8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B8ACu;
        goto label_fallthrough_0x36b8a4;
    }
    ctx->pc = 0x36B8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8A4u;
        // 0x36b8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b8a4:
    ctx->pc = 0x36B8ACu;
}
