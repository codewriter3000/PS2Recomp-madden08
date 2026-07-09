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

// Function: sub_00532820
// Address: 0x532820 - 0x532b98
void sub_00532820_0x532820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00532820_0x532820");
#endif

    switch (ctx->pc) {
        case 0x53284cu: goto label_53284c;
        case 0x532874u: goto label_532874;
        case 0x5328a4u: goto label_5328a4;
        case 0x5328c4u: goto label_5328c4;
        case 0x5328e4u: goto label_5328e4;
        case 0x5328f8u: goto label_5328f8;
        case 0x532934u: goto label_532934;
        case 0x53293cu: goto label_53293c;
        case 0x532960u: goto label_532960;
        case 0x532988u: goto label_532988;
        case 0x532990u: goto label_532990;
        case 0x5329a8u: goto label_5329a8;
        case 0x5329b4u: goto label_5329b4;
        case 0x5329c8u: goto label_5329c8;
        case 0x5329e0u: goto label_5329e0;
        case 0x532a48u: goto label_532a48;
        case 0x532a58u: goto label_532a58;
        case 0x532a6cu: goto label_532a6c;
        case 0x532a7cu: goto label_532a7c;
        case 0x532aa0u: goto label_532aa0;
        case 0x532ab8u: goto label_532ab8;
        case 0x532accu: goto label_532acc;
        case 0x532afcu: goto label_532afc;
        case 0x532b0cu: goto label_532b0c;
        case 0x532b44u: goto label_532b44;
        case 0x532b74u: goto label_532b74;
        default: break;
    }

    ctx->pc = 0x532820u;

    // 0x532820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x532820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x532824: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x532824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x532828: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x532828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x53282c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x53282cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532830: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x532830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x532834: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x532834u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532838: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x532838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x53283c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x532840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x532840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x532844: 0xc14d18c  jal         func_534630
    ctx->pc = 0x532844u;
    SET_GPR_U32(ctx, 31, 0x53284Cu);
    ctx->pc = 0x532848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532844u;
    // 0x532848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534630u, 0x532844u, 0x53284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53284Cu;
label_53284c:
    // 0x53284c: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x53284cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x532850: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x532850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x532854: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x532854u;
    {
        const bool branch_taken_0x532854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x532858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532854u;
        // 0x532858: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532854) {
            ctx->pc = 0x532884u;
            goto label_532884;
        }
    }
    ctx->pc = 0x53285Cu;
    // 0x53285c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x53285cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x532860: 0x8443bb48  lh          $v1, -0x44B8($v0)
    ctx->pc = 0x532860u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91BB48u));
    // 0x532864: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x532864u;
    {
        const bool branch_taken_0x532864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x532868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532864u;
        // 0x532868: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532864) {
            ctx->pc = 0x53287Cu;
            goto label_53287c;
        }
    }
    ctx->pc = 0x53286Cu;
    // 0x53286c: 0xc12faa2  jal         func_4BEA88
    ctx->pc = 0x53286Cu;
    SET_GPR_U32(ctx, 31, 0x532874u);
    ctx->pc = 0x532870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53286Cu;
    // 0x532870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEA88u, 0x53286Cu, 0x532874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532874u;
label_532874:
    // 0x532874: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x532874u;
    {
        const bool branch_taken_0x532874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532874u;
        // 0x532878: 0x86630000  lh          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532874) {
            ctx->pc = 0x53296Cu;
            goto label_53296c;
        }
    }
    ctx->pc = 0x53287Cu;
