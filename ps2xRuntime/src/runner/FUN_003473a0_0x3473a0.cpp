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

// Function: FUN_003473a0
// Address: 0x3473a0 - 0x34745c
void FUN_003473a0_0x3473a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003473a0_0x3473a0");
#endif

    switch (ctx->pc) {
        case 0x3473a0u: goto label_3473a0;
        case 0x3473a4u: goto label_3473a4;
        case 0x3473a8u: goto label_3473a8;
        case 0x3473acu: goto label_3473ac;
        case 0x3473b0u: goto label_3473b0;
        case 0x3473b4u: goto label_3473b4;
        case 0x3473b8u: goto label_3473b8;
        case 0x3473bcu: goto label_3473bc;
        case 0x3473c0u: goto label_3473c0;
        case 0x3473c4u: goto label_3473c4;
        case 0x3473c8u: goto label_3473c8;
        case 0x3473ccu: goto label_3473cc;
        case 0x3473d0u: goto label_3473d0;
        case 0x3473d4u: goto label_3473d4;
        case 0x3473d8u: goto label_3473d8;
        case 0x3473dcu: goto label_3473dc;
        case 0x3473e0u: goto label_3473e0;
        case 0x3473e4u: goto label_3473e4;
        case 0x3473e8u: goto label_3473e8;
        case 0x3473ecu: goto label_3473ec;
        case 0x3473f0u: goto label_3473f0;
        case 0x3473f4u: goto label_3473f4;
        case 0x3473f8u: goto label_3473f8;
        case 0x3473fcu: goto label_3473fc;
        case 0x347400u: goto label_347400;
        case 0x347404u: goto label_347404;
        case 0x347408u: goto label_347408;
        case 0x34740cu: goto label_34740c;
        case 0x347410u: goto label_347410;
        case 0x347414u: goto label_347414;
        case 0x347418u: goto label_347418;
        case 0x34741cu: goto label_34741c;
        case 0x347420u: goto label_347420;
        case 0x347424u: goto label_347424;
        case 0x347428u: goto label_347428;
        case 0x34742cu: goto label_34742c;
        case 0x347430u: goto label_347430;
        case 0x347434u: goto label_347434;
        case 0x347438u: goto label_347438;
        case 0x34743cu: goto label_34743c;
        case 0x347440u: goto label_347440;
        case 0x347444u: goto label_347444;
        case 0x347448u: goto label_347448;
        case 0x34744cu: goto label_34744c;
        case 0x347450u: goto label_347450;
        case 0x347454u: goto label_347454;
        case 0x347458u: goto label_347458;
        default: break;
    }

    ctx->pc = 0x3473a0u;

label_3473a0:
    // 0x3473a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3473a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3473a4:
    // 0x3473a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3473a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3473a8:
    // 0x3473a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3473a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3473ac:
    // 0x3473ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3473acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3473b0:
    // 0x3473b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3473b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3473b4:
    // 0x3473b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3473b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3473b8:
    // 0x3473b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3473b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3473bc:
    // 0x3473bc: 0xc115ad6  jal         func_456B58
label_3473c0:
    if (ctx->pc == 0x3473C0u) {
        ctx->pc = 0x3473C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473BCu;
        // 0x3473c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473C4u;
        goto label_3473c4;
    }
    ctx->pc = 0x3473BCu;
    SET_GPR_U32(ctx, 31, 0x3473C4u);
    ctx->pc = 0x3473C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3473BCu;
    // 0x3473c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3473BCu, 0x3473C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3473C4u;
label_3473c4:
    // 0x3473c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3473c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3473c8:
    // 0x3473c8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3473c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3473cc:
    // 0x3473cc: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3473ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3473d0:
    // 0x3473d0: 0xa0f809  jalr        $a1
label_3473d4:
    if (ctx->pc == 0x3473D4u) {
        ctx->pc = 0x3473D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473D0u;
        // 0x3473d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473D8u;
        goto label_3473d8;
    }
    ctx->pc = 0x3473D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3473D8u);
        ctx->pc = 0x3473D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473D0u;
        // 0x3473d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3473D0u, 0x3473D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3473D8u;
label_3473d8:
    // 0x3473d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3473d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3473dc:
    // 0x3473dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3473dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3473e0:
    // 0x3473e0: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x3473e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_3473e4:
    // 0x3473e4: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x3473e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_3473e8:
    // 0x3473e8: 0x40f809  jalr        $v0
label_3473ec:
    if (ctx->pc == 0x3473ECu) {
        ctx->pc = 0x3473ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473E8u;
        // 0x3473ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473F0u;
        goto label_3473f0;
    }
    ctx->pc = 0x3473E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3473F0u);
        ctx->pc = 0x3473ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473E8u;
        // 0x3473ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3473E8u, 0x3473F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3473F0u;
label_3473f0:
    // 0x3473f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3473f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3473f4:
    // 0x3473f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3473f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3473f8:
    // 0x3473f8: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
label_3473fc:
    if (ctx->pc == 0x3473FCu) {
        ctx->pc = 0x3473FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473F8u;
        // 0x3473fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347400u;
        goto label_347400;
    }
    ctx->pc = 0x3473F8u;
    {
        const bool branch_taken_0x3473f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3473FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473F8u;
        // 0x3473fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3473f8) {
            ctx->pc = 0x347440u;
            goto label_347440;
        }
    }
    ctx->pc = 0x347400u;
label_347400:
    // 0x347400: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347404:
    // 0x347404: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347408:
    // 0x347408: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x347408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
label_34740c:
    // 0x34740c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34740cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347410:
    // 0x347410: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347414:
    // 0x347414: 0x40f809  jalr        $v0
label_347418:
    if (ctx->pc == 0x347418u) {
        ctx->pc = 0x347418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347414u;
        // 0x347418: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34741Cu;
        goto label_34741c;
    }
    ctx->pc = 0x347414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34741Cu);
        ctx->pc = 0x347418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347414u;
        // 0x347418: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347414u, 0x34741Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34741Cu;
label_34741c:
    // 0x34741c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34741cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347420:
    // 0x347420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x347420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347424:
    // 0x347424: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347428:
    // 0x347428: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34742c:
    // 0x34742c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x34742cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347430:
    // 0x347430: 0xe0f809  jalr        $a3
label_347434:
    if (ctx->pc == 0x347434u) {
        ctx->pc = 0x347434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347430u;
        // 0x347434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347438u;
        goto label_347438;
    }
    ctx->pc = 0x347430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347438u);
        ctx->pc = 0x347434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347430u;
        // 0x347434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347430u, 0x347438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347438u;
label_347438:
    // 0x347438: 0x242980a  movz        $s3, $s2, $v0
    ctx->pc = 0x347438u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
label_34743c:
    // 0x34743c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x34743cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_347440:
    // 0x347440: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x347440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347444:
    // 0x347444: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x347444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347448:
    // 0x347448: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x347448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34744c:
    // 0x34744c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34744cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347450:
    // 0x347450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347454:
    // 0x347454: 0x3e00008  jr          $ra
label_347458:
    if (ctx->pc == 0x347458u) {
        ctx->pc = 0x347458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347454u;
        // 0x347458: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34745Cu;
        goto label_fallthrough_0x347454;
    }
    ctx->pc = 0x347454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347454u;
        // 0x347458: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347454:
    ctx->pc = 0x34745Cu;
}
