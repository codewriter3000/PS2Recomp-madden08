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

// Function: sub_003CD458
// Address: 0x3cd458 - 0x3cd6e0
void sub_003CD458_0x3cd458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD458_0x3cd458");
#endif

    switch (ctx->pc) {
        case 0x3cd458u: goto label_3cd458;
        case 0x3cd45cu: goto label_3cd45c;
        case 0x3cd460u: goto label_3cd460;
        case 0x3cd464u: goto label_3cd464;
        case 0x3cd468u: goto label_3cd468;
        case 0x3cd46cu: goto label_3cd46c;
        case 0x3cd470u: goto label_3cd470;
        case 0x3cd474u: goto label_3cd474;
        case 0x3cd478u: goto label_3cd478;
        case 0x3cd47cu: goto label_3cd47c;
        case 0x3cd480u: goto label_3cd480;
        case 0x3cd484u: goto label_3cd484;
        case 0x3cd488u: goto label_3cd488;
        case 0x3cd48cu: goto label_3cd48c;
        case 0x3cd490u: goto label_3cd490;
        case 0x3cd494u: goto label_3cd494;
        case 0x3cd498u: goto label_3cd498;
        case 0x3cd49cu: goto label_3cd49c;
        case 0x3cd4a0u: goto label_3cd4a0;
        case 0x3cd4a4u: goto label_3cd4a4;
        case 0x3cd4a8u: goto label_3cd4a8;
        case 0x3cd4acu: goto label_3cd4ac;
        case 0x3cd4b0u: goto label_3cd4b0;
        case 0x3cd4b4u: goto label_3cd4b4;
        case 0x3cd4b8u: goto label_3cd4b8;
        case 0x3cd4bcu: goto label_3cd4bc;
        case 0x3cd4c0u: goto label_3cd4c0;
        case 0x3cd4c4u: goto label_3cd4c4;
        case 0x3cd4c8u: goto label_3cd4c8;
        case 0x3cd4ccu: goto label_3cd4cc;
        case 0x3cd4d0u: goto label_3cd4d0;
        case 0x3cd4d4u: goto label_3cd4d4;
        case 0x3cd4d8u: goto label_3cd4d8;
        case 0x3cd4dcu: goto label_3cd4dc;
        case 0x3cd4e0u: goto label_3cd4e0;
        case 0x3cd4e4u: goto label_3cd4e4;
        case 0x3cd4e8u: goto label_3cd4e8;
        case 0x3cd4ecu: goto label_3cd4ec;
        case 0x3cd4f0u: goto label_3cd4f0;
        case 0x3cd4f4u: goto label_3cd4f4;
        case 0x3cd4f8u: goto label_3cd4f8;
        case 0x3cd4fcu: goto label_3cd4fc;
        case 0x3cd500u: goto label_3cd500;
        case 0x3cd504u: goto label_3cd504;
        case 0x3cd508u: goto label_3cd508;
        case 0x3cd50cu: goto label_3cd50c;
        case 0x3cd510u: goto label_3cd510;
        case 0x3cd514u: goto label_3cd514;
        case 0x3cd518u: goto label_3cd518;
        case 0x3cd51cu: goto label_3cd51c;
        case 0x3cd520u: goto label_3cd520;
        case 0x3cd524u: goto label_3cd524;
        case 0x3cd528u: goto label_3cd528;
        case 0x3cd52cu: goto label_3cd52c;
        case 0x3cd530u: goto label_3cd530;
        case 0x3cd534u: goto label_3cd534;
        case 0x3cd538u: goto label_3cd538;
        case 0x3cd53cu: goto label_3cd53c;
        case 0x3cd540u: goto label_3cd540;
        case 0x3cd544u: goto label_3cd544;
        case 0x3cd548u: goto label_3cd548;
        case 0x3cd54cu: goto label_3cd54c;
        case 0x3cd550u: goto label_3cd550;
        case 0x3cd554u: goto label_3cd554;
        case 0x3cd558u: goto label_3cd558;
        case 0x3cd55cu: goto label_3cd55c;
        case 0x3cd560u: goto label_3cd560;
        case 0x3cd564u: goto label_3cd564;
        case 0x3cd568u: goto label_3cd568;
        case 0x3cd56cu: goto label_3cd56c;
        case 0x3cd570u: goto label_3cd570;
        case 0x3cd574u: goto label_3cd574;
        case 0x3cd578u: goto label_3cd578;
        case 0x3cd57cu: goto label_3cd57c;
        case 0x3cd580u: goto label_3cd580;
        case 0x3cd584u: goto label_3cd584;
        case 0x3cd588u: goto label_3cd588;
        case 0x3cd58cu: goto label_3cd58c;
        case 0x3cd590u: goto label_3cd590;
        case 0x3cd594u: goto label_3cd594;
        case 0x3cd598u: goto label_3cd598;
        case 0x3cd59cu: goto label_3cd59c;
        case 0x3cd5a0u: goto label_3cd5a0;
        case 0x3cd5a4u: goto label_3cd5a4;
        case 0x3cd5a8u: goto label_3cd5a8;
        case 0x3cd5acu: goto label_3cd5ac;
        case 0x3cd5b0u: goto label_3cd5b0;
        case 0x3cd5b4u: goto label_3cd5b4;
        case 0x3cd5b8u: goto label_3cd5b8;
        case 0x3cd5bcu: goto label_3cd5bc;
        case 0x3cd5c0u: goto label_3cd5c0;
        case 0x3cd5c4u: goto label_3cd5c4;
        case 0x3cd5c8u: goto label_3cd5c8;
        case 0x3cd5ccu: goto label_3cd5cc;
        case 0x3cd5d0u: goto label_3cd5d0;
        case 0x3cd5d4u: goto label_3cd5d4;
        case 0x3cd5d8u: goto label_3cd5d8;
        case 0x3cd5dcu: goto label_3cd5dc;
        case 0x3cd5e0u: goto label_3cd5e0;
        case 0x3cd5e4u: goto label_3cd5e4;
        case 0x3cd5e8u: goto label_3cd5e8;
        case 0x3cd5ecu: goto label_3cd5ec;
        case 0x3cd5f0u: goto label_3cd5f0;
        case 0x3cd5f4u: goto label_3cd5f4;
        case 0x3cd5f8u: goto label_3cd5f8;
        case 0x3cd5fcu: goto label_3cd5fc;
        case 0x3cd600u: goto label_3cd600;
        case 0x3cd604u: goto label_3cd604;
        case 0x3cd608u: goto label_3cd608;
        case 0x3cd60cu: goto label_3cd60c;
        case 0x3cd610u: goto label_3cd610;
        case 0x3cd614u: goto label_3cd614;
        case 0x3cd618u: goto label_3cd618;
        case 0x3cd61cu: goto label_3cd61c;
        case 0x3cd620u: goto label_3cd620;
        case 0x3cd624u: goto label_3cd624;
        case 0x3cd628u: goto label_3cd628;
        case 0x3cd62cu: goto label_3cd62c;
        case 0x3cd630u: goto label_3cd630;
        case 0x3cd634u: goto label_3cd634;
        case 0x3cd638u: goto label_3cd638;
        case 0x3cd63cu: goto label_3cd63c;
        case 0x3cd640u: goto label_3cd640;
        case 0x3cd644u: goto label_3cd644;
        case 0x3cd648u: goto label_3cd648;
        case 0x3cd64cu: goto label_3cd64c;
        case 0x3cd650u: goto label_3cd650;
        case 0x3cd654u: goto label_3cd654;
        case 0x3cd658u: goto label_3cd658;
        case 0x3cd65cu: goto label_3cd65c;
        case 0x3cd660u: goto label_3cd660;
        case 0x3cd664u: goto label_3cd664;
        case 0x3cd668u: goto label_3cd668;
        case 0x3cd66cu: goto label_3cd66c;
        case 0x3cd670u: goto label_3cd670;
        case 0x3cd674u: goto label_3cd674;
        case 0x3cd678u: goto label_3cd678;
        case 0x3cd67cu: goto label_3cd67c;
        case 0x3cd680u: goto label_3cd680;
        case 0x3cd684u: goto label_3cd684;
        case 0x3cd688u: goto label_3cd688;
        case 0x3cd68cu: goto label_3cd68c;
        case 0x3cd690u: goto label_3cd690;
        case 0x3cd694u: goto label_3cd694;
        case 0x3cd698u: goto label_3cd698;
        case 0x3cd69cu: goto label_3cd69c;
        case 0x3cd6a0u: goto label_3cd6a0;
        case 0x3cd6a4u: goto label_3cd6a4;
        case 0x3cd6a8u: goto label_3cd6a8;
        case 0x3cd6acu: goto label_3cd6ac;
        case 0x3cd6b0u: goto label_3cd6b0;
        case 0x3cd6b4u: goto label_3cd6b4;
        case 0x3cd6b8u: goto label_3cd6b8;
        case 0x3cd6bcu: goto label_3cd6bc;
        case 0x3cd6c0u: goto label_3cd6c0;
        case 0x3cd6c4u: goto label_3cd6c4;
        case 0x3cd6c8u: goto label_3cd6c8;
        case 0x3cd6ccu: goto label_3cd6cc;
        case 0x3cd6d0u: goto label_3cd6d0;
        case 0x3cd6d4u: goto label_3cd6d4;
        case 0x3cd6d8u: goto label_3cd6d8;
        case 0x3cd6dcu: goto label_3cd6dc;
        default: break;
    }

    ctx->pc = 0x3cd458u;

