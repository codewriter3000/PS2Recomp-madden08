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

// Function: FUN_004667b8
// Address: 0x4667b8 - 0x4668b8
void FUN_004667b8_0x4667b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004667b8_0x4667b8");
#endif

    switch (ctx->pc) {
        case 0x4667b8u: goto label_4667b8;
        case 0x4667bcu: goto label_4667bc;
        case 0x4667c0u: goto label_4667c0;
        case 0x4667c4u: goto label_4667c4;
        case 0x4667c8u: goto label_4667c8;
        case 0x4667ccu: goto label_4667cc;
        case 0x4667d0u: goto label_4667d0;
        case 0x4667d4u: goto label_4667d4;
        case 0x4667d8u: goto label_4667d8;
        case 0x4667dcu: goto label_4667dc;
        case 0x4667e0u: goto label_4667e0;
        case 0x4667e4u: goto label_4667e4;
        case 0x4667e8u: goto label_4667e8;
        case 0x4667ecu: goto label_4667ec;
        case 0x4667f0u: goto label_4667f0;
        case 0x4667f4u: goto label_4667f4;
        case 0x4667f8u: goto label_4667f8;
        case 0x4667fcu: goto label_4667fc;
        case 0x466800u: goto label_466800;
        case 0x466804u: goto label_466804;
        case 0x466808u: goto label_466808;
        case 0x46680cu: goto label_46680c;
        case 0x466810u: goto label_466810;
        case 0x466814u: goto label_466814;
        case 0x466818u: goto label_466818;
        case 0x46681cu: goto label_46681c;
        case 0x466820u: goto label_466820;
        case 0x466824u: goto label_466824;
        case 0x466828u: goto label_466828;
        case 0x46682cu: goto label_46682c;
        case 0x466830u: goto label_466830;
        case 0x466834u: goto label_466834;
        case 0x466838u: goto label_466838;
        case 0x46683cu: goto label_46683c;
        case 0x466840u: goto label_466840;
        case 0x466844u: goto label_466844;
        case 0x466848u: goto label_466848;
        case 0x46684cu: goto label_46684c;
        case 0x466850u: goto label_466850;
        case 0x466854u: goto label_466854;
        case 0x466858u: goto label_466858;
        case 0x46685cu: goto label_46685c;
        case 0x466860u: goto label_466860;
        case 0x466864u: goto label_466864;
        case 0x466868u: goto label_466868;
        case 0x46686cu: goto label_46686c;
        case 0x466870u: goto label_466870;
        case 0x466874u: goto label_466874;
        case 0x466878u: goto label_466878;
        case 0x46687cu: goto label_46687c;
        case 0x466880u: goto label_466880;
        case 0x466884u: goto label_466884;
        case 0x466888u: goto label_466888;
        case 0x46688cu: goto label_46688c;
        case 0x466890u: goto label_466890;
        case 0x466894u: goto label_466894;
        case 0x466898u: goto label_466898;
        case 0x46689cu: goto label_46689c;
        case 0x4668a0u: goto label_4668a0;
        case 0x4668a4u: goto label_4668a4;
        case 0x4668a8u: goto label_4668a8;
        case 0x4668acu: goto label_4668ac;
        case 0x4668b0u: goto label_4668b0;
        case 0x4668b4u: goto label_4668b4;
        default: break;
    }

    ctx->pc = 0x4667b8u;

label_4667b8:
    // 0x4667b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4667b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4667bc:
    // 0x4667bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4667bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4667c0:
    // 0x4667c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4667c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4667c4:
    // 0x4667c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4667c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4667c8:
    // 0x4667c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4667c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4667cc:
    // 0x4667cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4667ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4667d0:
    // 0x4667d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4667d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4667d4:
    // 0x4667d4: 0xc115ad6  jal         func_456B58
label_4667d8:
    if (ctx->pc == 0x4667D8u) {
        ctx->pc = 0x4667D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4667D4u;
        // 0x4667d8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4667DCu;
        goto label_4667dc;
    }
    ctx->pc = 0x4667D4u;
    SET_GPR_U32(ctx, 31, 0x4667DCu);
    ctx->pc = 0x4667D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4667D4u;
    // 0x4667d8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4667D4u, 0x4667DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4667DCu;
