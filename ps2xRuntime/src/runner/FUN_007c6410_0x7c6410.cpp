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

// Function: FUN_007c6410
// Address: 0x7c6410 - 0x7c6538
void FUN_007c6410_0x7c6410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6410_0x7c6410");
#endif

    switch (ctx->pc) {
        case 0x7c6410u: goto label_7c6410;
        case 0x7c6414u: goto label_7c6414;
        case 0x7c6418u: goto label_7c6418;
        case 0x7c641cu: goto label_7c641c;
        case 0x7c6420u: goto label_7c6420;
        case 0x7c6424u: goto label_7c6424;
        case 0x7c6428u: goto label_7c6428;
        case 0x7c642cu: goto label_7c642c;
        case 0x7c6430u: goto label_7c6430;
        case 0x7c6434u: goto label_7c6434;
        case 0x7c6438u: goto label_7c6438;
        case 0x7c643cu: goto label_7c643c;
        case 0x7c6440u: goto label_7c6440;
        case 0x7c6444u: goto label_7c6444;
        case 0x7c6448u: goto label_7c6448;
        case 0x7c644cu: goto label_7c644c;
        case 0x7c6450u: goto label_7c6450;
        case 0x7c6454u: goto label_7c6454;
        case 0x7c6458u: goto label_7c6458;
        case 0x7c645cu: goto label_7c645c;
        case 0x7c6460u: goto label_7c6460;
        case 0x7c6464u: goto label_7c6464;
        case 0x7c6468u: goto label_7c6468;
        case 0x7c646cu: goto label_7c646c;
        case 0x7c6470u: goto label_7c6470;
        case 0x7c6474u: goto label_7c6474;
        case 0x7c6478u: goto label_7c6478;
        case 0x7c647cu: goto label_7c647c;
        case 0x7c6480u: goto label_7c6480;
        case 0x7c6484u: goto label_7c6484;
        case 0x7c6488u: goto label_7c6488;
        case 0x7c648cu: goto label_7c648c;
        case 0x7c6490u: goto label_7c6490;
        case 0x7c6494u: goto label_7c6494;
        case 0x7c6498u: goto label_7c6498;
        case 0x7c649cu: goto label_7c649c;
        case 0x7c64a0u: goto label_7c64a0;
        case 0x7c64a4u: goto label_7c64a4;
        case 0x7c64a8u: goto label_7c64a8;
        case 0x7c64acu: goto label_7c64ac;
        case 0x7c64b0u: goto label_7c64b0;
        case 0x7c64b4u: goto label_7c64b4;
        case 0x7c64b8u: goto label_7c64b8;
        case 0x7c64bcu: goto label_7c64bc;
        case 0x7c64c0u: goto label_7c64c0;
        case 0x7c64c4u: goto label_7c64c4;
        case 0x7c64c8u: goto label_7c64c8;
        case 0x7c64ccu: goto label_7c64cc;
        case 0x7c64d0u: goto label_7c64d0;
        case 0x7c64d4u: goto label_7c64d4;
        case 0x7c64d8u: goto label_7c64d8;
        case 0x7c64dcu: goto label_7c64dc;
        case 0x7c64e0u: goto label_7c64e0;
        case 0x7c64e4u: goto label_7c64e4;
        case 0x7c64e8u: goto label_7c64e8;
        case 0x7c64ecu: goto label_7c64ec;
        case 0x7c64f0u: goto label_7c64f0;
        case 0x7c64f4u: goto label_7c64f4;
        case 0x7c64f8u: goto label_7c64f8;
        case 0x7c64fcu: goto label_7c64fc;
        case 0x7c6500u: goto label_7c6500;
        case 0x7c6504u: goto label_7c6504;
        case 0x7c6508u: goto label_7c6508;
        case 0x7c650cu: goto label_7c650c;
        case 0x7c6510u: goto label_7c6510;
        case 0x7c6514u: goto label_7c6514;
        case 0x7c6518u: goto label_7c6518;
        case 0x7c651cu: goto label_7c651c;
        case 0x7c6520u: goto label_7c6520;
        case 0x7c6524u: goto label_7c6524;
        case 0x7c6528u: goto label_7c6528;
        case 0x7c652cu: goto label_7c652c;
        case 0x7c6530u: goto label_7c6530;
        case 0x7c6534u: goto label_7c6534;
        default: break;
    }

    ctx->pc = 0x7c6410u;

