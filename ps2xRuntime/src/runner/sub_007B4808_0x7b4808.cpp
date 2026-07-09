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

// Function: sub_007B4808
// Address: 0x7b4808 - 0x7b48d8
void sub_007B4808_0x7b4808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B4808_0x7b4808");
#endif

    switch (ctx->pc) {
        case 0x7b4808u: goto label_7b4808;
        case 0x7b480cu: goto label_7b480c;
        case 0x7b4810u: goto label_7b4810;
        case 0x7b4814u: goto label_7b4814;
        case 0x7b4818u: goto label_7b4818;
        case 0x7b481cu: goto label_7b481c;
        case 0x7b4820u: goto label_7b4820;
        case 0x7b4824u: goto label_7b4824;
        case 0x7b4828u: goto label_7b4828;
        case 0x7b482cu: goto label_7b482c;
        case 0x7b4830u: goto label_7b4830;
        case 0x7b4834u: goto label_7b4834;
        case 0x7b4838u: goto label_7b4838;
        case 0x7b483cu: goto label_7b483c;
        case 0x7b4840u: goto label_7b4840;
        case 0x7b4844u: goto label_7b4844;
        case 0x7b4848u: goto label_7b4848;
        case 0x7b484cu: goto label_7b484c;
        case 0x7b4850u: goto label_7b4850;
        case 0x7b4854u: goto label_7b4854;
        case 0x7b4858u: goto label_7b4858;
        case 0x7b485cu: goto label_7b485c;
        case 0x7b4860u: goto label_7b4860;
        case 0x7b4864u: goto label_7b4864;
        case 0x7b4868u: goto label_7b4868;
        case 0x7b486cu: goto label_7b486c;
        case 0x7b4870u: goto label_7b4870;
        case 0x7b4874u: goto label_7b4874;
        case 0x7b4878u: goto label_7b4878;
        case 0x7b487cu: goto label_7b487c;
        case 0x7b4880u: goto label_7b4880;
        case 0x7b4884u: goto label_7b4884;
        case 0x7b4888u: goto label_7b4888;
        case 0x7b488cu: goto label_7b488c;
        case 0x7b4890u: goto label_7b4890;
        case 0x7b4894u: goto label_7b4894;
        case 0x7b4898u: goto label_7b4898;
        case 0x7b489cu: goto label_7b489c;
        case 0x7b48a0u: goto label_7b48a0;
        case 0x7b48a4u: goto label_7b48a4;
        case 0x7b48a8u: goto label_7b48a8;
        case 0x7b48acu: goto label_7b48ac;
        case 0x7b48b0u: goto label_7b48b0;
        case 0x7b48b4u: goto label_7b48b4;
        case 0x7b48b8u: goto label_7b48b8;
        case 0x7b48bcu: goto label_7b48bc;
        case 0x7b48c0u: goto label_7b48c0;
        case 0x7b48c4u: goto label_7b48c4;
        case 0x7b48c8u: goto label_7b48c8;
        case 0x7b48ccu: goto label_7b48cc;
        case 0x7b48d0u: goto label_7b48d0;
        case 0x7b48d4u: goto label_7b48d4;
        default: break;
    }

    ctx->pc = 0x7b4808u;

label_7b4808:
    // 0x7b4808: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b4808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7b480c:
    // 0x7b480c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b480cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4810:
    // 0x7b4810: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b4810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7b4814:
    // 0x7b4814: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b4814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7b4818:
    // 0x7b4818: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7b4818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b481c:
    // 0x7b481c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7b4820:
    // 0x7b4820: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b4820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4824:
    // 0x7b4824: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7b4824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7b4828:
    // 0x7b4828: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b4828u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b482c:
    // 0x7b482c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7b482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7b4830:
    // 0x7b4830: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7b4830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b4834:
    // 0x7b4834: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7b4834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7b4838:
    // 0x7b4838: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7b4838u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b483c:
    // 0x7b483c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7b483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7b4840:
    // 0x7b4840: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7b4840u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b4844:
    // 0x7b4844: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b4844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7b4848:
    // 0x7b4848: 0x24572ae8  addiu       $s7, $v0, 0x2AE8
    ctx->pc = 0x7b4848u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b484c:
    // 0x7b484c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b484cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4850:
    // 0x7b4850: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4854:
    // 0x7b4854: 0xc1ed236  jal         func_7B48D8
label_7b4858:
    if (ctx->pc == 0x7B4858u) {
        ctx->pc = 0x7B4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4854u;
        // 0x7b4858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B485Cu;
        goto label_7b485c;
    }
    ctx->pc = 0x7B4854u;
    SET_GPR_U32(ctx, 31, 0x7B485Cu);
    ctx->pc = 0x7B4858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4854u;
    // 0x7b4858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B48D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B48D8u, 0x7B4854u, 0x7B485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B485Cu;
