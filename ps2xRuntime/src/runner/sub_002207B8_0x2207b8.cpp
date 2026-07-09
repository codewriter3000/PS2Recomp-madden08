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

// Function: sub_002207B8
// Address: 0x2207b8 - 0x220c00
void sub_002207B8_0x2207b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002207B8_0x2207b8");
#endif

    switch (ctx->pc) {
        case 0x220810u: goto label_220810;
        case 0x22083cu: goto label_22083c;
        case 0x220868u: goto label_220868;
        case 0x220880u: goto label_220880;
        case 0x2208a0u: goto label_2208a0;
        case 0x2208c0u: goto label_2208c0;
        case 0x2208dcu: goto label_2208dc;
        case 0x2208e8u: goto label_2208e8;
        case 0x2208f8u: goto label_2208f8;
        case 0x220900u: goto label_220900;
        case 0x220924u: goto label_220924;
        case 0x22094cu: goto label_22094c;
        case 0x220968u: goto label_220968;
        case 0x220994u: goto label_220994;
        case 0x2209a0u: goto label_2209a0;
        case 0x2209c8u: goto label_2209c8;
        case 0x220a04u: goto label_220a04;
        case 0x220a0cu: goto label_220a0c;
        case 0x220a34u: goto label_220a34;
        case 0x220a54u: goto label_220a54;
        case 0x220a5cu: goto label_220a5c;
        case 0x220a74u: goto label_220a74;
        case 0x220a80u: goto label_220a80;
        case 0x220aa8u: goto label_220aa8;
        case 0x220b18u: goto label_220b18;
        case 0x220b48u: goto label_220b48;
        case 0x220b54u: goto label_220b54;
        case 0x220ba8u: goto label_220ba8;
        case 0x220bc4u: goto label_220bc4;
        case 0x220bccu: goto label_220bcc;
        default: break;
    }

    ctx->pc = 0x2207b8u;

    // 0x2207b8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2207b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2207bc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2207bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2207c0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2207c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2207c4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2207c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2207c8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2207c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2207cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2207ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2207d0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2207d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2207d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2207d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2207d8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2207d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2207dc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2207dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2207e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2207e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2207e4: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x2207e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2207e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2207e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2207ec: 0xafb0001c  sw          $s0, 0x1C($sp)
    ctx->pc = 0x2207ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 16));
    // 0x2207f0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2207f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2207f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2207f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2207f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2207f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2207fc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2207fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x220800: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x220800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x220804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x220804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x220808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x220808u;
    SET_GPR_U32(ctx, 31, 0x220810u);
    ctx->pc = 0x22080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220808u;
    // 0x22080c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x220808u, 0x220810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220810u;
label_220810:
    // 0x220810: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x220810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x220814: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x220814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x220818: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x220818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x22081c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22081cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220820: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x220820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x220824: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x220824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x220828: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x220828u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x22082c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x22082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x220830: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x220830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x220834: 0xc087ffe  jal         func_21FFF8
    ctx->pc = 0x220834u;
    SET_GPR_U32(ctx, 31, 0x22083Cu);
    ctx->pc = 0x220838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220834u;
    // 0x220838: 0xa3a00012  sb          $zero, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF8u, 0x220834u, 0x22083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22083Cu;
label_22083c:
    // 0x22083c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22083cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220840: 0x160000ca  bnez        $s0, . + 4 + (0xCA << 2)
    ctx->pc = 0x220840u;
    {
        const bool branch_taken_0x220840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220840u;
        // 0x220844: 0xa391d982  sb          $s1, -0x267E($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957442), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220840) {
            ctx->pc = 0x220B6Cu;
            goto label_220b6c;
        }
    }
    ctx->pc = 0x220848u;
    // 0x220848: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x220848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x22084c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x22084cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x220850: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x220850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220854: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x220854u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220858: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x220858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22085c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22085cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220860u;
    SET_GPR_U32(ctx, 31, 0x220868u);
    ctx->pc = 0x220864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220860u;
    // 0x220864: 0x24a51e20  addiu       $a1, $a1, 0x1E20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220860u, 0x220868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220868u;
label_220868:
    // 0x220868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22086c: 0x160000c0  bnez        $s0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x22086Cu;
    {
        const bool branch_taken_0x22086c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22086Cu;
        // 0x220870: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22086c) {
            ctx->pc = 0x220B70u;
            goto label_220b70;
        }
    }
    ctx->pc = 0x220874u;
    // 0x220874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220878: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x220878u;
    SET_GPR_U32(ctx, 31, 0x220880u);
    ctx->pc = 0x22087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220878u;
    // 0x22087c: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x220878u, 0x220880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220880u;
