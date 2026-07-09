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

// Function: sub_007D8770
// Address: 0x7d8770 - 0x7d8920
void sub_007D8770_0x7d8770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8770_0x7d8770");
#endif

    switch (ctx->pc) {
        case 0x7d8770u: goto label_7d8770;
        case 0x7d8774u: goto label_7d8774;
        case 0x7d8778u: goto label_7d8778;
        case 0x7d877cu: goto label_7d877c;
        case 0x7d8780u: goto label_7d8780;
        case 0x7d8784u: goto label_7d8784;
        case 0x7d8788u: goto label_7d8788;
        case 0x7d878cu: goto label_7d878c;
        case 0x7d8790u: goto label_7d8790;
        case 0x7d8794u: goto label_7d8794;
        case 0x7d8798u: goto label_7d8798;
        case 0x7d879cu: goto label_7d879c;
        case 0x7d87a0u: goto label_7d87a0;
        case 0x7d87a4u: goto label_7d87a4;
        case 0x7d87a8u: goto label_7d87a8;
        case 0x7d87acu: goto label_7d87ac;
        case 0x7d87b0u: goto label_7d87b0;
        case 0x7d87b4u: goto label_7d87b4;
        case 0x7d87b8u: goto label_7d87b8;
        case 0x7d87bcu: goto label_7d87bc;
        case 0x7d87c0u: goto label_7d87c0;
        case 0x7d87c4u: goto label_7d87c4;
        case 0x7d87c8u: goto label_7d87c8;
        case 0x7d87ccu: goto label_7d87cc;
        case 0x7d87d0u: goto label_7d87d0;
        case 0x7d87d4u: goto label_7d87d4;
        case 0x7d87d8u: goto label_7d87d8;
        case 0x7d87dcu: goto label_7d87dc;
        case 0x7d87e0u: goto label_7d87e0;
        case 0x7d87e4u: goto label_7d87e4;
        case 0x7d87e8u: goto label_7d87e8;
        case 0x7d87ecu: goto label_7d87ec;
        case 0x7d87f0u: goto label_7d87f0;
        case 0x7d87f4u: goto label_7d87f4;
        case 0x7d87f8u: goto label_7d87f8;
        case 0x7d87fcu: goto label_7d87fc;
        case 0x7d8800u: goto label_7d8800;
        case 0x7d8804u: goto label_7d8804;
        case 0x7d8808u: goto label_7d8808;
        case 0x7d880cu: goto label_7d880c;
        case 0x7d8810u: goto label_7d8810;
        case 0x7d8814u: goto label_7d8814;
        case 0x7d8818u: goto label_7d8818;
        case 0x7d881cu: goto label_7d881c;
        case 0x7d8820u: goto label_7d8820;
        case 0x7d8824u: goto label_7d8824;
        case 0x7d8828u: goto label_7d8828;
        case 0x7d882cu: goto label_7d882c;
        case 0x7d8830u: goto label_7d8830;
        case 0x7d8834u: goto label_7d8834;
        case 0x7d8838u: goto label_7d8838;
        case 0x7d883cu: goto label_7d883c;
        case 0x7d8840u: goto label_7d8840;
        case 0x7d8844u: goto label_7d8844;
        case 0x7d8848u: goto label_7d8848;
        case 0x7d884cu: goto label_7d884c;
        case 0x7d8850u: goto label_7d8850;
        case 0x7d8854u: goto label_7d8854;
        case 0x7d8858u: goto label_7d8858;
        case 0x7d885cu: goto label_7d885c;
        case 0x7d8860u: goto label_7d8860;
        case 0x7d8864u: goto label_7d8864;
        case 0x7d8868u: goto label_7d8868;
        case 0x7d886cu: goto label_7d886c;
        case 0x7d8870u: goto label_7d8870;
        case 0x7d8874u: goto label_7d8874;
        case 0x7d8878u: goto label_7d8878;
        case 0x7d887cu: goto label_7d887c;
        case 0x7d8880u: goto label_7d8880;
        case 0x7d8884u: goto label_7d8884;
        case 0x7d8888u: goto label_7d8888;
        case 0x7d888cu: goto label_7d888c;
        case 0x7d8890u: goto label_7d8890;
        case 0x7d8894u: goto label_7d8894;
        case 0x7d8898u: goto label_7d8898;
        case 0x7d889cu: goto label_7d889c;
        case 0x7d88a0u: goto label_7d88a0;
        case 0x7d88a4u: goto label_7d88a4;
        case 0x7d88a8u: goto label_7d88a8;
        case 0x7d88acu: goto label_7d88ac;
        case 0x7d88b0u: goto label_7d88b0;
        case 0x7d88b4u: goto label_7d88b4;
        case 0x7d88b8u: goto label_7d88b8;
        case 0x7d88bcu: goto label_7d88bc;
        case 0x7d88c0u: goto label_7d88c0;
        case 0x7d88c4u: goto label_7d88c4;
        case 0x7d88c8u: goto label_7d88c8;
        case 0x7d88ccu: goto label_7d88cc;
        case 0x7d88d0u: goto label_7d88d0;
        case 0x7d88d4u: goto label_7d88d4;
        case 0x7d88d8u: goto label_7d88d8;
        case 0x7d88dcu: goto label_7d88dc;
        case 0x7d88e0u: goto label_7d88e0;
        case 0x7d88e4u: goto label_7d88e4;
        case 0x7d88e8u: goto label_7d88e8;
        case 0x7d88ecu: goto label_7d88ec;
        case 0x7d88f0u: goto label_7d88f0;
        case 0x7d88f4u: goto label_7d88f4;
        case 0x7d88f8u: goto label_7d88f8;
        case 0x7d88fcu: goto label_7d88fc;
        case 0x7d8900u: goto label_7d8900;
        case 0x7d8904u: goto label_7d8904;
        case 0x7d8908u: goto label_7d8908;
        case 0x7d890cu: goto label_7d890c;
        case 0x7d8910u: goto label_7d8910;
        case 0x7d8914u: goto label_7d8914;
        case 0x7d8918u: goto label_7d8918;
        case 0x7d891cu: goto label_7d891c;
        default: break;
    }

    ctx->pc = 0x7d8770u;

