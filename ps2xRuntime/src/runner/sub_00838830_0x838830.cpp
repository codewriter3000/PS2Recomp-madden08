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

// Function: sub_00838830
// Address: 0x838830 - 0x838a18
void sub_00838830_0x838830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00838830_0x838830");
#endif

    switch (ctx->pc) {
        case 0x838830u: goto label_838830;
        case 0x838834u: goto label_838834;
        case 0x838838u: goto label_838838;
        case 0x83883cu: goto label_83883c;
        case 0x838840u: goto label_838840;
        case 0x838844u: goto label_838844;
        case 0x838848u: goto label_838848;
        case 0x83884cu: goto label_83884c;
        case 0x838850u: goto label_838850;
        case 0x838854u: goto label_838854;
        case 0x838858u: goto label_838858;
        case 0x83885cu: goto label_83885c;
        case 0x838860u: goto label_838860;
        case 0x838864u: goto label_838864;
        case 0x838868u: goto label_838868;
        case 0x83886cu: goto label_83886c;
        case 0x838870u: goto label_838870;
        case 0x838874u: goto label_838874;
        case 0x838878u: goto label_838878;
        case 0x83887cu: goto label_83887c;
        case 0x838880u: goto label_838880;
        case 0x838884u: goto label_838884;
        case 0x838888u: goto label_838888;
        case 0x83888cu: goto label_83888c;
        case 0x838890u: goto label_838890;
        case 0x838894u: goto label_838894;
        case 0x838898u: goto label_838898;
        case 0x83889cu: goto label_83889c;
        case 0x8388a0u: goto label_8388a0;
        case 0x8388a4u: goto label_8388a4;
        case 0x8388a8u: goto label_8388a8;
        case 0x8388acu: goto label_8388ac;
        case 0x8388b0u: goto label_8388b0;
        case 0x8388b4u: goto label_8388b4;
        case 0x8388b8u: goto label_8388b8;
        case 0x8388bcu: goto label_8388bc;
        case 0x8388c0u: goto label_8388c0;
        case 0x8388c4u: goto label_8388c4;
        case 0x8388c8u: goto label_8388c8;
        case 0x8388ccu: goto label_8388cc;
        case 0x8388d0u: goto label_8388d0;
        case 0x8388d4u: goto label_8388d4;
        case 0x8388d8u: goto label_8388d8;
        case 0x8388dcu: goto label_8388dc;
        case 0x8388e0u: goto label_8388e0;
        case 0x8388e4u: goto label_8388e4;
        case 0x8388e8u: goto label_8388e8;
        case 0x8388ecu: goto label_8388ec;
        case 0x8388f0u: goto label_8388f0;
        case 0x8388f4u: goto label_8388f4;
        case 0x8388f8u: goto label_8388f8;
        case 0x8388fcu: goto label_8388fc;
        case 0x838900u: goto label_838900;
        case 0x838904u: goto label_838904;
        case 0x838908u: goto label_838908;
        case 0x83890cu: goto label_83890c;
        case 0x838910u: goto label_838910;
        case 0x838914u: goto label_838914;
        case 0x838918u: goto label_838918;
        case 0x83891cu: goto label_83891c;
        case 0x838920u: goto label_838920;
        case 0x838924u: goto label_838924;
        case 0x838928u: goto label_838928;
        case 0x83892cu: goto label_83892c;
        case 0x838930u: goto label_838930;
        case 0x838934u: goto label_838934;
        case 0x838938u: goto label_838938;
        case 0x83893cu: goto label_83893c;
        case 0x838940u: goto label_838940;
        case 0x838944u: goto label_838944;
        case 0x838948u: goto label_838948;
        case 0x83894cu: goto label_83894c;
        case 0x838950u: goto label_838950;
        case 0x838954u: goto label_838954;
        case 0x838958u: goto label_838958;
        case 0x83895cu: goto label_83895c;
        case 0x838960u: goto label_838960;
        case 0x838964u: goto label_838964;
        case 0x838968u: goto label_838968;
        case 0x83896cu: goto label_83896c;
        case 0x838970u: goto label_838970;
        case 0x838974u: goto label_838974;
        case 0x838978u: goto label_838978;
        case 0x83897cu: goto label_83897c;
        case 0x838980u: goto label_838980;
        case 0x838984u: goto label_838984;
        case 0x838988u: goto label_838988;
        case 0x83898cu: goto label_83898c;
        case 0x838990u: goto label_838990;
        case 0x838994u: goto label_838994;
        case 0x838998u: goto label_838998;
        case 0x83899cu: goto label_83899c;
        case 0x8389a0u: goto label_8389a0;
        case 0x8389a4u: goto label_8389a4;
        case 0x8389a8u: goto label_8389a8;
        case 0x8389acu: goto label_8389ac;
        case 0x8389b0u: goto label_8389b0;
        case 0x8389b4u: goto label_8389b4;
        case 0x8389b8u: goto label_8389b8;
        case 0x8389bcu: goto label_8389bc;
        case 0x8389c0u: goto label_8389c0;
        case 0x8389c4u: goto label_8389c4;
        case 0x8389c8u: goto label_8389c8;
        case 0x8389ccu: goto label_8389cc;
        case 0x8389d0u: goto label_8389d0;
        case 0x8389d4u: goto label_8389d4;
        case 0x8389d8u: goto label_8389d8;
        case 0x8389dcu: goto label_8389dc;
        case 0x8389e0u: goto label_8389e0;
        case 0x8389e4u: goto label_8389e4;
        case 0x8389e8u: goto label_8389e8;
        case 0x8389ecu: goto label_8389ec;
        case 0x8389f0u: goto label_8389f0;
        case 0x8389f4u: goto label_8389f4;
        case 0x8389f8u: goto label_8389f8;
        case 0x8389fcu: goto label_8389fc;
        case 0x838a00u: goto label_838a00;
        case 0x838a04u: goto label_838a04;
        case 0x838a08u: goto label_838a08;
        case 0x838a0cu: goto label_838a0c;
        case 0x838a10u: goto label_838a10;
        case 0x838a14u: goto label_838a14;
        default: break;
    }

    ctx->pc = 0x838830u;