label_220880:
    // 0x220880: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220884: 0x160000ba  bnez        $s0, . + 4 + (0xBA << 2)
    ctx->pc = 0x220884u;
    {
        const bool branch_taken_0x220884 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220884u;
        // 0x220888: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220884) {
            ctx->pc = 0x220B70u;
            goto label_220b70;
        }
    }
    ctx->pc = 0x22088Cu;
    // 0x22088c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22088cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220890: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x220890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x220894: 0x24a51e58  addiu       $a1, $a1, 0x1E58
    ctx->pc = 0x220894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7768));
    // 0x220898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220898u;
    SET_GPR_U32(ctx, 31, 0x2208A0u);
    ctx->pc = 0x22089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220898u;
    // 0x22089c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220898u, 0x2208A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2208A0u;
label_2208a0:
    // 0x2208a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2208a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2208a4: 0x160000b2  bnez        $s0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2208A4u;
    {
        const bool branch_taken_0x2208a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2208A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2208A4u;
        // 0x2208a8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2208a4) {
            ctx->pc = 0x220B70u;
            goto label_220b70;
        }
    }
    ctx->pc = 0x2208ACu;
    // 0x2208ac: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x2208acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x2208b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2208b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2208b4: 0x34a54570  ori         $a1, $a1, 0x4570
    ctx->pc = 0x2208b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    // 0x2208b8: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x2208B8u;
    SET_GPR_U32(ctx, 31, 0x2208C0u);
    ctx->pc = 0x2208BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2208B8u;
    // 0x2208bc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x2208B8u, 0x2208C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2208C0u;
label_2208c0:
    // 0x2208c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2208c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2208c4: 0x160000aa  bnez        $s0, . + 4 + (0xAA << 2)
    ctx->pc = 0x2208C4u;
    {
        const bool branch_taken_0x2208c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2208C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2208C4u;
        // 0x2208c8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2208c4) {
            ctx->pc = 0x220B70u;
            goto label_220b70;
        }
    }
    ctx->pc = 0x2208CCu;
    // 0x2208cc: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2208ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2208d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2208d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2208d4: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x2208D4u;
    SET_GPR_U32(ctx, 31, 0x2208DCu);
    ctx->pc = 0x2208D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2208D4u;
    // 0x2208d8: 0x97a60010  lhu         $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x2208D4u, 0x2208DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2208DCu;
label_2208dc:
    // 0x2208dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2208dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2208e0: 0x160000a3  bnez        $s0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x2208E0u;
    {
        const bool branch_taken_0x2208e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2208E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2208E0u;
        // 0x2208e4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2208e0) {
            ctx->pc = 0x220B70u;
            goto label_220b70;
        }
    }
    ctx->pc = 0x2208E8u;
label_2208e8:
    // 0x2208e8: 0x3c1e0014  lui         $fp, 0x14
    ctx->pc = 0x2208e8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
    // 0x2208ec: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x2208ecu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x2208f0: 0x3c170014  lui         $s7, 0x14
    ctx->pc = 0x2208f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)20 << 16));
    // 0x2208f4: 0x0  nop
    ctx->pc = 0x2208f4u;
    // NOP
label_2208f8:
    // 0x2208f8: 0xc087ffc  jal         func_21FFF0
    ctx->pc = 0x2208F8u;
    SET_GPR_U32(ctx, 31, 0x220900u);
    ctx->pc = 0x21FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF0u, 0x2208F8u, 0x220900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220900u;
label_220900:
    // 0x220900: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x220900u;
    {
        const bool branch_taken_0x220900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220900) {
            ctx->pc = 0x2209A0u;
            goto label_2209a0;
        }
    }
    ctx->pc = 0x220908u;
    // 0x220908: 0x1600007e  bnez        $s0, . + 4 + (0x7E << 2)
    ctx->pc = 0x220908u;
    {
        const bool branch_taken_0x220908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220908u;
        // 0x22090c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220908) {
            ctx->pc = 0x220B04u;
            goto label_220b04;
        }
    }
    ctx->pc = 0x220910u;
    // 0x220910: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x220910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x220914: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x220914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x220918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22091c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22091Cu;
    SET_GPR_U32(ctx, 31, 0x220924u);
    ctx->pc = 0x220920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22091Cu;
    // 0x220920: 0x24451e78  addiu       $a1, $v0, 0x1E78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22091Cu, 0x220924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220924u;
