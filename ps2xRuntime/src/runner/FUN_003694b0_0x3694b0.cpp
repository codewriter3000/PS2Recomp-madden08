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

// Function: FUN_003694b0
// Address: 0x3694b0 - 0x3695c0
void FUN_003694b0_0x3694b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003694b0_0x3694b0");
#endif

    switch (ctx->pc) {
        case 0x3694b0u: goto label_3694b0;
        case 0x3694b4u: goto label_3694b4;
        case 0x3694b8u: goto label_3694b8;
        case 0x3694bcu: goto label_3694bc;
        case 0x3694c0u: goto label_3694c0;
        case 0x3694c4u: goto label_3694c4;
        case 0x3694c8u: goto label_3694c8;
        case 0x3694ccu: goto label_3694cc;
        case 0x3694d0u: goto label_3694d0;
        case 0x3694d4u: goto label_3694d4;
        case 0x3694d8u: goto label_3694d8;
        case 0x3694dcu: goto label_3694dc;
        case 0x3694e0u: goto label_3694e0;
        case 0x3694e4u: goto label_3694e4;
        case 0x3694e8u: goto label_3694e8;
        case 0x3694ecu: goto label_3694ec;
        case 0x3694f0u: goto label_3694f0;
        case 0x3694f4u: goto label_3694f4;
        case 0x3694f8u: goto label_3694f8;
        case 0x3694fcu: goto label_3694fc;
        case 0x369500u: goto label_369500;
        case 0x369504u: goto label_369504;
        case 0x369508u: goto label_369508;
        case 0x36950cu: goto label_36950c;
        case 0x369510u: goto label_369510;
        case 0x369514u: goto label_369514;
        case 0x369518u: goto label_369518;
        case 0x36951cu: goto label_36951c;
        case 0x369520u: goto label_369520;
        case 0x369524u: goto label_369524;
        case 0x369528u: goto label_369528;
        case 0x36952cu: goto label_36952c;
        case 0x369530u: goto label_369530;
        case 0x369534u: goto label_369534;
        case 0x369538u: goto label_369538;
        case 0x36953cu: goto label_36953c;
        case 0x369540u: goto label_369540;
        case 0x369544u: goto label_369544;
        case 0x369548u: goto label_369548;
        case 0x36954cu: goto label_36954c;
        case 0x369550u: goto label_369550;
        case 0x369554u: goto label_369554;
        case 0x369558u: goto label_369558;
        case 0x36955cu: goto label_36955c;
        case 0x369560u: goto label_369560;
        case 0x369564u: goto label_369564;
        case 0x369568u: goto label_369568;
        case 0x36956cu: goto label_36956c;
        case 0x369570u: goto label_369570;
        case 0x369574u: goto label_369574;
        case 0x369578u: goto label_369578;
        case 0x36957cu: goto label_36957c;
        case 0x369580u: goto label_369580;
        case 0x369584u: goto label_369584;
        case 0x369588u: goto label_369588;
        case 0x36958cu: goto label_36958c;
        case 0x369590u: goto label_369590;
        case 0x369594u: goto label_369594;
        case 0x369598u: goto label_369598;
        case 0x36959cu: goto label_36959c;
        case 0x3695a0u: goto label_3695a0;
        case 0x3695a4u: goto label_3695a4;
        case 0x3695a8u: goto label_3695a8;
        case 0x3695acu: goto label_3695ac;
        case 0x3695b0u: goto label_3695b0;
        case 0x3695b4u: goto label_3695b4;
        case 0x3695b8u: goto label_3695b8;
        case 0x3695bcu: goto label_3695bc;
        default: break;
    }

    ctx->pc = 0x3694b0u;

label_3694b0:
    // 0x3694b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3694b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3694b4:
    // 0x3694b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3694b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3694b8:
    // 0x3694b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3694b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3694bc:
    // 0x3694bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3694bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3694c0:
    // 0x3694c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3694c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3694c4:
    // 0x3694c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3694c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3694c8:
    // 0x3694c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3694c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3694cc:
    // 0x3694cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3694ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3694d0:
    // 0x3694d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3694d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3694d4:
    // 0x3694d4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3694d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3694d8:
    // 0x3694d8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3694d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3694dc:
    // 0x3694dc: 0x40f809  jalr        $v0
