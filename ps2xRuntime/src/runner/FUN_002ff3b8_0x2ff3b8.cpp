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

// Function: FUN_002ff3b8
// Address: 0x2ff3b8 - 0x2ff488
void FUN_002ff3b8_0x2ff3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff3b8_0x2ff3b8");
#endif

    switch (ctx->pc) {
        case 0x2ff3b8u: goto label_2ff3b8;
        case 0x2ff3bcu: goto label_2ff3bc;
        case 0x2ff3c0u: goto label_2ff3c0;
        case 0x2ff3c4u: goto label_2ff3c4;
        case 0x2ff3c8u: goto label_2ff3c8;
        case 0x2ff3ccu: goto label_2ff3cc;
        case 0x2ff3d0u: goto label_2ff3d0;
        case 0x2ff3d4u: goto label_2ff3d4;
        case 0x2ff3d8u: goto label_2ff3d8;
        case 0x2ff3dcu: goto label_2ff3dc;
        case 0x2ff3e0u: goto label_2ff3e0;
        case 0x2ff3e4u: goto label_2ff3e4;
        case 0x2ff3e8u: goto label_2ff3e8;
        case 0x2ff3ecu: goto label_2ff3ec;
        case 0x2ff3f0u: goto label_2ff3f0;
        case 0x2ff3f4u: goto label_2ff3f4;
        case 0x2ff3f8u: goto label_2ff3f8;
        case 0x2ff3fcu: goto label_2ff3fc;
        case 0x2ff400u: goto label_2ff400;
        case 0x2ff404u: goto label_2ff404;
        case 0x2ff408u: goto label_2ff408;
        case 0x2ff40cu: goto label_2ff40c;
        case 0x2ff410u: goto label_2ff410;
        case 0x2ff414u: goto label_2ff414;
        case 0x2ff418u: goto label_2ff418;
        case 0x2ff41cu: goto label_2ff41c;
        case 0x2ff420u: goto label_2ff420;
        case 0x2ff424u: goto label_2ff424;
        case 0x2ff428u: goto label_2ff428;
        case 0x2ff42cu: goto label_2ff42c;
        case 0x2ff430u: goto label_2ff430;
        case 0x2ff434u: goto label_2ff434;
        case 0x2ff438u: goto label_2ff438;
        case 0x2ff43cu: goto label_2ff43c;
        case 0x2ff440u: goto label_2ff440;
        case 0x2ff444u: goto label_2ff444;
        case 0x2ff448u: goto label_2ff448;
        case 0x2ff44cu: goto label_2ff44c;
        case 0x2ff450u: goto label_2ff450;
        case 0x2ff454u: goto label_2ff454;
        case 0x2ff458u: goto label_2ff458;
        case 0x2ff45cu: goto label_2ff45c;
        case 0x2ff460u: goto label_2ff460;
        case 0x2ff464u: goto label_2ff464;
        case 0x2ff468u: goto label_2ff468;
        case 0x2ff46cu: goto label_2ff46c;
        case 0x2ff470u: goto label_2ff470;
        case 0x2ff474u: goto label_2ff474;
        case 0x2ff478u: goto label_2ff478;
        case 0x2ff47cu: goto label_2ff47c;
        case 0x2ff480u: goto label_2ff480;
        case 0x2ff484u: goto label_2ff484;
        default: break;
    }

    ctx->pc = 0x2ff3b8u;

label_2ff3b8:
    // 0x2ff3b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff3bc:
    // 0x2ff3bc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff3bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff3c0:
    // 0x2ff3c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff3c4:
    // 0x2ff3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff3c8:
    // 0x2ff3c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff3cc:
    // 0x2ff3cc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff3d0:
    // 0x2ff3d0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff3d4:
    if (ctx->pc == 0x2FF3D4u) {
        ctx->pc = 0x2FF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3D0u;
        // 0x2ff3d4: 0x8c910058  lw          $s1, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF3D8u;
        goto label_2ff3d8;
    }
    ctx->pc = 0x2FF3D0u;
    {
        const bool branch_taken_0x2ff3d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3D0u;
        // 0x2ff3d4: 0x8c910058  lw          $s1, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff3d0) {
            ctx->pc = 0x2FF440u;
            goto label_2ff440;
        }
    }
    ctx->pc = 0x2FF3D8u;