label_7d8770:
    // 0x7d8770: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d8770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7d8774:
    // 0x7d8774: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d8774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7d8778:
    // 0x7d8778: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d8778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d877c:
    // 0x7d877c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7d877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7d8780:
    // 0x7d8780: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d8780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d8784:
    // 0x7d8784: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d8784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7d8788:
    // 0x7d8788: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7d8788u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d878c:
    // 0x7d878c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d878cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7d8790:
    // 0x7d8790: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d8790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7d8794:
    // 0x7d8794: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d8794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
label_7d8798:
    // 0x7d8798: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7d8798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7d879c:
    // 0x7d879c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d879cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d87a0:
    // 0x7d87a0: 0xc1f824e  jal         func_7E0938
label_7d87a4:
    if (ctx->pc == 0x7D87A4u) {
        ctx->pc = 0x7D87A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87A0u;
        // 0x7d87a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87A8u;
        goto label_7d87a8;
    }
    ctx->pc = 0x7D87A0u;
    SET_GPR_U32(ctx, 31, 0x7D87A8u);
    ctx->pc = 0x7D87A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D87A0u;
    // 0x7d87a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D87A0u, 0x7D87A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D87A8u;
label_7d87a8:
    // 0x7d87a8: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d87a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d87ac:
    // 0x7d87ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d87b0:
    if (ctx->pc == 0x7D87B0u) {
        ctx->pc = 0x7D87B4u;
        goto label_7d87b4;
    }
    ctx->pc = 0x7D87ACu;
    {
        const bool branch_taken_0x7d87ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d87ac) {
            ctx->pc = 0x7D87C0u;
            goto label_7d87c0;
        }
    }
    ctx->pc = 0x7D87B4u;
label_7d87b4:
    // 0x7d87b4: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d87b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d87b8:
    // 0x7d87b8: 0x10000048  b           . + 4 + (0x48 << 2)