label_220924:
    // 0x220924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220928: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x220928u;
    {
        const bool branch_taken_0x220928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220928u;
        // 0x22092c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220928) {
            ctx->pc = 0x220998u;
            goto label_220998;
        }
    }
    ctx->pc = 0x220930u;
    // 0x220930: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x220930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x220934: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x220934u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x220938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22093c: 0x24451e88  addiu       $a1, $v0, 0x1E88
    ctx->pc = 0x22093cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7816));
    // 0x220940: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x220940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220944: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220944u;
    SET_GPR_U32(ctx, 31, 0x22094Cu);
    ctx->pc = 0x220948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220944u;
    // 0x220948: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220944u, 0x22094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22094Cu;
label_22094c:
    // 0x22094c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22094cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220950: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x220950u;
    {
        const bool branch_taken_0x220950 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220950u;
        // 0x220954: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220950) {
            ctx->pc = 0x220998u;
            goto label_220998;
        }
    }
    ctx->pc = 0x220958u;
    // 0x220958: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220958u;
    {
        const bool branch_taken_0x220958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220958) {
            ctx->pc = 0x220968u;
            goto label_220968;
        }
    }
    ctx->pc = 0x220960u;
    // 0x220960: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x220960u;
    SET_GPR_U32(ctx, 31, 0x220968u);
    ctx->pc = 0x220964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220960u;
    // 0x220964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x220960u, 0x220968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220968u;
label_220968:
    // 0x220968: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x220968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22096c: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x22096cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x220970: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x220970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x220974: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x220974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x220978: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x220978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22097c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22097cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220980: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x220980u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x220984: 0x27c51ee8  addiu       $a1, $fp, 0x1EE8
    ctx->pc = 0x220984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 7912));
    // 0x220988: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x220988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x22098c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22098Cu;
    SET_GPR_U32(ctx, 31, 0x220994u);
    ctx->pc = 0x220990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22098Cu;
    // 0x220990: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22098Cu, 0x220994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220994u;
label_220994:
    // 0x220994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220998:
    // 0x220998: 0xc087ffa  jal         func_21FFE8
    ctx->pc = 0x220998u;
    SET_GPR_U32(ctx, 31, 0x2209A0u);
    ctx->pc = 0x22099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220998u;
    // 0x22099c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFE8u, 0x220998u, 0x2209A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2209A0u;
label_2209a0:
    // 0x2209a0: 0x16000058  bnez        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2209A0u;
    {
        const bool branch_taken_0x2209a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2209A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2209A0u;
        // 0x2209a4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2209a0) {
            ctx->pc = 0x220B04u;
            goto label_220b04;
        }
    }
    ctx->pc = 0x2209A8u;
    // 0x2209a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2209a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2209ac: 0x26c51f40  addiu       $a1, $s6, 0x1F40
    ctx->pc = 0x2209acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8000));
    // 0x2209b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2209b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2209b4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2209b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2209b8: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x2209b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2209bc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2209bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2209c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2209C0u;
    SET_GPR_U32(ctx, 31, 0x2209C8u);
    ctx->pc = 0x2209C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2209C0u;
    // 0x2209c4: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2209C0u, 0x2209C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2209C8u;
label_2209c8:
    // 0x2209c8: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2209C8u;
    {
        const bool branch_taken_0x2209c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2209CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2209C8u;
        // 0x2209cc: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2209c8) {
            ctx->pc = 0x220B04u;
            goto label_220b04;
        }
    }
    ctx->pc = 0x2209D0u;
    // 0x2209d0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2209d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2209d4: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x2209d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2209d8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2209D8u;
    {
        const bool branch_taken_0x2209d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2209DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2209D8u;
        // 0x2209dc: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2209d8) {
            ctx->pc = 0x2209F8u;
            goto label_2209f8;
        }
    }
    ctx->pc = 0x2209E0u;
    // 0x2209e0: 0x14920048  bne         $a0, $s2, . + 4 + (0x48 << 2)
    ctx->pc = 0x2209E0u;
    {
        const bool branch_taken_0x2209e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x2209E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2209E0u;
        // 0x2209e4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2209e0) {
            ctx->pc = 0x220B04u;
            goto label_220b04;
        }
    }
    ctx->pc = 0x2209E8u;
    // 0x2209e8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2209e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2209ec: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x2209ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2209f0: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2209F0u;
    {
        const bool branch_taken_0x2209f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2209F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2209F0u;
        // 0x2209f4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2209f0) {
            ctx->pc = 0x220B04u;
            goto label_220b04;
        }
    }
    ctx->pc = 0x2209F8u;
