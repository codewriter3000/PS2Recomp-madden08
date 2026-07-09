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

// Function: FUN_003724b8
// Address: 0x3724b8 - 0x3725c8
void FUN_003724b8_0x3724b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003724b8_0x3724b8");
#endif

    switch (ctx->pc) {
        case 0x3724b8u: goto label_3724b8;
        case 0x3724bcu: goto label_3724bc;
        case 0x3724c0u: goto label_3724c0;
        case 0x3724c4u: goto label_3724c4;
        case 0x3724c8u: goto label_3724c8;
        case 0x3724ccu: goto label_3724cc;
        case 0x3724d0u: goto label_3724d0;
        case 0x3724d4u: goto label_3724d4;
        case 0x3724d8u: goto label_3724d8;
        case 0x3724dcu: goto label_3724dc;
        case 0x3724e0u: goto label_3724e0;
        case 0x3724e4u: goto label_3724e4;
        case 0x3724e8u: goto label_3724e8;
        case 0x3724ecu: goto label_3724ec;
        case 0x3724f0u: goto label_3724f0;
        case 0x3724f4u: goto label_3724f4;
        case 0x3724f8u: goto label_3724f8;
        case 0x3724fcu: goto label_3724fc;
        case 0x372500u: goto label_372500;
        case 0x372504u: goto label_372504;
        case 0x372508u: goto label_372508;
        case 0x37250cu: goto label_37250c;
        case 0x372510u: goto label_372510;
        case 0x372514u: goto label_372514;
        case 0x372518u: goto label_372518;
        case 0x37251cu: goto label_37251c;
        case 0x372520u: goto label_372520;
        case 0x372524u: goto label_372524;
        case 0x372528u: goto label_372528;
        case 0x37252cu: goto label_37252c;
        case 0x372530u: goto label_372530;
        case 0x372534u: goto label_372534;
        case 0x372538u: goto label_372538;
        case 0x37253cu: goto label_37253c;
        case 0x372540u: goto label_372540;
        case 0x372544u: goto label_372544;
        case 0x372548u: goto label_372548;
        case 0x37254cu: goto label_37254c;
        case 0x372550u: goto label_372550;
        case 0x372554u: goto label_372554;
        case 0x372558u: goto label_372558;
        case 0x37255cu: goto label_37255c;
        case 0x372560u: goto label_372560;
        case 0x372564u: goto label_372564;
        case 0x372568u: goto label_372568;
        case 0x37256cu: goto label_37256c;
        case 0x372570u: goto label_372570;
        case 0x372574u: goto label_372574;
        case 0x372578u: goto label_372578;
        case 0x37257cu: goto label_37257c;
        case 0x372580u: goto label_372580;
        case 0x372584u: goto label_372584;
        case 0x372588u: goto label_372588;
        case 0x37258cu: goto label_37258c;
        case 0x372590u: goto label_372590;
        case 0x372594u: goto label_372594;
        case 0x372598u: goto label_372598;
        case 0x37259cu: goto label_37259c;
        case 0x3725a0u: goto label_3725a0;
        case 0x3725a4u: goto label_3725a4;
        case 0x3725a8u: goto label_3725a8;
        case 0x3725acu: goto label_3725ac;
        case 0x3725b0u: goto label_3725b0;
        case 0x3725b4u: goto label_3725b4;
        case 0x3725b8u: goto label_3725b8;
        case 0x3725bcu: goto label_3725bc;
        case 0x3725c0u: goto label_3725c0;
        case 0x3725c4u: goto label_3725c4;
        default: break;
    }

    ctx->pc = 0x3724b8u;

label_3724b8:
    // 0x3724b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3724b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3724bc:
    // 0x3724bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3724bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3724c0:
    // 0x3724c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3724c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3724c4:
    // 0x3724c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3724c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3724c8:
    // 0x3724c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3724c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3724cc:
    // 0x3724cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3724ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3724d0:
    // 0x3724d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3724d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3724d4:
    // 0x3724d4: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x3724d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_3724d8:
    // 0x3724d8: 0x10c00033  beqz        $a2, . + 4 + (0x33 << 2)