label_7d87bc:
    if (ctx->pc == 0x7D87BCu) {
        ctx->pc = 0x7D87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87B8u;
        // 0x7d87bc: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87C0u;
        goto label_7d87c0;
    }
    ctx->pc = 0x7D87B8u;
    {
        const bool branch_taken_0x7d87b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87B8u;
        // 0x7d87bc: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d87b8) {
            ctx->pc = 0x7D88DCu;
            goto label_7d88dc;
        }
    }
    ctx->pc = 0x7D87C0u;
label_7d87c0:
    // 0x7d87c0: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
label_7d87c4:
    if (ctx->pc == 0x7D87C4u) {
        ctx->pc = 0x7D87C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87C0u;
        // 0x7d87c4: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87C8u;
        goto label_7d87c8;
    }
    ctx->pc = 0x7D87C0u;
    {
        const bool branch_taken_0x7d87c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d87c0) {
            ctx->pc = 0x7D87C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D87C0u;
            // 0x7d87c4: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D87D4u;
            goto label_7d87d4;
        }
    }
    ctx->pc = 0x7D87C8u;
label_7d87c8:
    // 0x7d87c8: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d87c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d87cc:
    // 0x7d87cc: 0x10000043  b           . + 4 + (0x43 << 2)
label_7d87d0:
    if (ctx->pc == 0x7D87D0u) {
        ctx->pc = 0x7D87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87CCu;
        // 0x7d87d0: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87D4u;
        goto label_7d87d4;
    }
    ctx->pc = 0x7D87CCu;
    {
        const bool branch_taken_0x7d87cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87CCu;
        // 0x7d87d0: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d87cc) {
            ctx->pc = 0x7D88DCu;
            goto label_7d88dc;
        }
    }
    ctx->pc = 0x7D87D4u;
label_7d87d4:
    // 0x7d87d4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_7d87d8:
    if (ctx->pc == 0x7D87D8u) {
        ctx->pc = 0x7D87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87D4u;
        // 0x7d87d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87DCu;
        goto label_7d87dc;
    }
    ctx->pc = 0x7D87D4u;
    {
        const bool branch_taken_0x7d87d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87D4u;
        // 0x7d87d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d87d4) {
            ctx->pc = 0x7D8898u;
            goto label_7d8898;
        }
    }
    ctx->pc = 0x7D87DCu;
label_7d87dc:
    // 0x7d87dc: 0x0  nop
    ctx->pc = 0x7d87dcu;
    // NOP
label_7d87e0:
    // 0x7d87e0: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_7d87e4:
    if (ctx->pc == 0x7D87E4u) {
        ctx->pc = 0x7D87E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87E0u;
        // 0x7d87e4: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87E8u;
        goto label_7d87e8;
    }
    ctx->pc = 0x7D87E0u;
    {
        const bool branch_taken_0x7d87e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D87E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87E0u;
        // 0x7d87e4: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d87e0) {
            ctx->pc = 0x7D8860u;
            goto label_7d8860;
        }
    }
    ctx->pc = 0x7D87E8u;
label_7d87e8:
    // 0x7d87e8: 0xc1f802c  jal         func_7E00B0
label_7d87ec:
    if (ctx->pc == 0x7D87ECu) {
        ctx->pc = 0x7D87F0u;
        goto label_7d87f0;
    }
    ctx->pc = 0x7D87E8u;
    SET_GPR_U32(ctx, 31, 0x7D87F0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D87E8u, 0x7D87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D87F0u;
label_7d87f0:
    // 0x7d87f0: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d87f4:
    if (ctx->pc == 0x7D87F4u) {
        ctx->pc = 0x7D87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87F0u;
        // 0x7d87f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D87F8u;
        goto label_7d87f8;
    }
    ctx->pc = 0x7D87F0u;
    {
        const bool branch_taken_0x7d87f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D87F0u;
        // 0x7d87f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d87f0) {
            ctx->pc = 0x7D8848u;
            goto label_7d8848;
        }
    }
    ctx->pc = 0x7D87F8u;