label_838830:
    // 0x838830: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x838830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_838834:
    // 0x838834: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x838834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_838838:
    // 0x838838: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x838838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_83883c:
    // 0x83883c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x83883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_838840:
    // 0x838840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x838840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_838844:
    // 0x838844: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x838844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_838848:
    // 0x838848: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x838848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83884c:
    // 0x83884c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x83884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_838850:
    // 0x838850: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x838850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_838854:
    // 0x838854: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x838854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_838858:
    // 0x838858: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x838858u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83885c:
    // 0x83885c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x83885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_838860:
    // 0x838860: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x838860u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_838864:
    // 0x838864: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x838864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_838868:
    // 0x838868: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x838868u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83886c:
    // 0x83886c: 0x8c42b4c8  lw          $v0, -0x4B38($v0)
    ctx->pc = 0x83886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948040)));
label_838870:
    // 0x838870: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x838870u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_838874:
    // 0x838874: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x838874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_838878:
    // 0x838878: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x838878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_83887c:
    // 0x83887c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_838880:
    if (ctx->pc == 0x838880u) {
        ctx->pc = 0x838880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83887Cu;
        // 0x838880: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838884u;
        goto label_838884;
    }
    ctx->pc = 0x83887Cu;
    {
        const bool branch_taken_0x83887c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83887Cu;
        // 0x838880: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83887c) {
            ctx->pc = 0x83888Cu;
            goto label_83888c;
        }
    }
    ctx->pc = 0x838884u;
label_838884:
    // 0x838884: 0x40f809  jalr        $v0
label_838888:
    if (ctx->pc == 0x838888u) {
        ctx->pc = 0x83888Cu;
        goto label_83888c;
    }
    ctx->pc = 0x838884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83888Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838884u, 0x83888Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83888Cu;
