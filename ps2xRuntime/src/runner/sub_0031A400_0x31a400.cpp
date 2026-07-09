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

// Function: sub_0031A400
// Address: 0x31a400 - 0x31a5a8
void sub_0031A400_0x31a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A400_0x31a400");
#endif

    switch (ctx->pc) {
        case 0x31a400u: goto label_31a400;
        case 0x31a404u: goto label_31a404;
        case 0x31a408u: goto label_31a408;
        case 0x31a40cu: goto label_31a40c;
        case 0x31a410u: goto label_31a410;
        case 0x31a414u: goto label_31a414;
        case 0x31a418u: goto label_31a418;
        case 0x31a41cu: goto label_31a41c;
        case 0x31a420u: goto label_31a420;
        case 0x31a424u: goto label_31a424;
        case 0x31a428u: goto label_31a428;
        case 0x31a42cu: goto label_31a42c;
        case 0x31a430u: goto label_31a430;
        case 0x31a434u: goto label_31a434;
        case 0x31a438u: goto label_31a438;
        case 0x31a43cu: goto label_31a43c;
        case 0x31a440u: goto label_31a440;
        case 0x31a444u: goto label_31a444;
        case 0x31a448u: goto label_31a448;
        case 0x31a44cu: goto label_31a44c;
        case 0x31a450u: goto label_31a450;
        case 0x31a454u: goto label_31a454;
        case 0x31a458u: goto label_31a458;
        case 0x31a45cu: goto label_31a45c;
        case 0x31a460u: goto label_31a460;
        case 0x31a464u: goto label_31a464;
        case 0x31a468u: goto label_31a468;
        case 0x31a46cu: goto label_31a46c;
        case 0x31a470u: goto label_31a470;
        case 0x31a474u: goto label_31a474;
        case 0x31a478u: goto label_31a478;
        case 0x31a47cu: goto label_31a47c;
        case 0x31a480u: goto label_31a480;
        case 0x31a484u: goto label_31a484;
        case 0x31a488u: goto label_31a488;
        case 0x31a48cu: goto label_31a48c;
        case 0x31a490u: goto label_31a490;
        case 0x31a494u: goto label_31a494;
        case 0x31a498u: goto label_31a498;
        case 0x31a49cu: goto label_31a49c;
        case 0x31a4a0u: goto label_31a4a0;
        case 0x31a4a4u: goto label_31a4a4;
        case 0x31a4a8u: goto label_31a4a8;
        case 0x31a4acu: goto label_31a4ac;
        case 0x31a4b0u: goto label_31a4b0;
        case 0x31a4b4u: goto label_31a4b4;
        case 0x31a4b8u: goto label_31a4b8;
        case 0x31a4bcu: goto label_31a4bc;
        case 0x31a4c0u: goto label_31a4c0;
        case 0x31a4c4u: goto label_31a4c4;
        case 0x31a4c8u: goto label_31a4c8;
        case 0x31a4ccu: goto label_31a4cc;
        case 0x31a4d0u: goto label_31a4d0;
        case 0x31a4d4u: goto label_31a4d4;
        case 0x31a4d8u: goto label_31a4d8;
        case 0x31a4dcu: goto label_31a4dc;
        case 0x31a4e0u: goto label_31a4e0;
        case 0x31a4e4u: goto label_31a4e4;
        case 0x31a4e8u: goto label_31a4e8;
        case 0x31a4ecu: goto label_31a4ec;
        case 0x31a4f0u: goto label_31a4f0;
        case 0x31a4f4u: goto label_31a4f4;
        case 0x31a4f8u: goto label_31a4f8;
        case 0x31a4fcu: goto label_31a4fc;
        case 0x31a500u: goto label_31a500;
        case 0x31a504u: goto label_31a504;
        case 0x31a508u: goto label_31a508;
        case 0x31a50cu: goto label_31a50c;
        case 0x31a510u: goto label_31a510;
        case 0x31a514u: goto label_31a514;
        case 0x31a518u: goto label_31a518;
        case 0x31a51cu: goto label_31a51c;
        case 0x31a520u: goto label_31a520;
        case 0x31a524u: goto label_31a524;
        case 0x31a528u: goto label_31a528;
        case 0x31a52cu: goto label_31a52c;
        case 0x31a530u: goto label_31a530;
        case 0x31a534u: goto label_31a534;
        case 0x31a538u: goto label_31a538;
        case 0x31a53cu: goto label_31a53c;
        case 0x31a540u: goto label_31a540;
        case 0x31a544u: goto label_31a544;
        case 0x31a548u: goto label_31a548;
        case 0x31a54cu: goto label_31a54c;
        case 0x31a550u: goto label_31a550;
        case 0x31a554u: goto label_31a554;
        case 0x31a558u: goto label_31a558;
        case 0x31a55cu: goto label_31a55c;
        case 0x31a560u: goto label_31a560;
        case 0x31a564u: goto label_31a564;
        case 0x31a568u: goto label_31a568;
        case 0x31a56cu: goto label_31a56c;
        case 0x31a570u: goto label_31a570;
        case 0x31a574u: goto label_31a574;
        case 0x31a578u: goto label_31a578;
        case 0x31a57cu: goto label_31a57c;
        case 0x31a580u: goto label_31a580;
        case 0x31a584u: goto label_31a584;
        case 0x31a588u: goto label_31a588;
        case 0x31a58cu: goto label_31a58c;
        case 0x31a590u: goto label_31a590;
        case 0x31a594u: goto label_31a594;
        case 0x31a598u: goto label_31a598;
        case 0x31a59cu: goto label_31a59c;
        case 0x31a5a0u: goto label_31a5a0;
        case 0x31a5a4u: goto label_31a5a4;
        default: break;
    }

    ctx->pc = 0x31a400u;

