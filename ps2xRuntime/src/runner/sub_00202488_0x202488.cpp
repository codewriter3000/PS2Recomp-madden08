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

// Function: sub_00202488
// Address: 0x202488 - 0x202658
void sub_00202488_0x202488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202488_0x202488");
#endif

    switch (ctx->pc) {
        case 0x2024f8u: goto label_2024f8;
        case 0x202514u: goto label_202514;
        case 0x20253cu: goto label_20253c;
        case 0x20255cu: goto label_20255c;
        case 0x202584u: goto label_202584;
        case 0x2025acu: goto label_2025ac;
        case 0x2025d4u: goto label_2025d4;
        case 0x2025f8u: goto label_2025f8;
        case 0x202640u: goto label_202640;
        default: break;
    }

    ctx->pc = 0x202488u;

    // 0x202488: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x202488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20248c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x20248cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x202490: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x202490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x202494: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x202494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x202498: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x202498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x20249c: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x20249cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
    // 0x2024a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2024a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024a4: 0x26104f08  addiu       $s0, $s0, 0x4F08
    ctx->pc = 0x2024a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20232));
    // 0x2024a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2024a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024ac: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2024acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2024b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2024b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2024b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2024b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024bc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2024bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2024c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2024c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2024c4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2024c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2024c8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2024c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2024cc: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2024ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2024d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2024d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2024d4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2024d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2024d8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2024d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2024dc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2024dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2024e0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2024e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2024e4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2024e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2024e8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2024e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x2024ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2024ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2024f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2024F0u;
    SET_GPR_U32(ctx, 31, 0x2024F8u);
    ctx->pc = 0x2024F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2024F0u;
    // 0x2024f4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2024F0u, 0x2024F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2024F8u;
label_2024f8:
    // 0x2024f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2024f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024fc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2024fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202504: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x202504u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x202508: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x202508u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x20250c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20250Cu;
    SET_GPR_U32(ctx, 31, 0x202514u);
    ctx->pc = 0x202510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20250Cu;
    // 0x202510: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20250Cu, 0x202514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202514u;
label_202514:
    // 0x202514: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x202514u;
    {
        const bool branch_taken_0x202514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202514u;
        // 0x202518: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202514) {
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x20251Cu;
    // 0x20251c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20251cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x202520: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x202520u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202524: 0x24504f60  addiu       $s0, $v0, 0x4F60
    ctx->pc = 0x202524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 20320));
    // 0x202528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20252c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20252cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202530: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x202530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202534: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202534u;
    SET_GPR_U32(ctx, 31, 0x20253Cu);
    ctx->pc = 0x202538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202534u;
    // 0x202538: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202534u, 0x20253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20253Cu;
label_20253c:
    // 0x20253c: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x20253Cu;
    {
        const bool branch_taken_0x20253c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20253c) {
            ctx->pc = 0x202540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20253Cu;
            // 0x202540: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x202544u;
    // 0x202544: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x202544u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x202548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20254c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20254cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x202550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202554u;
    SET_GPR_U32(ctx, 31, 0x20255Cu);
    ctx->pc = 0x202558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202554u;
    // 0x202558: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202554u, 0x20255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20255Cu;
label_20255c:
    // 0x20255c: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x20255Cu;
    {
        const bool branch_taken_0x20255c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20255c) {
            ctx->pc = 0x202560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20255Cu;
            // 0x202560: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x202564u;
    // 0x202564: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202568: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x202568u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x20256c: 0x24a54fa0  addiu       $a1, $a1, 0x4FA0
    ctx->pc = 0x20256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20384));
    // 0x202570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202574: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x202574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x202578: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x202578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20257c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20257Cu;
    SET_GPR_U32(ctx, 31, 0x202584u);
    ctx->pc = 0x202580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20257Cu;
    // 0x202580: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20257Cu, 0x202584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202584u;
label_202584:
    // 0x202584: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x202584u;
    {
        const bool branch_taken_0x202584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202584) {
            ctx->pc = 0x202588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202584u;
            // 0x202588: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x20258Cu;
    // 0x20258c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20258cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202590: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x202590u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x202594: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x202594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202598: 0x24a54ff8  addiu       $a1, $a1, 0x4FF8
    ctx->pc = 0x202598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20472));
    // 0x20259c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x20259cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2025a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2025a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2025a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2025A4u;
    SET_GPR_U32(ctx, 31, 0x2025ACu);
    ctx->pc = 0x2025A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2025A4u;
    // 0x2025a8: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2025A4u, 0x2025ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025ACu;
label_2025ac:
    // 0x2025ac: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x2025ACu;
    {
        const bool branch_taken_0x2025ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2025ac) {
            ctx->pc = 0x2025B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2025ACu;
            // 0x2025b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x2025B4u;
    // 0x2025b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2025b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2025b8: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2025b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2025bc: 0x24a55048  addiu       $a1, $a1, 0x5048
    ctx->pc = 0x2025bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20552));
    // 0x2025c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2025c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2025c4: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2025c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2025c8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2025c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2025cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2025CCu;
    SET_GPR_U32(ctx, 31, 0x2025D4u);
    ctx->pc = 0x2025D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2025CCu;
    // 0x2025d0: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2025CCu, 0x2025D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025D4u;
label_2025d4:
    // 0x2025d4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2025D4u;
    {
        const bool branch_taken_0x2025d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2025D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025D4u;
        // 0x2025d8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2025d4) {
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x2025DCu;
    // 0x2025dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2025dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2025e0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x2025e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2025e4: 0x24a53288  addiu       $a1, $a1, 0x3288
    ctx->pc = 0x2025e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12936));
    // 0x2025e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2025e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2025ec: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x2025ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2025f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2025F0u;
    SET_GPR_U32(ctx, 31, 0x2025F8u);
    ctx->pc = 0x2025F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2025F0u;
    // 0x2025f4: 0x27a7002c  addiu       $a3, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2025F0u, 0x2025F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025F8u;
label_2025f8:
    // 0x2025f8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2025F8u;
    {
        const bool branch_taken_0x2025f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2025FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025F8u;
        // 0x2025fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2025f8) {
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x202600u;
    // 0x202600: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x202600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x202604: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202608: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x202608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x20260c: 0x24a550a0  addiu       $a1, $a1, 0x50A0
    ctx->pc = 0x20260cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20640));
    // 0x202610: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x202610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x202614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202618: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x202618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20261c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x20261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x202620: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x202620u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x202624: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x202624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x202628: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x202628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20262c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x20262cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202630: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x202630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202634: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x202634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x202638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202638u;
    SET_GPR_U32(ctx, 31, 0x202640u);
    ctx->pc = 0x20263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202638u;
    // 0x20263c: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202638u, 0x202640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202640u;
label_202640:
    // 0x202640: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x202640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_202644:
    // 0x202644: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x202644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202648: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20264c: 0x3e00008  jr          $ra
    ctx->pc = 0x20264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20264Cu;
        // 0x202650: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20264Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202654u;
    // 0x202654: 0x0  nop
    ctx->pc = 0x202654u;
    // NOP
}
