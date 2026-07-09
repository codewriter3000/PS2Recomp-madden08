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

// Function: FUN_00355400
// Address: 0x355400 - 0x3554bc
void FUN_00355400_0x355400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355400_0x355400");
#endif

    switch (ctx->pc) {
        case 0x355400u: goto label_355400;
        case 0x355404u: goto label_355404;
        case 0x355408u: goto label_355408;
        case 0x35540cu: goto label_35540c;
        case 0x355410u: goto label_355410;
        case 0x355414u: goto label_355414;
        case 0x355418u: goto label_355418;
        case 0x35541cu: goto label_35541c;
        case 0x355420u: goto label_355420;
        case 0x355424u: goto label_355424;
        case 0x355428u: goto label_355428;
        case 0x35542cu: goto label_35542c;
        case 0x355430u: goto label_355430;
        case 0x355434u: goto label_355434;
        case 0x355438u: goto label_355438;
        case 0x35543cu: goto label_35543c;
        case 0x355440u: goto label_355440;
        case 0x355444u: goto label_355444;
        case 0x355448u: goto label_355448;
        case 0x35544cu: goto label_35544c;
        case 0x355450u: goto label_355450;
        case 0x355454u: goto label_355454;
        case 0x355458u: goto label_355458;
        case 0x35545cu: goto label_35545c;
        case 0x355460u: goto label_355460;
        case 0x355464u: goto label_355464;
        case 0x355468u: goto label_355468;
        case 0x35546cu: goto label_35546c;
        case 0x355470u: goto label_355470;
        case 0x355474u: goto label_355474;
        case 0x355478u: goto label_355478;
        case 0x35547cu: goto label_35547c;
        case 0x355480u: goto label_355480;
        case 0x355484u: goto label_355484;
        case 0x355488u: goto label_355488;
        case 0x35548cu: goto label_35548c;
        case 0x355490u: goto label_355490;
        case 0x355494u: goto label_355494;
        case 0x355498u: goto label_355498;
        case 0x35549cu: goto label_35549c;
        case 0x3554a0u: goto label_3554a0;
        case 0x3554a4u: goto label_3554a4;
        case 0x3554a8u: goto label_3554a8;
        case 0x3554acu: goto label_3554ac;
        case 0x3554b0u: goto label_3554b0;
        case 0x3554b4u: goto label_3554b4;
        case 0x3554b8u: goto label_3554b8;
        default: break;
    }

    ctx->pc = 0x355400u;

label_355400:
    // 0x355400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x355400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_355404:
    // 0x355404: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x355404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_355408:
    // 0x355408: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x355408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35540c:
    // 0x35540c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35540cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355410:
    // 0x355410: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x355410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_355414:
    // 0x355414: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x355414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355418:
    // 0x355418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x355418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35541c:
    // 0x35541c: 0xc115ad6  jal         func_456B58
label_355420:
    if (ctx->pc == 0x355420u) {
        ctx->pc = 0x355420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35541Cu;
        // 0x355420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355424u;
        goto label_355424;
    }
    ctx->pc = 0x35541Cu;
    SET_GPR_U32(ctx, 31, 0x355424u);
    ctx->pc = 0x355420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35541Cu;
    // 0x355420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x35541Cu, 0x355424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355424u;
label_355424:
    // 0x355424: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x355424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_355428:
    // 0x355428: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x355428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35542c:
    // 0x35542c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x35542cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_355430:
    // 0x355430: 0xa0f809  jalr        $a1
label_355434:
    if (ctx->pc == 0x355434u) {
        ctx->pc = 0x355434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355430u;
        // 0x355434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355438u;
        goto label_355438;
    }
    ctx->pc = 0x355430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x355438u);
        ctx->pc = 0x355434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355430u;
        // 0x355434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355430u, 0x355438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355438u;
