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

// Function: FUN_0045a480
// Address: 0x45a480 - 0x45a630
void FUN_0045a480_0x45a480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a480_0x45a480");
#endif

    switch (ctx->pc) {
        case 0x45a480u: goto label_45a480;
        case 0x45a484u: goto label_45a484;
        case 0x45a488u: goto label_45a488;
        case 0x45a48cu: goto label_45a48c;
        case 0x45a490u: goto label_45a490;
        case 0x45a494u: goto label_45a494;
        case 0x45a498u: goto label_45a498;
        case 0x45a49cu: goto label_45a49c;
        case 0x45a4a0u: goto label_45a4a0;
        case 0x45a4a4u: goto label_45a4a4;
        case 0x45a4a8u: goto label_45a4a8;
        case 0x45a4acu: goto label_45a4ac;
        case 0x45a4b0u: goto label_45a4b0;
        case 0x45a4b4u: goto label_45a4b4;
        case 0x45a4b8u: goto label_45a4b8;
        case 0x45a4bcu: goto label_45a4bc;
        case 0x45a4c0u: goto label_45a4c0;
        case 0x45a4c4u: goto label_45a4c4;
        case 0x45a4c8u: goto label_45a4c8;
        case 0x45a4ccu: goto label_45a4cc;
        case 0x45a4d0u: goto label_45a4d0;
        case 0x45a4d4u: goto label_45a4d4;
        case 0x45a4d8u: goto label_45a4d8;
        case 0x45a4dcu: goto label_45a4dc;
        case 0x45a4e0u: goto label_45a4e0;
        case 0x45a4e4u: goto label_45a4e4;
        case 0x45a4e8u: goto label_45a4e8;
        case 0x45a4ecu: goto label_45a4ec;
        case 0x45a4f0u: goto label_45a4f0;
        case 0x45a4f4u: goto label_45a4f4;
        case 0x45a4f8u: goto label_45a4f8;
        case 0x45a4fcu: goto label_45a4fc;
        case 0x45a500u: goto label_45a500;
        case 0x45a504u: goto label_45a504;
        case 0x45a508u: goto label_45a508;
        case 0x45a50cu: goto label_45a50c;
        case 0x45a510u: goto label_45a510;
        case 0x45a514u: goto label_45a514;
        case 0x45a518u: goto label_45a518;
        case 0x45a51cu: goto label_45a51c;
        case 0x45a520u: goto label_45a520;
        case 0x45a524u: goto label_45a524;
        case 0x45a528u: goto label_45a528;
        case 0x45a52cu: goto label_45a52c;
        case 0x45a530u: goto label_45a530;
        case 0x45a534u: goto label_45a534;
        case 0x45a538u: goto label_45a538;
        case 0x45a53cu: goto label_45a53c;
        case 0x45a540u: goto label_45a540;
        case 0x45a544u: goto label_45a544;
        case 0x45a548u: goto label_45a548;
        case 0x45a54cu: goto label_45a54c;
        case 0x45a550u: goto label_45a550;
        case 0x45a554u: goto label_45a554;
        case 0x45a558u: goto label_45a558;
        case 0x45a55cu: goto label_45a55c;
        case 0x45a560u: goto label_45a560;
        case 0x45a564u: goto label_45a564;
        case 0x45a568u: goto label_45a568;
        case 0x45a56cu: goto label_45a56c;
        case 0x45a570u: goto label_45a570;
        case 0x45a574u: goto label_45a574;
        case 0x45a578u: goto label_45a578;
        case 0x45a57cu: goto label_45a57c;
        case 0x45a580u: goto label_45a580;
        case 0x45a584u: goto label_45a584;
        case 0x45a588u: goto label_45a588;
        case 0x45a58cu: goto label_45a58c;
        case 0x45a590u: goto label_45a590;
        case 0x45a594u: goto label_45a594;
        case 0x45a598u: goto label_45a598;
        case 0x45a59cu: goto label_45a59c;
        case 0x45a5a0u: goto label_45a5a0;
        case 0x45a5a4u: goto label_45a5a4;
        case 0x45a5a8u: goto label_45a5a8;
        case 0x45a5acu: goto label_45a5ac;
        case 0x45a5b0u: goto label_45a5b0;
        case 0x45a5b4u: goto label_45a5b4;
        case 0x45a5b8u: goto label_45a5b8;
        case 0x45a5bcu: goto label_45a5bc;
        case 0x45a5c0u: goto label_45a5c0;
        case 0x45a5c4u: goto label_45a5c4;
        case 0x45a5c8u: goto label_45a5c8;
        case 0x45a5ccu: goto label_45a5cc;
        case 0x45a5d0u: goto label_45a5d0;
        case 0x45a5d4u: goto label_45a5d4;
        case 0x45a5d8u: goto label_45a5d8;
        case 0x45a5dcu: goto label_45a5dc;
        case 0x45a5e0u: goto label_45a5e0;
        case 0x45a5e4u: goto label_45a5e4;
        case 0x45a5e8u: goto label_45a5e8;
        case 0x45a5ecu: goto label_45a5ec;
        case 0x45a5f0u: goto label_45a5f0;
        case 0x45a5f4u: goto label_45a5f4;
        case 0x45a5f8u: goto label_45a5f8;
        case 0x45a5fcu: goto label_45a5fc;
        case 0x45a600u: goto label_45a600;
        case 0x45a604u: goto label_45a604;
        case 0x45a608u: goto label_45a608;
        case 0x45a60cu: goto label_45a60c;
        case 0x45a610u: goto label_45a610;
        case 0x45a614u: goto label_45a614;
        case 0x45a618u: goto label_45a618;
        case 0x45a61cu: goto label_45a61c;
        case 0x45a620u: goto label_45a620;
        case 0x45a624u: goto label_45a624;
        case 0x45a628u: goto label_45a628;
        case 0x45a62cu: goto label_45a62c;
        default: break;
    }

    ctx->pc = 0x45a480u;

