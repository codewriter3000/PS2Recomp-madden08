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

// Function: sub_00311808
// Address: 0x311808 - 0x311958
void sub_00311808_0x311808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311808_0x311808");
#endif

    switch (ctx->pc) {
        case 0x311808u: goto label_311808;
        case 0x31180cu: goto label_31180c;
        case 0x311810u: goto label_311810;
        case 0x311814u: goto label_311814;
        case 0x311818u: goto label_311818;
        case 0x31181cu: goto label_31181c;
        case 0x311820u: goto label_311820;
        case 0x311824u: goto label_311824;
        case 0x311828u: goto label_311828;
        case 0x31182cu: goto label_31182c;
        case 0x311830u: goto label_311830;
        case 0x311834u: goto label_311834;
        case 0x311838u: goto label_311838;
        case 0x31183cu: goto label_31183c;
        case 0x311840u: goto label_311840;
        case 0x311844u: goto label_311844;
        case 0x311848u: goto label_311848;
        case 0x31184cu: goto label_31184c;
        case 0x311850u: goto label_311850;
        case 0x311854u: goto label_311854;
        case 0x311858u: goto label_311858;
        case 0x31185cu: goto label_31185c;
        case 0x311860u: goto label_311860;
        case 0x311864u: goto label_311864;
        case 0x311868u: goto label_311868;
        case 0x31186cu: goto label_31186c;
        case 0x311870u: goto label_311870;
        case 0x311874u: goto label_311874;
        case 0x311878u: goto label_311878;
        case 0x31187cu: goto label_31187c;
        case 0x311880u: goto label_311880;
        case 0x311884u: goto label_311884;
        case 0x311888u: goto label_311888;
        case 0x31188cu: goto label_31188c;
        case 0x311890u: goto label_311890;
        case 0x311894u: goto label_311894;
        case 0x311898u: goto label_311898;
        case 0x31189cu: goto label_31189c;
        case 0x3118a0u: goto label_3118a0;
        case 0x3118a4u: goto label_3118a4;
        case 0x3118a8u: goto label_3118a8;
        case 0x3118acu: goto label_3118ac;
        case 0x3118b0u: goto label_3118b0;
        case 0x3118b4u: goto label_3118b4;
        case 0x3118b8u: goto label_3118b8;
        case 0x3118bcu: goto label_3118bc;
        case 0x3118c0u: goto label_3118c0;
        case 0x3118c4u: goto label_3118c4;
        case 0x3118c8u: goto label_3118c8;
        case 0x3118ccu: goto label_3118cc;
        case 0x3118d0u: goto label_3118d0;
        case 0x3118d4u: goto label_3118d4;
        case 0x3118d8u: goto label_3118d8;
        case 0x3118dcu: goto label_3118dc;
        case 0x3118e0u: goto label_3118e0;
        case 0x3118e4u: goto label_3118e4;
        case 0x3118e8u: goto label_3118e8;
        case 0x3118ecu: goto label_3118ec;
        case 0x3118f0u: goto label_3118f0;
        case 0x3118f4u: goto label_3118f4;
        case 0x3118f8u: goto label_3118f8;
        case 0x3118fcu: goto label_3118fc;
        case 0x311900u: goto label_311900;
        case 0x311904u: goto label_311904;
        case 0x311908u: goto label_311908;
        case 0x31190cu: goto label_31190c;
        case 0x311910u: goto label_311910;
        case 0x311914u: goto label_311914;
        case 0x311918u: goto label_311918;
        case 0x31191cu: goto label_31191c;
        case 0x311920u: goto label_311920;
        case 0x311924u: goto label_311924;
        case 0x311928u: goto label_311928;
        case 0x31192cu: goto label_31192c;
        case 0x311930u: goto label_311930;
        case 0x311934u: goto label_311934;
        case 0x311938u: goto label_311938;
        case 0x31193cu: goto label_31193c;
        case 0x311940u: goto label_311940;
        case 0x311944u: goto label_311944;
        case 0x311948u: goto label_311948;
        case 0x31194cu: goto label_31194c;
        case 0x311950u: goto label_311950;
        case 0x311954u: goto label_311954;
        default: break;
    }

    ctx->pc = 0x311808u;

