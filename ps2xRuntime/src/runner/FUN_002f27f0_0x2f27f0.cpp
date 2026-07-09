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

// Function: FUN_002f27f0
// Address: 0x2f27f0 - 0x2f2948
void FUN_002f27f0_0x2f27f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f27f0_0x2f27f0");
#endif

    switch (ctx->pc) {
        case 0x2f27f0u: goto label_2f27f0;
        case 0x2f27f4u: goto label_2f27f4;
        case 0x2f27f8u: goto label_2f27f8;
        case 0x2f27fcu: goto label_2f27fc;
        case 0x2f2800u: goto label_2f2800;
        case 0x2f2804u: goto label_2f2804;
        case 0x2f2808u: goto label_2f2808;
        case 0x2f280cu: goto label_2f280c;
        case 0x2f2810u: goto label_2f2810;
        case 0x2f2814u: goto label_2f2814;
        case 0x2f2818u: goto label_2f2818;
        case 0x2f281cu: goto label_2f281c;
        case 0x2f2820u: goto label_2f2820;
        case 0x2f2824u: goto label_2f2824;
        case 0x2f2828u: goto label_2f2828;
        case 0x2f282cu: goto label_2f282c;
        case 0x2f2830u: goto label_2f2830;
        case 0x2f2834u: goto label_2f2834;
        case 0x2f2838u: goto label_2f2838;
        case 0x2f283cu: goto label_2f283c;
        case 0x2f2840u: goto label_2f2840;
        case 0x2f2844u: goto label_2f2844;
        case 0x2f2848u: goto label_2f2848;
        case 0x2f284cu: goto label_2f284c;
        case 0x2f2850u: goto label_2f2850;
        case 0x2f2854u: goto label_2f2854;
        case 0x2f2858u: goto label_2f2858;
        case 0x2f285cu: goto label_2f285c;
        case 0x2f2860u: goto label_2f2860;
        case 0x2f2864u: goto label_2f2864;
        case 0x2f2868u: goto label_2f2868;
        case 0x2f286cu: goto label_2f286c;
        case 0x2f2870u: goto label_2f2870;
        case 0x2f2874u: goto label_2f2874;
        case 0x2f2878u: goto label_2f2878;
        case 0x2f287cu: goto label_2f287c;
        case 0x2f2880u: goto label_2f2880;
        case 0x2f2884u: goto label_2f2884;
        case 0x2f2888u: goto label_2f2888;
        case 0x2f288cu: goto label_2f288c;
        case 0x2f2890u: goto label_2f2890;
        case 0x2f2894u: goto label_2f2894;
        case 0x2f2898u: goto label_2f2898;
        case 0x2f289cu: goto label_2f289c;
        case 0x2f28a0u: goto label_2f28a0;
        case 0x2f28a4u: goto label_2f28a4;
        case 0x2f28a8u: goto label_2f28a8;
        case 0x2f28acu: goto label_2f28ac;
        case 0x2f28b0u: goto label_2f28b0;
        case 0x2f28b4u: goto label_2f28b4;
        case 0x2f28b8u: goto label_2f28b8;
        case 0x2f28bcu: goto label_2f28bc;
        case 0x2f28c0u: goto label_2f28c0;
        case 0x2f28c4u: goto label_2f28c4;
        case 0x2f28c8u: goto label_2f28c8;
        case 0x2f28ccu: goto label_2f28cc;
        case 0x2f28d0u: goto label_2f28d0;
        case 0x2f28d4u: goto label_2f28d4;
        case 0x2f28d8u: goto label_2f28d8;
        case 0x2f28dcu: goto label_2f28dc;
        case 0x2f28e0u: goto label_2f28e0;
        case 0x2f28e4u: goto label_2f28e4;
        case 0x2f28e8u: goto label_2f28e8;
        case 0x2f28ecu: goto label_2f28ec;
        case 0x2f28f0u: goto label_2f28f0;
        case 0x2f28f4u: goto label_2f28f4;
        case 0x2f28f8u: goto label_2f28f8;
        case 0x2f28fcu: goto label_2f28fc;
        case 0x2f2900u: goto label_2f2900;
        case 0x2f2904u: goto label_2f2904;
        case 0x2f2908u: goto label_2f2908;
        case 0x2f290cu: goto label_2f290c;
        case 0x2f2910u: goto label_2f2910;
        case 0x2f2914u: goto label_2f2914;
        case 0x2f2918u: goto label_2f2918;
        case 0x2f291cu: goto label_2f291c;
        case 0x2f2920u: goto label_2f2920;
        case 0x2f2924u: goto label_2f2924;
        case 0x2f2928u: goto label_2f2928;
        case 0x2f292cu: goto label_2f292c;
        case 0x2f2930u: goto label_2f2930;
        case 0x2f2934u: goto label_2f2934;
        case 0x2f2938u: goto label_2f2938;
        case 0x2f293cu: goto label_2f293c;
        case 0x2f2940u: goto label_2f2940;
        case 0x2f2944u: goto label_2f2944;
        default: break;
    }

    ctx->pc = 0x2f27f0u;