label_45a480:
    // 0x45a480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x45a480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_45a484:
    // 0x45a484: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x45a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_45a488:
    // 0x45a488: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x45a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_45a48c:
    // 0x45a48c: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x45a48cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45a490:
    // 0x45a490: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45a490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45a494:
    // 0x45a494: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x45a494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_45a498:
    // 0x45a498: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x45a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_45a49c:
    // 0x45a49c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x45a49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_45a4a0:
    // 0x45a4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a4a4:
    // 0x45a4a4: 0xc115c24  jal         func_457090
label_45a4a8:
    if (ctx->pc == 0x45A4A8u) {
        ctx->pc = 0x45A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A4A4u;
        // 0x45a4a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A4ACu;
        goto label_45a4ac;
    }
    ctx->pc = 0x45A4A4u;
    SET_GPR_U32(ctx, 31, 0x45A4ACu);
    ctx->pc = 0x45A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A4A4u;
    // 0x45a4a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x45A4A4u, 0x45A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A4ACu;
label_45a4ac:
    // 0x45a4ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x45a4acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a4b0:
    // 0x45a4b0: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x45a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_45a4b4:
    // 0x45a4b4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x45a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_45a4b8:
    // 0x45a4b8: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x45a4b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
label_45a4bc:
    // 0x45a4bc: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45a4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45a4c0:
    // 0x45a4c0: 0xc0f5920  jal         func_3D6480
label_45a4c4:
    if (ctx->pc == 0x45A4C4u) {
        ctx->pc = 0x45A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A4C0u;
        // 0x45a4c4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A4C8u;
        goto label_45a4c8;
    }
    ctx->pc = 0x45A4C0u;
    SET_GPR_U32(ctx, 31, 0x45A4C8u);
    ctx->pc = 0x45A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A4C0u;
    // 0x45a4c4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x45A4C0u, 0x45A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A4C8u;
label_45a4c8:
    // 0x45a4c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x45a4c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a4cc:
    // 0x45a4cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45a4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45a4d0:
    // 0x45a4d0: 0x24a526a8  addiu       $a1, $a1, 0x26A8
    ctx->pc = 0x45a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9896));
label_45a4d4:
    // 0x45a4d4: 0xc0f7284  jal         func_3DCA10
label_45a4d8:
    if (ctx->pc == 0x45A4D8u) {
        ctx->pc = 0x45A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A4D4u;
        // 0x45a4d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A4DCu;
        goto label_45a4dc;
    }
    ctx->pc = 0x45A4D4u;
    SET_GPR_U32(ctx, 31, 0x45A4DCu);
    ctx->pc = 0x45A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A4D4u;
    // 0x45a4d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45A4D4u, 0x45A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A4DCu;
label_45a4dc:
    // 0x45a4dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45a4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a4e0:
    // 0x45a4e0: 0xc0f73f0  jal         func_3DCFC0