label_3724dc:
    if (ctx->pc == 0x3724DCu) {
        ctx->pc = 0x3724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724D8u;
        // 0x3724dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724E0u;
        goto label_3724e0;
    }
    ctx->pc = 0x3724D8u;
    {
        const bool branch_taken_0x3724d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724D8u;
        // 0x3724dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724d8) {
            ctx->pc = 0x3725A8u;
            goto label_3725a8;
        }
    }
    ctx->pc = 0x3724E0u;
label_3724e0:
    // 0x3724e0: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x3724e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3724e4:
    // 0x3724e4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3724e8:
    if (ctx->pc == 0x3724E8u) {
        ctx->pc = 0x3724E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724E4u;
        // 0x3724e8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724ECu;
        goto label_3724ec;
    }
    ctx->pc = 0x3724E4u;
    {
        const bool branch_taken_0x3724e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3724E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724E4u;
        // 0x3724e8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724e4) {
            ctx->pc = 0x372500u;
            goto label_372500;
        }
    }
    ctx->pc = 0x3724ECu;
label_3724ec:
    // 0x3724ec: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3724ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3724f0:
    // 0x3724f0: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
label_3724f4:
    if (ctx->pc == 0x3724F4u) {
        ctx->pc = 0x3724F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F0u;
        // 0x3724f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724F8u;
        goto label_3724f8;
    }
    ctx->pc = 0x3724F0u;
    {
        const bool branch_taken_0x3724f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3724F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F0u;
        // 0x3724f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724f0) {
            ctx->pc = 0x372578u;
            goto label_372578;
        }
    }
    ctx->pc = 0x3724F8u;
label_3724f8:
    // 0x3724f8: 0x10000027  b           . + 4 + (0x27 << 2)
label_3724fc:
    if (ctx->pc == 0x3724FCu) {
        ctx->pc = 0x3724FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F8u;
        // 0x3724fc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372500u;
        goto label_372500;
    }
    ctx->pc = 0x3724F8u;
    {
        const bool branch_taken_0x3724f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3724FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F8u;
        // 0x3724fc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724f8) {
            ctx->pc = 0x372598u;
            goto label_372598;
        }
    }
    ctx->pc = 0x372500u;
label_372500:
    // 0x372500: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x372500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372504:
    // 0x372504: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x372504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372508:
    // 0x372508: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x372508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37250c:
    // 0x37250c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x37250cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_372510:
    // 0x372510: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x372510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_372514:
    // 0x372514: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x372514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_372518:
    // 0x372518: 0x84c50008  lh          $a1, 0x8($a2)
    ctx->pc = 0x372518u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
label_37251c:
    // 0x37251c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x37251cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_372520:
    // 0x372520: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x372520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_372524:
    // 0x372524: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x372524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_372528:
    // 0x372528: 0x40f809  jalr        $v0
label_37252c:
    if (ctx->pc == 0x37252Cu) {
        ctx->pc = 0x37252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372528u;
        // 0x37252c: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372530u;
        goto label_372530;
    }
    ctx->pc = 0x372528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372530u);
        ctx->pc = 0x37252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372528u;
        // 0x37252c: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372528u, 0x372530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372530u;
label_372530:
    // 0x372530: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x372530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_372534:
    // 0x372534: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372538:
    // 0x372538: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x372538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37253c:
    // 0x37253c: 0xa0f809  jalr        $a1
label_372540:
    if (ctx->pc == 0x372540u) {
        ctx->pc = 0x372540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37253Cu;
        // 0x372540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372544u;
        goto label_372544;
    }
    ctx->pc = 0x37253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x372544u);
        ctx->pc = 0x372540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37253Cu;
        // 0x372540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37253Cu, 0x372544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372544u;
label_372544:
    // 0x372544: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x372544u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_372548:
    // 0x372548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x372548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37254c:
    // 0x37254c: 0x26102410  addiu       $s0, $s0, 0x2410
    ctx->pc = 0x37254cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9232));
