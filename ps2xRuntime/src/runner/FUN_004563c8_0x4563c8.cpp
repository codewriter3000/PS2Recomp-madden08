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

// Function: FUN_004563c8
// Address: 0x4563c8 - 0x456534
void FUN_004563c8_0x4563c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004563c8_0x4563c8");
#endif

    switch (ctx->pc) {
        case 0x4563c8u: goto label_4563c8;
        case 0x4563ccu: goto label_4563cc;
        case 0x4563d0u: goto label_4563d0;
        case 0x4563d4u: goto label_4563d4;
        case 0x4563d8u: goto label_4563d8;
        case 0x4563dcu: goto label_4563dc;
        case 0x4563e0u: goto label_4563e0;
        case 0x4563e4u: goto label_4563e4;
        case 0x4563e8u: goto label_4563e8;
        case 0x4563ecu: goto label_4563ec;
        case 0x4563f0u: goto label_4563f0;
        case 0x4563f4u: goto label_4563f4;
        case 0x4563f8u: goto label_4563f8;
        case 0x4563fcu: goto label_4563fc;
        case 0x456400u: goto label_456400;
        case 0x456404u: goto label_456404;
        case 0x456408u: goto label_456408;
        case 0x45640cu: goto label_45640c;
        case 0x456410u: goto label_456410;
        case 0x456414u: goto label_456414;
        case 0x456418u: goto label_456418;
        case 0x45641cu: goto label_45641c;
        case 0x456420u: goto label_456420;
        case 0x456424u: goto label_456424;
        case 0x456428u: goto label_456428;
        case 0x45642cu: goto label_45642c;
        case 0x456430u: goto label_456430;
        case 0x456434u: goto label_456434;
        case 0x456438u: goto label_456438;
        case 0x45643cu: goto label_45643c;
        case 0x456440u: goto label_456440;
        case 0x456444u: goto label_456444;
        case 0x456448u: goto label_456448;
        case 0x45644cu: goto label_45644c;
        case 0x456450u: goto label_456450;
        case 0x456454u: goto label_456454;
        case 0x456458u: goto label_456458;
        case 0x45645cu: goto label_45645c;
        case 0x456460u: goto label_456460;
        case 0x456464u: goto label_456464;
        case 0x456468u: goto label_456468;
        case 0x45646cu: goto label_45646c;
        case 0x456470u: goto label_456470;
        case 0x456474u: goto label_456474;
        case 0x456478u: goto label_456478;
        case 0x45647cu: goto label_45647c;
        case 0x456480u: goto label_456480;
        case 0x456484u: goto label_456484;
        case 0x456488u: goto label_456488;
        case 0x45648cu: goto label_45648c;
        case 0x456490u: goto label_456490;
        case 0x456494u: goto label_456494;
        case 0x456498u: goto label_456498;
        case 0x45649cu: goto label_45649c;
        case 0x4564a0u: goto label_4564a0;
        case 0x4564a4u: goto label_4564a4;
        case 0x4564a8u: goto label_4564a8;
        case 0x4564acu: goto label_4564ac;
        case 0x4564b0u: goto label_4564b0;
        case 0x4564b4u: goto label_4564b4;
        case 0x4564b8u: goto label_4564b8;
        case 0x4564bcu: goto label_4564bc;
        case 0x4564c0u: goto label_4564c0;
        case 0x4564c4u: goto label_4564c4;
        case 0x4564c8u: goto label_4564c8;
        case 0x4564ccu: goto label_4564cc;
        case 0x4564d0u: goto label_4564d0;
        case 0x4564d4u: goto label_4564d4;
        case 0x4564d8u: goto label_4564d8;
        case 0x4564dcu: goto label_4564dc;
        case 0x4564e0u: goto label_4564e0;
        case 0x4564e4u: goto label_4564e4;
        case 0x4564e8u: goto label_4564e8;
        case 0x4564ecu: goto label_4564ec;
        case 0x4564f0u: goto label_4564f0;
        case 0x4564f4u: goto label_4564f4;
        case 0x4564f8u: goto label_4564f8;
        case 0x4564fcu: goto label_4564fc;
        case 0x456500u: goto label_456500;
        case 0x456504u: goto label_456504;
        case 0x456508u: goto label_456508;
        case 0x45650cu: goto label_45650c;
        case 0x456510u: goto label_456510;
        case 0x456514u: goto label_456514;
        case 0x456518u: goto label_456518;
        case 0x45651cu: goto label_45651c;
        case 0x456520u: goto label_456520;
        case 0x456524u: goto label_456524;
        case 0x456528u: goto label_456528;
        case 0x45652cu: goto label_45652c;
        case 0x456530u: goto label_456530;
        default: break;
    }

    ctx->pc = 0x4563c8u;