label_45a4e4:
    if (ctx->pc == 0x45A4E4u) {
        ctx->pc = 0x45A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A4E0u;
        // 0x45a4e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A4E8u;
        goto label_45a4e8;
    }
    ctx->pc = 0x45A4E0u;
    SET_GPR_U32(ctx, 31, 0x45A4E8u);
    ctx->pc = 0x45A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A4E0u;
    // 0x45a4e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x45A4E0u, 0x45A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A4E8u;
label_45a4e8:
    // 0x45a4e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x45a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45a4ec:
    // 0x45a4ec: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_45a4f0:
    if (ctx->pc == 0x45A4F0u) {
        ctx->pc = 0x45A4F4u;
        goto label_45a4f4;
    }
    ctx->pc = 0x45A4ECu;
    {
        const bool branch_taken_0x45a4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x45a4ec) {
            ctx->pc = 0x45A510u;
            goto label_45a510;
        }
    }
    ctx->pc = 0x45A4F4u;
label_45a4f4:
    // 0x45a4f4: 0x3c04696e  lui         $a0, 0x696E
    ctx->pc = 0x45a4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
label_45a4f8:
    // 0x45a4f8: 0xc0f47c0  jal         func_3D1F00
label_45a4fc:
    if (ctx->pc == 0x45A4FCu) {
        ctx->pc = 0x45A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A4F8u;
        // 0x45a4fc: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A500u;
        goto label_45a500;
    }
    ctx->pc = 0x45A4F8u;
    SET_GPR_U32(ctx, 31, 0x45A500u);
    ctx->pc = 0x45A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A4F8u;
    // 0x45a4fc: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x45A4F8u, 0x45A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A500u;
label_45a500:
    // 0x45a500: 0xc0febe2  jal         func_3FAF88
label_45a504:
    if (ctx->pc == 0x45A504u) {
        ctx->pc = 0x45A508u;
        goto label_45a508;
    }
    ctx->pc = 0x45A500u;
    SET_GPR_U32(ctx, 31, 0x45A508u);
    ctx->pc = 0x3FAF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAF88u, 0x45A500u, 0x45A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A508u;
label_45a508:
    // 0x45a508: 0xc0f47ce  jal         func_3D1F38
label_45a50c:
    if (ctx->pc == 0x45A50Cu) {
        ctx->pc = 0x45A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A508u;
        // 0x45a50c: 0xae42007c  sw          $v0, 0x7C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A510u;
        goto label_45a510;
    }
    ctx->pc = 0x45A508u;
    SET_GPR_U32(ctx, 31, 0x45A510u);
    ctx->pc = 0x45A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A508u;
    // 0x45a50c: 0xae42007c  sw          $v0, 0x7C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x45A508u, 0x45A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A510u;
label_45a510:
    // 0x45a510: 0xc117230  jal         func_45C8C0
label_45a514:
    if (ctx->pc == 0x45A514u) {
        ctx->pc = 0x45A518u;
        goto label_45a518;
    }
    ctx->pc = 0x45A510u;
    SET_GPR_U32(ctx, 31, 0x45A518u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45A510u, 0x45A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A518u;
label_45a518:
    // 0x45a518: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a51c:
    // 0x45a51c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x45a51cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_45a520:
    // 0x45a520: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x45a520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_45a524:
    // 0x45a524: 0xa0f809  jalr        $a1
label_45a528:
    if (ctx->pc == 0x45A528u) {
        ctx->pc = 0x45A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A524u;
        // 0x45a528: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A52Cu;
        goto label_45a52c;
    }
    ctx->pc = 0x45A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A52Cu);
        ctx->pc = 0x45A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A524u;
        // 0x45a528: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A524u, 0x45A52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A52Cu;
label_45a52c:
    // 0x45a52c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45a52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a530:
    // 0x45a530: 0xc115c30  jal         func_4570C0
label_45a534:
    if (ctx->pc == 0x45A534u) {
        ctx->pc = 0x45A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A530u;
        // 0x45a534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A538u;
        goto label_45a538;
    }
    ctx->pc = 0x45A530u;
    SET_GPR_U32(ctx, 31, 0x45A538u);
    ctx->pc = 0x45A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A530u;
    // 0x45a534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4570C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4570C0u, 0x45A530u, 0x45A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A538u;