label_31a400:
    // 0x31a400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31a400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_31a404:
    // 0x31a404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a408:
    // 0x31a408: 0xc0c44c0  jal         func_311300
label_31a40c:
    if (ctx->pc == 0x31A40Cu) {
        ctx->pc = 0x31A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A408u;
        // 0x31a40c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A410u;
        goto label_31a410;
    }
    ctx->pc = 0x31A408u;
    SET_GPR_U32(ctx, 31, 0x31A410u);
    ctx->pc = 0x31A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A408u;
    // 0x31a40c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x31A408u, 0x31A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A410u;
label_31a410:
    // 0x31a410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a414:
    // 0x31a414: 0x3e00008  jr          $ra
label_31a418:
    if (ctx->pc == 0x31A418u) {
        ctx->pc = 0x31A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A414u;
        // 0x31a418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A41Cu;
        goto label_31a41c;
    }
    ctx->pc = 0x31A414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A414u;
        // 0x31a418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A41Cu;
label_31a41c:
    // 0x31a41c: 0x0  nop
    ctx->pc = 0x31a41cu;
    // NOP
label_31a420:
    // 0x31a420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31a424:
    // 0x31a424: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a428:
    // 0x31a428: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31a42c:
    // 0x31a42c: 0x8c442c68  lw          $a0, 0x2C68($v0)
    ctx->pc = 0x31a42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11368)));
label_31a430:
    // 0x31a430: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31a430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31a434:
    // 0x31a434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a438:
    // 0x31a438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a43c:
    // 0x31a43c: 0xc0c45ce  jal         func_311738
label_31a440:
    if (ctx->pc == 0x31A440u) {
        ctx->pc = 0x31A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A43Cu;
        // 0x31a440: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A444u;
        goto label_31a444;
    }
    ctx->pc = 0x31A43Cu;
    SET_GPR_U32(ctx, 31, 0x31A444u);
    ctx->pc = 0x31A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A43Cu;
    // 0x31a440: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A43Cu, 0x31A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A444u;
label_31a444:
    // 0x31a444: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31a444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31a448:
    // 0x31a448: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_31a44c:
    if (ctx->pc == 0x31A44Cu) {
        ctx->pc = 0x31A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A448u;
        // 0x31a44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A450u;
        goto label_31a450;
    }
    ctx->pc = 0x31A448u;
    {
        const bool branch_taken_0x31a448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A448u;
        // 0x31a44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a448) {
            ctx->pc = 0x31A464u;
            goto label_31a464;
        }
    }
    ctx->pc = 0x31A450u;
label_31a450:
    // 0x31a450: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x31a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31a454:
    // 0x31a454: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31a454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31a458:
    // 0x31a458: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_31a45c:
    if (ctx->pc == 0x31A45Cu) {
        ctx->pc = 0x31A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A458u;
        // 0x31a45c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A460u;
        goto label_31a460;
    }
    ctx->pc = 0x31A458u;
    {
        const bool branch_taken_0x31a458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A458u;
        // 0x31a45c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a458) {
            ctx->pc = 0x31A474u;
            goto label_31a474;
        }
    }
    ctx->pc = 0x31A460u;
label_31a460:
    // 0x31a460: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a464:
    // 0x31a464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a468:
    // 0x31a468: 0x8c442c6c  lw          $a0, 0x2C6C($v0)
    ctx->pc = 0x31a468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
label_31a46c:
    // 0x31a46c: 0xc0c45ce  jal         func_311738