label_372550:
    // 0x372550: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372554:
    // 0x372554: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372558:
    // 0x372558: 0xc0fa7e2  jal         func_3E9F88
label_37255c:
    if (ctx->pc == 0x37255Cu) {
        ctx->pc = 0x37255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372558u;
        // 0x37255c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372560u;
        goto label_372560;
    }
    ctx->pc = 0x372558u;
    SET_GPR_U32(ctx, 31, 0x372560u);
    ctx->pc = 0x37255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372558u;
    // 0x37255c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F88u, 0x372558u, 0x372560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372560u;
label_372560:
    // 0x372560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372564:
    // 0x372564: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372568:
    // 0x372568: 0xc0dcc2e  jal         func_3730B8
label_37256c:
    if (ctx->pc == 0x37256Cu) {
        ctx->pc = 0x37256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372568u;
        // 0x37256c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372570u;
        goto label_372570;
    }
    ctx->pc = 0x372568u;
    SET_GPR_U32(ctx, 31, 0x372570u);
    ctx->pc = 0x37256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372568u;
    // 0x37256c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x372568u, 0x372570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372570u;
label_372570:
    // 0x372570: 0x1000000e  b           . + 4 + (0xE << 2)
label_372574:
    if (ctx->pc == 0x372574u) {
        ctx->pc = 0x372574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372570u;
        // 0x372574: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372578u;
        goto label_372578;
    }
    ctx->pc = 0x372570u;
    {
        const bool branch_taken_0x372570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372570u;
        // 0x372574: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372570) {
            ctx->pc = 0x3725ACu;
            goto label_3725ac;
        }
    }
    ctx->pc = 0x372578u;
label_372578:
    // 0x372578: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37257c:
    // 0x37257c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x37257cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_372580:
    // 0x372580: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372584:
    // 0x372584: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372588:
    // 0x372588: 0x60f809  jalr        $v1
label_37258c:
    if (ctx->pc == 0x37258Cu) {
        ctx->pc = 0x37258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372588u;
        // 0x37258c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372590u;
        goto label_372590;
    }
    ctx->pc = 0x372588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372590u);
        ctx->pc = 0x37258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372588u;
        // 0x37258c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372588u, 0x372590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372590u;
label_372590:
    // 0x372590: 0x10000006  b           . + 4 + (0x6 << 2)
label_372594:
    if (ctx->pc == 0x372594u) {
        ctx->pc = 0x372594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372590u;
        // 0x372594: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372598u;
        goto label_372598;
    }
    ctx->pc = 0x372590u;
    {
        const bool branch_taken_0x372590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372590u;
        // 0x372594: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372590) {
            ctx->pc = 0x3725ACu;
            goto label_3725ac;
        }
    }
    ctx->pc = 0x372598u;
label_372598:
    // 0x372598: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37259c:
    // 0x37259c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37259cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3725a0:
    // 0x3725a0: 0x60f809  jalr        $v1
label_3725a4:
    if (ctx->pc == 0x3725A4u) {
        ctx->pc = 0x3725A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725A0u;
        // 0x3725a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3725A8u;
        goto label_3725a8;
    }
    ctx->pc = 0x3725A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3725A8u);
        ctx->pc = 0x3725A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725A0u;
        // 0x3725a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3725A0u, 0x3725A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3725A8u;
label_3725a8:
    // 0x3725a8: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x3725a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_3725ac:
    // 0x3725ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3725acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3725b0:
    // 0x3725b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3725b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3725b4:
    // 0x3725b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3725b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3725b8:
    // 0x3725b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3725b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3725bc:
    // 0x3725bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3725bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3725c0:
    // 0x3725c0: 0x3e00008  jr          $ra
label_3725c4:
    if (ctx->pc == 0x3725C4u) {
        ctx->pc = 0x3725C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725C0u;
        // 0x3725c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3725C8u;
        goto label_fallthrough_0x3725c0;
    }
    ctx->pc = 0x3725C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3725C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725C0u;
        // 0x3725c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3725C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3725c0:
    ctx->pc = 0x3725C8u;
}
