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

// Function: sub_00456800
// Address: 0x456800 - 0x456aa8
void sub_00456800_0x456800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456800_0x456800");
#endif

    switch (ctx->pc) {
        case 0x456800u: goto label_456800;
        case 0x456804u: goto label_456804;
        case 0x456808u: goto label_456808;
        case 0x45680cu: goto label_45680c;
        case 0x456810u: goto label_456810;
        case 0x456814u: goto label_456814;
        case 0x456818u: goto label_456818;
        case 0x45681cu: goto label_45681c;
        case 0x456820u: goto label_456820;
        case 0x456824u: goto label_456824;
        case 0x456828u: goto label_456828;
        case 0x45682cu: goto label_45682c;
        case 0x456830u: goto label_456830;
        case 0x456834u: goto label_456834;
        case 0x456838u: goto label_456838;
        case 0x45683cu: goto label_45683c;
        case 0x456840u: goto label_456840;
        case 0x456844u: goto label_456844;
        case 0x456848u: goto label_456848;
        case 0x45684cu: goto label_45684c;
        case 0x456850u: goto label_456850;
        case 0x456854u: goto label_456854;
        case 0x456858u: goto label_456858;
        case 0x45685cu: goto label_45685c;
        case 0x456860u: goto label_456860;
        case 0x456864u: goto label_456864;
        case 0x456868u: goto label_456868;
        case 0x45686cu: goto label_45686c;
        case 0x456870u: goto label_456870;
        case 0x456874u: goto label_456874;
        case 0x456878u: goto label_456878;
        case 0x45687cu: goto label_45687c;
        case 0x456880u: goto label_456880;
        case 0x456884u: goto label_456884;
        case 0x456888u: goto label_456888;
        case 0x45688cu: goto label_45688c;
        case 0x456890u: goto label_456890;
        case 0x456894u: goto label_456894;
        case 0x456898u: goto label_456898;
        case 0x45689cu: goto label_45689c;
        case 0x4568a0u: goto label_4568a0;
        case 0x4568a4u: goto label_4568a4;
        case 0x4568a8u: goto label_4568a8;
        case 0x4568acu: goto label_4568ac;
        case 0x4568b0u: goto label_4568b0;
        case 0x4568b4u: goto label_4568b4;
        case 0x4568b8u: goto label_4568b8;
        case 0x4568bcu: goto label_4568bc;
        case 0x4568c0u: goto label_4568c0;
        case 0x4568c4u: goto label_4568c4;
        case 0x4568c8u: goto label_4568c8;
        case 0x4568ccu: goto label_4568cc;
        case 0x4568d0u: goto label_4568d0;
        case 0x4568d4u: goto label_4568d4;
        case 0x4568d8u: goto label_4568d8;
        case 0x4568dcu: goto label_4568dc;
        case 0x4568e0u: goto label_4568e0;
        case 0x4568e4u: goto label_4568e4;
        case 0x4568e8u: goto label_4568e8;
        case 0x4568ecu: goto label_4568ec;
        case 0x4568f0u: goto label_4568f0;
        case 0x4568f4u: goto label_4568f4;
        case 0x4568f8u: goto label_4568f8;
        case 0x4568fcu: goto label_4568fc;
        case 0x456900u: goto label_456900;
        case 0x456904u: goto label_456904;
        case 0x456908u: goto label_456908;
        case 0x45690cu: goto label_45690c;
        case 0x456910u: goto label_456910;
        case 0x456914u: goto label_456914;
        case 0x456918u: goto label_456918;
        case 0x45691cu: goto label_45691c;
        case 0x456920u: goto label_456920;
        case 0x456924u: goto label_456924;
        case 0x456928u: goto label_456928;
        case 0x45692cu: goto label_45692c;
        case 0x456930u: goto label_456930;
        case 0x456934u: goto label_456934;
        case 0x456938u: goto label_456938;
        case 0x45693cu: goto label_45693c;
        case 0x456940u: goto label_456940;
        case 0x456944u: goto label_456944;
        case 0x456948u: goto label_456948;
        case 0x45694cu: goto label_45694c;
        case 0x456950u: goto label_456950;
        case 0x456954u: goto label_456954;
        case 0x456958u: goto label_456958;
        case 0x45695cu: goto label_45695c;
        case 0x456960u: goto label_456960;
        case 0x456964u: goto label_456964;
        case 0x456968u: goto label_456968;
        case 0x45696cu: goto label_45696c;
        case 0x456970u: goto label_456970;
        case 0x456974u: goto label_456974;
        case 0x456978u: goto label_456978;
        case 0x45697cu: goto label_45697c;
        case 0x456980u: goto label_456980;
        case 0x456984u: goto label_456984;
        case 0x456988u: goto label_456988;
        case 0x45698cu: goto label_45698c;
        case 0x456990u: goto label_456990;
        case 0x456994u: goto label_456994;
        case 0x456998u: goto label_456998;
        case 0x45699cu: goto label_45699c;
        case 0x4569a0u: goto label_4569a0;
        case 0x4569a4u: goto label_4569a4;
        case 0x4569a8u: goto label_4569a8;
        case 0x4569acu: goto label_4569ac;
        case 0x4569b0u: goto label_4569b0;
        case 0x4569b4u: goto label_4569b4;
        case 0x4569b8u: goto label_4569b8;
        case 0x4569bcu: goto label_4569bc;
        case 0x4569c0u: goto label_4569c0;
        case 0x4569c4u: goto label_4569c4;
        case 0x4569c8u: goto label_4569c8;
        case 0x4569ccu: goto label_4569cc;
        case 0x4569d0u: goto label_4569d0;
        case 0x4569d4u: goto label_4569d4;
        case 0x4569d8u: goto label_4569d8;
        case 0x4569dcu: goto label_4569dc;
        case 0x4569e0u: goto label_4569e0;
        case 0x4569e4u: goto label_4569e4;
        case 0x4569e8u: goto label_4569e8;
        case 0x4569ecu: goto label_4569ec;
        case 0x4569f0u: goto label_4569f0;
        case 0x4569f4u: goto label_4569f4;
        case 0x4569f8u: goto label_4569f8;
        case 0x4569fcu: goto label_4569fc;
        case 0x456a00u: goto label_456a00;
        case 0x456a04u: goto label_456a04;
        case 0x456a08u: goto label_456a08;
        case 0x456a0cu: goto label_456a0c;
        case 0x456a10u: goto label_456a10;
        case 0x456a14u: goto label_456a14;
        case 0x456a18u: goto label_456a18;
        case 0x456a1cu: goto label_456a1c;
        case 0x456a20u: goto label_456a20;
        case 0x456a24u: goto label_456a24;
        case 0x456a28u: goto label_456a28;
        case 0x456a2cu: goto label_456a2c;
        case 0x456a30u: goto label_456a30;
        case 0x456a34u: goto label_456a34;
        case 0x456a38u: goto label_456a38;
        case 0x456a3cu: goto label_456a3c;
        case 0x456a40u: goto label_456a40;
        case 0x456a44u: goto label_456a44;
        case 0x456a48u: goto label_456a48;
        case 0x456a4cu: goto label_456a4c;
        case 0x456a50u: goto label_456a50;
        case 0x456a54u: goto label_456a54;
        case 0x456a58u: goto label_456a58;
        case 0x456a5cu: goto label_456a5c;
        case 0x456a60u: goto label_456a60;
        case 0x456a64u: goto label_456a64;
        case 0x456a68u: goto label_456a68;
        case 0x456a6cu: goto label_456a6c;
        case 0x456a70u: goto label_456a70;
        case 0x456a74u: goto label_456a74;
        case 0x456a78u: goto label_456a78;
        case 0x456a7cu: goto label_456a7c;
        case 0x456a80u: goto label_456a80;
        case 0x456a84u: goto label_456a84;
        case 0x456a88u: goto label_456a88;
        case 0x456a8cu: goto label_456a8c;
        case 0x456a90u: goto label_456a90;
        case 0x456a94u: goto label_456a94;
        case 0x456a98u: goto label_456a98;
        case 0x456a9cu: goto label_456a9c;
        case 0x456aa0u: goto label_456aa0;
        case 0x456aa4u: goto label_456aa4;
        default: break;
    }

    ctx->pc = 0x456800u;

