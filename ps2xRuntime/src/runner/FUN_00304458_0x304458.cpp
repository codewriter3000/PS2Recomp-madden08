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

// Function: FUN_00304458
// Address: 0x304458 - 0x3045b8
void FUN_00304458_0x304458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304458_0x304458");
#endif

    switch (ctx->pc) {
        case 0x304458u: goto label_304458;
        case 0x30445cu: goto label_30445c;
        case 0x304460u: goto label_304460;
        case 0x304464u: goto label_304464;
        case 0x304468u: goto label_304468;
        case 0x30446cu: goto label_30446c;
        case 0x304470u: goto label_304470;
        case 0x304474u: goto label_304474;
        case 0x304478u: goto label_304478;
        case 0x30447cu: goto label_30447c;
        case 0x304480u: goto label_304480;
        case 0x304484u: goto label_304484;
        case 0x304488u: goto label_304488;
        case 0x30448cu: goto label_30448c;
        case 0x304490u: goto label_304490;
        case 0x304494u: goto label_304494;
        case 0x304498u: goto label_304498;
        case 0x30449cu: goto label_30449c;
        case 0x3044a0u: goto label_3044a0;
        case 0x3044a4u: goto label_3044a4;
        case 0x3044a8u: goto label_3044a8;
        case 0x3044acu: goto label_3044ac;
        case 0x3044b0u: goto label_3044b0;
        case 0x3044b4u: goto label_3044b4;
        case 0x3044b8u: goto label_3044b8;
        case 0x3044bcu: goto label_3044bc;
        case 0x3044c0u: goto label_3044c0;
        case 0x3044c4u: goto label_3044c4;
        case 0x3044c8u: goto label_3044c8;
        case 0x3044ccu: goto label_3044cc;
        case 0x3044d0u: goto label_3044d0;
        case 0x3044d4u: goto label_3044d4;
        case 0x3044d8u: goto label_3044d8;
        case 0x3044dcu: goto label_3044dc;
        case 0x3044e0u: goto label_3044e0;
        case 0x3044e4u: goto label_3044e4;
        case 0x3044e8u: goto label_3044e8;
        case 0x3044ecu: goto label_3044ec;
        case 0x3044f0u: goto label_3044f0;
        case 0x3044f4u: goto label_3044f4;
        case 0x3044f8u: goto label_3044f8;
        case 0x3044fcu: goto label_3044fc;
        case 0x304500u: goto label_304500;
        case 0x304504u: goto label_304504;
        case 0x304508u: goto label_304508;
        case 0x30450cu: goto label_30450c;
        case 0x304510u: goto label_304510;
        case 0x304514u: goto label_304514;
        case 0x304518u: goto label_304518;
        case 0x30451cu: goto label_30451c;
        case 0x304520u: goto label_304520;
        case 0x304524u: goto label_304524;
        case 0x304528u: goto label_304528;
        case 0x30452cu: goto label_30452c;
        case 0x304530u: goto label_304530;
        case 0x304534u: goto label_304534;
        case 0x304538u: goto label_304538;
        case 0x30453cu: goto label_30453c;
        case 0x304540u: goto label_304540;
        case 0x304544u: goto label_304544;
        case 0x304548u: goto label_304548;
        case 0x30454cu: goto label_30454c;
        case 0x304550u: goto label_304550;
        case 0x304554u: goto label_304554;
        case 0x304558u: goto label_304558;
        case 0x30455cu: goto label_30455c;
        case 0x304560u: goto label_304560;
        case 0x304564u: goto label_304564;
        case 0x304568u: goto label_304568;
        case 0x30456cu: goto label_30456c;
        case 0x304570u: goto label_304570;
        case 0x304574u: goto label_304574;
        case 0x304578u: goto label_304578;
        case 0x30457cu: goto label_30457c;
        case 0x304580u: goto label_304580;
        case 0x304584u: goto label_304584;
        case 0x304588u: goto label_304588;
        case 0x30458cu: goto label_30458c;
        case 0x304590u: goto label_304590;
        case 0x304594u: goto label_304594;
        case 0x304598u: goto label_304598;
        case 0x30459cu: goto label_30459c;
        case 0x3045a0u: goto label_3045a0;
        case 0x3045a4u: goto label_3045a4;
        case 0x3045a8u: goto label_3045a8;
        case 0x3045acu: goto label_3045ac;
        case 0x3045b0u: goto label_3045b0;
        case 0x3045b4u: goto label_3045b4;
        default: break;
    }

    ctx->pc = 0x304458u;