label_311808:
    // 0x311808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x311808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31180c:
    // 0x31180c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31180cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_311810:
    // 0x311810: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x311810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_311814:
    // 0x311814: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x311814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311818:
    // 0x311818: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x311818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31181c:
    // 0x31181c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_311820:
    // 0x311820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x311820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_311824:
    // 0x311824: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x311824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_311828:
    // 0x311828: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31182c:
    if (ctx->pc == 0x31182Cu) {
        ctx->pc = 0x31182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311828u;
        // 0x31182c: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311830u;
        goto label_311830;
    }
    ctx->pc = 0x311828u;
    {
        const bool branch_taken_0x311828 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x311828) {
            ctx->pc = 0x31182Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311828u;
            // 0x31182c: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31184Cu;
            goto label_31184c;
        }
    }
    ctx->pc = 0x311830u;
label_311830:
    // 0x311830: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x311830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_311834:
    // 0x311834: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311838:
    // 0x311838: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31183c:
    // 0x31183c: 0x60f809  jalr        $v1
label_311840:
    if (ctx->pc == 0x311840u) {
        ctx->pc = 0x311840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31183Cu;
        // 0x311840: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311844u;
        goto label_311844;
    }
    ctx->pc = 0x31183Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311844u);
        ctx->pc = 0x311840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31183Cu;
        // 0x311840: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31183Cu, 0x311844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311844u;
label_311844:
    // 0x311844: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x311844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_311848:
    // 0x311848: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x311848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_31184c:
    // 0x31184c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_311850:
    if (ctx->pc == 0x311850u) {
        ctx->pc = 0x311850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31184Cu;
        // 0x311850: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311854u;
        goto label_311854;
    }
    ctx->pc = 0x31184Cu;
    {
        const bool branch_taken_0x31184c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31184c) {
            ctx->pc = 0x311850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31184Cu;
            // 0x311850: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311870u;
            goto label_311870;
        }
    }
    ctx->pc = 0x311854u;
label_311854:
    // 0x311854: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x311854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_311858:
    // 0x311858: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31185c:
    // 0x31185c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31185cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311860:
    // 0x311860: 0x60f809  jalr        $v1
label_311864:
    if (ctx->pc == 0x311864u) {
        ctx->pc = 0x311864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311860u;
        // 0x311864: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311868u;
        goto label_311868;
    }
    ctx->pc = 0x311860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311868u);
        ctx->pc = 0x311864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311860u;
        // 0x311864: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311860u, 0x311868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311868u;
label_311868:
    // 0x311868: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x311868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_31186c:
    // 0x31186c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x31186cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_311870:
    // 0x311870: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_311874:
    if (ctx->pc == 0x311874u) {
        ctx->pc = 0x311874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311870u;
        // 0x311874: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311878u;
        goto label_311878;
    }
    ctx->pc = 0x311870u;
    {
        const bool branch_taken_0x311870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311870u;
        // 0x311874: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311870) {
            ctx->pc = 0x311934u;
            goto label_311934;
        }
    }
    ctx->pc = 0x311878u;
label_311878:
    // 0x311878: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x311878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31187c:
    // 0x31187c: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
label_311880:
    if (ctx->pc == 0x311880u) {
        ctx->pc = 0x311880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31187Cu;
        // 0x311880: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311884u;
        goto label_311884;
    }
    ctx->pc = 0x31187Cu;
    {
        const bool branch_taken_0x31187c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x311880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31187Cu;
        // 0x311880: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31187c) {
            ctx->pc = 0x311918u;
            goto label_311918;
        }
    }
    ctx->pc = 0x311884u;
label_311884:
    // 0x311884: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x311884u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_311888:
    // 0x311888: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x311888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_31188c:
    // 0x31188c: 0x0  nop
    ctx->pc = 0x31188cu;
    // NOP
label_311890:
    // 0x311890: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x311890u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_311894:
    // 0x311894: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x311894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_311898:
    // 0x311898: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x311898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31189c:
    // 0x31189c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
label_3118a0:
    if (ctx->pc == 0x3118A0u) {
        ctx->pc = 0x3118A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31189Cu;
        // 0x3118a0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3118A4u;
        goto label_3118a4;
    }
    ctx->pc = 0x31189Cu;
    {
        const bool branch_taken_0x31189c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31189c) {
            ctx->pc = 0x3118A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31189Cu;
            // 0x3118a0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311908u;
            goto label_311908;
        }
    }
    ctx->pc = 0x3118A4u;
label_3118a4:
    // 0x3118a4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x3118a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3118a8:
    // 0x3118a8: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_3118ac:
    if (ctx->pc == 0x3118ACu) {
        ctx->pc = 0x3118ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3118A8u;
        // 0x3118ac: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3118B0u;
        goto label_3118b0;
    }
    ctx->pc = 0x3118A8u;
    {
        const bool branch_taken_0x3118a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3118a8) {
            ctx->pc = 0x3118ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3118A8u;
            // 0x3118ac: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3118D4u;
            goto label_3118d4;
        }
    }
    ctx->pc = 0x3118B0u;