label_456800:
    // 0x456800: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x456800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_456804:
    // 0x456804: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x456804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_456808:
    // 0x456808: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x456808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_45680c:
    // 0x45680c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45680cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456810:
    // 0x456810: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x456810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_456814:
    // 0x456814: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x456814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_456818:
    // 0x456818: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x456818u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45681c:
    // 0x45681c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x45681cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_456820:
    // 0x456820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456824:
    // 0x456824: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x456824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_456828:
    // 0x456828: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x456828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45682c:
    // 0x45682c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45682cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_456830:
    // 0x456830: 0x40f809  jalr        $v0
label_456834:
    if (ctx->pc == 0x456834u) {
        ctx->pc = 0x456834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456830u;
        // 0x456834: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456838u;
        goto label_456838;
    }
    ctx->pc = 0x456830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x456838u);
        ctx->pc = 0x456834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456830u;
        // 0x456834: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456830u, 0x456838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456838u;
label_456838:
    // 0x456838: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x456838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_45683c:
    // 0x45683c: 0x10600090  beqz        $v1, . + 4 + (0x90 << 2)
label_456840:
    if (ctx->pc == 0x456840u) {
        ctx->pc = 0x456840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45683Cu;
        // 0x456840: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456844u;
        goto label_456844;
    }
    ctx->pc = 0x45683Cu;
    {
        const bool branch_taken_0x45683c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x456840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45683Cu;
        // 0x456840: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45683c) {
            ctx->pc = 0x456A80u;
            goto label_456a80;
        }
    }
    ctx->pc = 0x456844u;
