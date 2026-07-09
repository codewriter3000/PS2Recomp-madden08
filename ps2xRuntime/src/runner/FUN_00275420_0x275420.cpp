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

// Function: FUN_00275420
// Address: 0x275420 - 0x275580
void FUN_00275420_0x275420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275420_0x275420");
#endif

    switch (ctx->pc) {
        case 0x275454u: goto label_275454;
        case 0x2754a0u: goto label_2754a0;
        case 0x2754ccu: goto label_2754cc;
        case 0x2754d4u: goto label_2754d4;
        case 0x27550cu: goto label_27550c;
        case 0x275538u: goto label_275538;
        case 0x275548u: goto label_275548;
        case 0x275554u: goto label_275554;
        case 0x27555cu: goto label_27555c;
        case 0x275564u: goto label_275564;
        default: break;
    }

    ctx->pc = 0x275420u;

    // 0x275420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x275420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x275424: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275428: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x275428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x27542c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x27542cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x275430: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x275430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275434: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x275434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x275438: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x275438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27543c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27543cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x275440: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x275440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275444: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x275444u;
    {
        const bool branch_taken_0x275444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275444u;
        // 0x275448: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275444) {
            ctx->pc = 0x275564u;
            goto label_275564;
        }
    }
    ctx->pc = 0x27544Cu;
    // 0x27544c: 0xc09d668  jal         func_2759A0
    ctx->pc = 0x27544Cu;
    SET_GPR_U32(ctx, 31, 0x275454u);
    ctx->pc = 0x2759A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2759A0u, 0x27544Cu, 0x275454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275454u;
label_275454:
    // 0x275454: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x275454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x275458: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x275458u;
    {
        const bool branch_taken_0x275458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275458u;
        // 0x27545c: 0x8f82f0b8  lw          $v0, -0xF48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275458) {
            ctx->pc = 0x275564u;
            goto label_275564;
        }
    }
    ctx->pc = 0x275460u;
    // 0x275460: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x275460u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x275464: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x275464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x275468: 0x24c65620  addiu       $a2, $a2, 0x5620
    ctx->pc = 0x275468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22048));
    // 0x27546c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x27546cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x275470: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275474: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x275474u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x275478: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x275478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x27547c: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x27547cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x275480: 0x24a5f488  addiu       $a1, $a1, -0xB78
    ctx->pc = 0x275480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    // 0x275484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275488: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x275488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x27548c: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x27548cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x275490: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x275490u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x275494: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x275494u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x275498: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275498u;
    SET_GPR_U32(ctx, 31, 0x2754A0u);
    ctx->pc = 0x27549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275498u;
    // 0x27549c: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275498u, 0x2754A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2754A0u;
label_2754a0:
    // 0x2754a0: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2754A0u;
    {
        const bool branch_taken_0x2754a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2754A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2754A0u;
        // 0x2754a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2754a0) {
            ctx->pc = 0x275568u;
            goto label_275568;
        }
    }
    ctx->pc = 0x2754A8u;
    // 0x2754a8: 0x8fb0001c  lw          $s0, 0x1C($sp)
    ctx->pc = 0x2754a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2754ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2754acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2754b0: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2754B0u;
    {
        const bool branch_taken_0x2754b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2754B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2754B0u;
        // 0x2754b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2754b0) {
            ctx->pc = 0x275568u;
            goto label_275568;
        }
    }
    ctx->pc = 0x2754B8u;
    // 0x2754b8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2754b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2754bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2754bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2754c0: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x2754c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x2754c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2754C4u;
    SET_GPR_U32(ctx, 31, 0x2754CCu);
    ctx->pc = 0x2754C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2754C4u;
    // 0x2754c8: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2754C4u, 0x2754CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2754CCu;
label_2754cc:
    // 0x2754cc: 0xc069772  jal         func_1A5DC8
    ctx->pc = 0x2754CCu;
    SET_GPR_U32(ctx, 31, 0x2754D4u);
    ctx->pc = 0x2754D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2754CCu;
    // 0x2754d0: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DC8u, 0x2754CCu, 0x2754D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2754D4u;