label_4563c8:
    // 0x4563c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4563c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4563cc:
    // 0x4563cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4563ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4563d0:
    // 0x4563d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4563d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4563d4:
    // 0x4563d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4563d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4563d8:
    // 0x4563d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4563d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4563dc:
    // 0x4563dc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x4563dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_4563e0:
    // 0x4563e0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x4563e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_4563e4:
    // 0x4563e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4563e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4563e8:
    // 0x4563e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4563e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4563ec:
    // 0x4563ec: 0x24635400  addiu       $v1, $v1, 0x5400
    ctx->pc = 0x4563ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21504));
label_4563f0:
    // 0x4563f0: 0x24425450  addiu       $v0, $v0, 0x5450
    ctx->pc = 0x4563f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21584));
label_4563f4:
    // 0x4563f4: 0x24c653e0  addiu       $a2, $a2, 0x53E0
    ctx->pc = 0x4563f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21472));
label_4563f8:
    // 0x4563f8: 0x24e754a0  addiu       $a3, $a3, 0x54A0
    ctx->pc = 0x4563f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21664));
label_4563fc:
    // 0x4563fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4563fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_456400:
    // 0x456400: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x456400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_456404:
    // 0x456404: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x456404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_456408:
    // 0x456408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45640c:
    // 0x45640c: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x45640cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
label_456410:
    // 0x456410: 0xc115be0  jal         func_456F80
label_456414:
    if (ctx->pc == 0x456414u) {
        ctx->pc = 0x456414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456410u;
        // 0x456414: 0xae070000  sw          $a3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456418u;
        goto label_456418;
    }
    ctx->pc = 0x456410u;
    SET_GPR_U32(ctx, 31, 0x456418u);
    ctx->pc = 0x456414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456410u;
    // 0x456414: 0xae070000  sw          $a3, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456410u, 0x456418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456418u;
label_456418:
    // 0x456418: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x456418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45641c:
    // 0x45641c: 0xc115d5a  jal         func_457568
label_456420:
    if (ctx->pc == 0x456420u) {
        ctx->pc = 0x456420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45641Cu;
        // 0x456420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456424u;
        goto label_456424;
    }
    ctx->pc = 0x45641Cu;
    SET_GPR_U32(ctx, 31, 0x456424u);
    ctx->pc = 0x456420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45641Cu;
    // 0x456420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45641Cu, 0x456424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456424u;
label_456424:
    // 0x456424: 0xc117a04  jal         func_45E810
label_456428:
    if (ctx->pc == 0x456428u) {
        ctx->pc = 0x456428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456424u;
        // 0x456428: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45642Cu;
        goto label_45642c;
    }
    ctx->pc = 0x456424u;
    SET_GPR_U32(ctx, 31, 0x45642Cu);
    ctx->pc = 0x456428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456424u;
    // 0x456428: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E810u, 0x456424u, 0x45642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45642Cu;
label_45642c:
    // 0x45642c: 0xc1171c4  jal         func_45C710
label_456430:
    if (ctx->pc == 0x456430u) {
        ctx->pc = 0x456434u;
        goto label_456434;
    }
    ctx->pc = 0x45642Cu;
    SET_GPR_U32(ctx, 31, 0x456434u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x45642Cu, 0x456434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456434u;
label_456434:
    // 0x456434: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x456434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_456438:
    // 0x456438: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x456438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_45643c:
    // 0x45643c: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x45643cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_456440:
    // 0x456440: 0xa0f809  jalr        $a1
label_456444:
    if (ctx->pc == 0x456444u) {
        ctx->pc = 0x456444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456440u;
        // 0x456444: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456448u;
        goto label_456448;
    }
    ctx->pc = 0x456440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x456448u);
        ctx->pc = 0x456444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456440u;
        // 0x456444: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456440u, 0x456448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456448u;
label_456448:
    // 0x456448: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_45644c:
    if (ctx->pc == 0x45644Cu) {
        ctx->pc = 0x45644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456448u;
        // 0x45644c: 0x3c04636f  lui         $a0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456450u;
        goto label_456450;
    }
    ctx->pc = 0x456448u;
    {
        const bool branch_taken_0x456448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456448u;
        // 0x45644c: 0x3c04636f  lui         $a0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456448) {
            ctx->pc = 0x456470u;
            goto label_456470;
        }
    }
    ctx->pc = 0x456450u;
label_456450:
    // 0x456450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456454:
    // 0x456454: 0x34846e6e  ori         $a0, $a0, 0x6E6E
    ctx->pc = 0x456454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28270);