label_83888c:
    // 0x83888c: 0xc20e138  jal         func_8384E0
label_838890:
    if (ctx->pc == 0x838890u) {
        ctx->pc = 0x838894u;
        goto label_838894;
    }
    ctx->pc = 0x83888Cu;
    SET_GPR_U32(ctx, 31, 0x838894u);
    ctx->pc = 0x8384E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8384E0u, 0x83888Cu, 0x838894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838894u;
label_838894:
    // 0x838894: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x838894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_838898:
    // 0x838898: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_83889c:
    if (ctx->pc == 0x83889Cu) {
        ctx->pc = 0x83889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838898u;
        // 0x83889c: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388A0u;
        goto label_8388a0;
    }
    ctx->pc = 0x838898u;
    {
        const bool branch_taken_0x838898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838898u;
        // 0x83889c: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838898) {
            ctx->pc = 0x8388C0u;
            goto label_8388c0;
        }
    }
    ctx->pc = 0x8388A0u;
label_8388a0:
    // 0x8388a0: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x8388a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_8388a4:
    // 0x8388a4: 0xc1e69ea  jal         func_79A7A8
label_8388a8:
    if (ctx->pc == 0x8388A8u) {
        ctx->pc = 0x8388A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388A4u;
        // 0x8388a8: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388ACu;
        goto label_8388ac;
    }
    ctx->pc = 0x8388A4u;
    SET_GPR_U32(ctx, 31, 0x8388ACu);
    ctx->pc = 0x8388A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8388A4u;
    // 0x8388a8: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A7A8u, 0x8388A4u, 0x8388ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8388ACu;
label_8388ac:
    // 0x8388ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8388acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8388b0:
    // 0x8388b0: 0x6630004  bgezl       $s3, . + 4 + (0x4 << 2)
label_8388b4:
    if (ctx->pc == 0x8388B4u) {
        ctx->pc = 0x8388B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388B0u;
        // 0x8388b4: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388B8u;
        goto label_8388b8;
    }
    ctx->pc = 0x8388B0u;
    {
        const bool branch_taken_0x8388b0 = (GPR_S32(ctx, 19) >= 0);
        if (branch_taken_0x8388b0) {
            ctx->pc = 0x8388B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8388B0u;
            // 0x8388b4: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8388C4u;
            goto label_8388c4;
        }
    }
    ctx->pc = 0x8388B8u;
label_8388b8:
    // 0x8388b8: 0x10000041  b           . + 4 + (0x41 << 2)
label_8388bc:
    if (ctx->pc == 0x8388BCu) {
        ctx->pc = 0x8388BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388B8u;
        // 0x8388bc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388C0u;
        goto label_8388c0;
    }
    ctx->pc = 0x8388B8u;
    {
        const bool branch_taken_0x8388b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8388BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388B8u;
        // 0x8388bc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8388b8) {
            ctx->pc = 0x8389C0u;
            goto label_8389c0;
        }
    }
    ctx->pc = 0x8388C0u;
label_8388c0:
    // 0x8388c0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x8388c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_8388c4:
    // 0x8388c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_8388c8:
    if (ctx->pc == 0x8388C8u) {
        ctx->pc = 0x8388C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388C4u;
        // 0x8388c8: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388CCu;
        goto label_8388cc;
    }
    ctx->pc = 0x8388C4u;
    {
        const bool branch_taken_0x8388c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8388C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388C4u;
        // 0x8388c8: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8388c4) {
            ctx->pc = 0x8388E0u;
            goto label_8388e0;
        }
    }
    ctx->pc = 0x8388CCu;
label_8388cc:
    // 0x8388cc: 0xc1e69ea  jal         func_79A7A8
