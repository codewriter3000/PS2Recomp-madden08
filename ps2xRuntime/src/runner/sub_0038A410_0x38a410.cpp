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

// Function: sub_0038A410
// Address: 0x38a410 - 0x38a4c8
void sub_0038A410_0x38a410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038A410_0x38a410");
#endif

    switch (ctx->pc) {
        case 0x38a410u: goto label_38a410;
        case 0x38a414u: goto label_38a414;
        case 0x38a418u: goto label_38a418;
        case 0x38a41cu: goto label_38a41c;
        case 0x38a420u: goto label_38a420;
        case 0x38a424u: goto label_38a424;
        case 0x38a428u: goto label_38a428;
        case 0x38a42cu: goto label_38a42c;
        case 0x38a430u: goto label_38a430;
        case 0x38a434u: goto label_38a434;
        case 0x38a438u: goto label_38a438;
        case 0x38a43cu: goto label_38a43c;
        case 0x38a440u: goto label_38a440;
        case 0x38a444u: goto label_38a444;
        case 0x38a448u: goto label_38a448;
        case 0x38a44cu: goto label_38a44c;
        case 0x38a450u: goto label_38a450;
        case 0x38a454u: goto label_38a454;
        case 0x38a458u: goto label_38a458;
        case 0x38a45cu: goto label_38a45c;
        case 0x38a460u: goto label_38a460;
        case 0x38a464u: goto label_38a464;
        case 0x38a468u: goto label_38a468;
        case 0x38a46cu: goto label_38a46c;
        case 0x38a470u: goto label_38a470;
        case 0x38a474u: goto label_38a474;
        case 0x38a478u: goto label_38a478;
        case 0x38a47cu: goto label_38a47c;
        case 0x38a480u: goto label_38a480;
        case 0x38a484u: goto label_38a484;
        case 0x38a488u: goto label_38a488;
        case 0x38a48cu: goto label_38a48c;
        case 0x38a490u: goto label_38a490;
        case 0x38a494u: goto label_38a494;
        case 0x38a498u: goto label_38a498;
        case 0x38a49cu: goto label_38a49c;
        case 0x38a4a0u: goto label_38a4a0;
        case 0x38a4a4u: goto label_38a4a4;
        case 0x38a4a8u: goto label_38a4a8;
        case 0x38a4acu: goto label_38a4ac;
        case 0x38a4b0u: goto label_38a4b0;
        case 0x38a4b4u: goto label_38a4b4;
        case 0x38a4b8u: goto label_38a4b8;
        case 0x38a4bcu: goto label_38a4bc;
        case 0x38a4c0u: goto label_38a4c0;
        case 0x38a4c4u: goto label_38a4c4;
        default: break;
    }

    ctx->pc = 0x38a410u;

label_38a410:
    // 0x38a410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a414:
    // 0x38a414: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a418:
    // 0x38a418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a41c:
    // 0x38a41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a420:
    // 0x38a420: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38a420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a424:
    // 0x38a424: 0x8e250070  lw          $a1, 0x70($s1)
    ctx->pc = 0x38a424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_38a428:
    // 0x38a428: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38a428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a42c:
    // 0x38a42c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x38a42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_38a430:
    // 0x38a430: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x38a430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_38a434:
    // 0x38a434: 0x40f809  jalr        $v0
label_38a438:
    if (ctx->pc == 0x38A438u) {
        ctx->pc = 0x38A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A434u;
        // 0x38a438: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A43Cu;
        goto label_38a43c;
    }
    ctx->pc = 0x38A434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A43Cu);
        ctx->pc = 0x38A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A434u;
        // 0x38a438: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A434u, 0x38A43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A43Cu;
label_38a43c:
    // 0x38a43c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a440:
    // 0x38a440: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
label_38a444:
    if (ctx->pc == 0x38A444u) {
        ctx->pc = 0x38A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A440u;
        // 0x38a444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A448u;
        goto label_38a448;
    }
    ctx->pc = 0x38A440u;
    {
        const bool branch_taken_0x38a440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a440) {
            ctx->pc = 0x38A444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A440u;
            // 0x38a444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A4B4u;
            goto label_38a4b4;
        }
    }
    ctx->pc = 0x38A448u;
label_38a448:
    // 0x38a448: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a44c:
    // 0x38a44c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x38a44cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_38a450:
    // 0x38a450: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x38a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_38a454:
    // 0x38a454: 0x40f809  jalr        $v0