label_456844:
    // 0x456844: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x456844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_456848:
    // 0x456848: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x456848u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_45684c:
    // 0x45684c: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x45684cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_456850:
    // 0x456850: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x456850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_456854:
    // 0x456854: 0x40f809  jalr        $v0
label_456858:
    if (ctx->pc == 0x456858u) {
        ctx->pc = 0x456858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456854u;
        // 0x456858: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45685Cu;
        goto label_45685c;
    }
    ctx->pc = 0x456854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45685Cu);
        ctx->pc = 0x456858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456854u;
        // 0x456858: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456854u, 0x45685Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45685Cu;
label_45685c:
    // 0x45685c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_456860:
    if (ctx->pc == 0x456860u) {
        ctx->pc = 0x456860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45685Cu;
        // 0x456860: 0x3c056c6f  lui         $a1, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456864u;
        goto label_456864;
    }
    ctx->pc = 0x45685Cu;
    {
        const bool branch_taken_0x45685c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45685Cu;
        // 0x456860: 0x3c056c6f  lui         $a1, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45685c) {
            ctx->pc = 0x45688Cu;
            goto label_45688c;
        }
    }
    ctx->pc = 0x456864u;
label_456864:
    // 0x456864: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x456864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456868:
    // 0x456868: 0x34a5676e  ori         $a1, $a1, 0x676E
    ctx->pc = 0x456868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26478);
label_45686c:
    // 0x45686c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x45686cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_456870:
    // 0x456870: 0xc0f5892  jal         func_3D6248
label_456874:
    if (ctx->pc == 0x456874u) {
        ctx->pc = 0x456874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456870u;
        // 0x456874: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456878u;
        goto label_456878;
    }
    ctx->pc = 0x456870u;
    SET_GPR_U32(ctx, 31, 0x456878u);
    ctx->pc = 0x456874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456870u;
    // 0x456874: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x456870u, 0x456878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456878u;
label_456878:
    // 0x456878: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_45687c:
    if (ctx->pc == 0x45687Cu) {
        ctx->pc = 0x45687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456878u;
        // 0x45687c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456880u;
        goto label_456880;
    }
    ctx->pc = 0x456878u;
    {
        const bool branch_taken_0x456878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x456878) {
            ctx->pc = 0x45687Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456878u;
            // 0x45687c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456890u;
            goto label_456890;
        }
    }
    ctx->pc = 0x456880u;
label_456880:
    // 0x456880: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x456880u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_456884:
    // 0x456884: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x456884u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456888:
    // 0x456888: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x456888u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_45688c:
    // 0x45688c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_456890:
    // 0x456890: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x456890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_456894:
    // 0x456894: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x456894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_456898:
    // 0x456898: 0x40f809  jalr        $v0
label_45689c:
    if (ctx->pc == 0x45689Cu) {
        ctx->pc = 0x45689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456898u;
        // 0x45689c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568A0u;
        goto label_4568a0;
    }
    ctx->pc = 0x456898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4568A0u);
        ctx->pc = 0x45689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456898u;
        // 0x45689c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456898u, 0x4568A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4568A0u;
label_4568a0:
    // 0x4568a0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_4568a4:
    if (ctx->pc == 0x4568A4u) {
        ctx->pc = 0x4568A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568A0u;
        // 0x4568a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568A8u;
        goto label_4568a8;
    }
    ctx->pc = 0x4568A0u;
    {
        const bool branch_taken_0x4568a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4568A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568A0u;
        // 0x4568a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4568a0) {
            ctx->pc = 0x456948u;
            goto label_456948;
        }
    }
    ctx->pc = 0x4568A8u;