label_7b485c:
    // 0x7b485c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7b4860:
    if (ctx->pc == 0x7B4860u) {
        ctx->pc = 0x7B4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B485Cu;
        // 0x7b4860: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4864u;
        goto label_7b4864;
    }
    ctx->pc = 0x7B485Cu;
    {
        const bool branch_taken_0x7b485c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B485Cu;
        // 0x7b4860: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b485c) {
            ctx->pc = 0x7B4870u;
            goto label_7b4870;
        }
    }
    ctx->pc = 0x7B4864u;
label_7b4864:
    // 0x7b4864: 0x8ee20088  lw          $v0, 0x88($s7)
    ctx->pc = 0x7b4864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 136)));
label_7b4868:
    // 0x7b4868: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b486c:
    if (ctx->pc == 0x7B486Cu) {
        ctx->pc = 0x7B486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4868u;
        // 0x7b486c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4870u;
        goto label_7b4870;
    }
    ctx->pc = 0x7B4868u;
    {
        const bool branch_taken_0x7b4868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4868u;
        // 0x7b486c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4868) {
            ctx->pc = 0x7B4874u;
            goto label_7b4874;
        }
    }
    ctx->pc = 0x7B4870u;
label_7b4870:
    // 0x7b4870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4874:
    // 0x7b4874: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7b4874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b4878:
    // 0x7b4878: 0x280f809  jalr        $s4
label_7b487c:
    if (ctx->pc == 0x7B487Cu) {
        ctx->pc = 0x7B487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4878u;
        // 0x7b487c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4880u;
        goto label_7b4880;
    }
    ctx->pc = 0x7B4878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7B4880u);
        ctx->pc = 0x7B487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4878u;
        // 0x7b487c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4878u, 0x7B4880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4880u;
label_7b4880:
    // 0x7b4880: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b4880u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4884:
    // 0x7b4884: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_7b4888:
    if (ctx->pc == 0x7B4888u) {
        ctx->pc = 0x7B4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4884u;
        // 0x7b4888: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B488Cu;
        goto label_7b488c;
    }
    ctx->pc = 0x7B4884u;
    {
        const bool branch_taken_0x7b4884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4884) {
            ctx->pc = 0x7B4888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4884u;
            // 0x7b4888: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4898u;
            goto label_7b4898;
        }
    }
    ctx->pc = 0x7B488Cu;
label_7b488c:
    // 0x7b488c: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x7b488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_7b4890:
    // 0x7b4890: 0x56220001  bnel        $s1, $v0, . + 4 + (0x1 << 2)
label_7b4894:
    if (ctx->pc == 0x7B4894u) {
        ctx->pc = 0x7B4894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4890u;
        // 0x7b4894: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4898u;
        goto label_7b4898;
    }
    ctx->pc = 0x7B4890u;
    {
        const bool branch_taken_0x7b4890 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b4890) {
            ctx->pc = 0x7B4894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4890u;
            // 0x7b4894: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4898u;
            goto label_7b4898;
        }
    }
    ctx->pc = 0x7B4898u;
label_7b4898:
    // 0x7b4898: 0x1260ffed  beqz        $s3, . + 4 + (-0x13 << 2)
label_7b489c:
    if (ctx->pc == 0x7B489Cu) {
        ctx->pc = 0x7B489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4898u;
        // 0x7b489c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B48A0u;
        goto label_7b48a0;
    }
    ctx->pc = 0x7B4898u;
    {
        const bool branch_taken_0x7b4898 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4898u;
        // 0x7b489c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4898) {
            ctx->pc = 0x7B4850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4850;
        }
    }
    ctx->pc = 0x7B48A0u;
label_7b48a0:
    // 0x7b48a0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7b48a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7b48a4:
    // 0x7b48a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b48a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b48a8:
    // 0x7b48a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b48a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b48ac:
    // 0x7b48ac: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7b48acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7b48b0:
    // 0x7b48b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b48b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b48b4:
    // 0x7b48b4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b48b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b48b8:
    // 0x7b48b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b48b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b48bc:
    // 0x7b48bc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b48bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b48c0:
    // 0x7b48c0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b48c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b48c4:
    // 0x7b48c4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b48c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b48c8:
    // 0x7b48c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b48c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b48cc:
    // 0x7b48cc: 0x3e00008  jr          $ra
label_7b48d0:
    if (ctx->pc == 0x7B48D0u) {
        ctx->pc = 0x7B48D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B48CCu;
        // 0x7b48d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B48D4u;
        goto label_7b48d4;
    }
    ctx->pc = 0x7B48CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B48D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B48CCu;
        // 0x7b48d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B48CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B48D4u;
label_7b48d4:
    // 0x7b48d4: 0x0  nop
    ctx->pc = 0x7b48d4u;
    // NOP
}
