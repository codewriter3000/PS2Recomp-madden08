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

// Function: sub_005F2798
// Address: 0x5f2798 - 0x5f2898
void sub_005F2798_0x5f2798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F2798_0x5f2798");
#endif

    switch (ctx->pc) {
        case 0x5f27d0u: goto label_5f27d0;
        case 0x5f27d8u: goto label_5f27d8;
        case 0x5f27e0u: goto label_5f27e0;
        case 0x5f27fcu: goto label_5f27fc;
        case 0x5f2818u: goto label_5f2818;
        case 0x5f2824u: goto label_5f2824;
        case 0x5f2830u: goto label_5f2830;
        case 0x5f2838u: goto label_5f2838;
        case 0x5f2848u: goto label_5f2848;
        case 0x5f2854u: goto label_5f2854;
        case 0x5f2864u: goto label_5f2864;
        default: break;
    }

    ctx->pc = 0x5f2798u;

    // 0x5f2798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f2798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5f279c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f27a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f27a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f27a4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5f27a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5f27a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f27a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f27ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5f27acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f27b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f27b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f27b4: 0x3a330001  xori        $s3, $s1, 0x1
    ctx->pc = 0x5f27b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x5f27b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f27b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f27bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5f27bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f27c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f27c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f27c4: 0x2415000e  addiu       $s5, $zero, 0xE
    ctx->pc = 0x5f27c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5f27c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f27c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f27cc: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x5f27ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_5f27d0:
    // 0x5f27d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F27D0u;
    SET_GPR_U32(ctx, 31, 0x5F27D8u);
    ctx->pc = 0x5F27D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F27D0u;
    // 0x5f27d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F27D0u, 0x5F27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F27D8u;
label_5f27d8:
    // 0x5f27d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F27D8u;
    SET_GPR_U32(ctx, 31, 0x5F27E0u);
    ctx->pc = 0x5F27DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F27D8u;
    // 0x5f27dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F27D8u, 0x5F27E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F27E0u;
label_5f27e0:
    // 0x5f27e0: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F27E0u;
    {
        const bool branch_taken_0x5f27e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f27e0) {
            ctx->pc = 0x5F27F4u;
            goto label_5f27f4;
        }
    }
    ctx->pc = 0x5F27E8u;
    // 0x5f27e8: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5f27e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f27ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F27ECu;
    {
        const bool branch_taken_0x5f27ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f27ec) {
            ctx->pc = 0x5F2810u;
            goto label_5f2810;
        }
    }
    ctx->pc = 0x5F27F4u;
label_5f27f4:
    // 0x5f27f4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F27F4u;
    SET_GPR_U32(ctx, 31, 0x5F27FCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F27F4u, 0x5F27FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F27FCu;
label_5f27fc:
    // 0x5f27fc: 0x56220019  bnel        $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5F27FCu;
    {
        const bool branch_taken_0x5f27fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f27fc) {
            ctx->pc = 0x5F2800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F27FCu;
            // 0x5f2800: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2864u;
            goto label_5f2864;
        }
    }
    ctx->pc = 0x5F2804u;
    // 0x5f2804: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5f2804u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f2808: 0x54550016  bnel        $v0, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F2808u;
    {
        const bool branch_taken_0x5f2808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f2808) {
            ctx->pc = 0x5F280Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2808u;
            // 0x5f280c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2864u;
            goto label_5f2864;
        }
    }
    ctx->pc = 0x5F2810u;
label_5f2810:
    // 0x5f2810: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F2810u;
    SET_GPR_U32(ctx, 31, 0x5F2818u);
    ctx->pc = 0x5F2814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2810u;
    // 0x5f2814: 0xae900094  sw          $s0, 0x94($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F2810u, 0x5F2818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2818u;
label_5f2818:
    // 0x5f2818: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f281c: 0xc151418  jal         func_545060
    ctx->pc = 0x5F281Cu;
    SET_GPR_U32(ctx, 31, 0x5F2824u);
    ctx->pc = 0x5F2820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F281Cu;
    // 0x5f2820: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5F281Cu, 0x5F2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2824u;
label_5f2824:
    // 0x5f2824: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5f2824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5f2828: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F2828u;
    SET_GPR_U32(ctx, 31, 0x5F2830u);
    ctx->pc = 0x5F282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2828u;
    // 0x5f282c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F2828u, 0x5F2830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2830u;
label_5f2830:
    // 0x5f2830: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5F2830u;
    SET_GPR_U32(ctx, 31, 0x5F2838u);
    ctx->pc = 0x5F2834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2830u;
    // 0x5f2834: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5F2830u, 0x5F2838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2838u;
label_5f2838:
    // 0x5f2838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f283c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f283cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2840: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5F2840u;
    SET_GPR_U32(ctx, 31, 0x5F2848u);
    ctx->pc = 0x5F2844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2840u;
    // 0x5f2844: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5F2840u, 0x5F2848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2848u;
label_5f2848:
    // 0x5f2848: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x5f2848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5f284c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F284Cu;
    SET_GPR_U32(ctx, 31, 0x5F2854u);
    ctx->pc = 0x5F2850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F284Cu;
    // 0x5f2850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F284Cu, 0x5F2854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2854u;
label_5f2854:
    // 0x5f2854: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2858: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x5f2858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5f285c: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5F285Cu;
    SET_GPR_U32(ctx, 31, 0x5F2864u);
    ctx->pc = 0x5F2860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F285Cu;
    // 0x5f2860: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5F285Cu, 0x5F2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2864u;
label_5f2864:
    // 0x5f2864: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x5f2864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f2868: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x5F2868u;
    {
        const bool branch_taken_0x5f2868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2868u;
        // 0x5f286c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2868) {
            ctx->pc = 0x5F27D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f27d0;
        }
    }
    ctx->pc = 0x5F2870u;
    // 0x5f2870: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f2870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f2874: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f2874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f2878: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f2878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f287c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f287cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f2880: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f2880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f2884: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f2884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f2888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f2888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f288c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F288Cu;
        // 0x5f2890: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F288Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F2894u;
    // 0x5f2894: 0x0  nop
    ctx->pc = 0x5f2894u;
    // NOP
}