label_31a470:
    if (ctx->pc == 0x31A470u) {
        ctx->pc = 0x31A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A46Cu;
        // 0x31a470: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A474u;
        goto label_31a474;
    }
    ctx->pc = 0x31A46Cu;
    SET_GPR_U32(ctx, 31, 0x31A474u);
    ctx->pc = 0x31A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A46Cu;
    // 0x31a470: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A46Cu, 0x31A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A474u;
label_31a474:
    // 0x31a474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a478:
    // 0x31a478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a47c:
    // 0x31a47c: 0x3e00008  jr          $ra
label_31a480:
    if (ctx->pc == 0x31A480u) {
        ctx->pc = 0x31A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A47Cu;
        // 0x31a480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A484u;
        goto label_31a484;
    }
    ctx->pc = 0x31A47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A47Cu;
        // 0x31a480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A484u;
label_31a484:
    // 0x31a484: 0x0  nop
    ctx->pc = 0x31a484u;
    // NOP
label_31a488:
    // 0x31a488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31a488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31a48c:
    // 0x31a48c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a490:
    // 0x31a490: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31a490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31a494:
    // 0x31a494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31a494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a498:
    // 0x31a498: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31a49c:
    // 0x31a49c: 0x8c442c68  lw          $a0, 0x2C68($v0)
    ctx->pc = 0x31a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11368)));
label_31a4a0:
    // 0x31a4a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31a4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31a4a4:
    // 0x31a4a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31a4a8:
    // 0x31a4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a4ac:
    // 0x31a4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a4b0:
    // 0x31a4b0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x31a4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31a4b4:
    // 0x31a4b4: 0xc0c45ce  jal         func_311738
label_31a4b8:
    if (ctx->pc == 0x31A4B8u) {
        ctx->pc = 0x31A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4B4u;
        // 0x31a4b8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A4BCu;
        goto label_31a4bc;
    }
    ctx->pc = 0x31A4B4u;
    SET_GPR_U32(ctx, 31, 0x31A4BCu);
    ctx->pc = 0x31A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4B4u;
    // 0x31a4b8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A4B4u, 0x31A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4BCu;
label_31a4bc:
    // 0x31a4bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_31a4c0:
    if (ctx->pc == 0x31A4C0u) {
        ctx->pc = 0x31A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4BCu;
        // 0x31a4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A4C4u;
        goto label_31a4c4;
    }
    ctx->pc = 0x31A4BCu;
    {
        const bool branch_taken_0x31a4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4BCu;
        // 0x31a4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a4bc) {
            ctx->pc = 0x31A4D8u;
            goto label_31a4d8;
        }
    }
    ctx->pc = 0x31A4C4u;
label_31a4c4:
    // 0x31a4c4: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x31a4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_31a4c8:
    // 0x31a4c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a4cc:
    // 0x31a4cc: 0xc0c450e  jal         func_311438
label_31a4d0:
    if (ctx->pc == 0x31A4D0u) {
        ctx->pc = 0x31A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4CCu;
        // 0x31a4d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A4D4u;
        goto label_31a4d4;
    }
    ctx->pc = 0x31A4CCu;
    SET_GPR_U32(ctx, 31, 0x31A4D4u);
    ctx->pc = 0x31A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4CCu;
    // 0x31a4d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31A4CCu, 0x31A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4D4u;
label_31a4d4:
    // 0x31a4d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31a4d8:
    // 0x31a4d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31a4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a4dc:
    // 0x31a4dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31a4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a4e0:
    // 0x31a4e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31a4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a4e4:
    // 0x31a4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a4e8:
    // 0x31a4e8: 0x3e00008  jr          $ra
label_31a4ec:
    if (ctx->pc == 0x31A4ECu) {
        ctx->pc = 0x31A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4E8u;
        // 0x31a4ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A4F0u;
        goto label_31a4f0;
    }
    ctx->pc = 0x31A4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4E8u;
        // 0x31a4ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A4F0u;
label_31a4f0:
    // 0x31a4f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31a4f4:
    // 0x31a4f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31a4f8:
    // 0x31a4f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a4fc:
    // 0x31a4fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31a4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a500:
    // 0x31a500: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x31a500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31a504:
    // 0x31a504: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31a508:
    if (ctx->pc == 0x31A508u) {
        ctx->pc = 0x31A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A504u;
        // 0x31a508: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A50Cu;
        goto label_31a50c;
    }
    ctx->pc = 0x31A504u;
    {
        const bool branch_taken_0x31a504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a504) {
            ctx->pc = 0x31A508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A504u;
            // 0x31a508: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A524u;
            goto label_31a524;
        }
    }
    ctx->pc = 0x31A50Cu;
label_31a50c:
    // 0x31a50c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a510:
    // 0x31a510: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31a510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31a514:
    // 0x31a514: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31a514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31a518:
    // 0x31a518: 0x60f809  jalr        $v1