label_3694e0:
    if (ctx->pc == 0x3694E0u) {
        ctx->pc = 0x3694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694DCu;
        // 0x3694e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3694E4u;
        goto label_3694e4;
    }
    ctx->pc = 0x3694DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3694E4u);
        ctx->pc = 0x3694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694DCu;
        // 0x3694e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3694DCu, 0x3694E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3694E4u;
label_3694e4:
    // 0x3694e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3694e8:
    if (ctx->pc == 0x3694E8u) {
        ctx->pc = 0x3694E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694E4u;
        // 0x3694e8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3694ECu;
        goto label_3694ec;
    }
    ctx->pc = 0x3694E4u;
    {
        const bool branch_taken_0x3694e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3694E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694E4u;
        // 0x3694e8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3694e4) {
            ctx->pc = 0x36950Cu;
            goto label_36950c;
        }
    }
    ctx->pc = 0x3694ECu;
label_3694ec:
    // 0x3694ec: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3694ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_3694f0:
    // 0x3694f0: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x3694f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
label_3694f4:
    // 0x3694f4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3694f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3694f8:
    // 0x3694f8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x3694f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3694fc:
    // 0x3694fc: 0xc0f5920  jal         func_3D6480
label_369500:
    if (ctx->pc == 0x369500u) {
        ctx->pc = 0x369500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694FCu;
        // 0x369500: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369504u;
        goto label_369504;
    }
    ctx->pc = 0x3694FCu;
    SET_GPR_U32(ctx, 31, 0x369504u);
    ctx->pc = 0x369500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3694FCu;
    // 0x369500: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3694FCu, 0x369504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369504u;
label_369504:
    // 0x369504: 0x10000027  b           . + 4 + (0x27 << 2)
label_369508:
    if (ctx->pc == 0x369508u) {
        ctx->pc = 0x369508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369504u;
        // 0x369508: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36950Cu;
        goto label_36950c;
    }
    ctx->pc = 0x369504u;
    {
        const bool branch_taken_0x369504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369504u;
        // 0x369508: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369504) {
            ctx->pc = 0x3695A4u;
            goto label_3695a4;
        }
    }
    ctx->pc = 0x36950Cu;
label_36950c:
    // 0x36950c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x36950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_369510:
    // 0x369510: 0x8e0301f8  lw          $v1, 0x1F8($s0)
    ctx->pc = 0x369510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
label_369514:
    // 0x369514: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x369514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_369518:
    // 0x369518: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_36951c:
    if (ctx->pc == 0x36951Cu) {
        ctx->pc = 0x369520u;
        goto label_369520;
    }
    ctx->pc = 0x369518u;
    {
        const bool branch_taken_0x369518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x369518) {
            ctx->pc = 0x369550u;
            goto label_369550;
        }
    }
    ctx->pc = 0x369520u;
label_369520:
    // 0x369520: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_369524:
    if (ctx->pc == 0x369524u) {
        ctx->pc = 0x369528u;
        goto label_369528;
    }
    ctx->pc = 0x369520u;
    {
        const bool branch_taken_0x369520 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x369520) {
            ctx->pc = 0x369550u;
            goto label_369550;
        }
    }
    ctx->pc = 0x369528u;
label_369528:
    // 0x369528: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_36952c:
    if (ctx->pc == 0x36952Cu) {
        ctx->pc = 0x36952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369528u;
        // 0x36952c: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369530u;
        goto label_369530;
    }
    ctx->pc = 0x369528u;
    {
        const bool branch_taken_0x369528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x36952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369528u;
        // 0x36952c: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369528) {
            ctx->pc = 0x369550u;
            goto label_369550;
        }
    }
    ctx->pc = 0x369530u;
label_369530:
    // 0x369530: 0x8f915c14  lw          $s1, 0x5C14($gp)
    ctx->pc = 0x369530u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23572)));
label_369534:
    // 0x369534: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