label_304458:
    // 0x304458: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x304458u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30445c:
    // 0x30445c: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x30445cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_304460:
    // 0x304460: 0x94e32cc8  lhu         $v1, 0x2CC8($a3)
    ctx->pc = 0x304460u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_304464:
    // 0x304464: 0x24e22cc8  addiu       $v0, $a3, 0x2CC8
    ctx->pc = 0x304464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_304468:
    // 0x304468: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x304468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_30446c:
    // 0x30446c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30446cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304470:
    // 0x304470: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x304470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_304474:
    // 0x304474: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x304474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_304478:
    // 0x304478: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x304478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_30447c:
    // 0x30447c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x30447cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_304480:
    // 0x304480: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x304480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_304484:
    // 0x304484: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x304484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_304488:
    // 0x304488: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x304488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_30448c:
    // 0x30448c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x30448cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_304490:
    // 0x304490: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x304490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_304494:
    // 0x304494: 0xa4e32cc8  sh          $v1, 0x2CC8($a3)
    ctx->pc = 0x304494u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 3));
label_304498:
    // 0x304498: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x304498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30449c:
    // 0x30449c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x30449cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3044a0:
    // 0x3044a0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x3044a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_3044a4:
    // 0x3044a4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3044a8:
    if (ctx->pc == 0x3044A8u) {
        ctx->pc = 0x3044A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3044A4u;
        // 0x3044a8: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3044ACu;
        goto label_3044ac;
    }
    ctx->pc = 0x3044A4u;
    {
        const bool branch_taken_0x3044a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3044A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3044A4u;
        // 0x3044a8: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3044a4) {
            ctx->pc = 0x304528u;
            goto label_304528;
        }
    }
    ctx->pc = 0x3044ACu;
label_3044ac:
    // 0x3044ac: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3044acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3044b0:
    // 0x3044b0: 0xc0c81fc  jal         func_3207F0
label_3044b4:
    if (ctx->pc == 0x3044B4u) {
        ctx->pc = 0x3044B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3044B0u;
        // 0x3044b4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3044B8u;
        goto label_3044b8;
    }
    ctx->pc = 0x3044B0u;
    SET_GPR_U32(ctx, 31, 0x3044B8u);
    ctx->pc = 0x3044B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3044B0u;
    // 0x3044b4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x3044B0u, 0x3044B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3044B8u;
label_3044b8:
    // 0x3044b8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x3044b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3044bc:
    // 0x3044bc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3044bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3044c0:
    // 0x3044c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3044c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3044c4:
    // 0x3044c4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3044c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3044c8:
    // 0x3044c8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3044c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3044cc:
    // 0x3044cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3044ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3044d0:
    // 0x3044d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3044d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3044d4:
    // 0x3044d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3044d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3044d8:
    // 0x3044d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3044dc:
    if (ctx->pc == 0x3044DCu) {
        ctx->pc = 0x3044DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3044D8u;
        // 0x3044dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3044E0u;
        goto label_3044e0;
    }
    ctx->pc = 0x3044D8u;
    {
        const bool branch_taken_0x3044d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3044DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3044D8u;
        // 0x3044dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3044d8) {
            ctx->pc = 0x3044F4u;
            goto label_3044f4;
        }
    }
    ctx->pc = 0x3044E0u;
label_3044e0:
    // 0x3044e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3044e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3044e4:
    // 0x3044e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3044e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3044e8:
    // 0x3044e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3044e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3044ec:
    // 0x3044ec: 0xa0f809  jalr        $a1
label_3044f0:
    if (ctx->pc == 0x3044F0u) {
        ctx->pc = 0x3044F4u;
        goto label_3044f4;
    }
    ctx->pc = 0x3044ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3044F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3044ECu, 0x3044F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3044F4u;
