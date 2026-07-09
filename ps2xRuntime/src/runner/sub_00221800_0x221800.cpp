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

// Function: sub_00221800
// Address: 0x221800 - 0x221a48
void sub_00221800_0x221800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221800_0x221800");
#endif

    switch (ctx->pc) {
        case 0x221834u: goto label_221834;
        case 0x221870u: goto label_221870;
        case 0x221884u: goto label_221884;
        case 0x2218a0u: goto label_2218a0;
        case 0x2218c4u: goto label_2218c4;
        case 0x2218e0u: goto label_2218e0;
        case 0x221908u: goto label_221908;
        case 0x221928u: goto label_221928;
        case 0x22194cu: goto label_22194c;
        case 0x2219b8u: goto label_2219b8;
        case 0x2219f8u: goto label_2219f8;
        case 0x221a08u: goto label_221a08;
        case 0x221a20u: goto label_221a20;
        default: break;
    }

    ctx->pc = 0x221800u;

    // 0x221800: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x221800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x221804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221808: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x221808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x22180c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x221810: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x221810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x221814: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x221814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x221818: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x221818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22181c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x22181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x221820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x221820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221824: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x221824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x221828: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x221828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22182c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22182Cu;
    SET_GPR_U32(ctx, 31, 0x221834u);
    ctx->pc = 0x221830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22182Cu;
    // 0x221830: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22182Cu, 0x221834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221834u;
label_221834:
    // 0x221834: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x221834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x221838: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x221838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22183c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22183cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x221840: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x221840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x221844: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x221844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x221848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22184c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x22184cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x221850: 0x34a55070  ori         $a1, $a1, 0x5070
    ctx->pc = 0x221850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    // 0x221854: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x221854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x221858: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x221858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x22185c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x22185cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x221860: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x221860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x221864: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x221864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x221868: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x221868u;
    SET_GPR_U32(ctx, 31, 0x221870u);
    ctx->pc = 0x22186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221868u;
    // 0x22186c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x221868u, 0x221870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221870u;
label_221870:
    // 0x221870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x221870u;
    {
        const bool branch_taken_0x221870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x221874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221870u;
        // 0x221874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221870) {
            ctx->pc = 0x221888u;
            goto label_221888;
        }
    }
    ctx->pc = 0x221878u;
    // 0x221878: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x221878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x22187c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x22187Cu;
    SET_GPR_U32(ctx, 31, 0x221884u);
    ctx->pc = 0x221880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22187Cu;
    // 0x221880: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x22187Cu, 0x221884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221884u;
label_221884:
    // 0x221884: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x221884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221888:
    // 0x221888: 0x16200057  bnez        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x221888u;
    {
        const bool branch_taken_0x221888 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x22188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221888u;
        // 0x22188c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221888) {
            ctx->pc = 0x2219E8u;
            goto label_2219e8;
        }
    }
    ctx->pc = 0x221890u;
    // 0x221890: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221898u;
    SET_GPR_U32(ctx, 31, 0x2218A0u);
    ctx->pc = 0x22189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221898u;
    // 0x22189c: 0x24a51cc8  addiu       $a1, $a1, 0x1CC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221898u, 0x2218A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2218A0u;
label_2218a0:
    // 0x2218a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2218a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2218a4: 0x16200050  bnez        $s1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2218A4u;
    {
        const bool branch_taken_0x2218a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2218A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2218A4u;
        // 0x2218a8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2218a4) {
            ctx->pc = 0x2219E8u;
            goto label_2219e8;
        }
    }
    ctx->pc = 0x2218ACu;
    // 0x2218ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2218acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2218b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2218b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2218b4: 0x24a52430  addiu       $a1, $a1, 0x2430
    ctx->pc = 0x2218b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9264));
    // 0x2218b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2218b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2218bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2218BCu;
    SET_GPR_U32(ctx, 31, 0x2218C4u);
    ctx->pc = 0x2218C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2218BCu;
    // 0x2218c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2218BCu, 0x2218C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2218C4u;