label_3cd458:
    // 0x3cd458: 0x27bdf550  addiu       $sp, $sp, -0xAB0
    ctx->pc = 0x3cd458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964560));
label_3cd45c:
    // 0x3cd45c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3cd45cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cd460:
    // 0x3cd460: 0x7fb00aa0  sq          $s0, 0xAA0($sp)
    ctx->pc = 0x3cd460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2720), GPR_VEC(ctx, 16));
label_3cd464:
    // 0x3cd464: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3cd464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3cd468:
    // 0x3cd468: 0xffbf0a90  sd          $ra, 0xA90($sp)
    ctx->pc = 0x3cd468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
label_3cd46c:
    // 0x3cd46c: 0x2450012c  addiu       $s0, $v0, 0x12C
    ctx->pc = 0x3cd46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 300));
label_3cd470:
    // 0x3cd470: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x3cd470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3cd474:
    // 0x3cd474: 0xc0f9714  jal         func_3E5C50
label_3cd478:
    if (ctx->pc == 0x3CD478u) {
        ctx->pc = 0x3CD478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD474u;
        // 0x3cd478: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD47Cu;
        goto label_3cd47c;
    }
    ctx->pc = 0x3CD474u;
    SET_GPR_U32(ctx, 31, 0x3CD47Cu);
    ctx->pc = 0x3CD478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD474u;
    // 0x3cd478: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5C50u, 0x3CD474u, 0x3CD47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD47Cu;