label_7c6410:
    // 0x7c6410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c6410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7c6414:
    // 0x7c6414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7c6414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7c6418:
    // 0x7c6418: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7c6418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c641c:
    // 0x7c641c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7c6420:
    // 0x7c6420: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7c6420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7c6424:
    // 0x7c6424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c6428:
    // 0x7c6428: 0xc1f13fa  jal         func_7C4FE8
label_7c642c:
    if (ctx->pc == 0x7C642Cu) {
        ctx->pc = 0x7C642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6428u;
        // 0x7c642c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6430u;
        goto label_7c6430;
    }
    ctx->pc = 0x7C6428u;
    SET_GPR_U32(ctx, 31, 0x7C6430u);
    ctx->pc = 0x7C642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6428u;
    // 0x7c642c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FE8u, 0x7C6428u, 0x7C6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6430u;
label_7c6430:
    // 0x7c6430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c6430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c6434:
    // 0x7c6434: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
label_7c6438:
    if (ctx->pc == 0x7C6438u) {
        ctx->pc = 0x7C6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6434u;
        // 0x7c6438: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C643Cu;
        goto label_7c643c;
    }
    ctx->pc = 0x7C6434u;
    {
        const bool branch_taken_0x7c6434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6434u;
        // 0x7c6438: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6434) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C643Cu;
label_7c643c:
    // 0x7c643c: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x7c643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_7c6440:
    // 0x7c6440: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7c6444:
    if (ctx->pc == 0x7C6444u) {
        ctx->pc = 0x7C6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6440u;
        // 0x7c6444: 0x260400f4  addiu       $a0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6448u;
        goto label_7c6448;
    }
    ctx->pc = 0x7C6440u;
    {
        const bool branch_taken_0x7c6440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6440u;
        // 0x7c6444: 0x260400f4  addiu       $a0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6440) {
            ctx->pc = 0x7C6460u;
            goto label_7c6460;
        }
    }
    ctx->pc = 0x7C6448u;
label_7c6448:
    // 0x7c6448: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x7c6448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7c644c:
    // 0x7c644c: 0x8f861c80  lw          $a2, 0x1C80($gp)
    ctx->pc = 0x7c644cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c6450:
    // 0x7c6450: 0x40f809  jalr        $v0
label_7c6454:
    if (ctx->pc == 0x7C6454u) {
        ctx->pc = 0x7C6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6450u;
        // 0x7c6454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6458u;
        goto label_7c6458;
    }
    ctx->pc = 0x7C6450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6458u);
        ctx->pc = 0x7C6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6450u;
        // 0x7c6454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6450u, 0x7C6458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6458u;
label_7c6458:
    // 0x7c6458: 0x10000032  b           . + 4 + (0x32 << 2)
label_7c645c:
    if (ctx->pc == 0x7C645Cu) {
        ctx->pc = 0x7C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6458u;
        // 0x7c645c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6460u;
        goto label_7c6460;
    }
    ctx->pc = 0x7C6458u;
    {
        const bool branch_taken_0x7c6458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6458u;
        // 0x7c645c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6458) {
            ctx->pc = 0x7C6524u;
            goto label_7c6524;
        }
    }
    ctx->pc = 0x7C6460u;
label_7c6460:
    // 0x7c6460: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x7c6460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