label_8388d0:
    if (ctx->pc == 0x8388D0u) {
        ctx->pc = 0x8388D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388CCu;
        // 0x8388d0: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388D4u;
        goto label_8388d4;
    }
    ctx->pc = 0x8388CCu;
    SET_GPR_U32(ctx, 31, 0x8388D4u);
    ctx->pc = 0x8388D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8388CCu;
    // 0x8388d0: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A7A8u, 0x8388CCu, 0x8388D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8388D4u;
label_8388d4:
    // 0x8388d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8388d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8388d8:
    // 0x8388d8: 0x6a00039  bltz        $s5, . + 4 + (0x39 << 2)
label_8388dc:
    if (ctx->pc == 0x8388DCu) {
        ctx->pc = 0x8388DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388D8u;
        // 0x8388dc: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388E0u;
        goto label_8388e0;
    }
    ctx->pc = 0x8388D8u;
    {
        const bool branch_taken_0x8388d8 = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x8388DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388D8u;
        // 0x8388dc: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8388d8) {
            ctx->pc = 0x8389C0u;
            goto label_8389c0;
        }
    }
    ctx->pc = 0x8388E0u;
label_8388e0:
    // 0x8388e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x8388e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_8388e4:
    // 0x8388e4: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
label_8388e8:
    if (ctx->pc == 0x8388E8u) {
        ctx->pc = 0x8388E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388E4u;
        // 0x8388e8: 0x8e110018  lw          $s1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388ECu;
        goto label_8388ec;
    }
    ctx->pc = 0x8388E4u;
    {
        const bool branch_taken_0x8388e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x8388E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388E4u;
        // 0x8388e8: 0x8e110018  lw          $s1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8388e4) {
            ctx->pc = 0x8388FCu;
            goto label_8388fc;
        }
    }
    ctx->pc = 0x8388ECu;
label_8388ec:
    // 0x8388ec: 0xc20e7d8  jal         func_839F60
label_8388f0:
    if (ctx->pc == 0x8388F0u) {
        ctx->pc = 0x8388F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388ECu;
        // 0x8388f0: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388F4u;
        goto label_8388f4;
    }
    ctx->pc = 0x8388ECu;
    SET_GPR_U32(ctx, 31, 0x8388F4u);
    ctx->pc = 0x8388F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8388ECu;
    // 0x8388f0: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839F60u, 0x8388ECu, 0x8388F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8388F4u;
label_8388f4:
    // 0x8388f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_8388f8:
    if (ctx->pc == 0x8388F8u) {
        ctx->pc = 0x8388F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388F4u;
        // 0x8388f8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8388FCu;
        goto label_8388fc;
    }
    ctx->pc = 0x8388F4u;
    {
        const bool branch_taken_0x8388f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8388F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8388F4u;
        // 0x8388f8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8388f4) {
            ctx->pc = 0x838904u;
            goto label_838904;
        }
    }
    ctx->pc = 0x8388FCu;
label_8388fc:
    // 0x8388fc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8388fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_838900:
    // 0x838900: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x838900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_838904:
    // 0x838904: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x838904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_838908:
    // 0x838908: 0x56a20005  bnel        $s5, $v0, . + 4 + (0x5 << 2)
label_83890c:
    if (ctx->pc == 0x83890Cu) {
        ctx->pc = 0x83890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838908u;
        // 0x83890c: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838910u;
        goto label_838910;
    }
    ctx->pc = 0x838908u;
    {
        const bool branch_taken_0x838908 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x838908) {
            ctx->pc = 0x83890Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838908u;
            // 0x83890c: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838920u;
            goto label_838920;
        }
    }
    ctx->pc = 0x838910u;
label_838910:
    // 0x838910: 0xc20e7d8  jal         func_839F60
label_838914:
    if (ctx->pc == 0x838914u) {
        ctx->pc = 0x838914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838910u;
        // 0x838914: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838918u;
        goto label_838918;
    }
    ctx->pc = 0x838910u;
    SET_GPR_U32(ctx, 31, 0x838918u);
    ctx->pc = 0x838914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838910u;
    // 0x838914: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839F60u, 0x838910u, 0x838918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838918u;