label_3cd47c:
    // 0x3cd47c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3cd47cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3cd480:
    // 0x3cd480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd484:
    // 0x3cd484: 0x24c62508  addiu       $a2, $a2, 0x2508
    ctx->pc = 0x3cd484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9480));
label_3cd488:
    // 0x3cd488: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3cd488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3cd48c:
    // 0x3cd48c: 0xc1170f4  jal         func_45C3D0
label_3cd490:
    if (ctx->pc == 0x3CD490u) {
        ctx->pc = 0x3CD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD48Cu;
        // 0x3cd490: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD494u;
        goto label_3cd494;
    }
    ctx->pc = 0x3CD48Cu;
    SET_GPR_U32(ctx, 31, 0x3CD494u);
    ctx->pc = 0x3CD490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD48Cu;
    // 0x3cd490: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CD48Cu, 0x3CD494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD494u;
label_3cd494:
    // 0x3cd494: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cd494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd498:
    // 0x3cd498: 0xdfbf0a90  ld          $ra, 0xA90($sp)
    ctx->pc = 0x3cd498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
label_3cd49c:
    // 0x3cd49c: 0x7bb00aa0  lq          $s0, 0xAA0($sp)
    ctx->pc = 0x3cd49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2720)));
label_3cd4a0:
    // 0x3cd4a0: 0x3e00008  jr          $ra
label_3cd4a4:
    if (ctx->pc == 0x3CD4A4u) {
        ctx->pc = 0x3CD4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD4A0u;
        // 0x3cd4a4: 0x27bd0ab0  addiu       $sp, $sp, 0xAB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD4A8u;
        goto label_3cd4a8;
    }
    ctx->pc = 0x3CD4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD4A0u;
        // 0x3cd4a4: 0x27bd0ab0  addiu       $sp, $sp, 0xAB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD4A8u;