label_456458:
    // 0x456458: 0xc0f4968  jal         func_3D25A0
label_45645c:
    if (ctx->pc == 0x45645Cu) {
        ctx->pc = 0x45645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456458u;
        // 0x45645c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456460u;
        goto label_456460;
    }
    ctx->pc = 0x456458u;
    SET_GPR_U32(ctx, 31, 0x456460u);
    ctx->pc = 0x45645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456458u;
    // 0x45645c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x456458u, 0x456460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456460u;
label_456460:
    // 0x456460: 0x3c032b6f  lui         $v1, 0x2B6F
    ctx->pc = 0x456460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11119 << 16));
label_456464:
    // 0x456464: 0x34636e6c  ori         $v1, $v1, 0x6E6C
    ctx->pc = 0x456464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28268);
label_456468:
    // 0x456468: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
label_45646c:
    if (ctx->pc == 0x45646Cu) {
        ctx->pc = 0x45646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456468u;
        // 0x45646c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456470u;
        goto label_456470;
    }
    ctx->pc = 0x456468u;
    {
        const bool branch_taken_0x456468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x456468) {
            ctx->pc = 0x45646Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456468u;
            // 0x45646c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45649Cu;
            goto label_45649c;
        }
    }
    ctx->pc = 0x456470u;
label_456470:
    // 0x456470: 0x3c046f70  lui         $a0, 0x6F70
    ctx->pc = 0x456470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
label_456474:
    // 0x456474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456478:
    // 0x456478: 0x3484656e  ori         $a0, $a0, 0x656E
    ctx->pc = 0x456478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25966);
label_45647c:
    // 0x45647c: 0xc0f4968  jal         func_3D25A0
label_456480:
    if (ctx->pc == 0x456480u) {
        ctx->pc = 0x456480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45647Cu;
        // 0x456480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456484u;
        goto label_456484;
    }
    ctx->pc = 0x45647Cu;
    SET_GPR_U32(ctx, 31, 0x456484u);
    ctx->pc = 0x456480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45647Cu;
    // 0x456480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x45647Cu, 0x456484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456484u;
label_456484:
    // 0x456484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x456484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456488:
    // 0x456488: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_45648c:
    if (ctx->pc == 0x45648Cu) {
        ctx->pc = 0x45648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456488u;
        // 0x45648c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456490u;
        goto label_456490;
    }
    ctx->pc = 0x456488u;
    {
        const bool branch_taken_0x456488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x456488) {
            ctx->pc = 0x45648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456488u;
            // 0x45648c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45649Cu;
            goto label_45649c;
        }
    }
    ctx->pc = 0x456490u;
label_456490:
    // 0x456490: 0xc0f49ee  jal         func_3D27B8
label_456494:
    if (ctx->pc == 0x456494u) {
        ctx->pc = 0x456494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456490u;
        // 0x456494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456498u;
        goto label_456498;
    }
    ctx->pc = 0x456490u;
    SET_GPR_U32(ctx, 31, 0x456498u);
    ctx->pc = 0x456494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456490u;
    // 0x456494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D27B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D27B8u, 0x456490u, 0x456498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456498u;
label_456498:
    // 0x456498: 0xaf8020f0  sw          $zero, 0x20F0($gp)
    ctx->pc = 0x456498u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
label_45649c:
    // 0x45649c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4564a0:
    // 0x4564a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_4564a4:
    if (ctx->pc == 0x4564A4u) {
        ctx->pc = 0x4564A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564A0u;
        // 0x4564a4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564A8u;
        goto label_4564a8;
    }
    ctx->pc = 0x4564A0u;
    {
        const bool branch_taken_0x4564a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4564a0) {
            ctx->pc = 0x4564A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4564A0u;
            // 0x4564a4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4564B4u;
            goto label_4564b4;
        }
    }
    ctx->pc = 0x4564A8u;
label_4564a8:
    // 0x4564a8: 0xc115d3c  jal         func_4574F0
label_4564ac:
    if (ctx->pc == 0x4564ACu) {
        ctx->pc = 0x4564B0u;
        goto label_4564b0;
    }
    ctx->pc = 0x4564A8u;
    SET_GPR_U32(ctx, 31, 0x4564B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x4564A8u, 0x4564B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564B0u;
label_4564b0:
    // 0x4564b0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x4564b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4564b4:
    // 0x4564b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_4564b8:
    if (ctx->pc == 0x4564B8u) {
        ctx->pc = 0x4564B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564B4u;
        // 0x4564b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564BCu;
        goto label_4564bc;
    }
    ctx->pc = 0x4564B4u;
    {
        const bool branch_taken_0x4564b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4564B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564B4u;
        // 0x4564b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4564b4) {
            ctx->pc = 0x4564C8u;
            goto label_4564c8;
        }
    }
    ctx->pc = 0x4564BCu;