label_2754d4:
    // 0x2754d4: 0x1230000f  beq         $s1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2754D4u;
    {
        const bool branch_taken_0x2754d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x2754D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2754D4u;
        // 0x2754d8: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2754d4) {
            ctx->pc = 0x275514u;
            goto label_275514;
        }
    }
    ctx->pc = 0x2754DCu;
    // 0x2754dc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2754DCu;
    {
        const bool branch_taken_0x2754dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2754E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2754DCu;
        // 0x2754e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2754dc) {
            ctx->pc = 0x2754F4u;
            goto label_2754f4;
        }
    }
    ctx->pc = 0x2754E4u;
    // 0x2754e4: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2754E4u;
    {
        const bool branch_taken_0x2754e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2754E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2754E4u;
        // 0x2754e8: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2754e4) {
            ctx->pc = 0x275524u;
            goto label_275524;
        }
    }
    ctx->pc = 0x2754ECu;
    // 0x2754ec: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2754ECu;
    {
        const bool branch_taken_0x2754ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2754ec) {
            ctx->pc = 0x27554Cu;
            goto label_27554c;
        }
    }
    ctx->pc = 0x2754F4u;
label_2754f4:
    // 0x2754f4: 0x93a60010  lbu         $a2, 0x10($sp)
    ctx->pc = 0x2754f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2754f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2754f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2754fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2754fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x275500: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x275500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x275504: 0xc07409e  jal         func_1D0278
    ctx->pc = 0x275504u;
    SET_GPR_U32(ctx, 31, 0x27550Cu);
    ctx->pc = 0x275508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275504u;
    // 0x275508: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0278u, 0x275504u, 0x27550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27550Cu;
label_27550c:
    // 0x27550c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x27550Cu;
    {
        const bool branch_taken_0x27550c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27550c) {
            ctx->pc = 0x27554Cu;
            goto label_27554c;
        }
    }
    ctx->pc = 0x275514u;
label_275514:
    // 0x275514: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x275514u;
    {
        const bool branch_taken_0x275514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275514u;
        // 0x275518: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275514) {
            ctx->pc = 0x275540u;
            goto label_275540;
        }
    }
    ctx->pc = 0x27551Cu;
    // 0x27551c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27551Cu;
    {
        const bool branch_taken_0x27551c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27551Cu;
        // 0x275520: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27551c) {
            ctx->pc = 0x275530u;
            goto label_275530;
        }
    }
    ctx->pc = 0x275524u;
label_275524:
    // 0x275524: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x275524u;
    {
        const bool branch_taken_0x275524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275524u;
        // 0x275528: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275524) {
            ctx->pc = 0x275540u;
            goto label_275540;
        }
    }
    ctx->pc = 0x27552Cu;
    // 0x27552c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x27552cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_275530:
    // 0x275530: 0xc0740aa  jal         func_1D02A8
    ctx->pc = 0x275530u;
    SET_GPR_U32(ctx, 31, 0x275538u);
    ctx->pc = 0x275534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275530u;
    // 0x275534: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02A8u, 0x275530u, 0x275538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275538u;
label_275538:
    // 0x275538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x275538u;
    {
        const bool branch_taken_0x275538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275538u;
        // 0x27553c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275538) {
            ctx->pc = 0x27554Cu;
            goto label_27554c;
        }
    }
    ctx->pc = 0x275540u;
label_275540:
    // 0x275540: 0xc066fce  jal         func_19BF38
    ctx->pc = 0x275540u;
    SET_GPR_U32(ctx, 31, 0x275548u);
    ctx->pc = 0x275544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275540u;
    // 0x275544: 0x240401ff  addiu       $a0, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BF38u, 0x275540u, 0x275548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275548u;
label_275548:
    // 0x275548: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x275548u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27554c:
    // 0x27554c: 0xc069772  jal         func_1A5DC8
    ctx->pc = 0x27554Cu;
    SET_GPR_U32(ctx, 31, 0x275554u);
    ctx->pc = 0x275550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27554Cu;
    // 0x275550: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DC8u, 0x27554Cu, 0x275554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275554u;
label_275554:
    // 0x275554: 0xc09d404  jal         func_275010
    ctx->pc = 0x275554u;
    SET_GPR_U32(ctx, 31, 0x27555Cu);
    ctx->pc = 0x275010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275010u, 0x275554u, 0x27555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27555Cu;
label_27555c:
    // 0x27555c: 0xc09d394  jal         func_274E50
    ctx->pc = 0x27555Cu;
    SET_GPR_U32(ctx, 31, 0x275564u);
    ctx->pc = 0x275560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27555Cu;
    // 0x275560: 0x8f84f0b4  lw          $a0, -0xF4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E50u, 0x27555Cu, 0x275564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275564u;
label_275564:
    // 0x275564: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x275564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_275568:
    // 0x275568: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x275568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27556c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x27556cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x275570: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x275570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x275574: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x275574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x275578: 0x3e00008  jr          $ra
    ctx->pc = 0x275578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275578u;
        // 0x27557c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275580u;
}