label_2209f8:
    // 0x2209f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2209f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2209fc: 0xc088414  jal         func_221050
    ctx->pc = 0x2209FCu;
    SET_GPR_U32(ctx, 31, 0x220A04u);
    ctx->pc = 0x220A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2209FCu;
    // 0x220a00: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221050u, 0x2209FCu, 0x220A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A04u;
label_220a04:
    // 0x220a04: 0xc087ffc  jal         func_21FFF0
    ctx->pc = 0x220A04u;
    SET_GPR_U32(ctx, 31, 0x220A0Cu);
    ctx->pc = 0x220A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220A04u;
    // 0x220a08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF0u, 0x220A04u, 0x220A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A0Cu;
label_220a0c:
    // 0x220a0c: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x220A0Cu;
    {
        const bool branch_taken_0x220a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220a0c) {
            ctx->pc = 0x220B5Cu;
            goto label_220b5c;
        }
    }
    ctx->pc = 0x220A14u;
    // 0x220a14: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x220A14u;
    {
        const bool branch_taken_0x220a14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A14u;
        // 0x220a18: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a14) {
            ctx->pc = 0x220A3Cu;
            goto label_220a3c;
        }
    }
    ctx->pc = 0x220A1Cu;
    // 0x220a1c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x220a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220a20: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x220a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x220a24: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x220a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x220a28: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x220a28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220a2c: 0xc0880cc  jal         func_220330
    ctx->pc = 0x220A2Cu;
    SET_GPR_U32(ctx, 31, 0x220A34u);
    ctx->pc = 0x220A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220A2Cu;
    // 0x220a30: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220330u, 0x220A2Cu, 0x220A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A34u;
label_220a34:
    // 0x220a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220a38: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x220a38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_220a3c:
    // 0x220a3c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x220A3Cu;
    {
        const bool branch_taken_0x220a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220a3c) {
            ctx->pc = 0x220B64u;
            goto label_220b64;
        }
    }
    ctx->pc = 0x220A44u;
    // 0x220a44: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x220A44u;
    {
        const bool branch_taken_0x220a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A44u;
        // 0x220a48: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a44) {
            ctx->pc = 0x220B6Cu;
            goto label_220b6c;
        }
    }
    ctx->pc = 0x220A4Cu;
    // 0x220a4c: 0xc19e642  jal         func_679908
    ctx->pc = 0x220A4Cu;
    SET_GPR_U32(ctx, 31, 0x220A54u);
    ctx->pc = 0x220A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220A4Cu;
    // 0x220a50: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679908u, 0x220A4Cu, 0x220A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A54u;
label_220a54:
    // 0x220a54: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x220A54u;
    SET_GPR_U32(ctx, 31, 0x220A5Cu);
    ctx->pc = 0x220A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220A54u;
    // 0x220a58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x220A54u, 0x220A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A5Cu;
label_220a5c:
    // 0x220a5c: 0x9383d982  lbu         $v1, -0x267E($gp)
    ctx->pc = 0x220a5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957442)));
    // 0x220a60: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x220A60u;
    {
        const bool branch_taken_0x220a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x220a60) {
            ctx->pc = 0x220A80u;
            goto label_220a80;
        }
    }
    ctx->pc = 0x220A68u;
    // 0x220a68: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x220a68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x220a6c: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x220A6Cu;
    SET_GPR_U32(ctx, 31, 0x220A74u);
    ctx->pc = 0x220A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220A6Cu;
    // 0x220a70: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x220A6Cu, 0x220A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A74u;
label_220a74:
    // 0x220a74: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x220a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x220a78: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x220A78u;
    SET_GPR_U32(ctx, 31, 0x220A80u);
    ctx->pc = 0x220A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220A78u;
    // 0x220a7c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x220A78u, 0x220A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A80u;