label_4667dc:
    // 0x4667dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4667dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4667e0:
    // 0x4667e0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x4667e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_4667e4:
    // 0x4667e4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x4667e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_4667e8:
    // 0x4667e8: 0xa0f809  jalr        $a1
label_4667ec:
    if (ctx->pc == 0x4667ECu) {
        ctx->pc = 0x4667ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4667E8u;
        // 0x4667ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4667F0u;
        goto label_4667f0;
    }
    ctx->pc = 0x4667E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4667F0u);
        ctx->pc = 0x4667ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4667E8u;
        // 0x4667ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4667E8u, 0x4667F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4667F0u;
label_4667f0:
    // 0x4667f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4667f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4667f4:
    // 0x4667f4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4667f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4667f8:
    // 0x4667f8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x4667f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4667fc:
    // 0x4667fc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x4667fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_466800:
    // 0x466800: 0x86050078  lh          $a1, 0x78($s0)
    ctx->pc = 0x466800u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_466804:
    // 0x466804: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x466804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_466808:
    // 0x466808: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x466808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_46680c:
    // 0x46680c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x46680cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_466810:
    // 0x466810: 0x40f809  jalr        $v0
label_466814:
    if (ctx->pc == 0x466814u) {
        ctx->pc = 0x466814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466810u;
        // 0x466814: 0x2258821  addu        $s1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466818u;
        goto label_466818;
    }
    ctx->pc = 0x466810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x466818u);
        ctx->pc = 0x466814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466810u;
        // 0x466814: 0x2258821  addu        $s1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466810u, 0x466818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x466818u;
label_466818:
    // 0x466818: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x466818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_46681c:
    // 0x46681c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x46681cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_466820:
    // 0x466820: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x466820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_466824:
    // 0x466824: 0xa0f809  jalr        $a1
label_466828:
    if (ctx->pc == 0x466828u) {
        ctx->pc = 0x466828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466824u;
        // 0x466828: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46682Cu;
        goto label_46682c;
    }
    ctx->pc = 0x466824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x46682Cu);
        ctx->pc = 0x466828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466824u;
        // 0x466828: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466824u, 0x46682Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46682Cu;
label_46682c:
    // 0x46682c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x46682cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_466830:
    // 0x466830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_466834:
    // 0x466834: 0x60f809  jalr        $v1
label_466838:
    if (ctx->pc == 0x466838u) {
        ctx->pc = 0x466838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466834u;
        // 0x466838: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46683Cu;
        goto label_46683c;
    }
    ctx->pc = 0x466834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46683Cu);
        ctx->pc = 0x466838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466834u;
        // 0x466838: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466834u, 0x46683Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46683Cu;
label_46683c:
    // 0x46683c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46683cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_466840:
    // 0x466840: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_466844:
    if (ctx->pc == 0x466844u) {
        ctx->pc = 0x466844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466840u;
        // 0x466844: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466848u;
        goto label_466848;
    }
    ctx->pc = 0x466840u;
    {
        const bool branch_taken_0x466840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x466844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466840u;
        // 0x466844: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466840) {
            ctx->pc = 0x466858u;
            goto label_466858;
        }
    }
    ctx->pc = 0x466848u;
label_466848:
    // 0x466848: 0xc0d2ec8  jal         func_34BB20
label_46684c:
    if (ctx->pc == 0x46684Cu) {
        ctx->pc = 0x46684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466848u;
        // 0x46684c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466850u;
        goto label_466850;
    }
    ctx->pc = 0x466848u;
    SET_GPR_U32(ctx, 31, 0x466850u);
    ctx->pc = 0x46684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466848u;
    // 0x46684c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BB20u, 0x466848u, 0x466850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466850u;
label_466850:
    // 0x466850: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_466854:
    if (ctx->pc == 0x466854u) {
        ctx->pc = 0x466854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466850u;
        // 0x466854: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466858u;
        goto label_466858;
    }
    ctx->pc = 0x466850u;
    {
        const bool branch_taken_0x466850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x466854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466850u;
        // 0x466854: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466850) {
            ctx->pc = 0x46689Cu;
            goto label_46689c;
        }
    }
    ctx->pc = 0x466858u;
label_466858:
    // 0x466858: 0xc1169e6  jal         func_45A798