label_7c6464:
    // 0x7c6464: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_7c6468:
    if (ctx->pc == 0x7C6468u) {
        ctx->pc = 0x7C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6464u;
        // 0x7c6468: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C646Cu;
        goto label_7c646c;
    }
    ctx->pc = 0x7C6464u;
    {
        const bool branch_taken_0x7c6464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6464u;
        // 0x7c6468: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6464) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C646Cu;
label_7c646c:
    // 0x7c646c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7c646cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7c6470:
    // 0x7c6470: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7c6470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c6474:
    // 0x7c6474: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_7c6478:
    if (ctx->pc == 0x7C6478u) {
        ctx->pc = 0x7C6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6474u;
        // 0x7c6478: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C647Cu;
        goto label_7c647c;
    }
    ctx->pc = 0x7C6474u;
    {
        const bool branch_taken_0x7c6474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6474u;
        // 0x7c6478: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6474) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C647Cu;
label_7c647c:
    // 0x7c647c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7c647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7c6480:
    // 0x7c6480: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7c6480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_7c6484:
    // 0x7c6484: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_7c6488:
    if (ctx->pc == 0x7C6488u) {
        ctx->pc = 0x7C6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6484u;
        // 0x7c6488: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C648Cu;
        goto label_7c648c;
    }
    ctx->pc = 0x7C6484u;
    {
        const bool branch_taken_0x7c6484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6484u;
        // 0x7c6488: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6484) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C648Cu;
label_7c648c:
    // 0x7c648c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c648cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c6490:
    // 0x7c6490: 0x245285f8  addiu       $s2, $v0, -0x7A08
    ctx->pc = 0x7c6490u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
label_7c6494:
    // 0x7c6494: 0xc1f824e  jal         func_7E0938
label_7c6498:
    if (ctx->pc == 0x7C6498u) {
        ctx->pc = 0x7C6498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6494u;
        // 0x7c6498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C649Cu;
        goto label_7c649c;
    }
    ctx->pc = 0x7C6494u;
    SET_GPR_U32(ctx, 31, 0x7C649Cu);
    ctx->pc = 0x7C6498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6494u;
    // 0x7c6498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C6494u, 0x7C649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C649Cu;
label_7c649c:
    // 0x7c649c: 0x9622fff4  lhu         $v0, -0xC($s1)
    ctx->pc = 0x7c649cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294967284)));
label_7c64a0:
    // 0x7c64a0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x7c64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7c64a4:
    // 0x7c64a4: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x7c64a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