label_220a80:
    // 0x220a80: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x220A80u;
    {
        const bool branch_taken_0x220a80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A80u;
        // 0x220a84: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a80) {
            ctx->pc = 0x220AB0u;
            goto label_220ab0;
        }
    }
    ctx->pc = 0x220A88u;
    // 0x220a88: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x220a88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220a8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220a90: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x220a90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x220a94: 0x26e51f98  addiu       $a1, $s7, 0x1F98
    ctx->pc = 0x220a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8088));
    // 0x220a98: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x220a98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x220a9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x220a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220aa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220AA0u;
    SET_GPR_U32(ctx, 31, 0x220AA8u);
    ctx->pc = 0x220AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220AA0u;
    // 0x220aa4: 0x8faa0018  lw          $t2, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220AA0u, 0x220AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220AA8u;
label_220aa8:
    // 0x220aa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220aac: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x220aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_220ab0:
    // 0x220ab0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x220ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x220ab4: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x220AB4u;
    {
        const bool branch_taken_0x220ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x220ab4) {
            ctx->pc = 0x220AECu;
            goto label_220aec;
        }
    }
    ctx->pc = 0x220ABCu;
    // 0x220abc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220ABCu;
    {
        const bool branch_taken_0x220abc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x220AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220ABCu;
        // 0x220ac0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220abc) {
            ctx->pc = 0x220ADCu;
            goto label_220adc;
        }
    }
    ctx->pc = 0x220AC4u;
    // 0x220ac4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220AC4u;
    {
        const bool branch_taken_0x220ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AC4u;
        // 0x220ac8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ac4) {
            ctx->pc = 0x220ADCu;
            goto label_220adc;
        }
    }
    ctx->pc = 0x220ACCu;
    // 0x220acc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220ACCu;
    {
        const bool branch_taken_0x220acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220ACCu;
        // 0x220ad0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220acc) {
            ctx->pc = 0x220ADCu;
            goto label_220adc;
        }
    }
    ctx->pc = 0x220AD4u;
    // 0x220ad4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220AD4u;
    {
        const bool branch_taken_0x220ad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x220ad4) {
            ctx->pc = 0x220AECu;
            goto label_220aec;
        }
    }
    ctx->pc = 0x220ADCu;
label_220adc:
    // 0x220adc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x220adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220ae0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x220ae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220ae4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x220AE4u;
    {
        const bool branch_taken_0x220ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AE4u;
        // 0x220ae8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ae4) {
            ctx->pc = 0x220B5Cu;
            goto label_220b5c;
        }
    }
    ctx->pc = 0x220AECu;
label_220aec:
    // 0x220aec: 0x1200ff7e  beqz        $s0, . + 4 + (-0x82 << 2)
    ctx->pc = 0x220AECu;
    {
        const bool branch_taken_0x220aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x220AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AECu;
        // 0x220af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220aec) {
            ctx->pc = 0x2208E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2208e8;
        }
    }
    ctx->pc = 0x220AF4u;
    // 0x220af4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220af8: 0xa3a20012  sb          $v0, 0x12($sp)
    ctx->pc = 0x220af8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x220afc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x220AFCu;
    {
        const bool branch_taken_0x220afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AFCu;
        // 0x220b00: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220afc) {
            ctx->pc = 0x220B5Cu;
            goto label_220b5c;
        }
    }
    ctx->pc = 0x220B04u;
label_220b04:
    // 0x220b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220b08: 0x24451e20  addiu       $a1, $v0, 0x1E20
    ctx->pc = 0x220b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7712));
    // 0x220b0c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x220b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220b10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220B10u;
    SET_GPR_U32(ctx, 31, 0x220B18u);
    ctx->pc = 0x220B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220B10u;
    // 0x220b14: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220B10u, 0x220B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220B18u;
label_220b18:
    // 0x220b18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220b1c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x220B1Cu;
    {
        const bool branch_taken_0x220b1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B1Cu;
        // 0x220b20: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b1c) {
            ctx->pc = 0x220B6Cu;
            goto label_220b6c;
        }
    }
    ctx->pc = 0x220B24u;
    // 0x220b24: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x220B24u;
    {
        const bool branch_taken_0x220b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x220B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B24u;
        // 0x220b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b24) {
            ctx->pc = 0x220B38u;
            goto label_220b38;
        }
    }
    ctx->pc = 0x220B2Cu;
    // 0x220b2c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220b30: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x220B30u;
    {
        const bool branch_taken_0x220b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x220b30) {
            ctx->pc = 0x220B4Cu;
            goto label_220b4c;
        }
    }
    ctx->pc = 0x220B38u;