label_53287c:
    // 0x53287c: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x53287cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x532880: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x532880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_532884:
    // 0x532884: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x532884u;
    {
        const bool branch_taken_0x532884 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x532884) {
            ctx->pc = 0x532888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532884u;
            // 0x532888: 0x92630004  lbu         $v1, 0x4($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5328B0u;
            goto label_5328b0;
        }
    }
    ctx->pc = 0x53288Cu;
    // 0x53288c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x53288cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x532890: 0x8443bb48  lh          $v1, -0x44B8($v0)
    ctx->pc = 0x532890u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91BB48u));
    // 0x532894: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x532894u;
    {
        const bool branch_taken_0x532894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x532898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532894u;
        // 0x532898: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532894) {
            ctx->pc = 0x5328ACu;
            goto label_5328ac;
        }
    }
    ctx->pc = 0x53289Cu;
    // 0x53289c: 0xc145cae  jal         func_5172B8
    ctx->pc = 0x53289Cu;
    SET_GPR_U32(ctx, 31, 0x5328A4u);
    ctx->pc = 0x5328A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53289Cu;
    // 0x5328a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5172B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5172B8u, 0x53289Cu, 0x5328A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5328A4u;
label_5328a4:
    // 0x5328a4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5328A4u;
    {
        const bool branch_taken_0x5328a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5328A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5328A4u;
        // 0x5328a8: 0x86630000  lh          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5328a4) {
            ctx->pc = 0x53296Cu;
            goto label_53296c;
        }
    }
    ctx->pc = 0x5328ACu;
label_5328ac:
    // 0x5328ac: 0x92630004  lbu         $v1, 0x4($s3)
    ctx->pc = 0x5328acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
label_5328b0:
    // 0x5328b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5328b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5328b4: 0x5062002d  beql        $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5328B4u;
    {
        const bool branch_taken_0x5328b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5328b4) {
            ctx->pc = 0x5328B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5328B4u;
            // 0x5328b8: 0x86630000  lh          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53296Cu;
            goto label_53296c;
        }
    }
    ctx->pc = 0x5328BCu;
    // 0x5328bc: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5328BCu;
    SET_GPR_U32(ctx, 31, 0x5328C4u);
    ctx->pc = 0x5328C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5328BCu;
    // 0x5328c0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5328BCu, 0x5328C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5328C4u;
label_5328c4:
    // 0x5328c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5328c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5328c8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5328C8u;
    {
        const bool branch_taken_0x5328c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5328c8) {
            ctx->pc = 0x532914u;
            goto label_532914;
        }
    }
    ctx->pc = 0x5328D0u;
    // 0x5328d0: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x5328d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x5328d4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x5328d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x5328d8: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5328d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5328dc: 0xc129af8  jal         func_4A6BE0
    ctx->pc = 0x5328DCu;
    SET_GPR_U32(ctx, 31, 0x5328E4u);
    ctx->pc = 0x5328E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5328DCu;
    // 0x5328e0: 0x92640004  lbu         $a0, 0x4($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6BE0u, 0x5328DCu, 0x5328E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5328E4u;
label_5328e4:
    // 0x5328e4: 0x96620060  lhu         $v0, 0x60($s3)
    ctx->pc = 0x5328e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x5328e8: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x5328e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5328ec: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x5328ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x5328f0: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x5328F0u;
    SET_GPR_U32(ctx, 31, 0x5328F8u);
    ctx->pc = 0x5328F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5328F0u;
    // 0x5328f4: 0xa6620060  sh          $v0, 0x60($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x5328F0u, 0x5328F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5328F8u;
label_5328f8:
    // 0x5328f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5328F8u;
    {
        const bool branch_taken_0x5328f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5328f8) {
            ctx->pc = 0x532914u;
            goto label_532914;
        }
    }
    ctx->pc = 0x532900u;
    // 0x532900: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x532900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x532904: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x532904u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x532908: 0x8e0300f0  lw          $v1, 0xF0($s0)
    ctx->pc = 0x532908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x53290c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x53290Cu;
    {
        const bool branch_taken_0x53290c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53290Cu;
        // 0x532910: 0xae63000c  sw          $v1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53290c) {
            ctx->pc = 0x532968u;
            goto label_532968;
        }
    }
    ctx->pc = 0x532914u;