label_3cd4a8:
    // 0x3cd4a8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3cd4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_3cd4ac:
    // 0x3cd4ac: 0x3c026374  lui         $v0, 0x6374
    ctx->pc = 0x3cd4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25460 << 16));
label_3cd4b0:
    // 0x3cd4b0: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3cd4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3cd4b4:
    // 0x3cd4b4: 0x3442726c  ori         $v0, $v0, 0x726C
    ctx->pc = 0x3cd4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29292);
label_3cd4b8:
    // 0x3cd4b8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3cd4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_3cd4bc:
    // 0x3cd4bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cd4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cd4c0:
    // 0x3cd4c0: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3cd4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3cd4c4:
    // 0x3cd4c4: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3cd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3cd4c8:
    // 0x3cd4c8: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3cd4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3cd4cc:
    // 0x3cd4cc: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3cd4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3cd4d0:
    // 0x3cd4d0: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3cd4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3cd4d4:
    // 0x3cd4d4: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3cd4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_3cd4d8:
    // 0x3cd4d8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3cd4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3cd4dc:
    // 0x3cd4dc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3cd4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3cd4e0:
    // 0x3cd4e0: 0x14620074  bne         $v1, $v0, . + 4 + (0x74 << 2)
label_3cd4e4:
    if (ctx->pc == 0x3CD4E4u) {
        ctx->pc = 0x3CD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD4E0u;
        // 0x3cd4e4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD4E8u;
        goto label_3cd4e8;
    }
    ctx->pc = 0x3CD4E0u;
    {
        const bool branch_taken_0x3cd4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD4E0u;
        // 0x3cd4e4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd4e0) {
            ctx->pc = 0x3CD6B4u;
            goto label_3cd6b4;
        }
    }
    ctx->pc = 0x3CD4E8u;
label_3cd4e8:
    // 0x3cd4e8: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3cd4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cd4ec:
    // 0x3cd4ec: 0xc0f68a4  jal         func_3DA290
label_3cd4f0:
    if (ctx->pc == 0x3CD4F0u) {
        ctx->pc = 0x3CD4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD4ECu;
        // 0x3cd4f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD4F4u;
        goto label_3cd4f4;
    }
    ctx->pc = 0x3CD4ECu;
    SET_GPR_U32(ctx, 31, 0x3CD4F4u);
    ctx->pc = 0x3CD4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD4ECu;
    // 0x3cd4f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA290u, 0x3CD4ECu, 0x3CD4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD4F4u;
label_3cd4f4:
    // 0x3cd4f4: 0x3c02636c  lui         $v0, 0x636C
    ctx->pc = 0x3cd4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
label_3cd4f8:
    // 0x3cd4f8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3cd4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3cd4fc:
    // 0x3cd4fc: 0x34427562  ori         $v0, $v0, 0x7562
    ctx->pc = 0x3cd4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30050);
label_3cd500:
    // 0x3cd500: 0x5462006d  bnel        $v1, $v0, . + 4 + (0x6D << 2)
label_3cd504:
    if (ctx->pc == 0x3CD504u) {
        ctx->pc = 0x3CD504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD500u;
        // 0x3cd504: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD508u;
        goto label_3cd508;
    }
    ctx->pc = 0x3CD500u;
    {
        const bool branch_taken_0x3cd500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3cd500) {
            ctx->pc = 0x3CD504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CD500u;
            // 0x3cd504: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CD6B8u;
            goto label_3cd6b8;
        }
    }
    ctx->pc = 0x3CD508u;
label_3cd508:
    // 0x3cd508: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3cd508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cd50c:
    // 0x3cd50c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3cd50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3cd510:
    // 0x3cd510: 0xc0f7284  jal         func_3DCA10
label_3cd514:
    if (ctx->pc == 0x3CD514u) {
        ctx->pc = 0x3CD514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD510u;
        // 0x3cd514: 0x24a52510  addiu       $a1, $a1, 0x2510 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD518u;
        goto label_3cd518;
    }
    ctx->pc = 0x3CD510u;
    SET_GPR_U32(ctx, 31, 0x3CD518u);
    ctx->pc = 0x3CD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD510u;
    // 0x3cd514: 0x24a52510  addiu       $a1, $a1, 0x2510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3CD510u, 0x3CD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD518u;