label_2218c4:
    // 0x2218c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2218c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2218c8: 0x1620003f  bnez        $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2218C8u;
    {
        const bool branch_taken_0x2218c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2218CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2218C8u;
        // 0x2218cc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2218c8) {
            ctx->pc = 0x2219C8u;
            goto label_2219c8;
        }
    }
    ctx->pc = 0x2218D0u;
    // 0x2218d0: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x2218d0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x2218d4: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x2218d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x2218d8: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x2218d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2218dc: 0x0  nop
    ctx->pc = 0x2218dcu;
    // NOP
label_2218e0:
    // 0x2218e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2218e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2218e4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2218e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2218e8: 0x26651d48  addiu       $a1, $s3, 0x1D48
    ctx->pc = 0x2218e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 7496));
    // 0x2218ec: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2218ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2218f0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2218f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2218f4: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x2218f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2218f8: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x2218f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2218fc: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x2218fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x221900: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221900u;
    SET_GPR_U32(ctx, 31, 0x221908u);
    ctx->pc = 0x221904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221900u;
    // 0x221904: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221900u, 0x221908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221908u;
label_221908:
    // 0x221908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x221908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22190c: 0x1620002d  bnez        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x22190Cu;
    {
        const bool branch_taken_0x22190c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x221910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22190Cu;
        // 0x221910: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22190c) {
            ctx->pc = 0x2219C4u;
            goto label_2219c4;
        }
    }
    ctx->pc = 0x221914u;
    // 0x221914: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221918: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x221918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22191c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x22191cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x221920: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x221920u;
    {
        const bool branch_taken_0x221920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x221924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221920u;
        // 0x221924: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221920) {
            ctx->pc = 0x221944u;
            goto label_221944;
        }
    }
    ctx->pc = 0x221928u;
label_221928:
    // 0x221928: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x221928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22192c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x22192cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x221930: 0x0  nop
    ctx->pc = 0x221930u;
    // NOP
    // 0x221934: 0x0  nop
    ctx->pc = 0x221934u;
    // NOP
    // 0x221938: 0x0  nop
    ctx->pc = 0x221938u;
    // NOP
    // 0x22193c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22193Cu;
    {
        const bool branch_taken_0x22193c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22193Cu;
        // 0x221940: 0x26100007  addiu       $s0, $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22193c) {
            ctx->pc = 0x221928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_221928;
        }
    }
    ctx->pc = 0x221944u;
label_221944:
    // 0x221944: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x221944u;
    SET_GPR_U32(ctx, 31, 0x22194Cu);
    ctx->pc = 0x221948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221944u;
    // 0x221948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x221944u, 0x22194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22194Cu;
label_22194c:
    // 0x22194c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22194cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221950: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x221950u;
    {
        const bool branch_taken_0x221950 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x221954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221950u;
        // 0x221954: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221950) {
            ctx->pc = 0x2219C4u;
            goto label_2219c4;
        }
    }
    ctx->pc = 0x221958u;
    // 0x221958: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x221958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x22195c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22195cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221960: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x221960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x221964: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x221964u;
    {
        const bool branch_taken_0x221964 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x221968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221964u;
        // 0x221968: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221964) {
            ctx->pc = 0x221978u;
            goto label_221978;
        }
    }
    ctx->pc = 0x22196Cu;
    // 0x22196c: 0x2d020020  sltiu       $v0, $t0, 0x20
    ctx->pc = 0x22196cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x221970: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x221970u;
    {
        const bool branch_taken_0x221970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x221974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221970u;
        // 0x221974: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221970) {
            ctx->pc = 0x2219BCu;
            goto label_2219bc;
        }
    }
    ctx->pc = 0x221978u;