label_2f27f0:
    // 0x2f27f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2f27f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2f27f4:
    // 0x2f27f4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2f27f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2f27f8:
    // 0x2f27f8: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x2f27f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_2f27fc:
    // 0x2f27fc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2f27fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2f2800:
    // 0x2f2800: 0x8ea21a98  lw          $v0, 0x1A98($s5)
    ctx->pc = 0x2f2800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6808)));
label_2f2804:
    // 0x2f2804: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2f2804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2f2808:
    // 0x2f2808: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2f2808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2f280c:
    // 0x2f280c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2f280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2f2810:
    // 0x2f2810: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2f2810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2f2814:
    // 0x2f2814: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2f2818:
    if (ctx->pc == 0x2F2818u) {
        ctx->pc = 0x2F2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2814u;
        // 0x2f2818: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F281Cu;
        goto label_2f281c;
    }
    ctx->pc = 0x2F2814u;
    {
        const bool branch_taken_0x2f2814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2814u;
        // 0x2f2818: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2814) {
            ctx->pc = 0x2F2824u;
            goto label_2f2824;
        }
    }
    ctx->pc = 0x2F281Cu;
label_2f281c:
    // 0x2f281c: 0x10000041  b           . + 4 + (0x41 << 2)
label_2f2820:
    if (ctx->pc == 0x2F2820u) {
        ctx->pc = 0x2F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F281Cu;
        // 0x2f2820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2824u;
        goto label_2f2824;
    }
    ctx->pc = 0x2F281Cu;
    {
        const bool branch_taken_0x2f281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F281Cu;
        // 0x2f2820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f281c) {
            ctx->pc = 0x2F2924u;
            goto label_2f2924;
        }
    }
    ctx->pc = 0x2F2824u;
label_2f2824:
    // 0x2f2824: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2f2824u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2f2828:
    // 0x2f2828: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x2f2828u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f282c:
    // 0x2f282c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2f282cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2830:
    // 0x2f2830: 0x26533148  addiu       $s3, $s2, 0x3148
    ctx->pc = 0x2f2830u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
label_2f2834:
    // 0x2f2834: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f2834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f2838:
    // 0x2f2838: 0xc0b71a8  jal         func_2DC6A0
label_2f283c:
    if (ctx->pc == 0x2F283Cu) {
        ctx->pc = 0x2F283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2838u;
        // 0x2f283c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2840u;
        goto label_2f2840;
    }
    ctx->pc = 0x2F2838u;
    SET_GPR_U32(ctx, 31, 0x2F2840u);
    ctx->pc = 0x2F283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2838u;
    // 0x2f283c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2F2838u, 0x2F2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2840u;
label_2f2840:
    // 0x2f2840: 0x8e433148  lw          $v1, 0x3148($s2)
    ctx->pc = 0x2f2840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f2844:
    // 0x2f2844: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f2844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2848:
    // 0x2f2848: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2f2848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f284c:
    // 0x2f284c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f284cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2850:
    // 0x2f2850: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f2854:
    // 0x2f2854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f2854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f2858:
    // 0x2f2858: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2f2858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2f285c:
    // 0x2f285c: 0xae433148  sw          $v1, 0x3148($s2)
    ctx->pc = 0x2f285cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 3));
label_2f2860:
    // 0x2f2860: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2f2860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2f2864:
    // 0x2f2864: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f2864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2868:
    // 0x2f2868: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2f2868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f286c:
    // 0x2f286c: 0xa0f809  jalr        $a1
label_2f2870:
    if (ctx->pc == 0x2F2870u) {
        ctx->pc = 0x2F2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F286Cu;
        // 0x2f2870: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2874u;
        goto label_2f2874;
    }
    ctx->pc = 0x2F286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2874u);
        ctx->pc = 0x2F2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F286Cu;
        // 0x2f2870: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F286Cu, 0x2F2874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2874u;
label_2f2874:
    // 0x2f2874: 0x8e433148  lw          $v1, 0x3148($s2)
    ctx->pc = 0x2f2874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f2878:
    // 0x2f2878: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2f2878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f287c:
    // 0x2f287c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f287cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2880:
    // 0x2f2880: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f2884:
    // 0x2f2884: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f2884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f2888:
    // 0x2f2888: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2f2888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2f288c:
    // 0x2f288c: 0xae433148  sw          $v1, 0x3148($s2)
    ctx->pc = 0x2f288cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 3));
label_2f2890:
    // 0x2f2890: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2f2890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f2894:
    // 0x2f2894: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f2894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2898:
    // 0x2f2898: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f2898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f289c:
    // 0x2f289c: 0x60f809  jalr        $v1
label_2f28a0:
    if (ctx->pc == 0x2F28A0u) {
        ctx->pc = 0x2F28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F289Cu;
        // 0x2f28a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28A4u;
        goto label_2f28a4;
    }
    ctx->pc = 0x2F289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F28A4u);
        ctx->pc = 0x2F28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F289Cu;
        // 0x2f28a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F289Cu, 0x2F28A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F28A4u;