label_3cd518:
    // 0x3cd518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3cd518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd51c:
    // 0x3cd51c: 0xc0f7956  jal         func_3DE558
label_3cd520:
    if (ctx->pc == 0x3CD520u) {
        ctx->pc = 0x3CD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD51Cu;
        // 0x3cd520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD524u;
        goto label_3cd524;
    }
    ctx->pc = 0x3CD51Cu;
    SET_GPR_U32(ctx, 31, 0x3CD524u);
    ctx->pc = 0x3CD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD51Cu;
    // 0x3cd520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x3CD51Cu, 0x3CD524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD524u;
label_3cd524:
    // 0x3cd524: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3cd524u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3cd528:
    // 0x3cd528: 0x27b1000c  addiu       $s1, $sp, 0xC
    ctx->pc = 0x3cd528u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_3cd52c:
    // 0x3cd52c: 0x27b50050  addiu       $s5, $sp, 0x50
    ctx->pc = 0x3cd52cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3cd530:
    // 0x3cd530: 0x26102500  addiu       $s0, $s0, 0x2500
    ctx->pc = 0x3cd530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9472));
label_3cd534:
    // 0x3cd534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd538:
    // 0x3cd538: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3cd538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd53c:
    // 0x3cd53c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3cd53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cd540:
    // 0x3cd540: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3cd540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3cd544:
    // 0x3cd544: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3cd544u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd548:
    // 0x3cd548: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3cd548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3cd54c:
    // 0x3cd54c: 0xc0f7b0c  jal         func_3DEC30
label_3cd550:
    if (ctx->pc == 0x3CD550u) {
        ctx->pc = 0x3CD550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD54Cu;
        // 0x3cd550: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD554u;
        goto label_3cd554;
    }
    ctx->pc = 0x3CD54Cu;
    SET_GPR_U32(ctx, 31, 0x3CD554u);
    ctx->pc = 0x3CD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD54Cu;
    // 0x3cd550: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD54Cu, 0x3CD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD554u;
label_3cd554:
    // 0x3cd554: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x3cd554u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_3cd558:
    // 0x3cd558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd55c:
    // 0x3cd55c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3cd55cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd560:
    // 0x3cd560: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3cd560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cd564:
    // 0x3cd564: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3cd564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3cd568:
    // 0x3cd568: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3cd568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cd56c:
    // 0x3cd56c: 0xc0f7b0c  jal         func_3DEC30
label_3cd570:
    if (ctx->pc == 0x3CD570u) {
        ctx->pc = 0x3CD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD56Cu;
        // 0x3cd570: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD574u;
        goto label_3cd574;
    }
    ctx->pc = 0x3CD56Cu;
    SET_GPR_U32(ctx, 31, 0x3CD574u);
    ctx->pc = 0x3CD570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD56Cu;
    // 0x3cd570: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD56Cu, 0x3CD574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD574u;
label_3cd574:
    // 0x3cd574: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x3cd574u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3cd578:
    // 0x3cd578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd57c:
    // 0x3cd57c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3cd57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd580:
    // 0x3cd580: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3cd580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd584:
    // 0x3cd584: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3cd584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3cd588:
    // 0x3cd588: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3cd588u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3cd58c:
    // 0x3cd58c: 0xc0f7b0c  jal         func_3DEC30
label_3cd590:
    if (ctx->pc == 0x3CD590u) {
        ctx->pc = 0x3CD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD58Cu;
        // 0x3cd590: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD594u;
        goto label_3cd594;
    }
    ctx->pc = 0x3CD58Cu;
    SET_GPR_U32(ctx, 31, 0x3CD594u);
    ctx->pc = 0x3CD590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD58Cu;
    // 0x3cd590: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD58Cu, 0x3CD594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD594u;
label_3cd594:
    // 0x3cd594: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x3cd594u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_3cd598:
    // 0x3cd598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd59c:
    // 0x3cd59c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3cd59cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd5a0:
    // 0x3cd5a0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3cd5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3cd5a4:
    // 0x3cd5a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cd5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd5a8:
    // 0x3cd5a8: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3cd5a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cd5ac:
    // 0x3cd5ac: 0xc0f7b0c  jal         func_3DEC30