label_4568a8:
    // 0x4568a8: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x4568a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_4568ac:
    // 0x4568ac: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_4568b0:
    if (ctx->pc == 0x4568B0u) {
        ctx->pc = 0x4568B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568ACu;
        // 0x4568b0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568B4u;
        goto label_4568b4;
    }
    ctx->pc = 0x4568ACu;
    {
        const bool branch_taken_0x4568ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4568B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568ACu;
        // 0x4568b0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4568ac) {
            ctx->pc = 0x456904u;
            goto label_456904;
        }
    }
    ctx->pc = 0x4568B4u;
label_4568b4:
    // 0x4568b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_4568b8:
    if (ctx->pc == 0x4568B8u) {
        ctx->pc = 0x4568B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568B4u;
        // 0x4568b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568BCu;
        goto label_4568bc;
    }
    ctx->pc = 0x4568B4u;
    {
        const bool branch_taken_0x4568b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4568b4) {
            ctx->pc = 0x4568B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4568B4u;
            // 0x4568b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4568CCu;
            goto label_4568cc;
        }
    }
    ctx->pc = 0x4568BCu;
label_4568bc:
    // 0x4568bc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_4568c0:
    if (ctx->pc == 0x4568C0u) {
        ctx->pc = 0x4568C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568BCu;
        // 0x4568c0: 0x3c04636f  lui         $a0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568C4u;
        goto label_4568c4;
    }
    ctx->pc = 0x4568BCu;
    {
        const bool branch_taken_0x4568bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4568C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568BCu;
        // 0x4568c0: 0x3c04636f  lui         $a0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4568bc) {
            ctx->pc = 0x4568DCu;
            goto label_4568dc;
        }
    }
    ctx->pc = 0x4568C4u;
label_4568c4:
    // 0x4568c4: 0x10000020  b           . + 4 + (0x20 << 2)
label_4568c8:
    if (ctx->pc == 0x4568C8u) {
        ctx->pc = 0x4568CCu;
        goto label_4568cc;
    }
    ctx->pc = 0x4568C4u;
    {
        const bool branch_taken_0x4568c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4568c4) {
            ctx->pc = 0x456948u;
            goto label_456948;
        }
    }
    ctx->pc = 0x4568CCu;
label_4568cc:
    // 0x4568cc: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_4568d0:
    if (ctx->pc == 0x4568D0u) {
        ctx->pc = 0x4568D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568CCu;
        // 0x4568d0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568D4u;
        goto label_4568d4;
    }
    ctx->pc = 0x4568CCu;
    {
        const bool branch_taken_0x4568cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4568cc) {
            ctx->pc = 0x4568D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4568CCu;
            // 0x4568d0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456914u;
            goto label_456914;
        }
    }
    ctx->pc = 0x4568D4u;
label_4568d4:
    // 0x4568d4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_4568d8:
    if (ctx->pc == 0x4568D8u) {
        ctx->pc = 0x4568DCu;
        goto label_4568dc;
    }
    ctx->pc = 0x4568D4u;
    {
        const bool branch_taken_0x4568d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4568d4) {
            ctx->pc = 0x456948u;
            goto label_456948;
        }
    }
    ctx->pc = 0x4568DCu;
label_4568dc:
    // 0x4568dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4568dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4568e0:
    // 0x4568e0: 0x34846e6e  ori         $a0, $a0, 0x6E6E
    ctx->pc = 0x4568e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28270);
label_4568e4:
    // 0x4568e4: 0xc0f4968  jal         func_3D25A0
label_4568e8:
    if (ctx->pc == 0x4568E8u) {
        ctx->pc = 0x4568E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568E4u;
        // 0x4568e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4568ECu;
        goto label_4568ec;
    }
    ctx->pc = 0x4568E4u;
    SET_GPR_U32(ctx, 31, 0x4568ECu);
    ctx->pc = 0x4568E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4568E4u;
    // 0x4568e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x4568E4u, 0x4568ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4568ECu;
label_4568ec:
    // 0x4568ec: 0x3c032b6f  lui         $v1, 0x2B6F
    ctx->pc = 0x4568ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11119 << 16));
label_4568f0:
    // 0x4568f0: 0x34636e6c  ori         $v1, $v1, 0x6E6C
    ctx->pc = 0x4568f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28268);
label_4568f4:
    // 0x4568f4: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
label_4568f8:
    if (ctx->pc == 0x4568F8u) {
        ctx->pc = 0x4568FCu;
        goto label_4568fc;
    }
    ctx->pc = 0x4568F4u;
    {
        const bool branch_taken_0x4568f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4568f4) {
            ctx->pc = 0x456948u;
            goto label_456948;
        }
    }
    ctx->pc = 0x4568FCu;
label_4568fc:
    // 0x4568fc: 0x10000010  b           . + 4 + (0x10 << 2)