label_532914:
    // 0x532914: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x532914u;
    {
        const bool branch_taken_0x532914 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x532918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532914u;
        // 0x532918: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532914) {
            ctx->pc = 0x532934u;
            goto label_532934;
        }
    }
    ctx->pc = 0x53291Cu;
    // 0x53291c: 0x9462bba8  lhu         $v0, -0x4458($v1)
    ctx->pc = 0x53291cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294949800)));
    // 0x532920: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x532920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x532924: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x532924u;
    {
        const bool branch_taken_0x532924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532924) {
            ctx->pc = 0x532934u;
            goto label_532934;
        }
    }
    ctx->pc = 0x53292Cu;
    // 0x53292c: 0xc1bdeaa  jal         func_6F7AA8
    ctx->pc = 0x53292Cu;
    SET_GPR_U32(ctx, 31, 0x532934u);
    ctx->pc = 0x6F7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AA8u, 0x53292Cu, 0x532934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532934u;
label_532934:
    // 0x532934: 0xc14c5da  jal         func_531768
    ctx->pc = 0x532934u;
    SET_GPR_U32(ctx, 31, 0x53293Cu);
    ctx->pc = 0x531768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531768u, 0x532934u, 0x53293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53293Cu;
label_53293c:
    // 0x53293c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x53293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532940: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x532940u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x532944: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x532944u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x532948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x532948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53294c: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x53294cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x532950: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x532950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x532954: 0xa2630005  sb          $v1, 0x5($s3)
    ctx->pc = 0x532954u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x532958: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x532958u;
    SET_GPR_U32(ctx, 31, 0x532960u);
    ctx->pc = 0x53295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532958u;
    // 0x53295c: 0xa2630004  sb          $v1, 0x4($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x532958u, 0x532960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532960u;
label_532960:
    // 0x532960: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x532960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x532964: 0xa6620062  sh          $v0, 0x62($s3)
    ctx->pc = 0x532964u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 98), (uint16_t)GPR_U32(ctx, 2));
label_532968:
    // 0x532968: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x532968u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_53296c:
    // 0x53296c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x53296cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x532970: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x532970u;
    {
        const bool branch_taken_0x532970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x532970) {
            ctx->pc = 0x532974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532970u;
            // 0x532974: 0x86630000  lh          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532A1Cu;
            goto label_532a1c;
        }
    }
    ctx->pc = 0x532978u;
    // 0x532978: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x532978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x53297c: 0x3c12fffc  lui         $s2, 0xFFFC
    ctx->pc = 0x53297cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65532 << 16));
    // 0x532980: 0xc1708e4  jal         func_5C2390
    ctx->pc = 0x532980u;
    SET_GPR_U32(ctx, 31, 0x532988u);
    ctx->pc = 0x532984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532980u;
    // 0x532984: 0x365271c8  ori         $s2, $s2, 0x71C8 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)29128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2390u, 0x532980u, 0x532988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532988u;
label_532988:
    // 0x532988: 0xc1708e4  jal         func_5C2390
    ctx->pc = 0x532988u;
    SET_GPR_U32(ctx, 31, 0x532990u);
    ctx->pc = 0x53298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532988u;
    // 0x53298c: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2390u, 0x532988u, 0x532990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532990u;
label_532990:
    // 0x532990: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x532990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x532994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x532994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532998: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x532998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x53299c: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x53299cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x5329a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5329A0u;
    SET_GPR_U32(ctx, 31, 0x5329A8u);
    ctx->pc = 0x5329A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5329A0u;
    // 0x5329a4: 0x24c601b0  addiu       $a2, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5329A0u, 0x5329A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5329A8u;
label_5329a8:
    // 0x5329a8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5329a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5329ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5329ACu;
    SET_GPR_U32(ctx, 31, 0x5329B4u);
    ctx->pc = 0x5329B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5329ACu;
    // 0x5329b0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5329ACu, 0x5329B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5329B4u;
label_5329b4:
    // 0x5329b4: 0x3c050003  lui         $a1, 0x3
    ctx->pc = 0x5329b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)3 << 16));
    // 0x5329b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5329b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5329bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5329bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5329c0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5329C0u;
    SET_GPR_U32(ctx, 31, 0x5329C8u);
    ctx->pc = 0x5329C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5329C0u;
    // 0x5329c4: 0x34a58e38  ori         $a1, $a1, 0x8E38 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36408);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5329C0u, 0x5329C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5329C8u;