label_38a458:
    if (ctx->pc == 0x38A458u) {
        ctx->pc = 0x38A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A454u;
        // 0x38a458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A45Cu;
        goto label_38a45c;
    }
    ctx->pc = 0x38A454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A45Cu);
        ctx->pc = 0x38A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A454u;
        // 0x38a458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A454u, 0x38A45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A45Cu;
label_38a45c:
    // 0x38a45c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_38a460:
    if (ctx->pc == 0x38A460u) {
        ctx->pc = 0x38A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A45Cu;
        // 0x38a460: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A464u;
        goto label_38a464;
    }
    ctx->pc = 0x38A45Cu;
    {
        const bool branch_taken_0x38a45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38a45c) {
            ctx->pc = 0x38A460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A45Cu;
            // 0x38a460: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A4B4u;
            goto label_38a4b4;
        }
    }
    ctx->pc = 0x38A464u;
label_38a464:
    // 0x38a464: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x38a464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_38a468:
    // 0x38a468: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_38a46c:
    if (ctx->pc == 0x38A46Cu) {
        ctx->pc = 0x38A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A468u;
        // 0x38a46c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A470u;
        goto label_38a470;
    }
    ctx->pc = 0x38A468u;
    {
        const bool branch_taken_0x38a468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a468) {
            ctx->pc = 0x38A46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A468u;
            // 0x38a46c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A488u;
            goto label_38a488;
        }
    }
    ctx->pc = 0x38A470u;
label_38a470:
    // 0x38a470: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38a470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a474:
    // 0x38a474: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38a474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38a478:
    // 0x38a478: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38a478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38a47c:
    // 0x38a47c: 0x60f809  jalr        $v1
label_38a480:
    if (ctx->pc == 0x38A480u) {
        ctx->pc = 0x38A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A47Cu;
        // 0x38a480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A484u;
        goto label_38a484;
    }
    ctx->pc = 0x38A47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38A484u);
        ctx->pc = 0x38A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A47Cu;
        // 0x38a480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A47Cu, 0x38A484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A484u;
label_38a484:
    // 0x38a484: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a488:
    // 0x38a488: 0x26250038  addiu       $a1, $s1, 0x38
    ctx->pc = 0x38a488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_38a48c:
    // 0x38a48c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x38a48cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_38a490:
    // 0x38a490: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x38a490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_38a494:
    // 0x38a494: 0x40f809  jalr        $v0
label_38a498:
    if (ctx->pc == 0x38A498u) {
        ctx->pc = 0x38A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A494u;
        // 0x38a498: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A49Cu;
        goto label_38a49c;
    }
    ctx->pc = 0x38A494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A49Cu);
        ctx->pc = 0x38A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A494u;
        // 0x38a498: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A494u, 0x38A49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A49Cu;
label_38a49c:
    // 0x38a49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a4a0:
    // 0x38a4a0: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x38a4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_38a4a4:
    // 0x38a4a4: 0xc115d5a  jal         func_457568
label_38a4a8:
    if (ctx->pc == 0x38A4A8u) {
        ctx->pc = 0x38A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A4A4u;
        // 0x38a4a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A4ACu;
        goto label_38a4ac;
    }
    ctx->pc = 0x38A4A4u;
    SET_GPR_U32(ctx, 31, 0x38A4ACu);
    ctx->pc = 0x38A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A4A4u;
    // 0x38a4a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A4A4u, 0x38A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A4ACu;
label_38a4ac:
    // 0x38a4ac: 0xae300050  sw          $s0, 0x50($s1)
    ctx->pc = 0x38a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
label_38a4b0:
    // 0x38a4b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a4b4:
    // 0x38a4b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a4b8:
    // 0x38a4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a4bc:
    // 0x38a4bc: 0x3e00008  jr          $ra
label_38a4c0:
    if (ctx->pc == 0x38A4C0u) {
        ctx->pc = 0x38A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A4BCu;
        // 0x38a4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A4C4u;
        goto label_38a4c4;
    }
    ctx->pc = 0x38A4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A4BCu;
        // 0x38a4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A4C4u;
label_38a4c4:
    // 0x38a4c4: 0x0  nop
    ctx->pc = 0x38a4c4u;
    // NOP
}