label_4564bc:
    // 0x4564bc: 0xc115d3c  jal         func_4574F0
label_4564c0:
    if (ctx->pc == 0x4564C0u) {
        ctx->pc = 0x4564C4u;
        goto label_4564c4;
    }
    ctx->pc = 0x4564BCu;
    SET_GPR_U32(ctx, 31, 0x4564C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x4564BCu, 0x4564C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564C4u;
label_4564c4:
    // 0x4564c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4564c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4564c8:
    // 0x4564c8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x4564c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_4564cc:
    // 0x4564cc: 0x244255e8  addiu       $v0, $v0, 0x55E8
    ctx->pc = 0x4564ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21992));
label_4564d0:
    // 0x4564d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4564d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4564d4:
    // 0x4564d4: 0xc0d6cd6  jal         func_35B358
label_4564d8:
    if (ctx->pc == 0x4564D8u) {
        ctx->pc = 0x4564D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564D4u;
        // 0x4564d8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564DCu;
        goto label_4564dc;
    }
    ctx->pc = 0x4564D4u;
    SET_GPR_U32(ctx, 31, 0x4564DCu);
    ctx->pc = 0x4564D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4564D4u;
    // 0x4564d8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B358u, 0x4564D4u, 0x4564DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564DCu;
label_4564dc:
    // 0x4564dc: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x4564dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_4564e0:
    // 0x4564e0: 0xc0daf56  jal         func_36BD58
label_4564e4:
    if (ctx->pc == 0x4564E4u) {
        ctx->pc = 0x4564E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564E0u;
        // 0x4564e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564E8u;
        goto label_4564e8;
    }
    ctx->pc = 0x4564E0u;
    SET_GPR_U32(ctx, 31, 0x4564E8u);
    ctx->pc = 0x4564E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4564E0u;
    // 0x4564e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD58u, 0x4564E0u, 0x4564E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564E8u;
label_4564e8:
    // 0x4564e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4564e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4564ec:
    // 0x4564ec: 0xc0d2648  jal         func_349920
label_4564f0:
    if (ctx->pc == 0x4564F0u) {
        ctx->pc = 0x4564F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564ECu;
        // 0x4564f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564F4u;
        goto label_4564f4;
    }
    ctx->pc = 0x4564ECu;
    SET_GPR_U32(ctx, 31, 0x4564F4u);
    ctx->pc = 0x4564F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4564ECu;
    // 0x4564f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349920u, 0x4564ECu, 0x4564F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564F4u;
label_4564f4:
    // 0x4564f4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x4564f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_4564f8:
    // 0x4564f8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_4564fc:
    if (ctx->pc == 0x4564FCu) {
        ctx->pc = 0x4564FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564F8u;
        // 0x4564fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456500u;
        goto label_456500;
    }
    ctx->pc = 0x4564F8u;
    {
        const bool branch_taken_0x4564f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4564f8) {
            ctx->pc = 0x4564FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4564F8u;
            // 0x4564fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456524u;
            goto label_456524;
        }
    }
    ctx->pc = 0x456500u;
label_456500:
    // 0x456500: 0xc117188  jal         func_45C620
label_456504:
    if (ctx->pc == 0x456504u) {
        ctx->pc = 0x456508u;
        goto label_456508;
    }
    ctx->pc = 0x456500u;
    SET_GPR_U32(ctx, 31, 0x456508u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456500u, 0x456508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456508u;
label_456508:
    // 0x456508: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x456508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45650c:
    // 0x45650c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45650cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_456510:
    // 0x456510: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x456510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_456514:
    // 0x456514: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x456514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_456518:
    // 0x456518: 0xc0f809  jalr        $a2
label_45651c:
    if (ctx->pc == 0x45651Cu) {
        ctx->pc = 0x45651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456518u;
        // 0x45651c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456520u;
        goto label_456520;
    }
    ctx->pc = 0x456518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x456520u);
        ctx->pc = 0x45651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456518u;
        // 0x45651c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456518u, 0x456520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456520u;
label_456520:
    // 0x456520: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x456520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456524:
    // 0x456524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x456524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456528:
    // 0x456528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45652c:
    // 0x45652c: 0x3e00008  jr          $ra
label_456530:
    if (ctx->pc == 0x456530u) {
        ctx->pc = 0x456530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45652Cu;
        // 0x456530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456534u;
        goto label_fallthrough_0x45652c;
    }
    ctx->pc = 0x45652Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45652Cu;
        // 0x456530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45652Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45652c:
    ctx->pc = 0x456534u;
}
