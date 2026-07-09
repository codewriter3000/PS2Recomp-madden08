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

// Function: FUN_003863b8
// Address: 0x3863b8 - 0x386484
void FUN_003863b8_0x3863b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003863b8_0x3863b8");
#endif

    switch (ctx->pc) {
        case 0x3863b8u: goto label_3863b8;
        case 0x3863bcu: goto label_3863bc;
        case 0x3863c0u: goto label_3863c0;
        case 0x3863c4u: goto label_3863c4;
        case 0x3863c8u: goto label_3863c8;
        case 0x3863ccu: goto label_3863cc;
        case 0x3863d0u: goto label_3863d0;
        case 0x3863d4u: goto label_3863d4;
        case 0x3863d8u: goto label_3863d8;
        case 0x3863dcu: goto label_3863dc;
        case 0x3863e0u: goto label_3863e0;
        case 0x3863e4u: goto label_3863e4;
        case 0x3863e8u: goto label_3863e8;
        case 0x3863ecu: goto label_3863ec;
        case 0x3863f0u: goto label_3863f0;
        case 0x3863f4u: goto label_3863f4;
        case 0x3863f8u: goto label_3863f8;
        case 0x3863fcu: goto label_3863fc;
        case 0x386400u: goto label_386400;
        case 0x386404u: goto label_386404;
        case 0x386408u: goto label_386408;
        case 0x38640cu: goto label_38640c;
        case 0x386410u: goto label_386410;
        case 0x386414u: goto label_386414;
        case 0x386418u: goto label_386418;
        case 0x38641cu: goto label_38641c;
        case 0x386420u: goto label_386420;
        case 0x386424u: goto label_386424;
        case 0x386428u: goto label_386428;
        case 0x38642cu: goto label_38642c;
        case 0x386430u: goto label_386430;
        case 0x386434u: goto label_386434;
        case 0x386438u: goto label_386438;
        case 0x38643cu: goto label_38643c;
        case 0x386440u: goto label_386440;
        case 0x386444u: goto label_386444;
        case 0x386448u: goto label_386448;
        case 0x38644cu: goto label_38644c;
        case 0x386450u: goto label_386450;
        case 0x386454u: goto label_386454;
        case 0x386458u: goto label_386458;
        case 0x38645cu: goto label_38645c;
        case 0x386460u: goto label_386460;
        case 0x386464u: goto label_386464;
        case 0x386468u: goto label_386468;
        case 0x38646cu: goto label_38646c;
        case 0x386470u: goto label_386470;
        case 0x386474u: goto label_386474;
        case 0x386478u: goto label_386478;
        case 0x38647cu: goto label_38647c;
        case 0x386480u: goto label_386480;
        default: break;
    }

    ctx->pc = 0x3863b8u;

label_3863b8:
    // 0x3863b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3863b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3863bc:
    // 0x3863bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3863bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3863c0:
    // 0x3863c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3863c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3863c4:
    // 0x3863c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3863c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3863c8:
    // 0x3863c8: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
label_3863cc:
    if (ctx->pc == 0x3863CCu) {
        ctx->pc = 0x3863CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863C8u;
        // 0x3863cc: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863D0u;
        goto label_3863d0;
    }
    ctx->pc = 0x3863C8u;
    {
        const bool branch_taken_0x3863c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3863CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863C8u;
        // 0x3863cc: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863c8) {
            ctx->pc = 0x386410u;
            goto label_386410;
        }
    }
    ctx->pc = 0x3863D0u;
label_3863d0:
    // 0x3863d0: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3863d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3863d4:
    // 0x3863d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3863d8:
    if (ctx->pc == 0x3863D8u) {
        ctx->pc = 0x3863D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863D4u;
        // 0x3863d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863DCu;
        goto label_3863dc;
    }
    ctx->pc = 0x3863D4u;
    {
        const bool branch_taken_0x3863d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3863D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863D4u;
        // 0x3863d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863d4) {
            ctx->pc = 0x3863ECu;
            goto label_3863ec;
        }
    }
    ctx->pc = 0x3863DCu;
label_3863dc:
    // 0x3863dc: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_3863e0:
    if (ctx->pc == 0x3863E0u) {
        ctx->pc = 0x3863E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863DCu;
        // 0x3863e0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863E4u;
        goto label_3863e4;
    }
    ctx->pc = 0x3863DCu;
    {
        const bool branch_taken_0x3863dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3863E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863DCu;
        // 0x3863e0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863dc) {
            ctx->pc = 0x386400u;
            goto label_386400;
        }
    }
    ctx->pc = 0x3863E4u;
label_3863e4:
    // 0x3863e4: 0x10000016  b           . + 4 + (0x16 << 2)
label_3863e8:
    if (ctx->pc == 0x3863E8u) {
        ctx->pc = 0x3863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863E4u;
        // 0x3863e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863ECu;
        goto label_3863ec;
    }
    ctx->pc = 0x3863E4u;
    {
        const bool branch_taken_0x3863e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863E4u;
        // 0x3863e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863e4) {
            ctx->pc = 0x386440u;
            goto label_386440;
        }
    }
    ctx->pc = 0x3863ECu;
label_3863ec:
    // 0x3863ec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3863ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3863f0:
    // 0x3863f0: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_3863f4:
    if (ctx->pc == 0x3863F4u) {
        ctx->pc = 0x3863F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F0u;
        // 0x3863f4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863F8u;
        goto label_3863f8;
    }
    ctx->pc = 0x3863F0u;
    {
        const bool branch_taken_0x3863f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3863F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F0u;
        // 0x3863f4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863f0) {
            ctx->pc = 0x386420u;
            goto label_386420;
        }
    }
    ctx->pc = 0x3863F8u;