label_456900:
    if (ctx->pc == 0x456900u) {
        ctx->pc = 0x456900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568FCu;
        // 0x456900: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456904u;
        goto label_456904;
    }
    ctx->pc = 0x4568FCu;
    {
        const bool branch_taken_0x4568fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x456900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4568FCu;
        // 0x456900: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4568fc) {
            ctx->pc = 0x456940u;
            goto label_456940;
        }
    }
    ctx->pc = 0x456904u;
label_456904:
    // 0x456904: 0x3c046f6e  lui         $a0, 0x6F6E
    ctx->pc = 0x456904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28526 << 16));
label_456908:
    // 0x456908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45690c:
    // 0x45690c: 0x10000007  b           . + 4 + (0x7 << 2)
label_456910:
    if (ctx->pc == 0x456910u) {
        ctx->pc = 0x456910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45690Cu;
        // 0x456910: 0x34846c6e  ori         $a0, $a0, 0x6C6E (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27758);
        ctx->in_delay_slot = false;
        ctx->pc = 0x456914u;
        goto label_456914;
    }
    ctx->pc = 0x45690Cu;
    {
        const bool branch_taken_0x45690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x456910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45690Cu;
        // 0x456910: 0x34846c6e  ori         $a0, $a0, 0x6C6E (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27758);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45690c) {
            ctx->pc = 0x45692Cu;
            goto label_45692c;
        }
    }
    ctx->pc = 0x456914u;
label_456914:
    // 0x456914: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x456914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_456918:
    // 0x456918: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x456918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45691c:
    // 0x45691c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_456920:
    if (ctx->pc == 0x456920u) {
        ctx->pc = 0x456920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45691Cu;
        // 0x456920: 0x3c04706c  lui         $a0, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456924u;
        goto label_456924;
    }
    ctx->pc = 0x45691Cu;
    {
        const bool branch_taken_0x45691c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x456920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45691Cu;
        // 0x456920: 0x3c04706c  lui         $a0, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45691c) {
            ctx->pc = 0x456948u;
            goto label_456948;
        }
    }
    ctx->pc = 0x456924u;
label_456924:
    // 0x456924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456928:
    // 0x456928: 0x34847567  ori         $a0, $a0, 0x7567
    ctx->pc = 0x456928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
label_45692c:
    // 0x45692c: 0xc0f4968  jal         func_3D25A0
label_456930:
    if (ctx->pc == 0x456930u) {
        ctx->pc = 0x456930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45692Cu;
        // 0x456930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456934u;
        goto label_456934;
    }
    ctx->pc = 0x45692Cu;
    SET_GPR_U32(ctx, 31, 0x456934u);
    ctx->pc = 0x456930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45692Cu;
    // 0x456930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x45692Cu, 0x456934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456934u;
label_456934:
    // 0x456934: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
label_456938:
    if (ctx->pc == 0x456938u) {
        ctx->pc = 0x45693Cu;
        goto label_45693c;
    }
    ctx->pc = 0x456934u;
    {
        const bool branch_taken_0x456934 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x456934) {
            ctx->pc = 0x456948u;
            goto label_456948;
        }
    }
    ctx->pc = 0x45693Cu;
label_45693c:
    // 0x45693c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x45693cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456940:
    // 0x456940: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x456940u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456944:
    // 0x456944: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x456944u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456948:
    // 0x456948: 0x12800043  beqz        $s4, . + 4 + (0x43 << 2)
label_45694c:
    if (ctx->pc == 0x45694Cu) {
        ctx->pc = 0x45694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456948u;
        // 0x45694c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456950u;
        goto label_456950;
    }
    ctx->pc = 0x456948u;
    {
        const bool branch_taken_0x456948 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x45694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456948u;
        // 0x45694c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456948) {
            ctx->pc = 0x456A58u;
            goto label_456a58;
        }
    }
    ctx->pc = 0x456950u;
label_456950:
    // 0x456950: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x456950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456954:
    // 0x456954: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x456954u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456958:
    // 0x456958: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x456958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45695c:
    // 0x45695c: 0xc115db6  jal         func_4576D8
label_456960:
    if (ctx->pc == 0x456960u) {
        ctx->pc = 0x456960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45695Cu;
        // 0x456960: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456964u;
        goto label_456964;
    }
    ctx->pc = 0x45695Cu;
    SET_GPR_U32(ctx, 31, 0x456964u);
    ctx->pc = 0x456960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45695Cu;
    // 0x456960: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4576D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4576D8u, 0x45695Cu, 0x456964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456964u;
label_456964:
    // 0x456964: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x456964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_456968:
    // 0x456968: 0xc115be0  jal         func_456F80