label_2f28a4:
    // 0x2f28a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f28a8:
    // 0x2f28a8: 0x8ea61a98  lw          $a2, 0x1A98($s5)
    ctx->pc = 0x2f28a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6808)));
label_2f28ac:
    // 0x2f28ac: 0x8c451a9c  lw          $a1, 0x1A9C($v0)
    ctx->pc = 0x2f28acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6812)));
label_2f28b0:
    // 0x2f28b0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2f28b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f28b4:
    // 0x2f28b4: 0xc0b7014  jal         func_2DC050
label_2f28b8:
    if (ctx->pc == 0x2F28B8u) {
        ctx->pc = 0x2F28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28B4u;
        // 0x2f28b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28BCu;
        goto label_2f28bc;
    }
    ctx->pc = 0x2F28B4u;
    SET_GPR_U32(ctx, 31, 0x2F28BCu);
    ctx->pc = 0x2F28B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F28B4u;
    // 0x2f28b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2F28B4u, 0x2F28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F28BCu;
label_2f28bc:
    // 0x2f28bc: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2f28bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f28c0:
    // 0x2f28c0: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2f28c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f28c4:
    // 0x2f28c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f28c8:
    // 0x2f28c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f28cc:
    // 0x2f28cc: 0xc0c5b7a  jal         func_316DE8
label_2f28d0:
    if (ctx->pc == 0x2F28D0u) {
        ctx->pc = 0x2F28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28CCu;
        // 0x2f28d0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28D4u;
        goto label_2f28d4;
    }
    ctx->pc = 0x2F28CCu;
    SET_GPR_U32(ctx, 31, 0x2F28D4u);
    ctx->pc = 0x2F28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F28CCu;
    // 0x2f28d0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F28CCu, 0x2F28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F28D4u;
label_2f28d4:
    // 0x2f28d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f28d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f28d8:
    // 0x2f28d8: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2f28d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f28dc:
    // 0x2f28dc: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2f28e0:
    if (ctx->pc == 0x2F28E0u) {
        ctx->pc = 0x2F28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28DCu;
        // 0x2f28e0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28E4u;
        goto label_2f28e4;
    }
    ctx->pc = 0x2F28DCu;
    {
        const bool branch_taken_0x2f28dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28DCu;
        // 0x2f28e0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f28dc) {
            ctx->pc = 0x2F2910u;
            goto label_2f2910;
        }
    }
    ctx->pc = 0x2F28E4u;
label_2f28e4:
    // 0x2f28e4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2f28e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f28e8:
    // 0x2f28e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f28ec:
    // 0x2f28ec: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2f28ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f28f0:
    // 0x2f28f0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2f28f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f28f4:
    // 0x2f28f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2f28f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2f28f8:
    // 0x2f28f8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2f28f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2f28fc:
    // 0x2f28fc: 0xa0f809  jalr        $a1
label_2f2900:
    if (ctx->pc == 0x2F2900u) {
        ctx->pc = 0x2F2900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28FCu;
        // 0x2f2900: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2904u;
        goto label_2f2904;
    }
    ctx->pc = 0x2F28FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2904u);
        ctx->pc = 0x2F2900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28FCu;
        // 0x2f2900: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F28FCu, 0x2F2904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2904u;
label_2f2904:
    // 0x2f2904: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2f2904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f2908:
    // 0x2f2908: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f290c:
    // 0x2f290c: 0xae423148  sw          $v0, 0x3148($s2)
    ctx->pc = 0x2f290cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 2));
label_2f2910:
    // 0x2f2910: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f2910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f2914:
    // 0x2f2914: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f2914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2f2918:
    // 0x2f2918: 0xc0b71b2  jal         func_2DC6C8
label_2f291c:
    if (ctx->pc == 0x2F291Cu) {
        ctx->pc = 0x2F291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2918u;
        // 0x2f291c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2920u;
        goto label_2f2920;
    }
    ctx->pc = 0x2F2918u;
    SET_GPR_U32(ctx, 31, 0x2F2920u);
    ctx->pc = 0x2F291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2918u;
    // 0x2f291c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2F2918u, 0x2F2920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2920u;
label_2f2920:
    // 0x2f2920: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f2920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2924:
    // 0x2f2924: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2f2924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f2928:
    // 0x2f2928: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2f2928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f292c:
    // 0x2f292c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2f292cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f2930:
    // 0x2f2930: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2f2930u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2934:
    // 0x2f2934: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2f2934u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2938:
    // 0x2f2938: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2f2938u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f293c:
    // 0x2f293c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f293cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2940:
    // 0x2f2940: 0x3e00008  jr          $ra
label_2f2944:
    if (ctx->pc == 0x2F2944u) {
        ctx->pc = 0x2F2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2940u;
        // 0x2f2944: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2948u;
        goto label_fallthrough_0x2f2940;
    }
    ctx->pc = 0x2F2940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2940u;
        // 0x2f2944: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f2940:
    ctx->pc = 0x2F2948u;
}