label_3863f8:
    // 0x3863f8: 0x10000011  b           . + 4 + (0x11 << 2)
label_3863fc:
    if (ctx->pc == 0x3863FCu) {
        ctx->pc = 0x3863FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F8u;
        // 0x3863fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386400u;
        goto label_386400;
    }
    ctx->pc = 0x3863F8u;
    {
        const bool branch_taken_0x3863f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3863FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F8u;
        // 0x3863fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863f8) {
            ctx->pc = 0x386440u;
            goto label_386440;
        }
    }
    ctx->pc = 0x386400u;
label_386400:
    // 0x386400: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x386400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386404:
    // 0x386404: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386408:
    // 0x386408: 0x10000008  b           . + 4 + (0x8 << 2)
label_38640c:
    if (ctx->pc == 0x38640Cu) {
        ctx->pc = 0x38640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386408u;
        // 0x38640c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386410u;
        goto label_386410;
    }
    ctx->pc = 0x386408u;
    {
        const bool branch_taken_0x386408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386408u;
        // 0x38640c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386408) {
            ctx->pc = 0x38642Cu;
            goto label_38642c;
        }
    }
    ctx->pc = 0x386410u;
label_386410:
    // 0x386410: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x386410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386414:
    // 0x386414: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386418:
    // 0x386418: 0x10000004  b           . + 4 + (0x4 << 2)
label_38641c:
    if (ctx->pc == 0x38641Cu) {
        ctx->pc = 0x38641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386418u;
        // 0x38641c: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386420u;
        goto label_386420;
    }
    ctx->pc = 0x386418u;
    {
        const bool branch_taken_0x386418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386418u;
        // 0x38641c: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386418) {
            ctx->pc = 0x38642Cu;
            goto label_38642c;
        }
    }
    ctx->pc = 0x386420u;
label_386420:
    // 0x386420: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x386420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386424:
    // 0x386424: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386428:
    // 0x386428: 0x24a50710  addiu       $a1, $a1, 0x710
    ctx->pc = 0x386428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1808));
label_38642c:
    // 0x38642c: 0x24460708  addiu       $a2, $v0, 0x708
    ctx->pc = 0x38642cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_386430:
    // 0x386430: 0xc0e3cea  jal         func_38F3A8
label_386434:
    if (ctx->pc == 0x386434u) {
        ctx->pc = 0x386434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386430u;
        // 0x386434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386438u;
        goto label_386438;
    }
    ctx->pc = 0x386430u;
    SET_GPR_U32(ctx, 31, 0x386438u);
    ctx->pc = 0x386434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386430u;
    // 0x386434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386430u, 0x386438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386438u;
label_386438:
    // 0x386438: 0x10000004  b           . + 4 + (0x4 << 2)
label_38643c:
    if (ctx->pc == 0x38643Cu) {
        ctx->pc = 0x386440u;
        goto label_386440;
    }
    ctx->pc = 0x386438u;
    {
        const bool branch_taken_0x386438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x386438) {
            ctx->pc = 0x38644Cu;
            goto label_38644c;
        }
    }
    ctx->pc = 0x386440u;
label_386440:
    // 0x386440: 0x24a50b78  addiu       $a1, $a1, 0xB78
    ctx->pc = 0x386440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2936));
label_386444:
    // 0x386444: 0xc0e3cea  jal         func_38F3A8
label_386448:
    if (ctx->pc == 0x386448u) {
        ctx->pc = 0x386448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386444u;
        // 0x386448: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38644Cu;
        goto label_38644c;
    }
    ctx->pc = 0x386444u;
    SET_GPR_U32(ctx, 31, 0x38644Cu);
    ctx->pc = 0x386448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386444u;
    // 0x386448: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386444u, 0x38644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38644Cu;
label_38644c:
    // 0x38644c: 0xc115ad6  jal         func_456B58
label_386450:
    if (ctx->pc == 0x386450u) {
        ctx->pc = 0x386454u;
        goto label_386454;
    }
    ctx->pc = 0x38644Cu;
    SET_GPR_U32(ctx, 31, 0x386454u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38644Cu, 0x386454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386454u;
label_386454:
    // 0x386454: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x386454u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386458:
    // 0x386458: 0x26060708  addiu       $a2, $s0, 0x708
    ctx->pc = 0x386458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
label_38645c:
    // 0x38645c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38645cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_386460:
    // 0x386460: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x386460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_386464:
    // 0x386464: 0x85040108  lh          $a0, 0x108($t0)
    ctx->pc = 0x386464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 264)));
label_386468:
    // 0x386468: 0x8d03010c  lw          $v1, 0x10C($t0)
    ctx->pc = 0x386468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 268)));
label_38646c:
    // 0x38646c: 0x60f809  jalr        $v1
label_386470:
    if (ctx->pc == 0x386470u) {
        ctx->pc = 0x386470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38646Cu;
        // 0x386470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386474u;
        goto label_386474;
    }
    ctx->pc = 0x38646Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386474u);
        ctx->pc = 0x386470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38646Cu;
        // 0x386470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38646Cu, 0x386474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386474u;
label_386474:
    // 0x386474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x386474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386478:
    // 0x386478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38647c:
    // 0x38647c: 0x3e00008  jr          $ra
label_386480:
    if (ctx->pc == 0x386480u) {
        ctx->pc = 0x386480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38647Cu;
        // 0x386480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386484u;
        goto label_fallthrough_0x38647c;
    }
    ctx->pc = 0x38647Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38647Cu;
        // 0x386480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38647Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38647c:
    ctx->pc = 0x386484u;
}