label_45696c:
    if (ctx->pc == 0x45696Cu) {
        ctx->pc = 0x45696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456968u;
        // 0x45696c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456970u;
        goto label_456970;
    }
    ctx->pc = 0x456968u;
    SET_GPR_U32(ctx, 31, 0x456970u);
    ctx->pc = 0x45696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456968u;
    // 0x45696c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456968u, 0x456970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456970u;
label_456970:
    // 0x456970: 0xc0f4880  jal         func_3D2200
label_456974:
    if (ctx->pc == 0x456974u) {
        ctx->pc = 0x456978u;
        goto label_456978;
    }
    ctx->pc = 0x456970u;
    SET_GPR_U32(ctx, 31, 0x456978u);
    ctx->pc = 0x3D2200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2200u, 0x456970u, 0x456978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456978u;
label_456978:
    // 0x456978: 0x3c04636f  lui         $a0, 0x636F
    ctx->pc = 0x456978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
label_45697c:
    // 0x45697c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45697cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456980:
    // 0x456980: 0x34846e6e  ori         $a0, $a0, 0x6E6E
    ctx->pc = 0x456980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28270);
label_456984:
    // 0x456984: 0xc0f4968  jal         func_3D25A0
label_456988:
    if (ctx->pc == 0x456988u) {
        ctx->pc = 0x456988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456984u;
        // 0x456988: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45698Cu;
        goto label_45698c;
    }
    ctx->pc = 0x456984u;
    SET_GPR_U32(ctx, 31, 0x45698Cu);
    ctx->pc = 0x456988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456984u;
    // 0x456988: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x456984u, 0x45698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45698Cu;
label_45698c:
    // 0x45698c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45698cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_456990:
    // 0x456990: 0x3c022d64  lui         $v0, 0x2D64
    ctx->pc = 0x456990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11620 << 16));
label_456994:
    // 0x456994: 0x34427570  ori         $v0, $v0, 0x7570
    ctx->pc = 0x456994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30064);
label_456998:
    // 0x456998: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_45699c:
    if (ctx->pc == 0x45699Cu) {
        ctx->pc = 0x45699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456998u;
        // 0x45699c: 0x3c022b6f  lui         $v0, 0x2B6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11119 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569A0u;
        goto label_4569a0;
    }
    ctx->pc = 0x456998u;
    {
        const bool branch_taken_0x456998 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x45699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456998u;
        // 0x45699c: 0x3c022b6f  lui         $v0, 0x2B6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11119 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456998) {
            ctx->pc = 0x4569A8u;
            goto label_4569a8;
        }
    }
    ctx->pc = 0x4569A0u;
label_4569a0:
    // 0x4569a0: 0x10000011  b           . + 4 + (0x11 << 2)
label_4569a4:
    if (ctx->pc == 0x4569A4u) {
        ctx->pc = 0x4569A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569A0u;
        // 0x4569a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569A8u;
        goto label_4569a8;
    }
    ctx->pc = 0x4569A0u;
    {
        const bool branch_taken_0x4569a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4569A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569A0u;
        // 0x4569a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4569a0) {
            ctx->pc = 0x4569E8u;
            goto label_4569e8;
        }
    }
    ctx->pc = 0x4569A8u;
label_4569a8:
    // 0x4569a8: 0x34426e6c  ori         $v0, $v0, 0x6E6C
    ctx->pc = 0x4569a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28268);
label_4569ac:
    // 0x4569ac: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
label_4569b0:
    if (ctx->pc == 0x4569B0u) {
        ctx->pc = 0x4569B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569ACu;
        // 0x4569b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569B4u;
        goto label_4569b4;
    }
    ctx->pc = 0x4569ACu;
    {
        const bool branch_taken_0x4569ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4569B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569ACu;
        // 0x4569b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4569ac) {
            ctx->pc = 0x4569ECu;
            goto label_4569ec;
        }
    }
    ctx->pc = 0x4569B4u;
label_4569b4:
    // 0x4569b4: 0x3c046f6e  lui         $a0, 0x6F6E
    ctx->pc = 0x4569b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28526 << 16));
label_4569b8:
    // 0x4569b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4569b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4569bc:
    // 0x4569bc: 0x34846c6e  ori         $a0, $a0, 0x6C6E
    ctx->pc = 0x4569bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27758);
label_4569c0:
    // 0x4569c0: 0xc0f4968  jal         func_3D25A0