label_5329c8:
    // 0x5329c8: 0x28040  sll         $s0, $v0, 1
    ctx->pc = 0x5329c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5329cc: 0x3c050003  lui         $a1, 0x3
    ctx->pc = 0x5329ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)3 << 16));
    // 0x5329d0: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x5329d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x5329d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5329d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5329d8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5329D8u;
    SET_GPR_U32(ctx, 31, 0x5329E0u);
    ctx->pc = 0x5329DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5329D8u;
    // 0x5329dc: 0x34a58e38  ori         $a1, $a1, 0x8E38 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36408);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5329D8u, 0x5329E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5329E0u;
label_5329e0:
    // 0x5329e0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5329e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5329e4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x5329e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5329e8: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x5329e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5329ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5329ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5329f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5329f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5329f4: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x5329f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5329f8: 0xac8201c8  sw          $v0, 0x1C8($a0)
    ctx->pc = 0x5329f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 456), GPR_U32(ctx, 2));
    // 0x5329fc: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x5329fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x532a00: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x532a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x532a04: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x532a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x532a08: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x532a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x532a0c: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x532a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x532a10: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x532a10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x532a14: 0xac9101c8  sw          $s1, 0x1C8($a0)
    ctx->pc = 0x532a14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 456), GPR_U32(ctx, 17));
    // 0x532a18: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x532a18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_532a1c:
    // 0x532a1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x532a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x532a20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x532A20u;
    {
        const bool branch_taken_0x532a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x532A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532A20u;
        // 0x532a24: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532a20) {
            ctx->pc = 0x532A30u;
            goto label_532a30;
        }
    }
    ctx->pc = 0x532A28u;
    // 0x532a28: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x532A28u;
    {
        const bool branch_taken_0x532a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x532A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532A28u;
        // 0x532a2c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532a28) {
            ctx->pc = 0x532AE0u;
            goto label_532ae0;
        }
    }
    ctx->pc = 0x532A30u;
label_532a30:
    // 0x532a30: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x532a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x532a34: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x532a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532a38: 0x50500016  beql        $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x532A38u;
    {
        const bool branch_taken_0x532a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x532a38) {
            ctx->pc = 0x532A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532A38u;
            // 0x532a3c: 0x92660004  lbu         $a2, 0x4($s3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532A94u;
            goto label_532a94;
        }
    }
    ctx->pc = 0x532A40u;
    // 0x532a40: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x532A40u;
    SET_GPR_U32(ctx, 31, 0x532A48u);
    ctx->pc = 0x532A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532A40u;
    // 0x532a44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x532A40u, 0x532A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532A48u;
label_532a48:
    // 0x532a48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x532A48u;
    {
        const bool branch_taken_0x532a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532a48) {
            ctx->pc = 0x532A64u;
            goto label_532a64;
        }
    }
    ctx->pc = 0x532A50u;
    // 0x532a50: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x532A50u;
    SET_GPR_U32(ctx, 31, 0x532A58u);
    ctx->pc = 0x532A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532A50u;
    // 0x532a54: 0x92640005  lbu         $a0, 0x5($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x532A50u, 0x532A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532A58u;
label_532a58:
    // 0x532a58: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x532a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x532a5c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x532A5Cu;
    {
        const bool branch_taken_0x532a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532a5c) {
            ctx->pc = 0x532A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532A5Cu;
            // 0x532a60: 0x92630005  lbu         $v1, 0x5($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532A84u;
            goto label_532a84;
        }
    }
    ctx->pc = 0x532A64u;
label_532a64:
    // 0x532a64: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x532A64u;
    SET_GPR_U32(ctx, 31, 0x532A6Cu);
    ctx->pc = 0x532A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532A64u;
    // 0x532a68: 0x92640005  lbu         $a0, 0x5($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x532A64u, 0x532A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532A6Cu;
