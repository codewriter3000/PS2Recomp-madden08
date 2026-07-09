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

// Function: FUN_00355348
// Address: 0x355348 - 0x355400
void FUN_00355348_0x355348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355348_0x355348");
#endif

    switch (ctx->pc) {
        case 0x355348u: goto label_355348;
        case 0x35534cu: goto label_35534c;
        case 0x355350u: goto label_355350;
        case 0x355354u: goto label_355354;
        case 0x355358u: goto label_355358;
        case 0x35535cu: goto label_35535c;
        case 0x355360u: goto label_355360;
        case 0x355364u: goto label_355364;
        case 0x355368u: goto label_355368;
        case 0x35536cu: goto label_35536c;
        case 0x355370u: goto label_355370;
        case 0x355374u: goto label_355374;
        case 0x355378u: goto label_355378;
        case 0x35537cu: goto label_35537c;
        case 0x355380u: goto label_355380;
        case 0x355384u: goto label_355384;
        case 0x355388u: goto label_355388;
        case 0x35538cu: goto label_35538c;
        case 0x355390u: goto label_355390;
        case 0x355394u: goto label_355394;
        case 0x355398u: goto label_355398;
        case 0x35539cu: goto label_35539c;
        case 0x3553a0u: goto label_3553a0;
        case 0x3553a4u: goto label_3553a4;
        case 0x3553a8u: goto label_3553a8;
        case 0x3553acu: goto label_3553ac;
        case 0x3553b0u: goto label_3553b0;
        case 0x3553b4u: goto label_3553b4;
        case 0x3553b8u: goto label_3553b8;
        case 0x3553bcu: goto label_3553bc;
        case 0x3553c0u: goto label_3553c0;
        case 0x3553c4u: goto label_3553c4;
        case 0x3553c8u: goto label_3553c8;
        case 0x3553ccu: goto label_3553cc;
        case 0x3553d0u: goto label_3553d0;
        case 0x3553d4u: goto label_3553d4;
        case 0x3553d8u: goto label_3553d8;
        case 0x3553dcu: goto label_3553dc;
        case 0x3553e0u: goto label_3553e0;
        case 0x3553e4u: goto label_3553e4;
        case 0x3553e8u: goto label_3553e8;
        case 0x3553ecu: goto label_3553ec;
        case 0x3553f0u: goto label_3553f0;
        case 0x3553f4u: goto label_3553f4;
        case 0x3553f8u: goto label_3553f8;
        case 0x3553fcu: goto label_3553fc;
        default: break;
    }

    ctx->pc = 0x355348u;

label_355348:
    // 0x355348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35534c:
    // 0x35534c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35534cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355350:
    // 0x355350: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x355350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_355354:
    // 0x355354: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_355358:
    if (ctx->pc == 0x355358u) {
        ctx->pc = 0x355358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355354u;
        // 0x355358: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35535Cu;
        goto label_35535c;
    }
    ctx->pc = 0x355354u;
    {
        const bool branch_taken_0x355354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x355358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355354u;
        // 0x355358: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355354) {
            ctx->pc = 0x3553A0u;
            goto label_3553a0;
        }
    }
    ctx->pc = 0x35535Cu;
label_35535c:
    // 0x35535c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x35535cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_355360:
    // 0x355360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x355360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355364:
    // 0x355364: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_355368:
    if (ctx->pc == 0x355368u) {
        ctx->pc = 0x355368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355364u;
        // 0x355368: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35536Cu;
        goto label_35536c;
    }
    ctx->pc = 0x355364u;
    {
        const bool branch_taken_0x355364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x355368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355364u;
        // 0x355368: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355364) {
            ctx->pc = 0x355394u;
            goto label_355394;
        }
    }
    ctx->pc = 0x35536Cu;
label_35536c:
    // 0x35536c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35536cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_355370:
    // 0x355370: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x355370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_355374:
    // 0x355374: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x355374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355378:
    // 0x355378: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x355378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35537c:
    // 0x35537c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x35537cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_355380:
    // 0x355380: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x355380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355384:
    // 0x355384: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x355384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_355388:
    // 0x355388: 0xc11703a  jal         func_45C0E8