label_4569c4:
    if (ctx->pc == 0x4569C4u) {
        ctx->pc = 0x4569C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569C0u;
        // 0x4569c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569C8u;
        goto label_4569c8;
    }
    ctx->pc = 0x4569C0u;
    SET_GPR_U32(ctx, 31, 0x4569C8u);
    ctx->pc = 0x4569C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4569C0u;
    // 0x4569c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x4569C0u, 0x4569C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4569C8u;
label_4569c8:
    // 0x4569c8: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
label_4569cc:
    if (ctx->pc == 0x4569CCu) {
        ctx->pc = 0x4569CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569C8u;
        // 0x4569cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569D0u;
        goto label_4569d0;
    }
    ctx->pc = 0x4569C8u;
    {
        const bool branch_taken_0x4569c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4569CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569C8u;
        // 0x4569cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4569c8) {
            ctx->pc = 0x4569E8u;
            goto label_4569e8;
        }
    }
    ctx->pc = 0x4569D0u;
label_4569d0:
    // 0x4569d0: 0x3c04706c  lui         $a0, 0x706C
    ctx->pc = 0x4569d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28780 << 16));
label_4569d4:
    // 0x4569d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4569d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4569d8:
    // 0x4569d8: 0x34847567  ori         $a0, $a0, 0x7567
    ctx->pc = 0x4569d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
label_4569dc:
    // 0x4569dc: 0xc0f4968  jal         func_3D25A0
label_4569e0:
    if (ctx->pc == 0x4569E0u) {
        ctx->pc = 0x4569E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569DCu;
        // 0x4569e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569E4u;
        goto label_4569e4;
    }
    ctx->pc = 0x4569DCu;
    SET_GPR_U32(ctx, 31, 0x4569E4u);
    ctx->pc = 0x4569E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4569DCu;
    // 0x4569e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x4569DCu, 0x4569E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4569E4u;
label_4569e4:
    // 0x4569e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4569e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4569e8:
    // 0x4569e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4569e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4569ec:
    // 0x4569ec: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
label_4569f0:
    if (ctx->pc == 0x4569F0u) {
        ctx->pc = 0x4569F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569ECu;
        // 0x4569f0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4569F4u;
        goto label_4569f4;
    }
    ctx->pc = 0x4569ECu;
    {
        const bool branch_taken_0x4569ec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4569ec) {
            ctx->pc = 0x4569F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4569ECu;
            // 0x4569f0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456A20u;
            goto label_456a20;
        }
    }
    ctx->pc = 0x4569F4u;
label_4569f4:
    // 0x4569f4: 0x3c022b6f  lui         $v0, 0x2B6F
    ctx->pc = 0x4569f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11119 << 16));
label_4569f8:
    // 0x4569f8: 0x34426e6c  ori         $v0, $v0, 0x6E6C
    ctx->pc = 0x4569f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28268);
label_4569fc:
    // 0x4569fc: 0x56220004  bnel        $s1, $v0, . + 4 + (0x4 << 2)
label_456a00:
    if (ctx->pc == 0x456A00u) {
        ctx->pc = 0x456A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4569FCu;
        // 0x456a00: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A04u;
        goto label_456a04;
    }
    ctx->pc = 0x4569FCu;
    {
        const bool branch_taken_0x4569fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4569fc) {
            ctx->pc = 0x456A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4569FCu;
            // 0x456a00: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456A10u;
            goto label_456a10;
        }
    }
    ctx->pc = 0x456A04u;
label_456a04:
    // 0x456a04: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
label_456a08:
    if (ctx->pc == 0x456A08u) {
        ctx->pc = 0x456A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A04u;
        // 0x456a08: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A0Cu;
        goto label_456a0c;
    }
    ctx->pc = 0x456A04u;
    {
        const bool branch_taken_0x456a04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x456a04) {
            ctx->pc = 0x456A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456A04u;
            // 0x456a08: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456A20u;
            goto label_456a20;
        }
    }
    ctx->pc = 0x456A0Cu;
label_456a0c:
    // 0x456a0c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x456a0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456a10:
    // 0x456a10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x456a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_456a14:
    // 0x456a14: 0xc115be0  jal         func_456F80
label_456a18:
    if (ctx->pc == 0x456A18u) {
        ctx->pc = 0x456A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A14u;
        // 0x456a18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A1Cu;
        goto label_456a1c;
    }
    ctx->pc = 0x456A14u;
    SET_GPR_U32(ctx, 31, 0x456A1Cu);
    ctx->pc = 0x456A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456A14u;
    // 0x456a18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456A14u, 0x456A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456A1Cu;
label_456a1c:
    // 0x456a1c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456a20:
    // 0x456a20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x456a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_456a24:
    // 0x456a24: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x456a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_456a28:
    // 0x456a28: 0xc115db6  jal         func_4576D8