label_3118b0:
    // 0x3118b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3118b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3118b4:
    // 0x3118b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3118b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3118b8:
    // 0x3118b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3118b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3118bc:
    // 0x3118bc: 0x60f809  jalr        $v1
label_3118c0:
    if (ctx->pc == 0x3118C0u) {
        ctx->pc = 0x3118C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3118BCu;
        // 0x3118c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3118C4u;
        goto label_3118c4;
    }
    ctx->pc = 0x3118BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3118C4u);
        ctx->pc = 0x3118C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3118BCu;
        // 0x3118c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3118BCu, 0x3118C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3118C4u;
label_3118c4:
    // 0x3118c4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3118c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3118c8:
    // 0x3118c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3118c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3118cc:
    // 0x3118cc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3118ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3118d0:
    // 0x3118d0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3118d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3118d4:
    // 0x3118d4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3118d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3118d8:
    // 0x3118d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3118d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3118dc:
    // 0x3118dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3118dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3118e0:
    // 0x3118e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3118e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3118e4:
    // 0x3118e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3118e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3118e8:
    // 0x3118e8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_3118ec:
    if (ctx->pc == 0x3118ECu) {
        ctx->pc = 0x3118ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3118E8u;
        // 0x3118ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3118F0u;
        goto label_3118f0;
    }
    ctx->pc = 0x3118E8u;
    {
        const bool branch_taken_0x3118e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3118ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3118E8u;
        // 0x3118ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3118e8) {
            ctx->pc = 0x311900u;
            goto label_311900;
        }
    }
    ctx->pc = 0x3118F0u;
label_3118f0:
    // 0x3118f0: 0x8e632cd4  lw          $v1, 0x2CD4($s3)
    ctx->pc = 0x3118f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11476)));
label_3118f4:
    // 0x3118f4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3118f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3118f8:
    // 0x3118f8: 0x40f809  jalr        $v0
label_3118fc:
    if (ctx->pc == 0x3118FCu) {
        ctx->pc = 0x311900u;
        goto label_311900;
    }
    ctx->pc = 0x3118F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x311900u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3118F8u, 0x311900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311900u;
label_311900:
    // 0x311900: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x311900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_311904:
    // 0x311904: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x311904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_311908:
    // 0x311908: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x311908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_31190c:
    // 0x31190c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x31190cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_311910:
    // 0x311910: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
label_311914:
    if (ctx->pc == 0x311914u) {
        ctx->pc = 0x311914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311910u;
        // 0x311914: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311918u;
        goto label_311918;
    }
    ctx->pc = 0x311910u;
    {
        const bool branch_taken_0x311910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311910) {
            ctx->pc = 0x311914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311910u;
            // 0x311914: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311890;
        }
    }
    ctx->pc = 0x311918u;
label_311918:
    // 0x311918: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x311918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31191c:
    // 0x31191c: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x31191cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_311920:
    // 0x311920: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x311920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_311924:
    // 0x311924: 0x60f809  jalr        $v1
label_311928:
    if (ctx->pc == 0x311928u) {
        ctx->pc = 0x311928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311924u;
        // 0x311928: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31192Cu;
        goto label_31192c;
    }
    ctx->pc = 0x311924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31192Cu);
        ctx->pc = 0x311928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311924u;
        // 0x311928: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311924u, 0x31192Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31192Cu;
label_31192c:
    // 0x31192c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x31192cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_311930:
    // 0x311930: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x311930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_311934:
    // 0x311934: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x311934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_311938:
    // 0x311938: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x311938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31193c:
    // 0x31193c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31193cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_311940:
    // 0x311940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x311940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_311944:
    // 0x311944: 0x3e00008  jr          $ra
label_311948:
    if (ctx->pc == 0x311948u) {
        ctx->pc = 0x311948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311944u;
        // 0x311948: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31194Cu;
        goto label_31194c;
    }
    ctx->pc = 0x311944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311944u;
        // 0x311948: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31194Cu;
label_31194c:
    // 0x31194c: 0x0  nop
    ctx->pc = 0x31194cu;
    // NOP
label_311950:
    // 0x311950: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x311950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_311954:
    // 0x311954: 0x0  nop
    ctx->pc = 0x311954u;
    // NOP
}