label_7d87f8:
    // 0x7d87f8: 0xc1f802c  jal         func_7E00B0
label_7d87fc:
    if (ctx->pc == 0x7D87FCu) {
        ctx->pc = 0x7D8800u;
        goto label_7d8800;
    }
    ctx->pc = 0x7D87F8u;
    SET_GPR_U32(ctx, 31, 0x7D8800u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D87F8u, 0x7D8800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8800u;
label_7d8800:
    // 0x7d8800: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d8800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d8804:
    // 0x7d8804: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d8808:
    if (ctx->pc == 0x7D8808u) {
        ctx->pc = 0x7D8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8804u;
        // 0x7d8808: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D880Cu;
        goto label_7d880c;
    }
    ctx->pc = 0x7D8804u;
    {
        const bool branch_taken_0x7d8804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8804u;
        // 0x7d8808: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8804) {
            ctx->pc = 0x7D8820u;
            goto label_7d8820;
        }
    }
    ctx->pc = 0x7D880Cu;
label_7d880c:
    // 0x7d880c: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d880cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d8810:
    // 0x7d8810: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d8814:
    if (ctx->pc == 0x7D8814u) {
        ctx->pc = 0x7D8818u;
        goto label_7d8818;
    }
    ctx->pc = 0x7D8810u;
    {
        const bool branch_taken_0x7d8810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8810) {
            ctx->pc = 0x7D8820u;
            goto label_7d8820;
        }
    }
    ctx->pc = 0x7D8818u;
label_7d8818:
    // 0x7d8818: 0x60f809  jalr        $v1
label_7d881c:
    if (ctx->pc == 0x7D881Cu) {
        ctx->pc = 0x7D881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8818u;
        // 0x7d881c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8820u;
        goto label_7d8820;
    }
    ctx->pc = 0x7D8818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D8820u);
        ctx->pc = 0x7D881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8818u;
        // 0x7d881c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8818u, 0x7D8820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D8820u;
label_7d8820:
    // 0x7d8820: 0xc1ee066  jal         func_7B8198
label_7d8824:
    if (ctx->pc == 0x7D8824u) {
        ctx->pc = 0x7D8828u;
        goto label_7d8828;
    }
    ctx->pc = 0x7D8820u;
    SET_GPR_U32(ctx, 31, 0x7D8828u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D8820u, 0x7D8828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8828u;
label_7d8828:
    // 0x7d8828: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d882c:
    if (ctx->pc == 0x7D882Cu) {
        ctx->pc = 0x7D8830u;
        goto label_7d8830;
    }
    ctx->pc = 0x7D8828u;
    {
        const bool branch_taken_0x7d8828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8828) {
            ctx->pc = 0x7D8840u;
            goto label_7d8840;
        }
    }
    ctx->pc = 0x7D8830u;
label_7d8830:
    // 0x7d8830: 0xc1edfd8  jal         func_7B7F60
label_7d8834:
    if (ctx->pc == 0x7D8834u) {
        ctx->pc = 0x7D8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8830u;
        // 0x7d8834: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8838u;
        goto label_7d8838;
    }
    ctx->pc = 0x7D8830u;
    SET_GPR_U32(ctx, 31, 0x7D8838u);
    ctx->pc = 0x7D8834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8830u;
    // 0x7d8834: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D8830u, 0x7D8838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8838u;
label_7d8838:
    // 0x7d8838: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d883c:
    if (ctx->pc == 0x7D883Cu) {
        ctx->pc = 0x7D883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8838u;
        // 0x7d883c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8840u;
        goto label_7d8840;
    }
    ctx->pc = 0x7D8838u;
    {
        const bool branch_taken_0x7d8838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8838u;
        // 0x7d883c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8838) {
            ctx->pc = 0x7D884Cu;
            goto label_7d884c;
        }
    }
    ctx->pc = 0x7D8840u;
label_7d8840:
    // 0x7d8840: 0xc1f82bc  jal         func_7E0AF0