label_838918:
    // 0x838918: 0x10000002  b           . + 4 + (0x2 << 2)
label_83891c:
    if (ctx->pc == 0x83891Cu) {
        ctx->pc = 0x83891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838918u;
        // 0x83891c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838920u;
        goto label_838920;
    }
    ctx->pc = 0x838918u;
    {
        const bool branch_taken_0x838918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838918u;
        // 0x83891c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838918) {
            ctx->pc = 0x838924u;
            goto label_838924;
        }
    }
    ctx->pc = 0x838920u;
label_838920:
    // 0x838920: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x838920u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_838924:
    // 0x838924: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x838924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_838928:
    // 0x838928: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x838928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_83892c:
    // 0x83892c: 0x2c0f809  jalr        $s6
label_838930:
    if (ctx->pc == 0x838930u) {
        ctx->pc = 0x838930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83892Cu;
        // 0x838930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838934u;
        goto label_838934;
    }
    ctx->pc = 0x83892Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x838934u);
        ctx->pc = 0x838930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83892Cu;
        // 0x838930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83892Cu, 0x838934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x838934u;
label_838934:
    // 0x838934: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x838934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838938:
    // 0x838938: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_83893c:
    if (ctx->pc == 0x83893Cu) {
        ctx->pc = 0x838940u;
        goto label_838940;
    }
    ctx->pc = 0x838938u;
    {
        const bool branch_taken_0x838938 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x838938) {
            ctx->pc = 0x838948u;
            goto label_838948;
        }
    }
    ctx->pc = 0x838940u;
label_838940:
    // 0x838940: 0x1000001f  b           . + 4 + (0x1F << 2)
label_838944:
    if (ctx->pc == 0x838944u) {
        ctx->pc = 0x838944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838940u;
        // 0x838944: 0x2411fffa  addiu       $s1, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838948u;
        goto label_838948;
    }
    ctx->pc = 0x838940u;
    {
        const bool branch_taken_0x838940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x838944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838940u;
        // 0x838944: 0x2411fffa  addiu       $s1, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838940) {
            ctx->pc = 0x8389C0u;
            goto label_8389c0;
        }
    }
    ctx->pc = 0x838948u;
label_838948:
    // 0x838948: 0x1230000b  beq         $s1, $s0, . + 4 + (0xB << 2)
label_83894c:
    if (ctx->pc == 0x83894Cu) {
        ctx->pc = 0x83894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838948u;
        // 0x83894c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838950u;
        goto label_838950;
    }
    ctx->pc = 0x838948u;
    {
        const bool branch_taken_0x838948 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x83894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838948u;
        // 0x83894c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838948) {
            ctx->pc = 0x838978u;
            goto label_838978;
        }
    }
    ctx->pc = 0x838950u;
label_838950:
    // 0x838950: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x838950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_838954:
    // 0x838954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x838954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_838958:
    // 0x838958: 0xc1e4b8a  jal         func_792E28
label_83895c:
    if (ctx->pc == 0x83895Cu) {
        ctx->pc = 0x83895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838958u;
        // 0x83895c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838960u;
        goto label_838960;
    }
    ctx->pc = 0x838958u;
    SET_GPR_U32(ctx, 31, 0x838960u);
    ctx->pc = 0x83895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838958u;
    // 0x83895c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x838958u, 0x838960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838960u;
label_838960:
    // 0x838960: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_838964:
    if (ctx->pc == 0x838964u) {
        ctx->pc = 0x838968u;
        goto label_838968;
    }
    ctx->pc = 0x838960u;
    {
        const bool branch_taken_0x838960 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x838960) {
            ctx->pc = 0x838978u;
            goto label_838978;
        }
    }
    ctx->pc = 0x838968u;
label_838968:
    // 0x838968: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x838968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_83896c:
    // 0x83896c: 0x8e450040  lw          $a1, 0x40($s2)
    ctx->pc = 0x83896cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_838970:
    // 0x838970: 0xc20e7b6  jal         func_839ED8