label_220b38:
    // 0x220b38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x220b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220b3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x220b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220b40: 0xc088414  jal         func_221050
    ctx->pc = 0x220B40u;
    SET_GPR_U32(ctx, 31, 0x220B48u);
    ctx->pc = 0x220B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220B40u;
    // 0x220b44: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221050u, 0x220B40u, 0x220B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220B48u;
label_220b48:
    // 0x220b48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220b4c:
    // 0x220b4c: 0xc087ffc  jal         func_21FFF0
    ctx->pc = 0x220B4Cu;
    SET_GPR_U32(ctx, 31, 0x220B54u);
    ctx->pc = 0x21FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF0u, 0x220B4Cu, 0x220B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220B54u;
label_220b54:
    // 0x220b54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220B54u;
    {
        const bool branch_taken_0x220b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220b54) {
            ctx->pc = 0x220B64u;
            goto label_220b64;
        }
    }
    ctx->pc = 0x220B5Cu;
label_220b5c:
    // 0x220b5c: 0x1200ff66  beqz        $s0, . + 4 + (-0x9A << 2)
    ctx->pc = 0x220B5Cu;
    {
        const bool branch_taken_0x220b5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x220b5c) {
            ctx->pc = 0x2208F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2208f8;
        }
    }
    ctx->pc = 0x220B64u;
label_220b64:
    // 0x220b64: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x220B64u;
    {
        const bool branch_taken_0x220b64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B64u;
        // 0x220b68: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b64) {
            ctx->pc = 0x220B98u;
            goto label_220b98;
        }
    }
    ctx->pc = 0x220B6Cu;
label_220b6c:
    // 0x220b6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x220b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_220b70:
    // 0x220b70: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x220B70u;
    {
        const bool branch_taken_0x220b70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B70u;
        // 0x220b74: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b70) {
            ctx->pc = 0x220B94u;
            goto label_220b94;
        }
    }
    ctx->pc = 0x220B78u;
    // 0x220b78: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x220B78u;
    {
        const bool branch_taken_0x220b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B78u;
        // 0x220b7c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b78) {
            ctx->pc = 0x220B94u;
            goto label_220b94;
        }
    }
    ctx->pc = 0x220B80u;
    // 0x220b80: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x220B80u;
    {
        const bool branch_taken_0x220b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B80u;
        // 0x220b84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b80) {
            ctx->pc = 0x220B94u;
            goto label_220b94;
        }
    }
    ctx->pc = 0x220B88u;
    // 0x220b88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220b8c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x220b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x220b90: 0xa3a30012  sb          $v1, 0x12($sp)
    ctx->pc = 0x220b90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
label_220b94:
    // 0x220b94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x220b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_220b98:
    // 0x220b98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220B98u;
    {
        const bool branch_taken_0x220b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220b98) {
            ctx->pc = 0x220BA8u;
            goto label_220ba8;
        }
    }
    ctx->pc = 0x220BA0u;
    // 0x220ba0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x220BA0u;
    SET_GPR_U32(ctx, 31, 0x220BA8u);
    ctx->pc = 0x220BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220BA0u;
    // 0x220ba4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x220BA0u, 0x220BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220BA8u;
label_220ba8:
    // 0x220ba8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x220ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x220bac: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x220bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x220bb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x220bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x220bb4: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220BB4u;
    {
        const bool branch_taken_0x220bb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x220bb4) {
            ctx->pc = 0x220BC4u;
            goto label_220bc4;
        }
    }
    ctx->pc = 0x220BBCu;
    // 0x220bbc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x220BBCu;
    SET_GPR_U32(ctx, 31, 0x220BC4u);
    ctx->pc = 0x220BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220BBCu;
    // 0x220bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x220BBCu, 0x220BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220BC4u;
label_220bc4:
    // 0x220bc4: 0xc088016  jal         func_220058
    ctx->pc = 0x220BC4u;
    SET_GPR_U32(ctx, 31, 0x220BCCu);
    ctx->pc = 0x220058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220058u, 0x220BC4u, 0x220BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220BCCu;
label_220bcc:
    // 0x220bcc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x220bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x220bd0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x220bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x220bd4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x220bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x220bd8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x220bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x220bdc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x220bdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x220be0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x220be0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x220be4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x220be4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x220be8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x220be8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220bec: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x220becu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x220bf0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x220bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x220BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BF4u;
        // 0x220bf8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220BFCu;
    // 0x220bfc: 0x0  nop
    ctx->pc = 0x220bfcu;
    // NOP
}