label_46685c:
    if (ctx->pc == 0x46685Cu) {
        ctx->pc = 0x46685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466858u;
        // 0x46685c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466860u;
        goto label_466860;
    }
    ctx->pc = 0x466858u;
    SET_GPR_U32(ctx, 31, 0x466860u);
    ctx->pc = 0x46685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466858u;
    // 0x46685c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A798u, 0x466858u, 0x466860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466860u;
label_466860:
    // 0x466860: 0x3c057479  lui         $a1, 0x7479
    ctx->pc = 0x466860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29817 << 16));
label_466864:
    // 0x466864: 0x8e640080  lw          $a0, 0x80($s3)
    ctx->pc = 0x466864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_466868:
    // 0x466868: 0x34a57065  ori         $a1, $a1, 0x7065
    ctx->pc = 0x466868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28773);
label_46686c:
    // 0x46686c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x46686cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_466870:
    // 0x466870: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x466870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_466874:
    // 0x466874: 0xc0f8be2  jal         func_3E2F88
label_466878:
    if (ctx->pc == 0x466878u) {
        ctx->pc = 0x466878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466874u;
        // 0x466878: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46687Cu;
        goto label_46687c;
    }
    ctx->pc = 0x466874u;
    SET_GPR_U32(ctx, 31, 0x46687Cu);
    ctx->pc = 0x466878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466874u;
    // 0x466878: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x466874u, 0x46687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46687Cu;
label_46687c:
    // 0x46687c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_466880:
    if (ctx->pc == 0x466880u) {
        ctx->pc = 0x466880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46687Cu;
        // 0x466880: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466884u;
        goto label_466884;
    }
    ctx->pc = 0x46687Cu;
    {
        const bool branch_taken_0x46687c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46687Cu;
        // 0x466880: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46687c) {
            ctx->pc = 0x466894u;
            goto label_466894;
        }
    }
    ctx->pc = 0x466884u;
label_466884:
    // 0x466884: 0xc1198d2  jal         func_466348
label_466888:
    if (ctx->pc == 0x466888u) {
        ctx->pc = 0x466888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466884u;
        // 0x466888: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46688Cu;
        goto label_46688c;
    }
    ctx->pc = 0x466884u;
    SET_GPR_U32(ctx, 31, 0x46688Cu);
    ctx->pc = 0x466888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466884u;
    // 0x466888: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466348u, 0x466884u, 0x46688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46688Cu;
label_46688c:
    // 0x46688c: 0x10000004  b           . + 4 + (0x4 << 2)
label_466890:
    if (ctx->pc == 0x466890u) {
        ctx->pc = 0x466890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46688Cu;
        // 0x466890: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466894u;
        goto label_466894;
    }
    ctx->pc = 0x46688Cu;
    {
        const bool branch_taken_0x46688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x466890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46688Cu;
        // 0x466890: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46688c) {
            ctx->pc = 0x4668A0u;
            goto label_4668a0;
        }
    }
    ctx->pc = 0x466894u;
label_466894:
    // 0x466894: 0xc11990c  jal         func_466430
label_466898:
    if (ctx->pc == 0x466898u) {
        ctx->pc = 0x466898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466894u;
        // 0x466898: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46689Cu;
        goto label_46689c;
    }
    ctx->pc = 0x466894u;
    SET_GPR_U32(ctx, 31, 0x46689Cu);
    ctx->pc = 0x466898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466894u;
    // 0x466898: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466430u, 0x466894u, 0x46689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46689Cu;
label_46689c:
    // 0x46689c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46689cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4668a0:
    // 0x4668a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4668a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4668a4:
    // 0x4668a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4668a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4668a8:
    // 0x4668a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4668a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4668ac:
    // 0x4668ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4668acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4668b0:
    // 0x4668b0: 0x3e00008  jr          $ra
label_4668b4:
    if (ctx->pc == 0x4668B4u) {
        ctx->pc = 0x4668B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4668B0u;
        // 0x4668b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4668B8u;
        goto label_fallthrough_0x4668b0;
    }
    ctx->pc = 0x4668B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4668B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4668B0u;
        // 0x4668b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4668B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4668b0:
    ctx->pc = 0x4668B8u;
}