label_838974:
    if (ctx->pc == 0x838974u) {
        ctx->pc = 0x838974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838970u;
        // 0x838974: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838978u;
        goto label_838978;
    }
    ctx->pc = 0x838970u;
    SET_GPR_U32(ctx, 31, 0x838978u);
    ctx->pc = 0x838974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838970u;
    // 0x838974: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839ED8u, 0x838970u, 0x838978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838978u;
label_838978:
    // 0x838978: 0x5aa0000a  blezl       $s5, . + 4 + (0xA << 2)
label_83897c:
    if (ctx->pc == 0x83897Cu) {
        ctx->pc = 0x83897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838978u;
        // 0x83897c: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838980u;
        goto label_838980;
    }
    ctx->pc = 0x838978u;
    {
        const bool branch_taken_0x838978 = (GPR_S32(ctx, 21) <= 0);
        if (branch_taken_0x838978) {
            ctx->pc = 0x83897Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838978u;
            // 0x83897c: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8389A4u;
            goto label_8389a4;
        }
    }
    ctx->pc = 0x838980u;
label_838980:
    // 0x838980: 0x56300005  bnel        $s1, $s0, . + 4 + (0x5 << 2)
label_838984:
    if (ctx->pc == 0x838984u) {
        ctx->pc = 0x838984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838980u;
        // 0x838984: 0x8e450044  lw          $a1, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838988u;
        goto label_838988;
    }
    ctx->pc = 0x838980u;
    {
        const bool branch_taken_0x838980 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x838980) {
            ctx->pc = 0x838984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838980u;
            // 0x838984: 0x8e450044  lw          $a1, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838998u;
            goto label_838998;
        }
    }
    ctx->pc = 0x838988u;
label_838988:
    // 0x838988: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x838988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_83898c:
    // 0x83898c: 0x56620005  bnel        $s3, $v0, . + 4 + (0x5 << 2)
label_838990:
    if (ctx->pc == 0x838990u) {
        ctx->pc = 0x838990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83898Cu;
        // 0x838990: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838994u;
        goto label_838994;
    }
    ctx->pc = 0x83898Cu;
    {
        const bool branch_taken_0x83898c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x83898c) {
            ctx->pc = 0x838990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83898Cu;
            // 0x838990: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8389A4u;
            goto label_8389a4;
        }
    }
    ctx->pc = 0x838994u;
label_838994:
    // 0x838994: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x838994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_838998:
    // 0x838998: 0xc20e7b6  jal         func_839ED8
label_83899c:
    if (ctx->pc == 0x83899Cu) {
        ctx->pc = 0x83899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838998u;
        // 0x83899c: 0x2342021  addu        $a0, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8389A0u;
        goto label_8389a0;
    }
    ctx->pc = 0x838998u;
    SET_GPR_U32(ctx, 31, 0x8389A0u);
    ctx->pc = 0x83899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838998u;
    // 0x83899c: 0x2342021  addu        $a0, $s1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839ED8u, 0x838998u, 0x8389A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8389A0u;
label_8389a0:
    // 0x8389a0: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x8389a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_8389a4:
    // 0x8389a4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x8389a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_8389a8:
    // 0x8389a8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x8389a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_8389ac:
    // 0x8389ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8389acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8389b0:
    // 0x8389b0: 0xc20e142  jal         func_838508
label_8389b4:
    if (ctx->pc == 0x8389B4u) {
        ctx->pc = 0x8389B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389B0u;
        // 0x8389b4: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8389B8u;
        goto label_8389b8;
    }
    ctx->pc = 0x8389B0u;
    SET_GPR_U32(ctx, 31, 0x8389B8u);
    ctx->pc = 0x8389B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8389B0u;
    // 0x8389b4: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838508u, 0x8389B0u, 0x8389B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8389B8u;
label_8389b8:
    // 0x8389b8: 0x1000000a  b           . + 4 + (0xA << 2)