label_7d8844:
    if (ctx->pc == 0x7D8844u) {
        ctx->pc = 0x7D8848u;
        goto label_7d8848;
    }
    ctx->pc = 0x7D8840u;
    SET_GPR_U32(ctx, 31, 0x7D8848u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D8840u, 0x7D8848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8848u;
label_7d8848:
    // 0x7d8848: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d8848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d884c:
    // 0x7d884c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d8850:
    // 0x7d8850: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8850u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d8854:
    // 0x7d8854: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d8854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d8858:
    // 0x7d8858: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d885c:
    if (ctx->pc == 0x7D885Cu) {
        ctx->pc = 0x7D8860u;
        goto label_7d8860;
    }
    ctx->pc = 0x7D8858u;
    {
        const bool branch_taken_0x7d8858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8858) {
            ctx->pc = 0x7D87F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d87f8;
        }
    }
    ctx->pc = 0x7D8860u;
label_7d8860:
    // 0x7d8860: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d8860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d8864:
    // 0x7d8864: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d8864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d8868:
    // 0x7d8868: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8868u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d886c:
    // 0x7d886c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d886cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d8870:
    // 0x7d8870: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7d8874:
    if (ctx->pc == 0x7D8874u) {
        ctx->pc = 0x7D8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8870u;
        // 0x7d8874: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8878u;
        goto label_7d8878;
    }
    ctx->pc = 0x7D8870u;
    {
        const bool branch_taken_0x7d8870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8870u;
        // 0x7d8874: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8870) {
            ctx->pc = 0x7D8884u;
            goto label_7d8884;
        }
    }
    ctx->pc = 0x7D8878u;
label_7d8878:
    // 0x7d8878: 0xc1f5fd4  jal         func_7D7F50
label_7d887c:
    if (ctx->pc == 0x7D887Cu) {
        ctx->pc = 0x7D887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8878u;
        // 0x7d887c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8880u;
        goto label_7d8880;
    }
    ctx->pc = 0x7D8878u;
    SET_GPR_U32(ctx, 31, 0x7D8880u);
    ctx->pc = 0x7D887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8878u;
    // 0x7d887c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7D8878u, 0x7D8880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8880u;
label_7d8880:
    // 0x7d8880: 0x42900b  movn        $s2, $v0, $v0
    ctx->pc = 0x7d8880u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_7d8884:
    // 0x7d8884: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d8884u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_7d8888:
    // 0x7d8888: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x7d8888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d888c:
    // 0x7d888c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d888cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d8890:
    // 0x7d8890: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
label_7d8894:
    if (ctx->pc == 0x7D8894u) {
        ctx->pc = 0x7D8898u;
        goto label_7d8898;
    }
    ctx->pc = 0x7D8890u;
    {
        const bool branch_taken_0x7d8890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8890) {
            ctx->pc = 0x7D87E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d87e0;
        }
    }
    ctx->pc = 0x7D8898u;
label_7d8898:
    // 0x7d8898: 0x96030064  lhu         $v1, 0x64($s0)
    ctx->pc = 0x7d8898u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
label_7d889c:
    // 0x7d889c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d88a0:
    // 0x7d88a0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_7d88a4:
    if (ctx->pc == 0x7D88A4u) {
        ctx->pc = 0x7D88A8u;
        goto label_7d88a8;
    }
    ctx->pc = 0x7D88A0u;
    {
        const bool branch_taken_0x7d88a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7d88a0) {
            ctx->pc = 0x7D88DCu;
            goto label_7d88dc;
        }
    }
    ctx->pc = 0x7D88A8u;
label_7d88a8:
    // 0x7d88a8: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x7d88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_7d88ac:
    // 0x7d88ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_7d88b0:
    if (ctx->pc == 0x7D88B0u) {
        ctx->pc = 0x7D88B4u;
        goto label_7d88b4;
    }
    ctx->pc = 0x7D88ACu;
    {
        const bool branch_taken_0x7d88ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d88ac) {
            ctx->pc = 0x7D88DCu;
            goto label_7d88dc;
        }
    }
    ctx->pc = 0x7D88B4u;