label_369538:
    if (ctx->pc == 0x369538u) {
        ctx->pc = 0x369538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369534u;
        // 0x369538: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36953Cu;
        goto label_36953c;
    }
    ctx->pc = 0x369534u;
    {
        const bool branch_taken_0x369534 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x369534) {
            ctx->pc = 0x369538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369534u;
            // 0x369538: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369550u;
            goto label_369550;
        }
    }
    ctx->pc = 0x36953Cu;
label_36953c:
    // 0x36953c: 0xc0f484c  jal         func_3D2130
label_369540:
    if (ctx->pc == 0x369540u) {
        ctx->pc = 0x369544u;
        goto label_369544;
    }
    ctx->pc = 0x36953Cu;
    SET_GPR_U32(ctx, 31, 0x369544u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x36953Cu, 0x369544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369544u;
label_369544:
    // 0x369544: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x369544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_369548:
    // 0x369548: 0xae0201f8  sw          $v0, 0x1F8($s0)
    ctx->pc = 0x369548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 2));
label_36954c:
    // 0x36954c: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x36954cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_369550:
    // 0x369550: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
label_369554:
    if (ctx->pc == 0x369554u) {
        ctx->pc = 0x369554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369550u;
        // 0x369554: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369558u;
        goto label_369558;
    }
    ctx->pc = 0x369550u;
    {
        const bool branch_taken_0x369550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x369554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369550u;
        // 0x369554: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369550) {
            ctx->pc = 0x3695A8u;
            goto label_3695a8;
        }
    }
    ctx->pc = 0x369558u;
label_369558:
    // 0x369558: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x369558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36955c:
    // 0x36955c: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x36955cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_369560:
    // 0x369560: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x369560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_369564:
    // 0x369564: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x369564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_369568:
    // 0x369568: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x369568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36956c:
    // 0x36956c: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x36956cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_369570:
    // 0x369570: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369574:
    // 0x369574: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x369574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_369578:
    // 0x369578: 0x40f809  jalr        $v0
label_36957c:
    if (ctx->pc == 0x36957Cu) {
        ctx->pc = 0x36957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369578u;
        // 0x36957c: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369580u;
        goto label_369580;
    }
    ctx->pc = 0x369578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369580u);
        ctx->pc = 0x36957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369578u;
        // 0x36957c: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369578u, 0x369580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369580u;
label_369580:
    // 0x369580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x369580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369584:
    // 0x369584: 0xc0f598e  jal         func_3D6638
label_369588:
    if (ctx->pc == 0x369588u) {
        ctx->pc = 0x369588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369584u;
        // 0x369588: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36958Cu;
        goto label_36958c;
    }
    ctx->pc = 0x369584u;
    SET_GPR_U32(ctx, 31, 0x36958Cu);
    ctx->pc = 0x369588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369584u;
    // 0x369588: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6638u, 0x369584u, 0x36958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36958Cu;
label_36958c:
    // 0x36958c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36958cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369590:
    // 0x369590: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_369594:
    if (ctx->pc == 0x369594u) {
        ctx->pc = 0x369594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369590u;
        // 0x369594: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369598u;
        goto label_369598;
    }
    ctx->pc = 0x369590u;
    {
        const bool branch_taken_0x369590 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x369590) {
            ctx->pc = 0x369594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369590u;
            // 0x369594: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3695A8u;
            goto label_3695a8;
        }
    }
    ctx->pc = 0x369598u;
label_369598:
    // 0x369598: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x369598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36959c:
    // 0x36959c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36959cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3695a0:
    // 0x3695a0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x3695a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_3695a4:
    // 0x3695a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3695a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3695a8:
    // 0x3695a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3695a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3695ac:
    // 0x3695ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3695acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3695b0:
    // 0x3695b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3695b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3695b4:
    // 0x3695b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3695b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3695b8:
    // 0x3695b8: 0x3e00008  jr          $ra
label_3695bc:
    if (ctx->pc == 0x3695BCu) {
        ctx->pc = 0x3695BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3695B8u;
        // 0x3695bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3695C0u;
        goto label_fallthrough_0x3695b8;
    }
    ctx->pc = 0x3695B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3695BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3695B8u;
        // 0x3695bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3695B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3695b8:
    ctx->pc = 0x3695C0u;
}