label_3cd5b0:
    if (ctx->pc == 0x3CD5B0u) {
        ctx->pc = 0x3CD5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD5ACu;
        // 0x3cd5b0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD5B4u;
        goto label_3cd5b4;
    }
    ctx->pc = 0x3CD5ACu;
    SET_GPR_U32(ctx, 31, 0x3CD5B4u);
    ctx->pc = 0x3CD5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD5ACu;
    // 0x3cd5b0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD5ACu, 0x3CD5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD5B4u;
label_3cd5b4:
    // 0x3cd5b4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x3cd5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_3cd5b8:
    // 0x3cd5b8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x3cd5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd5bc:
    // 0x3cd5bc: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3cd5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3cd5c0:
    // 0x3cd5c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cd5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cd5c4:
    // 0x3cd5c4: 0x24c6b0f0  addiu       $a2, $a2, -0x4F10
    ctx->pc = 0x3cd5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947056));
label_3cd5c8:
    // 0x3cd5c8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3cd5c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd5cc:
    // 0x3cd5cc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3cd5ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cd5d0:
    // 0x3cd5d0: 0xc1170f4  jal         func_45C3D0
label_3cd5d4:
    if (ctx->pc == 0x3CD5D4u) {
        ctx->pc = 0x3CD5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD5D0u;
        // 0x3cd5d4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD5D8u;
        goto label_3cd5d8;
    }
    ctx->pc = 0x3CD5D0u;
    SET_GPR_U32(ctx, 31, 0x3CD5D8u);
    ctx->pc = 0x3CD5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD5D0u;
    // 0x3cd5d4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CD5D0u, 0x3CD5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD5D8u;
label_3cd5d8:
    // 0x3cd5d8: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3cd5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cd5dc:
    // 0x3cd5dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3cd5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd5e0:
    // 0x3cd5e0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cd5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cd5e4:
    // 0x3cd5e4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cd5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cd5e8:
    // 0x3cd5e8: 0xc0dab3e  jal         func_36ACF8
label_3cd5ec:
    if (ctx->pc == 0x3CD5ECu) {
        ctx->pc = 0x3CD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD5E8u;
        // 0x3cd5ec: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD5F0u;
        goto label_3cd5f0;
    }
    ctx->pc = 0x3CD5E8u;
    SET_GPR_U32(ctx, 31, 0x3CD5F0u);
    ctx->pc = 0x3CD5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD5E8u;
    // 0x3cd5ec: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x3CD5E8u, 0x3CD5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD5F0u;
label_3cd5f0:
    // 0x3cd5f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3cd5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3cd5f4:
    // 0x3cd5f4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cd5f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cd5f8:
    // 0x3cd5f8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3cd5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cd5fc:
    // 0x3cd5fc: 0xa0f809  jalr        $a1
label_3cd600:
    if (ctx->pc == 0x3CD600u) {
        ctx->pc = 0x3CD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD5FCu;
        // 0x3cd600: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD604u;
        goto label_3cd604;
    }
    ctx->pc = 0x3CD5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3CD604u);
        ctx->pc = 0x3CD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD5FCu;
        // 0x3cd600: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD5FCu, 0x3CD604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD604u;
label_3cd604:
    // 0x3cd604: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_3cd608:
    if (ctx->pc == 0x3CD608u) {
        ctx->pc = 0x3CD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD604u;
        // 0x3cd608: 0x3c02676d  lui         $v0, 0x676D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26477 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD60Cu;
        goto label_3cd60c;
    }
    ctx->pc = 0x3CD604u;
    {
        const bool branch_taken_0x3cd604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD604u;
        // 0x3cd608: 0x3c02676d  lui         $v0, 0x676D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26477 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd604) {
            ctx->pc = 0x3CD66Cu;
            goto label_3cd66c;
        }
    }
    ctx->pc = 0x3CD60Cu;
label_3cd60c:
    // 0x3cd60c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3cd60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cd610:
    // 0x3cd610: 0x3c03676d  lui         $v1, 0x676D
    ctx->pc = 0x3cd610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26477 << 16));