label_8389bc:
    if (ctx->pc == 0x8389BCu) {
        ctx->pc = 0x8389BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389B8u;
        // 0x8389bc: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8389C0u;
        goto label_8389c0;
    }
    ctx->pc = 0x8389B8u;
    {
        const bool branch_taken_0x8389b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8389BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389B8u;
        // 0x8389bc: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8389b8) {
            ctx->pc = 0x8389E4u;
            goto label_8389e4;
        }
    }
    ctx->pc = 0x8389C0u;
label_8389c0:
    // 0x8389c0: 0x1a600003  blez        $s3, . + 4 + (0x3 << 2)
label_8389c4:
    if (ctx->pc == 0x8389C4u) {
        ctx->pc = 0x8389C8u;
        goto label_8389c8;
    }
    ctx->pc = 0x8389C0u;
    {
        const bool branch_taken_0x8389c0 = (GPR_S32(ctx, 19) <= 0);
        if (branch_taken_0x8389c0) {
            ctx->pc = 0x8389D0u;
            goto label_8389d0;
        }
    }
    ctx->pc = 0x8389C8u;
label_8389c8:
    // 0x8389c8: 0xc1e6ae6  jal         func_79AB98
label_8389cc:
    if (ctx->pc == 0x8389CCu) {
        ctx->pc = 0x8389CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389C8u;
        // 0x8389cc: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8389D0u;
        goto label_8389d0;
    }
    ctx->pc = 0x8389C8u;
    SET_GPR_U32(ctx, 31, 0x8389D0u);
    ctx->pc = 0x8389CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8389C8u;
    // 0x8389cc: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB98u, 0x8389C8u, 0x8389D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8389D0u;
label_8389d0:
    // 0x8389d0: 0x1aa00004  blez        $s5, . + 4 + (0x4 << 2)
label_8389d4:
    if (ctx->pc == 0x8389D4u) {
        ctx->pc = 0x8389D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389D0u;
        // 0x8389d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8389D8u;
        goto label_8389d8;
    }
    ctx->pc = 0x8389D0u;
    {
        const bool branch_taken_0x8389d0 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x8389D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389D0u;
        // 0x8389d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8389d0) {
            ctx->pc = 0x8389E4u;
            goto label_8389e4;
        }
    }
    ctx->pc = 0x8389D8u;
label_8389d8:
    // 0x8389d8: 0xc1e6ae6  jal         func_79AB98
label_8389dc:
    if (ctx->pc == 0x8389DCu) {
        ctx->pc = 0x8389DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8389D8u;
        // 0x8389dc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8389E0u;
        goto label_8389e0;
    }
    ctx->pc = 0x8389D8u;
    SET_GPR_U32(ctx, 31, 0x8389E0u);
    ctx->pc = 0x8389DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8389D8u;
    // 0x8389dc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB98u, 0x8389D8u, 0x8389E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8389E0u;
label_8389e0:
    // 0x8389e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8389e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8389e4:
    // 0x8389e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x8389e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_8389e8:
    // 0x8389e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x8389e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_8389ec:
    // 0x8389ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x8389ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_8389f0:
    // 0x8389f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x8389f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8389f4:
    // 0x8389f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x8389f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8389f8:
    // 0x8389f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x8389f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8389fc:
    // 0x8389fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x8389fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_838a00:
    // 0x838a00: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x838a00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_838a04:
    // 0x838a04: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x838a04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_838a08:
    // 0x838a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838a0c:
    // 0x838a0c: 0x3e00008  jr          $ra
label_838a10:
    if (ctx->pc == 0x838A10u) {
        ctx->pc = 0x838A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A0Cu;
        // 0x838a10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838A14u;
        goto label_838a14;
    }
    ctx->pc = 0x838A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A0Cu;
        // 0x838a10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838A14u;
label_838a14:
    // 0x838a14: 0x0  nop
    ctx->pc = 0x838a14u;
    // NOP
}