label_2ff3d8:
    // 0x2ff3d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff3dc:
    // 0x2ff3dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff3e0:
    // 0x2ff3e0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff3e4:
    // 0x2ff3e4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff3e8:
    // 0x2ff3e8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff3ec:
    // 0x2ff3ec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff3f0:
    // 0x2ff3f0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff3f4:
    // 0x2ff3f4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff3f8:
    // 0x2ff3f8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff3fc:
    // 0x2ff3fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff400:
    // 0x2ff400: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff404:
    // 0x2ff404: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff408:
    if (ctx->pc == 0x2FF408u) {
        ctx->pc = 0x2FF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF404u;
        // 0x2ff408: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF40Cu;
        goto label_2ff40c;
    }
    ctx->pc = 0x2FF404u;
    {
        const bool branch_taken_0x2ff404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff404) {
            ctx->pc = 0x2FF408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF404u;
            // 0x2ff408: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF420u;
            goto label_2ff420;
        }
    }
    ctx->pc = 0x2FF40Cu;
label_2ff40c:
    // 0x2ff40c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff410:
    // 0x2ff410: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff414:
    // 0x2ff414: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff418:
    // 0x2ff418: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff41c:
    if (ctx->pc == 0x2FF41Cu) {
        ctx->pc = 0x2FF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF418u;
        // 0x2ff41c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF420u;
        goto label_2ff420;
    }
    ctx->pc = 0x2FF418u;
    {
        const bool branch_taken_0x2ff418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF418u;
        // 0x2ff41c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff418) {
            ctx->pc = 0x2FF434u;
            goto label_2ff434;
        }
    }
    ctx->pc = 0x2FF420u;
label_2ff420:
    // 0x2ff420: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff424:
    // 0x2ff424: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff428:
    // 0x2ff428: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff42c:
    // 0x2ff42c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff42cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff430:
    // 0x2ff430: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff430u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff434:
    // 0x2ff434: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff438:
    // 0x2ff438: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff43c:
    if (ctx->pc == 0x2FF43Cu) {
        ctx->pc = 0x2FF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF438u;
        // 0x2ff43c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF440u;
        goto label_2ff440;
    }
    ctx->pc = 0x2FF438u;
    {
        const bool branch_taken_0x2ff438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF438u;
        // 0x2ff43c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff438) {
            ctx->pc = 0x2FF474u;
            goto label_2ff474;
        }
    }
    ctx->pc = 0x2FF440u;
label_2ff440:
    // 0x2ff440: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff444:
    // 0x2ff444: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff448:
    // 0x2ff448: 0x40f809  jalr        $v0
label_2ff44c:
    if (ctx->pc == 0x2FF44Cu) {
        ctx->pc = 0x2FF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF448u;
        // 0x2ff44c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF450u;
        goto label_2ff450;
    }
    ctx->pc = 0x2FF448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF450u);
        ctx->pc = 0x2FF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF448u;
        // 0x2ff44c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF448u, 0x2FF450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF450u;
label_2ff450:
    // 0x2ff450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff454:
    // 0x2ff454: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff458:
    // 0x2ff458: 0xc0ca318  jal         func_328C60
label_2ff45c:
    if (ctx->pc == 0x2FF45Cu) {
        ctx->pc = 0x2FF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF458u;
        // 0x2ff45c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF460u;
        goto label_2ff460;
    }
    ctx->pc = 0x2FF458u;
    SET_GPR_U32(ctx, 31, 0x2FF460u);
    ctx->pc = 0x2FF45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF458u;
    // 0x2ff45c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF458u, 0x2FF460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF460u;
label_2ff460:
    // 0x2ff460: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff464:
    // 0x2ff464: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff468:
    // 0x2ff468: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff46c:
    // 0x2ff46c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff470:
    // 0x2ff470: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff474:
    // 0x2ff474: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff478:
    // 0x2ff478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff47c:
    // 0x2ff47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff480:
    // 0x2ff480: 0x3e00008  jr          $ra
label_2ff484:
    if (ctx->pc == 0x2FF484u) {
        ctx->pc = 0x2FF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF480u;
        // 0x2ff484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF488u;
        goto label_fallthrough_0x2ff480;
    }
    ctx->pc = 0x2FF480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF480u;
        // 0x2ff484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff480:
    ctx->pc = 0x2FF488u;
}