label_3cd614:
    // 0x3cd614: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x3cd614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3cd618:
    // 0x3cd618: 0x34637472  ori         $v1, $v1, 0x7472
    ctx->pc = 0x3cd618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29810);
label_3cd61c:
    // 0x3cd61c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x3cd61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_3cd620:
    // 0x3cd620: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
label_3cd624:
    if (ctx->pc == 0x3CD624u) {
        ctx->pc = 0x3CD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD620u;
        // 0x3cd624: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD628u;
        goto label_3cd628;
    }
    ctx->pc = 0x3CD620u;
    {
        const bool branch_taken_0x3cd620 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x3CD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD620u;
        // 0x3cd624: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd620) {
            ctx->pc = 0x3CD644u;
            goto label_3cd644;
        }
    }
    ctx->pc = 0x3CD628u;
label_3cd628:
    // 0x3cd628: 0x3c057866  lui         $a1, 0x7866
    ctx->pc = 0x3cd628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30822 << 16));
label_3cd62c:
    // 0x3cd62c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3cd62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd630:
    // 0x3cd630: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3cd630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cd634:
    // 0x3cd634: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3cd634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd638:
    // 0x3cd638: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x3cd638u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3cd63c:
    // 0x3cd63c: 0x10000007  b           . + 4 + (0x7 << 2)
label_3cd640:
    if (ctx->pc == 0x3CD640u) {
        ctx->pc = 0x3CD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD63Cu;
        // 0x3cd640: 0x34a5676d  ori         $a1, $a1, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD644u;
        goto label_3cd644;
    }
    ctx->pc = 0x3CD63Cu;
    {
        const bool branch_taken_0x3cd63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD63Cu;
        // 0x3cd640: 0x34a5676d  ori         $a1, $a1, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd63c) {
            ctx->pc = 0x3CD65Cu;
            goto label_3cd65c;
        }
    }
    ctx->pc = 0x3CD644u;
label_3cd644:
    // 0x3cd644: 0x3c057265  lui         $a1, 0x7265
    ctx->pc = 0x3cd644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29285 << 16));
label_3cd648:
    // 0x3cd648: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3cd648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd64c:
    // 0x3cd64c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3cd64cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cd650:
    // 0x3cd650: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3cd650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd654:
    // 0x3cd654: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x3cd654u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3cd658:
    // 0x3cd658: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x3cd658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
label_3cd65c:
    // 0x3cd65c: 0xc0fa6c4  jal         func_3E9B10
label_3cd660:
    if (ctx->pc == 0x3CD660u) {
        ctx->pc = 0x3CD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD65Cu;
        // 0x3cd660: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD664u;
        goto label_3cd664;
    }
    ctx->pc = 0x3CD65Cu;
    SET_GPR_U32(ctx, 31, 0x3CD664u);
    ctx->pc = 0x3CD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD65Cu;
    // 0x3cd660: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9B10u, 0x3CD65Cu, 0x3CD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD664u;
label_3cd664:
    // 0x3cd664: 0x10000014  b           . + 4 + (0x14 << 2)
label_3cd668:
    if (ctx->pc == 0x3CD668u) {
        ctx->pc = 0x3CD668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD664u;
        // 0x3cd668: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD66Cu;
        goto label_3cd66c;
    }
    ctx->pc = 0x3CD664u;
    {
        const bool branch_taken_0x3cd664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD664u;
        // 0x3cd668: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd664) {
            ctx->pc = 0x3CD6B8u;
            goto label_3cd6b8;
        }
    }
    ctx->pc = 0x3CD66Cu;
label_3cd66c:
    // 0x3cd66c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x3cd66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3cd670:
    // 0x3cd670: 0x34427472  ori         $v0, $v0, 0x7472
    ctx->pc = 0x3cd670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29810);
label_3cd674:
    // 0x3cd674: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_3cd678:
    if (ctx->pc == 0x3CD678u) {
        ctx->pc = 0x3CD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD674u;
        // 0x3cd678: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD67Cu;
        goto label_3cd67c;
    }
    ctx->pc = 0x3CD674u;
    {
        const bool branch_taken_0x3cd674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD674u;
        // 0x3cd678: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd674) {
            ctx->pc = 0x3CD690u;
            goto label_3cd690;
        }
    }
    ctx->pc = 0x3CD67Cu;