label_35538c:
    if (ctx->pc == 0x35538Cu) {
        ctx->pc = 0x35538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355388u;
        // 0x35538c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355390u;
        goto label_355390;
    }
    ctx->pc = 0x355388u;
    SET_GPR_U32(ctx, 31, 0x355390u);
    ctx->pc = 0x35538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355388u;
    // 0x35538c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x355388u, 0x355390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355390u;
label_355390:
    // 0x355390: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x355390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_355394:
    // 0x355394: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x355394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_355398:
    // 0x355398: 0x10000015  b           . + 4 + (0x15 << 2)
label_35539c:
    if (ctx->pc == 0x35539Cu) {
        ctx->pc = 0x35539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355398u;
        // 0x35539c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553A0u;
        goto label_3553a0;
    }
    ctx->pc = 0x355398u;
    {
        const bool branch_taken_0x355398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355398u;
        // 0x35539c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355398) {
            ctx->pc = 0x3553F0u;
            goto label_3553f0;
        }
    }
    ctx->pc = 0x3553A0u;
label_3553a0:
    // 0x3553a0: 0xc115ad6  jal         func_456B58
label_3553a4:
    if (ctx->pc == 0x3553A4u) {
        ctx->pc = 0x3553A8u;
        goto label_3553a8;
    }
    ctx->pc = 0x3553A0u;
    SET_GPR_U32(ctx, 31, 0x3553A8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3553A0u, 0x3553A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3553A8u;
label_3553a8:
    // 0x3553a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3553a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3553ac:
    // 0x3553ac: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3553acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3553b0:
    // 0x3553b0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3553b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3553b4:
    // 0x3553b4: 0xa0f809  jalr        $a1
label_3553b8:
    if (ctx->pc == 0x3553B8u) {
        ctx->pc = 0x3553B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553B4u;
        // 0x3553b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553BCu;
        goto label_3553bc;
    }
    ctx->pc = 0x3553B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3553BCu);
        ctx->pc = 0x3553B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553B4u;
        // 0x3553b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3553B4u, 0x3553BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3553BCu;
label_3553bc:
    // 0x3553bc: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x3553bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3553c0:
    // 0x3553c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3553c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3553c4:
    // 0x3553c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3553c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3553c8:
    // 0x3553c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3553c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3553cc:
    // 0x3553cc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3553ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3553d0:
    // 0x3553d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3553d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3553d4:
    // 0x3553d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3553d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3553d8:
    // 0x3553d8: 0x60f809  jalr        $v1
label_3553dc:
    if (ctx->pc == 0x3553DCu) {
        ctx->pc = 0x3553DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553D8u;
        // 0x3553dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553E0u;
        goto label_3553e0;
    }
    ctx->pc = 0x3553D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3553E0u);
        ctx->pc = 0x3553DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553D8u;
        // 0x3553dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3553D8u, 0x3553E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3553E0u;
label_3553e0:
    // 0x3553e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3553e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3553e4:
    // 0x3553e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3553e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3553e8:
    // 0x3553e8: 0xc119750  jal         func_465D40
label_3553ec:
    if (ctx->pc == 0x3553ECu) {
        ctx->pc = 0x3553ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553E8u;
        // 0x3553ec: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553F0u;
        goto label_3553f0;
    }
    ctx->pc = 0x3553E8u;
    SET_GPR_U32(ctx, 31, 0x3553F0u);
    ctx->pc = 0x3553ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3553E8u;
    // 0x3553ec: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x3553E8u, 0x3553F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3553F0u;
label_3553f0:
    // 0x3553f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3553f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3553f4:
    // 0x3553f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3553f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3553f8:
    // 0x3553f8: 0x3e00008  jr          $ra
label_3553fc:
    if (ctx->pc == 0x3553FCu) {
        ctx->pc = 0x3553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553F8u;
        // 0x3553fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355400u;
        goto label_fallthrough_0x3553f8;
    }
    ctx->pc = 0x3553F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553F8u;
        // 0x3553fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3553F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3553f8:
    ctx->pc = 0x355400u;
}