label_456a2c:
    if (ctx->pc == 0x456A2Cu) {
        ctx->pc = 0x456A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A28u;
        // 0x456a2c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A30u;
        goto label_456a30;
    }
    ctx->pc = 0x456A28u;
    SET_GPR_U32(ctx, 31, 0x456A30u);
    ctx->pc = 0x456A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456A28u;
    // 0x456a2c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4576D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4576D8u, 0x456A28u, 0x456A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456A30u;
label_456a30:
    // 0x456a30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x456a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456a34:
    // 0x456a34: 0x56620004  bnel        $s3, $v0, . + 4 + (0x4 << 2)
label_456a38:
    if (ctx->pc == 0x456A38u) {
        ctx->pc = 0x456A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A34u;
        // 0x456a38: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A3Cu;
        goto label_456a3c;
    }
    ctx->pc = 0x456A34u;
    {
        const bool branch_taken_0x456a34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x456a34) {
            ctx->pc = 0x456A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456A34u;
            // 0x456a38: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456A48u;
            goto label_456a48;
        }
    }
    ctx->pc = 0x456A3Cu;
label_456a3c:
    // 0x456a3c: 0xc0f49ca  jal         func_3D2728
label_456a40:
    if (ctx->pc == 0x456A40u) {
        ctx->pc = 0x456A44u;
        goto label_456a44;
    }
    ctx->pc = 0x456A3Cu;
    SET_GPR_U32(ctx, 31, 0x456A44u);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x456A3Cu, 0x456A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456A44u;
label_456a44:
    // 0x456a44: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x456a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_456a48:
    // 0x456a48: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_456a4c:
    if (ctx->pc == 0x456A4Cu) {
        ctx->pc = 0x456A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A48u;
        // 0x456a4c: 0x92020014  lbu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A50u;
        goto label_456a50;
    }
    ctx->pc = 0x456A48u;
    {
        const bool branch_taken_0x456a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x456a48) {
            ctx->pc = 0x456A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456A48u;
            // 0x456a4c: 0x92020014  lbu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456A5Cu;
            goto label_456a5c;
        }
    }
    ctx->pc = 0x456A50u;
label_456a50:
    // 0x456a50: 0x40f809  jalr        $v0
label_456a54:
    if (ctx->pc == 0x456A54u) {
        ctx->pc = 0x456A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A50u;
        // 0x456a54: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A58u;
        goto label_456a58;
    }
    ctx->pc = 0x456A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x456A58u);
        ctx->pc = 0x456A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A50u;
        // 0x456a54: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456A50u, 0x456A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456A58u;
label_456a58:
    // 0x456a58: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x456a58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_456a5c:
    // 0x456a5c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x456a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456a60:
    // 0x456a60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x456a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_456a64:
    // 0x456a64: 0xa2020014  sb          $v0, 0x14($s0)
    ctx->pc = 0x456a64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
label_456a68:
    // 0x456a68: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_456a6c:
    if (ctx->pc == 0x456A6Cu) {
        ctx->pc = 0x456A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A68u;
        // 0x456a6c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x456A70u;
        goto label_456a70;
    }
    ctx->pc = 0x456A68u;
    {
        const bool branch_taken_0x456a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x456a68) {
            ctx->pc = 0x456A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456A68u;
            // 0x456a6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x456A70u;
            goto label_456a70;
        }
    }
    ctx->pc = 0x456A70u;
label_456a70:
    // 0x456a70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x456a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_456a74:
    // 0x456a74: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x456a74u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_456a78:
    // 0x456a78: 0x1810  mfhi        $v1
    ctx->pc = 0x456a78u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_456a7c:
    // 0x456a7c: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x456a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
label_456a80:
    // 0x456a80: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x456a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
label_456a84:
    // 0x456a84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x456a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_456a88:
    // 0x456a88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x456a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_456a8c:
    // 0x456a8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x456a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_456a90:
    // 0x456a90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x456a90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456a94:
    // 0x456a94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x456a94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456a98:
    // 0x456a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456a9c:
    // 0x456a9c: 0x3e00008  jr          $ra
label_456aa0:
    if (ctx->pc == 0x456AA0u) {
        ctx->pc = 0x456AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A9Cu;
        // 0x456aa0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456AA4u;
        goto label_456aa4;
    }
    ctx->pc = 0x456A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456A9Cu;
        // 0x456aa0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456AA4u;
label_456aa4:
    // 0x456aa4: 0x0  nop
    ctx->pc = 0x456aa4u;
    // NOP
}