label_45a538:
    // 0x45a538: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x45a538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_45a53c:
    // 0x45a53c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x45a53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45a540:
    // 0x45a540: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45a540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a544:
    // 0x45a544: 0xc0f8a14  jal         func_3E2850
label_45a548:
    if (ctx->pc == 0x45A548u) {
        ctx->pc = 0x45A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A544u;
        // 0x45a548: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A54Cu;
        goto label_45a54c;
    }
    ctx->pc = 0x45A544u;
    SET_GPR_U32(ctx, 31, 0x45A54Cu);
    ctx->pc = 0x45A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A544u;
    // 0x45a548: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2850u, 0x45A544u, 0x45A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A54Cu;
label_45a54c:
    // 0x45a54c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45a54cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45a550:
    // 0x45a550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45a550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45a554:
    // 0x45a554: 0xc0f7284  jal         func_3DCA10
label_45a558:
    if (ctx->pc == 0x45A558u) {
        ctx->pc = 0x45A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A554u;
        // 0x45a558: 0x24a526b8  addiu       $a1, $a1, 0x26B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A55Cu;
        goto label_45a55c;
    }
    ctx->pc = 0x45A554u;
    SET_GPR_U32(ctx, 31, 0x45A55Cu);
    ctx->pc = 0x45A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A554u;
    // 0x45a558: 0x24a526b8  addiu       $a1, $a1, 0x26B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45A554u, 0x45A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A55Cu;
label_45a55c:
    // 0x45a55c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45a55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a560:
    // 0x45a560: 0xc0f73f0  jal         func_3DCFC0
label_45a564:
    if (ctx->pc == 0x45A564u) {
        ctx->pc = 0x45A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A560u;
        // 0x45a564: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A568u;
        goto label_45a568;
    }
    ctx->pc = 0x45A560u;
    SET_GPR_U32(ctx, 31, 0x45A568u);
    ctx->pc = 0x45A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A560u;
    // 0x45a564: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x45A560u, 0x45A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A568u;
label_45a568:
    // 0x45a568: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x45a568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_45a56c:
    // 0x45a56c: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x45a56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
label_45a570:
    // 0x45a570: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45a570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a574:
    // 0x45a574: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x45a574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
label_45a578:
    // 0x45a578: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45a578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a57c:
    // 0x45a57c: 0xc0f8be2  jal         func_3E2F88
label_45a580:
    if (ctx->pc == 0x45A580u) {
        ctx->pc = 0x45A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A57Cu;
        // 0x45a580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A584u;
        goto label_45a584;
    }
    ctx->pc = 0x45A57Cu;
    SET_GPR_U32(ctx, 31, 0x45A584u);
    ctx->pc = 0x45A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A57Cu;
    // 0x45a580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45A57Cu, 0x45A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A584u;
label_45a584:
    // 0x45a584: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x45a584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_45a588:
    // 0x45a588: 0x3c057479  lui         $a1, 0x7479
    ctx->pc = 0x45a588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29817 << 16));
label_45a58c:
    // 0x45a58c: 0x34a57065  ori         $a1, $a1, 0x7065
    ctx->pc = 0x45a58cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28773);
label_45a590:
    // 0x45a590: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x45a590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_45a594:
    // 0x45a594: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45a594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a598:
    // 0x45a598: 0xc0f8be2  jal         func_3E2F88
label_45a59c:
    if (ctx->pc == 0x45A59Cu) {
        ctx->pc = 0x45A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A598u;
        // 0x45a59c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A5A0u;
        goto label_45a5a0;
    }
    ctx->pc = 0x45A598u;
    SET_GPR_U32(ctx, 31, 0x45A5A0u);
    ctx->pc = 0x45A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A598u;
    // 0x45a59c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45A598u, 0x45A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A5A0u;
label_45a5a0:
    // 0x45a5a0: 0xc1171a0  jal         func_45C680
label_45a5a4:
    if (ctx->pc == 0x45A5A4u) {
        ctx->pc = 0x45A5A8u;
        goto label_45a5a8;
    }
    ctx->pc = 0x45A5A0u;
    SET_GPR_U32(ctx, 31, 0x45A5A8u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x45A5A0u, 0x45A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A5A8u;
label_45a5a8:
    // 0x45a5a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a5ac:
    // 0x45a5ac: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x45a5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_45a5b0:
    // 0x45a5b0: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x45a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_45a5b4:
    // 0x45a5b4: 0xa0f809  jalr        $a1
label_45a5b8:
    if (ctx->pc == 0x45A5B8u) {
        ctx->pc = 0x45A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A5B4u;
        // 0x45a5b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A5BCu;
        goto label_45a5bc;
    }
    ctx->pc = 0x45A5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A5BCu);
        ctx->pc = 0x45A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A5B4u;
        // 0x45a5b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A5B4u, 0x45A5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A5BCu;