label_532a6c:
    // 0x532a6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x532A6Cu;
    {
        const bool branch_taken_0x532a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532a6c) {
            ctx->pc = 0x532A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532A6Cu;
            // 0x532a70: 0xa2700005  sb          $s0, 0x5($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532A80u;
            goto label_532a80;
        }
    }
    ctx->pc = 0x532A74u;
    // 0x532a74: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x532A74u;
    SET_GPR_U32(ctx, 31, 0x532A7Cu);
    ctx->pc = 0x532A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532A74u;
    // 0x532a78: 0x92640005  lbu         $a0, 0x5($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x532A74u, 0x532A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532A7Cu;
label_532a7c:
    // 0x532a7c: 0xa2700005  sb          $s0, 0x5($s3)
    ctx->pc = 0x532a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 16));
label_532a80:
    // 0x532a80: 0x92630005  lbu         $v1, 0x5($s3)
    ctx->pc = 0x532a80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
label_532a84:
    // 0x532a84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x532a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532a88: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x532A88u;
    {
        const bool branch_taken_0x532a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x532a88) {
            ctx->pc = 0x532A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532A88u;
            // 0x532a8c: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532AE8u;
            goto label_532ae8;
        }
    }
    ctx->pc = 0x532A90u;
    // 0x532a90: 0x92660004  lbu         $a2, 0x4($s3)
    ctx->pc = 0x532a90u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
label_532a94:
    // 0x532a94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x532a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x532a98: 0xc14c75e  jal         func_531D78
    ctx->pc = 0x532A98u;
    SET_GPR_U32(ctx, 31, 0x532AA0u);
    ctx->pc = 0x532A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532A98u;
    // 0x532a9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531D78u, 0x532A98u, 0x532AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532AA0u;
label_532aa0:
    // 0x532aa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x532aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532aa4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x532aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532aa8: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x532AA8u;
    {
        const bool branch_taken_0x532aa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x532AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532AA8u;
        // 0x532aac: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532aa8) {
            ctx->pc = 0x532ACCu;
            goto label_532acc;
        }
    }
    ctx->pc = 0x532AB0u;
    // 0x532ab0: 0xc129a8c  jal         func_4A6A30
    ctx->pc = 0x532AB0u;
    SET_GPR_U32(ctx, 31, 0x532AB8u);
    ctx->pc = 0x532AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532AB0u;
    // 0x532ab4: 0x92640004  lbu         $a0, 0x4($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6A30u, 0x532AB0u, 0x532AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532AB8u;
label_532ab8:
    // 0x532ab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x532ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532abc: 0x52110004  beql        $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x532ABCu;
    {
        const bool branch_taken_0x532abc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x532abc) {
            ctx->pc = 0x532AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532ABCu;
            // 0x532ac0: 0x96620060  lhu         $v0, 0x60($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532AD0u;
            goto label_532ad0;
        }
    }
    ctx->pc = 0x532AC4u;
    // 0x532ac4: 0xc129af8  jal         func_4A6BE0
    ctx->pc = 0x532AC4u;
    SET_GPR_U32(ctx, 31, 0x532ACCu);
    ctx->pc = 0x532AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532AC4u;
    // 0x532ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6BE0u, 0x532AC4u, 0x532ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532ACCu;
label_532acc:
    // 0x532acc: 0x96620060  lhu         $v0, 0x60($s3)
    ctx->pc = 0x532accu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_532ad0:
    // 0x532ad0: 0xa2700005  sb          $s0, 0x5($s3)
    ctx->pc = 0x532ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x532ad4: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x532ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x532ad8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x532AD8u;
    {
        const bool branch_taken_0x532ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532AD8u;
        // 0x532adc: 0xa6620060  sh          $v0, 0x60($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532ad8) {
            ctx->pc = 0x532AE4u;
            goto label_532ae4;
        }
    }
    ctx->pc = 0x532AE0u;
label_532ae0:
    // 0x532ae0: 0xa2620005  sb          $v0, 0x5($s3)
    ctx->pc = 0x532ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 2));
label_532ae4:
    // 0x532ae4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x532ae4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_532ae8:
    // 0x532ae8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x532ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x532aec: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x532AECu;
    {
        const bool branch_taken_0x532aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532aec) {
            ctx->pc = 0x532B44u;
            goto label_532b44;
        }
    }
    ctx->pc = 0x532AF4u;
    // 0x532af4: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x532AF4u;
    SET_GPR_U32(ctx, 31, 0x532AFCu);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x532AF4u, 0x532AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532AFCu;