label_3cd67c:
    // 0x3cd67c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3cd67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3cd680:
    // 0x3cd680: 0xc0f3030  jal         func_3CC0C0
label_3cd684:
    if (ctx->pc == 0x3CD684u) {
        ctx->pc = 0x3CD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD680u;
        // 0x3cd684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD688u;
        goto label_3cd688;
    }
    ctx->pc = 0x3CD680u;
    SET_GPR_U32(ctx, 31, 0x3CD688u);
    ctx->pc = 0x3CD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD680u;
    // 0x3cd684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC0C0u, 0x3CD680u, 0x3CD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD688u;
label_3cd688:
    // 0x3cd688: 0x10000005  b           . + 4 + (0x5 << 2)
label_3cd68c:
    if (ctx->pc == 0x3CD68Cu) {
        ctx->pc = 0x3CD68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD688u;
        // 0x3cd68c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD690u;
        goto label_3cd690;
    }
    ctx->pc = 0x3CD688u;
    {
        const bool branch_taken_0x3cd688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD688u;
        // 0x3cd68c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd688) {
            ctx->pc = 0x3CD6A0u;
            goto label_3cd6a0;
        }
    }
    ctx->pc = 0x3CD690u;
label_3cd690:
    // 0x3cd690: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3cd690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3cd694:
    // 0x3cd694: 0xc0f2fd8  jal         func_3CBF60
label_3cd698:
    if (ctx->pc == 0x3CD698u) {
        ctx->pc = 0x3CD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD694u;
        // 0x3cd698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD69Cu;
        goto label_3cd69c;
    }
    ctx->pc = 0x3CD694u;
    SET_GPR_U32(ctx, 31, 0x3CD69Cu);
    ctx->pc = 0x3CD698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD694u;
    // 0x3cd698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBF60u, 0x3CD694u, 0x3CD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD69Cu;
label_3cd69c:
    // 0x3cd69c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3cd69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd6a0:
    // 0x3cd6a0: 0xc0f3604  jal         func_3CD810
label_3cd6a4:
    if (ctx->pc == 0x3CD6A4u) {
        ctx->pc = 0x3CD6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD6A0u;
        // 0x3cd6a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD6A8u;
        goto label_3cd6a8;
    }
    ctx->pc = 0x3CD6A0u;
    SET_GPR_U32(ctx, 31, 0x3CD6A8u);
    ctx->pc = 0x3CD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD6A0u;
    // 0x3cd6a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD810u, 0x3CD6A0u, 0x3CD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD6A8u;
label_3cd6a8:
    // 0x3cd6a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3cd6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3cd6ac:
    // 0x3cd6ac: 0xc0f35b8  jal         func_3CD6E0
label_3cd6b0:
    if (ctx->pc == 0x3CD6B0u) {
        ctx->pc = 0x3CD6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD6ACu;
        // 0x3cd6b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD6B4u;
        goto label_3cd6b4;
    }
    ctx->pc = 0x3CD6ACu;
    SET_GPR_U32(ctx, 31, 0x3CD6B4u);
    ctx->pc = 0x3CD6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD6ACu;
    // 0x3cd6b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD6E0u, 0x3CD6ACu, 0x3CD6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD6B4u;
label_3cd6b4:
    // 0x3cd6b4: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3cd6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3cd6b8:
    // 0x3cd6b8: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3cd6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3cd6bc:
    // 0x3cd6bc: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3cd6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3cd6c0:
    // 0x3cd6c0: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3cd6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3cd6c4:
    // 0x3cd6c4: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3cd6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3cd6c8:
    // 0x3cd6c8: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3cd6c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3cd6cc:
    // 0x3cd6cc: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3cd6ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3cd6d0:
    // 0x3cd6d0: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3cd6d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3cd6d4:
    // 0x3cd6d4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3cd6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3cd6d8:
    // 0x3cd6d8: 0x3e00008  jr          $ra
label_3cd6dc:
    if (ctx->pc == 0x3CD6DCu) {
        ctx->pc = 0x3CD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD6D8u;
        // 0x3cd6dc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD6E0u;
        goto label_fallthrough_0x3cd6d8;
    }
    ctx->pc = 0x3CD6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD6D8u;
        // 0x3cd6dc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cd6d8:
    ctx->pc = 0x3CD6E0u;
}
