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

// Function: sub_00706408
// Address: 0x706408 - 0x706658
void sub_00706408_0x706408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00706408_0x706408");
#endif

    switch (ctx->pc) {
        case 0x706438u: goto label_706438;
        case 0x706464u: goto label_706464;
        case 0x706480u: goto label_706480;
        case 0x706494u: goto label_706494;
        case 0x7064acu: goto label_7064ac;
        case 0x7064ccu: goto label_7064cc;
        case 0x7064ecu: goto label_7064ec;
        case 0x706504u: goto label_706504;
        case 0x70651cu: goto label_70651c;
        case 0x70653cu: goto label_70653c;
        case 0x706558u: goto label_706558;
        case 0x706580u: goto label_706580;
        case 0x7065a8u: goto label_7065a8;
        case 0x7065b4u: goto label_7065b4;
        case 0x7065ccu: goto label_7065cc;
        case 0x7065d4u: goto label_7065d4;
        case 0x706608u: goto label_706608;
        case 0x70661cu: goto label_70661c;
        case 0x706634u: goto label_706634;
        default: break;
    }

    ctx->pc = 0x706408u;

    // 0x706408: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x706408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x70640c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70640cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x706410: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x706410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x706414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x706414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706418: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x706418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x70641c: 0x24a53ce0  addiu       $a1, $a1, 0x3CE0
    ctx->pc = 0x70641cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15584));
    // 0x706420: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x706420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x706424: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x706424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x706428: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x706428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x70642c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x70642cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x706430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x706430u;
    SET_GPR_U32(ctx, 31, 0x706438u);
    ctx->pc = 0x706434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706430u;
    // 0x706434: 0x27a80028  addiu       $t0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x706430u, 0x706438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706438u;
label_706438:
    // 0x706438: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x706438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x70643c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70643cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706440: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x706440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x706444: 0x16400059  bnez        $s2, . + 4 + (0x59 << 2)
    ctx->pc = 0x706444u;
    {
        const bool branch_taken_0x706444 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x706448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706444u;
        // 0x706448: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706444) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x70644Cu;
    // 0x70644c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70644cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x706450: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x706450u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x706454: 0x24a53d28  addiu       $a1, $a1, 0x3D28
    ctx->pc = 0x706454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15656));
    // 0x706458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x706458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70645c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70645Cu;
    SET_GPR_U32(ctx, 31, 0x706464u);
    ctx->pc = 0x706460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70645Cu;
    // 0x706460: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70645Cu, 0x706464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706464u;
label_706464:
    // 0x706464: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706468: 0x16400050  bnez        $s2, . + 4 + (0x50 << 2)
    ctx->pc = 0x706468u;
    {
        const bool branch_taken_0x706468 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x70646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706468u;
        // 0x70646c: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706468) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x706470u;
    // 0x706470: 0x24047000  addiu       $a0, $zero, 0x7000
    ctx->pc = 0x706470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28672));
    // 0x706474: 0x24a52008  addiu       $a1, $a1, 0x2008
    ctx->pc = 0x706474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8200));
    // 0x706478: 0xc19b732  jal         func_66DCC8
    ctx->pc = 0x706478u;
    SET_GPR_U32(ctx, 31, 0x706480u);
    ctx->pc = 0x70647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706478u;
    // 0x70647c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DCC8u, 0x706478u, 0x706480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706480u;
label_706480:
    // 0x706480: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706484: 0x16400049  bnez        $s2, . + 4 + (0x49 << 2)
    ctx->pc = 0x706484u;
    {
        const bool branch_taken_0x706484 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x706484) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x70648Cu;
    // 0x70648c: 0xc19b75c  jal         func_66DD70
    ctx->pc = 0x70648Cu;
    SET_GPR_U32(ctx, 31, 0x706494u);
    ctx->pc = 0x66DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DD70u, 0x70648Cu, 0x706494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706494u;
label_706494:
    // 0x706494: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706498: 0x16400044  bnez        $s2, . + 4 + (0x44 << 2)
    ctx->pc = 0x706498u;
    {
        const bool branch_taken_0x706498 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x70649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706498u;
        // 0x70649c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706498) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x7064A0u;
    // 0x7064a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7064a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7064a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7064A4u;
    SET_GPR_U32(ctx, 31, 0x7064ACu);
    ctx->pc = 0x7064A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7064A4u;
    // 0x7064a8: 0x24a53d60  addiu       $a1, $a1, 0x3D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7064A4u, 0x7064ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7064ACu;
label_7064ac:
    // 0x7064ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7064acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7064b0: 0x1640003e  bnez        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x7064B0u;
    {
        const bool branch_taken_0x7064b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7064B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7064B0u;
        // 0x7064b4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7064b0) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x7064B8u;
    // 0x7064b8: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x7064b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7064bc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x7064bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7064c0: 0x24a53d98  addiu       $a1, $a1, 0x3D98
    ctx->pc = 0x7064c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15768));
    // 0x7064c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7064C4u;
    SET_GPR_U32(ctx, 31, 0x7064CCu);
    ctx->pc = 0x7064C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7064C4u;
    // 0x7064c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7064C4u, 0x7064CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7064CCu;