label_355438:
    // 0x355438: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x355438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35543c:
    // 0x35543c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x35543cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_355440:
    // 0x355440: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_355444:
    if (ctx->pc == 0x355444u) {
        ctx->pc = 0x355444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355440u;
        // 0x355444: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355448u;
        goto label_355448;
    }
    ctx->pc = 0x355440u;
    {
        const bool branch_taken_0x355440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x355444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355440u;
        // 0x355444: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355440) {
            ctx->pc = 0x3554A4u;
            goto label_3554a4;
        }
    }
    ctx->pc = 0x355448u;
label_355448:
    // 0x355448: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x355448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35544c:
    // 0x35544c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_355450:
    if (ctx->pc == 0x355450u) {
        ctx->pc = 0x355450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35544Cu;
        // 0x355450: 0x8e08001c  lw          $t0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355454u;
        goto label_355454;
    }
    ctx->pc = 0x35544Cu;
    {
        const bool branch_taken_0x35544c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35544c) {
            ctx->pc = 0x355450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35544Cu;
            // 0x355450: 0x8e08001c  lw          $t0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355484u;
            goto label_355484;
        }
    }
    ctx->pc = 0x355454u;
label_355454:
    // 0x355454: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x355454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_355458:
    // 0x355458: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x355458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_35545c:
    // 0x35545c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35545cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355460:
    // 0x355460: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x355460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355464:
    // 0x355464: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x355464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355468:
    // 0x355468: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x355468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_35546c:
    // 0x35546c: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x35546cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355470:
    // 0x355470: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x355470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_355474:
    // 0x355474: 0xc117028  jal         func_45C0A0
label_355478:
    if (ctx->pc == 0x355478u) {
        ctx->pc = 0x355478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355474u;
        // 0x355478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35547Cu;
        goto label_35547c;
    }
    ctx->pc = 0x355474u;
    SET_GPR_U32(ctx, 31, 0x35547Cu);
    ctx->pc = 0x355478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355474u;
    // 0x355478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x355474u, 0x35547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35547Cu;
label_35547c:
    // 0x35547c: 0x10000008  b           . + 4 + (0x8 << 2)
label_355480:
    if (ctx->pc == 0x355480u) {
        ctx->pc = 0x355480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35547Cu;
        // 0x355480: 0xae120020  sw          $s2, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355484u;
        goto label_355484;
    }
    ctx->pc = 0x35547Cu;
    {
        const bool branch_taken_0x35547c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35547Cu;
        // 0x355480: 0xae120020  sw          $s2, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35547c) {
            ctx->pc = 0x3554A0u;
            goto label_3554a0;
        }
    }
    ctx->pc = 0x355484u;
label_355484:
    // 0x355484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x355484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355488:
    // 0x355488: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x355488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35548c:
    // 0x35548c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x35548cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_355490:
    // 0x355490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355494:
    // 0x355494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355498:
    // 0x355498: 0x60f809  jalr        $v1
label_35549c:
    if (ctx->pc == 0x35549Cu) {
        ctx->pc = 0x35549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355498u;
        // 0x35549c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3554A0u;
        goto label_3554a0;
    }
    ctx->pc = 0x355498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3554A0u);
        ctx->pc = 0x35549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355498u;
        // 0x35549c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355498u, 0x3554A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3554A0u;
label_3554a0:
    // 0x3554a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3554a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3554a4:
    // 0x3554a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3554a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3554a8:
    // 0x3554a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3554a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3554ac:
    // 0x3554ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3554acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3554b0:
    // 0x3554b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3554b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3554b4:
    // 0x3554b4: 0x3e00008  jr          $ra
label_3554b8:
    if (ctx->pc == 0x3554B8u) {
        ctx->pc = 0x3554B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3554B4u;
        // 0x3554b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3554BCu;
        goto label_fallthrough_0x3554b4;
    }
    ctx->pc = 0x3554B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3554B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3554B4u;
        // 0x3554b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3554B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3554b4:
    ctx->pc = 0x3554BCu;
}