label_3044f4:
    // 0x3044f4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x3044f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3044f8:
    // 0x3044f8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x3044f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_3044fc:
    // 0x3044fc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3044fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_304500:
    // 0x304500: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x304500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304504:
    // 0x304504: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x304504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_304508:
    // 0x304508: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30450c:
    if (ctx->pc == 0x30450Cu) {
        ctx->pc = 0x30450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304508u;
        // 0x30450c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304510u;
        goto label_304510;
    }
    ctx->pc = 0x304508u;
    {
        const bool branch_taken_0x304508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304508u;
        // 0x30450c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304508) {
            ctx->pc = 0x304524u;
            goto label_304524;
        }
    }
    ctx->pc = 0x304510u;
label_304510:
    // 0x304510: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x304510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_304514:
    // 0x304514: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x304514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_304518:
    // 0x304518: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x304518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30451c:
    // 0x30451c: 0xa0f809  jalr        $a1
label_304520:
    if (ctx->pc == 0x304520u) {
        ctx->pc = 0x304524u;
        goto label_304524;
    }
    ctx->pc = 0x30451Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x304524u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30451Cu, 0x304524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304524u;
label_304524:
    // 0x304524: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x304524u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_304528:
    // 0x304528: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x304528u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_30452c:
    // 0x30452c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30452cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_304530:
    // 0x304530: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x304530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_304534:
    // 0x304534: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x304534u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_304538:
    // 0x304538: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x304538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_30453c:
    // 0x30453c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30453cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304540:
    // 0x304540: 0x858b001a  lh          $t3, 0x1A($t4)
    ctx->pc = 0x304540u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 26)));
label_304544:
    // 0x304544: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x304544u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304548:
    // 0x304548: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x304548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30454c:
    // 0x30454c: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x30454cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_304550:
    // 0x304550: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x304550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_304554:
    // 0x304554: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x304554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_304558:
    // 0x304558: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x304558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_30455c:
    // 0x30455c: 0xc58c0010  lwc1        $f12, 0x10($t4)
    ctx->pc = 0x30455cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_304560:
    // 0x304560: 0xc0c0edc  jal         func_303B70
label_304564:
    if (ctx->pc == 0x304564u) {
        ctx->pc = 0x304564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304560u;
        // 0x304564: 0x8d870000  lw          $a3, 0x0($t4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304568u;
        goto label_304568;
    }
    ctx->pc = 0x304560u;
    SET_GPR_U32(ctx, 31, 0x304568u);
    ctx->pc = 0x304564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304560u;
    // 0x304564: 0x8d870000  lw          $a3, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303B70u, 0x304560u, 0x304568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304568u;
label_304568:
    // 0x304568: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x304568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30456c:
    // 0x30456c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30456cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_304570:
    // 0x304570: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x304570u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_304574:
    // 0x304574: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x304574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304578:
    // 0x304578: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x304578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30457c:
    // 0x30457c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_304580:
    if (ctx->pc == 0x304580u) {
        ctx->pc = 0x304580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30457Cu;
        // 0x304580: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304584u;
        goto label_304584;
    }
    ctx->pc = 0x30457Cu;
    {
        const bool branch_taken_0x30457c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30457Cu;
        // 0x304580: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30457c) {
            ctx->pc = 0x304598u;
            goto label_304598;
        }
    }
    ctx->pc = 0x304584u;
label_304584:
    // 0x304584: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x304584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_304588:
    // 0x304588: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x304588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30458c:
    // 0x30458c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30458cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_304590:
    // 0x304590: 0xa0f809  jalr        $a1
label_304594:
    if (ctx->pc == 0x304594u) {
        ctx->pc = 0x304598u;
        goto label_304598;
    }
    ctx->pc = 0x304590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x304598u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304590u, 0x304598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304598u;
label_304598:
    // 0x304598: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x304598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30459c:
    // 0x30459c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x30459cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3045a0:
    // 0x3045a0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3045a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3045a4:
    // 0x3045a4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3045a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3045a8:
    // 0x3045a8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3045a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3045ac:
    // 0x3045ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3045acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3045b0:
    // 0x3045b0: 0x3e00008  jr          $ra
label_3045b4:
    if (ctx->pc == 0x3045B4u) {
        ctx->pc = 0x3045B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045B0u;
        // 0x3045b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3045B8u;
        goto label_fallthrough_0x3045b0;
    }
    ctx->pc = 0x3045B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3045B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045B0u;
        // 0x3045b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3045B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3045b0:
    ctx->pc = 0x3045B8u;
}