label_7064cc:
    // 0x7064cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7064ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7064d0: 0x16400036  bnez        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x7064D0u;
    {
        const bool branch_taken_0x7064d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7064D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7064D0u;
        // 0x7064d4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7064d0) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x7064D8u;
    // 0x7064d8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7064d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7064dc: 0x24a53df0  addiu       $a1, $a1, 0x3DF0
    ctx->pc = 0x7064dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15856));
    // 0x7064e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7064e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7064e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7064E4u;
    SET_GPR_U32(ctx, 31, 0x7064ECu);
    ctx->pc = 0x7064E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7064E4u;
    // 0x7064e8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7064E4u, 0x7064ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7064ECu;
label_7064ec:
    // 0x7064ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7064ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7064f0: 0x1640002e  bnez        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x7064F0u;
    {
        const bool branch_taken_0x7064f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7064F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7064F0u;
        // 0x7064f4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7064f0) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x7064F8u;
    // 0x7064f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7064f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7064fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7064FCu;
    SET_GPR_U32(ctx, 31, 0x706504u);
    ctx->pc = 0x706500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7064FCu;
    // 0x706500: 0x24a53e20  addiu       $a1, $a1, 0x3E20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7064FCu, 0x706504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706504u;
label_706504:
    // 0x706504: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706508: 0x16400028  bnez        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x706508u;
    {
        const bool branch_taken_0x706508 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x70650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706508u;
        // 0x70650c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706508) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x706510u;
    // 0x706510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x706510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x706514u;
    SET_GPR_U32(ctx, 31, 0x70651Cu);
    ctx->pc = 0x706518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706514u;
    // 0x706518: 0x24a53e58  addiu       $a1, $a1, 0x3E58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x706514u, 0x70651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70651Cu;
label_70651c:
    // 0x70651c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70651cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706520: 0x16400022  bnez        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x706520u;
    {
        const bool branch_taken_0x706520 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x706524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706520u;
        // 0x706524: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706520) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x706528u;
    // 0x706528: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x706528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x70652c: 0x24a53e90  addiu       $a1, $a1, 0x3E90
    ctx->pc = 0x70652cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16016));
    // 0x706530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x706530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706534: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x706534u;
    SET_GPR_U32(ctx, 31, 0x70653Cu);
    ctx->pc = 0x706538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706534u;
    // 0x706538: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x706534u, 0x70653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70653Cu;
label_70653c:
    // 0x70653c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70653cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706540: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x706540u;
    {
        const bool branch_taken_0x706540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x706544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706540u;
        // 0x706544: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706540) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x706548u;
    // 0x706548: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x706548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x70654c: 0x24a53ee8  addiu       $a1, $a1, 0x3EE8
    ctx->pc = 0x70654cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16104));
    // 0x706550: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x706550u;
    SET_GPR_U32(ctx, 31, 0x706558u);
    ctx->pc = 0x706554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706550u;
    // 0x706554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x706550u, 0x706558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706558u;
label_706558:
    // 0x706558: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70655c: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x70655Cu;
    {
        const bool branch_taken_0x70655c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x706560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70655Cu;
        // 0x706560: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70655c) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x706564u;
    // 0x706564: 0x3c074c50  lui         $a3, 0x4C50
    ctx->pc = 0x706564u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19536 << 16));
    // 0x706568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x706568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70656c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70656cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706570: 0x34e74552  ori         $a3, $a3, 0x4552
    ctx->pc = 0x706570u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17746);
    // 0x706574: 0x3c080538  lui         $t0, 0x538
    ctx->pc = 0x706574u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1336 << 16));
    // 0x706578: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x706578u;
    SET_GPR_U32(ctx, 31, 0x706580u);
    ctx->pc = 0x70657Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706578u;
    // 0x70657c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x706578u, 0x706580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706580u;