label_7d88b4:
    // 0x7d88b4: 0xc1f1cd8  jal         func_7C7360
label_7d88b8:
    if (ctx->pc == 0x7D88B8u) {
        ctx->pc = 0x7D88B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D88B4u;
        // 0x7d88b8: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D88BCu;
        goto label_7d88bc;
    }
    ctx->pc = 0x7D88B4u;
    SET_GPR_U32(ctx, 31, 0x7D88BCu);
    ctx->pc = 0x7D88B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D88B4u;
    // 0x7d88b8: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D88B4u, 0x7D88BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D88BCu;
label_7d88bc:
    // 0x7d88bc: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x7d88bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_7d88c0:
    // 0x7d88c0: 0xc1f1cd8  jal         func_7C7360
label_7d88c4:
    if (ctx->pc == 0x7D88C4u) {
        ctx->pc = 0x7D88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D88C0u;
        // 0x7d88c4: 0x42900b  movn        $s2, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D88C8u;
        goto label_7d88c8;
    }
    ctx->pc = 0x7D88C0u;
    SET_GPR_U32(ctx, 31, 0x7D88C8u);
    ctx->pc = 0x7D88C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D88C0u;
    // 0x7d88c4: 0x42900b  movn        $s2, $v0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D88C0u, 0x7D88C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D88C8u;
label_7d88c8:
    // 0x7d88c8: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x7d88c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
label_7d88cc:
    // 0x7d88cc: 0x42900b  movn        $s2, $v0, $v0
    ctx->pc = 0x7d88ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_7d88d0:
    // 0x7d88d0: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x7d88d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_7d88d4:
    // 0x7d88d4: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x7d88d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
label_7d88d8:
    // 0x7d88d8: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x7d88d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_7d88dc:
    // 0x7d88dc: 0xc1f8272  jal         func_7E09C8
label_7d88e0:
    if (ctx->pc == 0x7D88E0u) {
        ctx->pc = 0x7D88E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D88DCu;
        // 0x7d88e0: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D88E4u;
        goto label_7d88e4;
    }
    ctx->pc = 0x7D88DCu;
    SET_GPR_U32(ctx, 31, 0x7D88E4u);
    ctx->pc = 0x7D88E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D88DCu;
    // 0x7d88e0: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D88DCu, 0x7D88E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D88E4u;
label_7d88e4:
    // 0x7d88e4: 0xc1f8062  jal         func_7E0188
label_7d88e8:
    if (ctx->pc == 0x7D88E8u) {
        ctx->pc = 0x7D88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D88E4u;
        // 0x7d88e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D88ECu;
        goto label_7d88ec;
    }
    ctx->pc = 0x7D88E4u;
    SET_GPR_U32(ctx, 31, 0x7D88ECu);
    ctx->pc = 0x7D88E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D88E4u;
    // 0x7d88e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D88E4u, 0x7D88ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D88ECu;
label_7d88ec:
    // 0x7d88ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d88ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d88f0:
    // 0x7d88f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d88f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d88f4:
    // 0x7d88f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d88f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d88f8:
    // 0x7d88f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d88f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d88fc:
    // 0x7d88fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d88fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d8900:
    // 0x7d8900: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7d8900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d8904:
    // 0x7d8904: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7d8904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d8908:
    // 0x7d8908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d890c:
    // 0x7d890c: 0x3e00008  jr          $ra
label_7d8910:
    if (ctx->pc == 0x7D8910u) {
        ctx->pc = 0x7D8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D890Cu;
        // 0x7d8910: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8914u;
        goto label_7d8914;
    }
    ctx->pc = 0x7D890Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D890Cu;
        // 0x7d8910: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D890Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8914u;
label_7d8914:
    // 0x7d8914: 0x0  nop
    ctx->pc = 0x7d8914u;
    // NOP
label_7d8918:
    // 0x7d8918: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7d8918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_7d891c:
    // 0x7d891c: 0x0  nop
    ctx->pc = 0x7d891cu;
    // NOP
}