label_45a5bc:
    // 0x45a5bc: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x45a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_45a5c0:
    // 0x45a5c0: 0x3c056c62  lui         $a1, 0x6C62
    ctx->pc = 0x45a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27746 << 16));
label_45a5c4:
    // 0x45a5c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45a5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a5c8:
    // 0x45a5c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45a5c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a5cc:
    // 0x45a5cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45a5ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a5d0:
    // 0x45a5d0: 0xc0f8be2  jal         func_3E2F88
label_45a5d4:
    if (ctx->pc == 0x45A5D4u) {
        ctx->pc = 0x45A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A5D0u;
        // 0x45a5d4: 0x34a57566  ori         $a1, $a1, 0x7566 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30054);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A5D8u;
        goto label_45a5d8;
    }
    ctx->pc = 0x45A5D0u;
    SET_GPR_U32(ctx, 31, 0x45A5D8u);
    ctx->pc = 0x45A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A5D0u;
    // 0x45a5d4: 0x34a57566  ori         $a1, $a1, 0x7566 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30054);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45A5D0u, 0x45A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A5D8u;
label_45a5d8:
    // 0x45a5d8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45a5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45a5dc:
    // 0x45a5dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45a5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45a5e0:
    // 0x45a5e0: 0xc0f7284  jal         func_3DCA10
label_45a5e4:
    if (ctx->pc == 0x45A5E4u) {
        ctx->pc = 0x45A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A5E0u;
        // 0x45a5e4: 0x24a526d0  addiu       $a1, $a1, 0x26D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A5E8u;
        goto label_45a5e8;
    }
    ctx->pc = 0x45A5E0u;
    SET_GPR_U32(ctx, 31, 0x45A5E8u);
    ctx->pc = 0x45A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A5E0u;
    // 0x45a5e4: 0x24a526d0  addiu       $a1, $a1, 0x26D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45A5E0u, 0x45A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A5E8u;
label_45a5e8:
    // 0x45a5e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45a5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a5ec:
    // 0x45a5ec: 0xc0f73f0  jal         func_3DCFC0
label_45a5f0:
    if (ctx->pc == 0x45A5F0u) {
        ctx->pc = 0x45A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A5ECu;
        // 0x45a5f0: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A5F4u;
        goto label_45a5f4;
    }
    ctx->pc = 0x45A5ECu;
    SET_GPR_U32(ctx, 31, 0x45A5F4u);
    ctx->pc = 0x45A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A5ECu;
    // 0x45a5f0: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x45A5ECu, 0x45A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A5F4u;
label_45a5f4:
    // 0x45a5f4: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x45a5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_45a5f8:
    // 0x45a5f8: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x45a5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_45a5fc:
    // 0x45a5fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45a5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a600:
    // 0x45a600: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x45a600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_45a604:
    // 0x45a604: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45a604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a608:
    // 0x45a608: 0xc0f8be2  jal         func_3E2F88
label_45a60c:
    if (ctx->pc == 0x45A60Cu) {
        ctx->pc = 0x45A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A608u;
        // 0x45a60c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A610u;
        goto label_45a610;
    }
    ctx->pc = 0x45A608u;
    SET_GPR_U32(ctx, 31, 0x45A610u);
    ctx->pc = 0x45A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A608u;
    // 0x45a60c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45A608u, 0x45A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A610u;
label_45a610:
    // 0x45a610: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x45a610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45a614:
    // 0x45a614: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x45a614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45a618:
    // 0x45a618: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x45a618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45a61c:
    // 0x45a61c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x45a61cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a620:
    // 0x45a620: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x45a620u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a624:
    // 0x45a624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a628:
    // 0x45a628: 0x3e00008  jr          $ra
label_45a62c:
    if (ctx->pc == 0x45A62Cu) {
        ctx->pc = 0x45A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A628u;
        // 0x45a62c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A630u;
        goto label_fallthrough_0x45a628;
    }
    ctx->pc = 0x45A628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A628u;
        // 0x45a62c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45a628:
    ctx->pc = 0x45A630u;
}