label_221978:
    // 0x221978: 0x2502fff0  addiu       $v0, $t0, -0x10
    ctx->pc = 0x221978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
    // 0x22197c: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x22197cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x221980: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x221980u;
    {
        const bool branch_taken_0x221980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x221984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221980u;
        // 0x221984: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221980) {
            ctx->pc = 0x22199Cu;
            goto label_22199c;
        }
    }
    ctx->pc = 0x221988u;
    // 0x221988: 0x8f84d97c  lw          $a0, -0x2684($gp)
    ctx->pc = 0x221988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
    // 0x22198c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22198cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x221990: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x221990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x221994: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x221994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x221998: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x221998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_22199c:
    // 0x22199c: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x22199cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2219a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2219a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219a4: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x2219a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2219a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2219a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219ac: 0x26451dc0  addiu       $a1, $s2, 0x1DC0
    ctx->pc = 0x2219acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 7616));
    // 0x2219b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2219B0u;
    SET_GPR_U32(ctx, 31, 0x2219B8u);
    ctx->pc = 0x2219B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2219B0u;
    // 0x2219b4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2219B0u, 0x2219B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2219B8u;
label_2219b8:
    // 0x2219b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2219b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2219bc:
    // 0x2219bc: 0x1220ffc8  beqz        $s1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x2219BCu;
    {
        const bool branch_taken_0x2219bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2219C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2219BCu;
        // 0x2219c0: 0x27a20034  addiu       $v0, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2219bc) {
            ctx->pc = 0x2218E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2218e0;
        }
    }
    ctx->pc = 0x2219C4u;
label_2219c4:
    // 0x2219c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2219c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2219c8:
    // 0x2219c8: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2219C8u;
    {
        const bool branch_taken_0x2219c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2219CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2219C8u;
        // 0x2219cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2219c8) {
            ctx->pc = 0x2219E0u;
            goto label_2219e0;
        }
    }
    ctx->pc = 0x2219D0u;
    // 0x2219d0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2219D0u;
    {
        const bool branch_taken_0x2219d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2219D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2219D0u;
        // 0x2219d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2219d0) {
            ctx->pc = 0x2219E0u;
            goto label_2219e0;
        }
    }
    ctx->pc = 0x2219D8u;
    // 0x2219d8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2219D8u;
    {
        const bool branch_taken_0x2219d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2219DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2219D8u;
        // 0x2219dc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2219d8) {
            ctx->pc = 0x2219E8u;
            goto label_2219e8;
        }
    }
    ctx->pc = 0x2219E0u;
label_2219e0:
    // 0x2219e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2219e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2219e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2219e8:
    // 0x2219e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2219E8u;
    {
        const bool branch_taken_0x2219e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2219e8) {
            ctx->pc = 0x2219ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2219E8u;
            // 0x2219ec: 0x3c054552  lui         $a1, 0x4552 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2219FCu;
            goto label_2219fc;
        }
    }
    ctx->pc = 0x2219F0u;
    // 0x2219f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2219F0u;
    SET_GPR_U32(ctx, 31, 0x2219F8u);
    ctx->pc = 0x2219F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2219F0u;
    // 0x2219f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2219F0u, 0x2219F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2219F8u;
label_2219f8:
    // 0x2219f8: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x2219f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
label_2219fc:
    // 0x2219fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2219fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a00: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x221A00u;
    SET_GPR_U32(ctx, 31, 0x221A08u);
    ctx->pc = 0x221A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221A00u;
    // 0x221a04: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x221A00u, 0x221A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A08u;
label_221a08:
    // 0x221a08: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x221A08u;
    {
        const bool branch_taken_0x221a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221A08u;
        // 0x221a0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221a08) {
            ctx->pc = 0x221A28u;
            goto label_221a28;
        }
    }
    ctx->pc = 0x221A10u;
    // 0x221a10: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x221a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x221a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a18: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x221A18u;
    SET_GPR_U32(ctx, 31, 0x221A20u);
    ctx->pc = 0x221A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221A18u;
    // 0x221a1c: 0x34a55070  ori         $a1, $a1, 0x5070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x221A18u, 0x221A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A20u;
label_221a20:
    // 0x221a20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x221a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x221a24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_221a28:
    // 0x221a28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x221a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x221a2c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x221a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x221a30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x221a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x221a34: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x221a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x221a38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x221a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x221a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x221A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221A3Cu;
        // 0x221a40: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221A44u;
    // 0x221a44: 0x0  nop
    ctx->pc = 0x221a44u;
    // NOP
}