label_31a51c:
    if (ctx->pc == 0x31A51Cu) {
        ctx->pc = 0x31A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A518u;
        // 0x31a51c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A520u;
        goto label_31a520;
    }
    ctx->pc = 0x31A518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A520u);
        ctx->pc = 0x31A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A518u;
        // 0x31a51c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A518u, 0x31A520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A520u;
label_31a520:
    // 0x31a520: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x31a520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_31a524:
    // 0x31a524: 0xc0c6900  jal         func_31A400
label_31a528:
    if (ctx->pc == 0x31A528u) {
        ctx->pc = 0x31A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A524u;
        // 0x31a528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A52Cu;
        goto label_31a52c;
    }
    ctx->pc = 0x31A524u;
    SET_GPR_U32(ctx, 31, 0x31A52Cu);
    ctx->pc = 0x31A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A524u;
    // 0x31a528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A400u;
    goto label_31a400;
    ctx->pc = 0x31A52Cu;
label_31a52c:
    // 0x31a52c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a530:
    // 0x31a530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a534:
    // 0x31a534: 0x3e00008  jr          $ra
label_31a538:
    if (ctx->pc == 0x31A538u) {
        ctx->pc = 0x31A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A534u;
        // 0x31a538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A53Cu;
        goto label_31a53c;
    }
    ctx->pc = 0x31A534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A534u;
        // 0x31a538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A53Cu;
label_31a53c:
    // 0x31a53c: 0x0  nop
    ctx->pc = 0x31a53cu;
    // NOP
label_31a540:
    // 0x31a540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31a540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31a544:
    // 0x31a544: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31a548:
    // 0x31a548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a54c:
    // 0x31a54c: 0xc0c68f8  jal         func_31A3E0
label_31a550:
    if (ctx->pc == 0x31A550u) {
        ctx->pc = 0x31A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A54Cu;
        // 0x31a550: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A554u;
        goto label_31a554;
    }
    ctx->pc = 0x31A54Cu;
    SET_GPR_U32(ctx, 31, 0x31A554u);
    ctx->pc = 0x31A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A54Cu;
    // 0x31a550: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A3E0u, 0x31A54Cu, 0x31A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A554u;
label_31a554:
    // 0x31a554: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31a554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31a558:
    // 0x31a558: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31a55c:
    if (ctx->pc == 0x31A55Cu) {
        ctx->pc = 0x31A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A558u;
        // 0x31a55c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A560u;
        goto label_31a560;
    }
    ctx->pc = 0x31A558u;
    {
        const bool branch_taken_0x31a558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a558) {
            ctx->pc = 0x31A55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A558u;
            // 0x31a55c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A598u;
            goto label_31a598;
        }
    }
    ctx->pc = 0x31A560u;
label_31a560:
    // 0x31a560: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31a560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31a564:
    // 0x31a564: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31a564u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31a568:
    // 0x31a568: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31a568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31a56c:
    // 0x31a56c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31a570:
    if (ctx->pc == 0x31A570u) {
        ctx->pc = 0x31A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A56Cu;
        // 0x31a570: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A574u;
        goto label_31a574;
    }
    ctx->pc = 0x31A56Cu;
    {
        const bool branch_taken_0x31a56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a56c) {
            ctx->pc = 0x31A570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A56Cu;
            // 0x31a570: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A598u;
            goto label_31a598;
        }
    }
    ctx->pc = 0x31A574u;
label_31a574:
    // 0x31a574: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31a574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31a578:
    // 0x31a578: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31a578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31a57c:
    // 0x31a57c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x31a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31a580:
    // 0x31a580: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31a580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a584:
    // 0x31a584: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31a584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31a588:
    // 0x31a588: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31a588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31a58c:
    // 0x31a58c: 0x60f809  jalr        $v1
label_31a590:
    if (ctx->pc == 0x31A590u) {
        ctx->pc = 0x31A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A58Cu;
        // 0x31a590: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A594u;
        goto label_31a594;
    }
    ctx->pc = 0x31A58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A594u);
        ctx->pc = 0x31A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A58Cu;
        // 0x31a590: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A58Cu, 0x31A594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A594u;
label_31a594:
    // 0x31a594: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a598:
    // 0x31a598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a59c:
    // 0x31a59c: 0x3e00008  jr          $ra
label_31a5a0:
    if (ctx->pc == 0x31A5A0u) {
        ctx->pc = 0x31A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A59Cu;
        // 0x31a5a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A5A4u;
        goto label_31a5a4;
    }
    ctx->pc = 0x31A59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A59Cu;
        // 0x31a5a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A5A4u;
label_31a5a4:
    // 0x31a5a4: 0x0  nop
    ctx->pc = 0x31a5a4u;
    // NOP
}