label_7c64a8:
    // 0x7c64a8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_7c64ac:
    if (ctx->pc == 0x7C64ACu) {
        ctx->pc = 0x7C64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64A8u;
        // 0x7c64ac: 0x2623fff4  addiu       $v1, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C64B0u;
        goto label_7c64b0;
    }
    ctx->pc = 0x7C64A8u;
    {
        const bool branch_taken_0x7c64a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64A8u;
        // 0x7c64ac: 0x2623fff4  addiu       $v1, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c64a8) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64B0u;
label_7c64b0:
    // 0x7c64b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c64b4:
    // 0x7c64b4: 0x14500016  bne         $v0, $s0, . + 4 + (0x16 << 2)
label_7c64b8:
    if (ctx->pc == 0x7C64B8u) {
        ctx->pc = 0x7C64BCu;
        goto label_7c64bc;
    }
    ctx->pc = 0x7C64B4u;
    {
        const bool branch_taken_0x7c64b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c64b4) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64BCu;
label_7c64bc:
    // 0x7c64bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7c64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7c64c0:
    // 0x7c64c0: 0x14500013  bne         $v0, $s0, . + 4 + (0x13 << 2)
label_7c64c4:
    if (ctx->pc == 0x7C64C4u) {
        ctx->pc = 0x7C64C8u;
        goto label_7c64c8;
    }
    ctx->pc = 0x7C64C0u;
    {
        const bool branch_taken_0x7c64c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c64c0) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64C8u;
label_7c64c8:
    // 0x7c64c8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7c64c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7c64cc:
    // 0x7c64cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7c64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7c64d0:
    // 0x7c64d0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7c64d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c64d4:
    // 0x7c64d4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_7c64d8:
    if (ctx->pc == 0x7C64D8u) {
        ctx->pc = 0x7C64DCu;
        goto label_7c64dc;
    }
    ctx->pc = 0x7C64D4u;
    {
        const bool branch_taken_0x7c64d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c64d4) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64DCu;
label_7c64dc:
    // 0x7c64dc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7c64dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7c64e0:
    // 0x7c64e0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7c64e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c64e4:
    // 0x7c64e4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_7c64e8:
    if (ctx->pc == 0x7C64E8u) {
        ctx->pc = 0x7C64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64E4u;
        // 0x7c64e8: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C64ECu;
        goto label_7c64ec;
    }
    ctx->pc = 0x7C64E4u;
    {
        const bool branch_taken_0x7c64e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64E4u;
        // 0x7c64e8: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c64e4) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64ECu;
label_7c64ec:
    // 0x7c64ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c64f0:
    if (ctx->pc == 0x7C64F0u) {
        ctx->pc = 0x7C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64ECu;
        // 0x7c64f0: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C64F4u;
        goto label_7c64f4;
    }
    ctx->pc = 0x7C64ECu;
    {
        const bool branch_taken_0x7c64ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64ECu;
        // 0x7c64f0: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c64ec) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64F4u;
label_7c64f4:
    // 0x7c64f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7c64f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c64f8:
    // 0x7c64f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_7c64fc:
    if (ctx->pc == 0x7C64FCu) {
        ctx->pc = 0x7C6500u;
        goto label_7c6500;
    }
    ctx->pc = 0x7C64F8u;
    {
        const bool branch_taken_0x7c64f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c64f8) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C6500u;
label_7c6500:
    // 0x7c6500: 0xc1f8272  jal         func_7E09C8
label_7c6504:
    if (ctx->pc == 0x7C6504u) {
        ctx->pc = 0x7C6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6500u;
        // 0x7c6504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6508u;
        goto label_7c6508;
    }
    ctx->pc = 0x7C6500u;
    SET_GPR_U32(ctx, 31, 0x7C6508u);
    ctx->pc = 0x7C6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6500u;
    // 0x7c6504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C6500u, 0x7C6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6508u;
label_7c6508:
    // 0x7c6508: 0x10000005  b           . + 4 + (0x5 << 2)
label_7c650c:
    if (ctx->pc == 0x7C650Cu) {
        ctx->pc = 0x7C650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6508u;
        // 0x7c650c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6510u;
        goto label_7c6510;
    }
    ctx->pc = 0x7C6508u;
    {
        const bool branch_taken_0x7c6508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6508u;
        // 0x7c650c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6508) {
            ctx->pc = 0x7C6520u;
            goto label_7c6520;
        }
    }
    ctx->pc = 0x7C6510u;
label_7c6510:
    // 0x7c6510: 0xc1f8272  jal         func_7E09C8
label_7c6514:
    if (ctx->pc == 0x7C6514u) {
        ctx->pc = 0x7C6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6510u;
        // 0x7c6514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6518u;
        goto label_7c6518;
    }
    ctx->pc = 0x7C6510u;
    SET_GPR_U32(ctx, 31, 0x7C6518u);
    ctx->pc = 0x7C6514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6510u;
    // 0x7c6514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C6510u, 0x7C6518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6518u;
label_7c6518:
    // 0x7c6518: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7c6518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_7c651c:
    // 0x7c651c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x7c651cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_7c6520:
    // 0x7c6520: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c6520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c6524:
    // 0x7c6524: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7c6524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c6528:
    // 0x7c6528: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7c6528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c652c:
    // 0x7c652c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c652cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6530:
    // 0x7c6530: 0x3e00008  jr          $ra
label_7c6534:
    if (ctx->pc == 0x7C6534u) {
        ctx->pc = 0x7C6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6530u;
        // 0x7c6534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6538u;
        goto label_fallthrough_0x7c6530;
    }
    ctx->pc = 0x7C6530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6530u;
        // 0x7c6534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6530:
    ctx->pc = 0x7C6538u;
}