label_532afc:
    // 0x532afc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x532AFCu;
    {
        const bool branch_taken_0x532afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532afc) {
            ctx->pc = 0x532B44u;
            goto label_532b44;
        }
    }
    ctx->pc = 0x532B04u;
    // 0x532b04: 0xc1bde84  jal         func_6F7A10
    ctx->pc = 0x532B04u;
    SET_GPR_U32(ctx, 31, 0x532B0Cu);
    ctx->pc = 0x6F7A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7A10u, 0x532B04u, 0x532B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532B0Cu;
label_532b0c:
    // 0x532b0c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x532b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x532b10: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x532B10u;
    {
        const bool branch_taken_0x532b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x532b10) {
            ctx->pc = 0x532B44u;
            goto label_532b44;
        }
    }
    ctx->pc = 0x532B18u;
    // 0x532b18: 0x96620060  lhu         $v0, 0x60($s3)
    ctx->pc = 0x532b18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x532b1c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x532b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x532b20: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x532B20u;
    {
        const bool branch_taken_0x532b20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x532B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532B20u;
        // 0x532b24: 0xa6620060  sh          $v0, 0x60($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532b20) {
            ctx->pc = 0x532B3Cu;
            goto label_532b3c;
        }
    }
    ctx->pc = 0x532B28u;
    // 0x532b28: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x532b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x532b2c: 0x9462bba8  lhu         $v0, -0x4458($v1)
    ctx->pc = 0x532b2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x91BBA8u));
    // 0x532b30: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x532b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x532b34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x532B34u;
    {
        const bool branch_taken_0x532b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x532b34) {
            ctx->pc = 0x532B44u;
            goto label_532b44;
        }
    }
    ctx->pc = 0x532B3Cu;
label_532b3c:
    // 0x532b3c: 0xc1bde8c  jal         func_6F7A30
    ctx->pc = 0x532B3Cu;
    SET_GPR_U32(ctx, 31, 0x532B44u);
    ctx->pc = 0x6F7A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7A30u, 0x532B3Cu, 0x532B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532B44u;
label_532b44:
    // 0x532b44: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x532B44u;
    {
        const bool branch_taken_0x532b44 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x532B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532B44u;
        // 0x532b48: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532b44) {
            ctx->pc = 0x532B74u;
            goto label_532b74;
        }
    }
    ctx->pc = 0x532B4Cu;
    // 0x532b4c: 0x9462bba8  lhu         $v0, -0x4458($v1)
    ctx->pc = 0x532b4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294949800)));
    // 0x532b50: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x532b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x532b54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x532B54u;
    {
        const bool branch_taken_0x532b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532B54u;
        // 0x532b58: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532b54) {
            ctx->pc = 0x532B78u;
            goto label_532b78;
        }
    }
    ctx->pc = 0x532B5Cu;
    // 0x532b5c: 0x96620060  lhu         $v0, 0x60($s3)
    ctx->pc = 0x532b5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x532b60: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x532b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x532b64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x532B64u;
    {
        const bool branch_taken_0x532b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x532B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532B64u;
        // 0x532b68: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532b64) {
            ctx->pc = 0x532B7Cu;
            goto label_532b7c;
        }
    }
    ctx->pc = 0x532B6Cu;
    // 0x532b6c: 0xc1bdea0  jal         func_6F7A80
    ctx->pc = 0x532B6Cu;
    SET_GPR_U32(ctx, 31, 0x532B74u);
    ctx->pc = 0x6F7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7A80u, 0x532B6Cu, 0x532B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532B74u;
label_532b74:
    // 0x532b74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x532b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_532b78:
    // 0x532b78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x532b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_532b7c:
    // 0x532b7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x532b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x532b80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x532b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x532b84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x532b84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532b88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x532b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x532B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532B8Cu;
        // 0x532b90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532B94u;
    // 0x532b94: 0x0  nop
    ctx->pc = 0x532b94u;
    // NOP
}