label_706580:
    // 0x706580: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706584: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x706584u;
    {
        const bool branch_taken_0x706584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x706588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706584u;
        // 0x706588: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706584) {
            ctx->pc = 0x7065ACu;
            goto label_7065ac;
        }
    }
    ctx->pc = 0x70658Cu;
    // 0x70658c: 0x3c074c50  lui         $a3, 0x4C50
    ctx->pc = 0x70658cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19536 << 16));
    // 0x706590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x706590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706594: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x706594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706598: 0x34e74552  ori         $a3, $a3, 0x4552
    ctx->pc = 0x706598u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17746);
    // 0x70659c: 0x3c080538  lui         $t0, 0x538
    ctx->pc = 0x70659cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1336 << 16));
    // 0x7065a0: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x7065A0u;
    SET_GPR_U32(ctx, 31, 0x7065A8u);
    ctx->pc = 0x7065A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7065A0u;
    // 0x7065a4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x7065A0u, 0x7065A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7065A8u;
label_7065a8:
    // 0x7065a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7065a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7065ac:
    // 0x7065ac: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x7065ACu;
    SET_GPR_U32(ctx, 31, 0x7065B4u);
    ctx->pc = 0x7065B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7065ACu;
    // 0x7065b0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x7065ACu, 0x7065B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7065B4u;
label_7065b4:
    // 0x7065b4: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x7065b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x7065b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7065b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7065bc: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x7065bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x7065c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7065c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7065c4: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x7065C4u;
    SET_GPR_U32(ctx, 31, 0x7065CCu);
    ctx->pc = 0x7065C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7065C4u;
    // 0x7065c8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x7065C4u, 0x7065CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7065CCu;
label_7065cc:
    // 0x7065cc: 0xc1c18e8  jal         func_7063A0
    ctx->pc = 0x7065CCu;
    SET_GPR_U32(ctx, 31, 0x7065D4u);
    ctx->pc = 0x7065D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7065CCu;
    // 0x7065d0: 0xa391c8f8  sb          $s1, -0x3708($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953208), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7063A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7063A0u, 0x7065CCu, 0x7065D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7065D4u;
label_7065d4:
    // 0x7065d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7065d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7065d8: 0x8c842b40  lw          $a0, 0x2B40($a0)
    ctx->pc = 0x7065d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B40u));
    // 0x7065dc: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x7065dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x7065e0: 0x2782c8f4  addiu       $v0, $gp, -0x370C
    ctx->pc = 0x7065e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953204));
    // 0x7065e4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x7065e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x7065e8: 0x261084d0  addiu       $s0, $s0, -0x7B30
    ctx->pc = 0x7065e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935760));
    // 0x7065ec: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7065ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x7065f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7065f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7065f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7065f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7065f8: 0xa211000c  sb          $s1, 0xC($s0)
    ctx->pc = 0x7065f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9384DCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9384DCu, _value); } while (0);
    // 0x7065fc: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x7065fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x706600: 0xc1f2bf0  jal         func_7CAFC0
    ctx->pc = 0x706600u;
    SET_GPR_U32(ctx, 31, 0x706608u);
    ctx->pc = 0x706604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706600u;
    // 0x706604: 0xafb0000c  sw          $s0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAFC0u, 0x706600u, 0x706608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706608u;
label_706608:
    // 0x706608: 0x8f83c8ec  lw          $v1, -0x3714($gp)
    ctx->pc = 0x706608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x70660c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x70660cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x706610: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x706610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x706614: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x706614u;
    SET_GPR_U32(ctx, 31, 0x70661Cu);
    ctx->pc = 0x706618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706614u;
    // 0x706618: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x706614u, 0x70661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70661Cu;
label_70661c:
    // 0x70661c: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x70661Cu;
    {
        const bool branch_taken_0x70661c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x706620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70661Cu;
        // 0x706620: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70661c) {
            ctx->pc = 0x706638u;
            goto label_706638;
        }
    }
    ctx->pc = 0x706624u;
    // 0x706624: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x706624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x706628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x706628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70662c: 0xc19b79a  jal         func_66DE68
    ctx->pc = 0x70662Cu;
    SET_GPR_U32(ctx, 31, 0x706634u);
    ctx->pc = 0x706630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70662Cu;
    // 0x706630: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DE68u, 0x70662Cu, 0x706634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706634u;
label_706634:
    // 0x706634: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x706634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_706638:
    // 0x706638: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x706638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70663c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x70663cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x706640: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x706640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x706644: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x706644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x706648: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x706648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70664c: 0x3e00008  jr          $ra
    ctx->pc = 0x70664Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x706650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70664Cu;
        // 0x706650: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70664Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x706654u;
    // 0x706654: 0x0  nop
    ctx->pc = 0x706654u;
    // NOP
}
