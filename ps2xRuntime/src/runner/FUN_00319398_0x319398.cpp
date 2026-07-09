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

// Function: FUN_00319398
// Address: 0x319398 - 0x3195d8
void FUN_00319398_0x319398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00319398_0x319398");
#endif

    switch (ctx->pc) {
        case 0x319398u: goto label_319398;
        case 0x31939cu: goto label_31939c;
        case 0x3193a0u: goto label_3193a0;
        case 0x3193a4u: goto label_3193a4;
        case 0x3193a8u: goto label_3193a8;
        case 0x3193acu: goto label_3193ac;
        case 0x3193b0u: goto label_3193b0;
        case 0x3193b4u: goto label_3193b4;
        case 0x3193b8u: goto label_3193b8;
        case 0x3193bcu: goto label_3193bc;
        case 0x3193c0u: goto label_3193c0;
        case 0x3193c4u: goto label_3193c4;
        case 0x3193c8u: goto label_3193c8;
        case 0x3193ccu: goto label_3193cc;
        case 0x3193d0u: goto label_3193d0;
        case 0x3193d4u: goto label_3193d4;
        case 0x3193d8u: goto label_3193d8;
        case 0x3193dcu: goto label_3193dc;
        case 0x3193e0u: goto label_3193e0;
        case 0x3193e4u: goto label_3193e4;
        case 0x3193e8u: goto label_3193e8;
        case 0x3193ecu: goto label_3193ec;
        case 0x3193f0u: goto label_3193f0;
        case 0x3193f4u: goto label_3193f4;
        case 0x3193f8u: goto label_3193f8;
        case 0x3193fcu: goto label_3193fc;
        case 0x319400u: goto label_319400;
        case 0x319404u: goto label_319404;
        case 0x319408u: goto label_319408;
        case 0x31940cu: goto label_31940c;
        case 0x319410u: goto label_319410;
        case 0x319414u: goto label_319414;
        case 0x319418u: goto label_319418;
        case 0x31941cu: goto label_31941c;
        case 0x319420u: goto label_319420;
        case 0x319424u: goto label_319424;
        case 0x319428u: goto label_319428;
        case 0x31942cu: goto label_31942c;
        case 0x319430u: goto label_319430;
        case 0x319434u: goto label_319434;
        case 0x319438u: goto label_319438;
        case 0x31943cu: goto label_31943c;
        case 0x319440u: goto label_319440;
        case 0x319444u: goto label_319444;
        case 0x319448u: goto label_319448;
        case 0x31944cu: goto label_31944c;
        case 0x319450u: goto label_319450;
        case 0x319454u: goto label_319454;
        case 0x319458u: goto label_319458;
        case 0x31945cu: goto label_31945c;
        case 0x319460u: goto label_319460;
        case 0x319464u: goto label_319464;
        case 0x319468u: goto label_319468;
        case 0x31946cu: goto label_31946c;
        case 0x319470u: goto label_319470;
        case 0x319474u: goto label_319474;
        case 0x319478u: goto label_319478;
        case 0x31947cu: goto label_31947c;
        case 0x319480u: goto label_319480;
        case 0x319484u: goto label_319484;
        case 0x319488u: goto label_319488;
        case 0x31948cu: goto label_31948c;
        case 0x319490u: goto label_319490;
        case 0x319494u: goto label_319494;
        case 0x319498u: goto label_319498;
        case 0x31949cu: goto label_31949c;
        case 0x3194a0u: goto label_3194a0;
        case 0x3194a4u: goto label_3194a4;
        case 0x3194a8u: goto label_3194a8;
        case 0x3194acu: goto label_3194ac;
        case 0x3194b0u: goto label_3194b0;
        case 0x3194b4u: goto label_3194b4;
        case 0x3194b8u: goto label_3194b8;
        case 0x3194bcu: goto label_3194bc;
        case 0x3194c0u: goto label_3194c0;
        case 0x3194c4u: goto label_3194c4;
        case 0x3194c8u: goto label_3194c8;
        case 0x3194ccu: goto label_3194cc;
        case 0x3194d0u: goto label_3194d0;
        case 0x3194d4u: goto label_3194d4;
        case 0x3194d8u: goto label_3194d8;
        case 0x3194dcu: goto label_3194dc;
        case 0x3194e0u: goto label_3194e0;
        case 0x3194e4u: goto label_3194e4;
        case 0x3194e8u: goto label_3194e8;
        case 0x3194ecu: goto label_3194ec;
        case 0x3194f0u: goto label_3194f0;
        case 0x3194f4u: goto label_3194f4;
        case 0x3194f8u: goto label_3194f8;
        case 0x3194fcu: goto label_3194fc;
        case 0x319500u: goto label_319500;
        case 0x319504u: goto label_319504;
        case 0x319508u: goto label_319508;
        case 0x31950cu: goto label_31950c;
        case 0x319510u: goto label_319510;
        case 0x319514u: goto label_319514;
        case 0x319518u: goto label_319518;
        case 0x31951cu: goto label_31951c;
        case 0x319520u: goto label_319520;
        case 0x319524u: goto label_319524;
        case 0x319528u: goto label_319528;
        case 0x31952cu: goto label_31952c;
        case 0x319530u: goto label_319530;
        case 0x319534u: goto label_319534;
        case 0x319538u: goto label_319538;
        case 0x31953cu: goto label_31953c;
        case 0x319540u: goto label_319540;
        case 0x319544u: goto label_319544;
        case 0x319548u: goto label_319548;
        case 0x31954cu: goto label_31954c;
        case 0x319550u: goto label_319550;
        case 0x319554u: goto label_319554;
        case 0x319558u: goto label_319558;
        case 0x31955cu: goto label_31955c;
        case 0x319560u: goto label_319560;
        case 0x319564u: goto label_319564;
        case 0x319568u: goto label_319568;
        case 0x31956cu: goto label_31956c;
        case 0x319570u: goto label_319570;
        case 0x319574u: goto label_319574;
        case 0x319578u: goto label_319578;
        case 0x31957cu: goto label_31957c;
        case 0x319580u: goto label_319580;
        case 0x319584u: goto label_319584;
        case 0x319588u: goto label_319588;
        case 0x31958cu: goto label_31958c;
        case 0x319590u: goto label_319590;
        case 0x319594u: goto label_319594;
        case 0x319598u: goto label_319598;
        case 0x31959cu: goto label_31959c;
        case 0x3195a0u: goto label_3195a0;
        case 0x3195a4u: goto label_3195a4;
        case 0x3195a8u: goto label_3195a8;
        case 0x3195acu: goto label_3195ac;
        case 0x3195b0u: goto label_3195b0;
        case 0x3195b4u: goto label_3195b4;
        case 0x3195b8u: goto label_3195b8;
        case 0x3195bcu: goto label_3195bc;
        case 0x3195c0u: goto label_3195c0;
        case 0x3195c4u: goto label_3195c4;
        case 0x3195c8u: goto label_3195c8;
        case 0x3195ccu: goto label_3195cc;
        case 0x3195d0u: goto label_3195d0;
        case 0x3195d4u: goto label_3195d4;
        default: break;
    }

    ctx->pc = 0x319398u;

label_319398:
    // 0x319398: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x319398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_31939c:
    // 0x31939c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x31939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3193a0:
    // 0x3193a0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x3193a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_3193a4:
    // 0x3193a4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3193a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3193a8:
    // 0x3193a8: 0x8e0443f4  lw          $a0, 0x43F4($s0)
    ctx->pc = 0x3193a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17396)));
label_3193ac:
    // 0x3193ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3193acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3193b0:
    // 0x3193b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3193b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3193b4:
    // 0x3193b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3193b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3193b8:
    // 0x3193b8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3193b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3193bc:
    // 0x3193bc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3193bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3193c0:
    // 0x3193c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3193c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_3193c4:
    // 0x3193c4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_3193c8:
    if (ctx->pc == 0x3193C8u) {
        ctx->pc = 0x3193C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3193C4u;
        // 0x3193c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3193CCu;
        goto label_3193cc;
    }
    ctx->pc = 0x3193C4u;
    {
        const bool branch_taken_0x3193c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3193C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3193C4u;
        // 0x3193c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3193c4) {
            ctx->pc = 0x3193ECu;
            goto label_3193ec;
        }
    }
    ctx->pc = 0x3193CCu;
label_3193cc:
    // 0x3193cc: 0xc0c44c0  jal         func_311300
label_3193d0:
    if (ctx->pc == 0x3193D0u) {
        ctx->pc = 0x3193D4u;
        goto label_3193d4;
    }
    ctx->pc = 0x3193CCu;
    SET_GPR_U32(ctx, 31, 0x3193D4u);
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x3193CCu, 0x3193D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3193D4u;
label_3193d4:
    // 0x3193d4: 0x8e0443f4  lw          $a0, 0x43F4($s0)
    ctx->pc = 0x3193d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17396)));
label_3193d8:
    // 0x3193d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3193dc:
    if (ctx->pc == 0x3193DCu) {
        ctx->pc = 0x3193DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3193D8u;
        // 0x3193dc: 0xae0043f4  sw          $zero, 0x43F4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3193E0u;
        goto label_3193e0;
    }
    ctx->pc = 0x3193D8u;
    {
        const bool branch_taken_0x3193d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3193d8) {
            ctx->pc = 0x3193DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3193D8u;
            // 0x3193dc: 0xae0043f4  sw          $zero, 0x43F4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 17396), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3193ECu;
            goto label_3193ec;
        }
    }
    ctx->pc = 0x3193E0u;
label_3193e0:
    // 0x3193e0: 0xc0c4480  jal         func_311200
label_3193e4:
    if (ctx->pc == 0x3193E4u) {
        ctx->pc = 0x3193E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3193E0u;
        // 0x3193e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3193E8u;
        goto label_3193e8;
    }
    ctx->pc = 0x3193E0u;
    SET_GPR_U32(ctx, 31, 0x3193E8u);
    ctx->pc = 0x3193E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193E0u;
    // 0x3193e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3193E0u, 0x3193E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3193E8u;
label_3193e8:
    // 0x3193e8: 0xae0043f4  sw          $zero, 0x43F4($s0)
    ctx->pc = 0x3193e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17396), GPR_U32(ctx, 0));
label_3193ec:
    // 0x3193ec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3193ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3193f0:
    // 0x3193f0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x3193f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_3193f4:
    // 0x3193f4: 0x8c4543d4  lw          $a1, 0x43D4($v0)
    ctx->pc = 0x3193f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17364)));
label_3193f8:
    // 0x3193f8: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x3193f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_3193fc:
    // 0x3193fc: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x3193fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_319400:
    // 0x319400: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x319400u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_319404:
    // 0x319404: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x319404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319408:
    // 0x319408: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x319408u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_31940c:
    // 0x31940c: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x31940cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_319410:
    // 0x319410: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x319410u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
label_319414:
    // 0x319414: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x319414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_319418:
    // 0x319418: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x319418u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
label_31941c:
    // 0x31941c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31941cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_319420:
    // 0x319420: 0x60f809  jalr        $v1
label_319424:
    if (ctx->pc == 0x319424u) {
        ctx->pc = 0x319424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319420u;
        // 0x319424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319428u;
        goto label_319428;
    }
    ctx->pc = 0x319420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x319428u);
        ctx->pc = 0x319424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319420u;
        // 0x319424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319420u, 0x319428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319428u;
label_319428:
    // 0x319428: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x319428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31942c:
    // 0x31942c: 0x8c4643d8  lw          $a2, 0x43D8($v0)
    ctx->pc = 0x31942cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17368)));
label_319430:
    // 0x319430: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x319430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_319434:
    // 0x319434: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x319434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_319438:
    // 0x319438: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x319438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_31943c:
    // 0x31943c: 0xa0f809  jalr        $a1
label_319440:
    if (ctx->pc == 0x319440u) {
        ctx->pc = 0x319440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31943Cu;
        // 0x319440: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319444u;
        goto label_319444;
    }
    ctx->pc = 0x31943Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319444u);
        ctx->pc = 0x319440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31943Cu;
        // 0x319440: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31943Cu, 0x319444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319444u;
label_319444:
    // 0x319444: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x319444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_319448:
    // 0x319448: 0x8c462c6c  lw          $a2, 0x2C6C($v0)
    ctx->pc = 0x319448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
label_31944c:
    // 0x31944c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x31944cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_319450:
    // 0x319450: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x319450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_319454:
    // 0x319454: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x319454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_319458:
    // 0x319458: 0xa0f809  jalr        $a1
label_31945c:
    if (ctx->pc == 0x31945Cu) {
        ctx->pc = 0x31945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319458u;
        // 0x31945c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319460u;
        goto label_319460;
    }
    ctx->pc = 0x319458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319460u);
        ctx->pc = 0x31945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319458u;
        // 0x31945c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319458u, 0x319460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319460u;
label_319460:
    // 0x319460: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x319460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_319464:
    // 0x319464: 0x8c462c68  lw          $a2, 0x2C68($v0)
    ctx->pc = 0x319464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11368)));
label_319468:
    // 0x319468: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x319468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31946c:
    // 0x31946c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x31946cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_319470:
    // 0x319470: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x319470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_319474:
    // 0x319474: 0xa0f809  jalr        $a1
label_319478:
    if (ctx->pc == 0x319478u) {
        ctx->pc = 0x319478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319474u;
        // 0x319478: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31947Cu;
        goto label_31947c;
    }
    ctx->pc = 0x319474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31947Cu);
        ctx->pc = 0x319478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319474u;
        // 0x319478: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319474u, 0x31947Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31947Cu;
label_31947c:
    // 0x31947c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31947cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_319480:
    // 0x319480: 0x8c4643e8  lw          $a2, 0x43E8($v0)
    ctx->pc = 0x319480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17384)));
label_319484:
    // 0x319484: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x319484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_319488:
    // 0x319488: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x319488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_31948c:
    // 0x31948c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x31948cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_319490:
    // 0x319490: 0xa0f809  jalr        $a1
label_319494:
    if (ctx->pc == 0x319494u) {
        ctx->pc = 0x319494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319490u;
        // 0x319494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319498u;
        goto label_319498;
    }
    ctx->pc = 0x319490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319498u);
        ctx->pc = 0x319494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319490u;
        // 0x319494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319490u, 0x319498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319498u;
label_319498:
    // 0x319498: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x319498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31949c:
    // 0x31949c: 0x8c4543fc  lw          $a1, 0x43FC($v0)
    ctx->pc = 0x31949cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17404)));
label_3194a0:
    // 0x3194a0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3194a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3194a4:
    // 0x3194a4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3194a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3194a8:
    // 0x3194a8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3194a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3194ac:
    // 0x3194ac: 0x40f809  jalr        $v0
label_3194b0:
    if (ctx->pc == 0x3194B0u) {
        ctx->pc = 0x3194B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194ACu;
        // 0x3194b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3194B4u;
        goto label_3194b4;
    }
    ctx->pc = 0x3194ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3194B4u);
        ctx->pc = 0x3194B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194ACu;
        // 0x3194b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3194ACu, 0x3194B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3194B4u;
label_3194b4:
    // 0x3194b4: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x3194b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_3194b8:
    // 0x3194b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3194b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3194bc:
    // 0x3194bc: 0x8cc23060  lw          $v0, 0x3060($a2)
    ctx->pc = 0x3194bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12384)));
label_3194c0:
    // 0x3194c0: 0x240503c0  addiu       $a1, $zero, 0x3C0
    ctx->pc = 0x3194c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
label_3194c4:
    // 0x3194c4: 0x40f809  jalr        $v0
label_3194c8:
    if (ctx->pc == 0x3194C8u) {
        ctx->pc = 0x3194C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194C4u;
        // 0x3194c8: 0x8c6443ec  lw          $a0, 0x43EC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3194CCu;
        goto label_3194cc;
    }
    ctx->pc = 0x3194C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3194CCu);
        ctx->pc = 0x3194C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194C4u;
        // 0x3194c8: 0x8c6443ec  lw          $a0, 0x43EC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17388)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3194C4u, 0x3194CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3194CCu;
label_3194cc:
    // 0x3194cc: 0x8e0543b8  lw          $a1, 0x43B8($s0)
    ctx->pc = 0x3194ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17336)));
label_3194d0:
    // 0x3194d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3194d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3194d4:
    // 0x3194d4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3194d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3194d8:
    // 0x3194d8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3194d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3194dc:
    // 0x3194dc: 0x60f809  jalr        $v1
label_3194e0:
    if (ctx->pc == 0x3194E0u) {
        ctx->pc = 0x3194E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194DCu;
        // 0x3194e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3194E4u;
        goto label_3194e4;
    }
    ctx->pc = 0x3194DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3194E4u);
        ctx->pc = 0x3194E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194DCu;
        // 0x3194e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3194DCu, 0x3194E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3194E4u;
label_3194e4:
    // 0x3194e4: 0x8e2543bc  lw          $a1, 0x43BC($s1)
    ctx->pc = 0x3194e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17340)));
label_3194e8:
    // 0x3194e8: 0xae0043b8  sw          $zero, 0x43B8($s0)
    ctx->pc = 0x3194e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17336), GPR_U32(ctx, 0));
label_3194ec:
    // 0x3194ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3194ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3194f0:
    // 0x3194f0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3194f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3194f4:
    // 0x3194f4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3194f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3194f8:
    // 0x3194f8: 0x60f809  jalr        $v1
label_3194fc:
    if (ctx->pc == 0x3194FCu) {
        ctx->pc = 0x3194FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194F8u;
        // 0x3194fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319500u;
        goto label_319500;
    }
    ctx->pc = 0x3194F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x319500u);
        ctx->pc = 0x3194FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194F8u;
        // 0x3194fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3194F8u, 0x319500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319500u;
label_319500:
    // 0x319500: 0x8e4543c0  lw          $a1, 0x43C0($s2)
    ctx->pc = 0x319500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17344)));
label_319504:
    // 0x319504: 0xae2043bc  sw          $zero, 0x43BC($s1)
    ctx->pc = 0x319504u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17340), GPR_U32(ctx, 0));
label_319508:
    // 0x319508: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x319508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31950c:
    // 0x31950c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x31950cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_319510:
    // 0x319510: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x319510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_319514:
    // 0x319514: 0x60f809  jalr        $v1
label_319518:
    if (ctx->pc == 0x319518u) {
        ctx->pc = 0x319518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319514u;
        // 0x319518: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31951Cu;
        goto label_31951c;
    }
    ctx->pc = 0x319514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31951Cu);
        ctx->pc = 0x319518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319514u;
        // 0x319518: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319514u, 0x31951Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31951Cu;
label_31951c:
    // 0x31951c: 0x8e6543c4  lw          $a1, 0x43C4($s3)
    ctx->pc = 0x31951cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17348)));
label_319520:
    // 0x319520: 0xae4043c0  sw          $zero, 0x43C0($s2)
    ctx->pc = 0x319520u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 17344), GPR_U32(ctx, 0));
label_319524:
    // 0x319524: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x319524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319528:
    // 0x319528: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x319528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_31952c:
    // 0x31952c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31952cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_319530:
    // 0x319530: 0x60f809  jalr        $v1
label_319534:
    if (ctx->pc == 0x319534u) {
        ctx->pc = 0x319534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319530u;
        // 0x319534: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319538u;
        goto label_319538;
    }
    ctx->pc = 0x319530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x319538u);
        ctx->pc = 0x319534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319530u;
        // 0x319534: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319530u, 0x319538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319538u;
label_319538:
    // 0x319538: 0x8e8543c8  lw          $a1, 0x43C8($s4)
    ctx->pc = 0x319538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17352)));
label_31953c:
    // 0x31953c: 0xae6043c4  sw          $zero, 0x43C4($s3)
    ctx->pc = 0x31953cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 17348), GPR_U32(ctx, 0));
label_319540:
    // 0x319540: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x319540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319544:
    // 0x319544: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x319544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_319548:
    // 0x319548: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x319548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_31954c:
    // 0x31954c: 0x60f809  jalr        $v1
label_319550:
    if (ctx->pc == 0x319550u) {
        ctx->pc = 0x319550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31954Cu;
        // 0x319550: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319554u;
        goto label_319554;
    }
    ctx->pc = 0x31954Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x319554u);
        ctx->pc = 0x319550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31954Cu;
        // 0x319550: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31954Cu, 0x319554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319554u;
label_319554:
    // 0x319554: 0x8ea543cc  lw          $a1, 0x43CC($s5)
    ctx->pc = 0x319554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17356)));
label_319558:
    // 0x319558: 0xae8043c8  sw          $zero, 0x43C8($s4)
    ctx->pc = 0x319558u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 17352), GPR_U32(ctx, 0));
label_31955c:
    // 0x31955c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31955cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319560:
    // 0x319560: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x319560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_319564:
    // 0x319564: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x319564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_319568:
    // 0x319568: 0x60f809  jalr        $v1
label_31956c:
    if (ctx->pc == 0x31956Cu) {
        ctx->pc = 0x31956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319568u;
        // 0x31956c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319570u;
        goto label_319570;
    }
    ctx->pc = 0x319568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x319570u);
        ctx->pc = 0x31956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319568u;
        // 0x31956c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319568u, 0x319570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319570u;
label_319570:
    // 0x319570: 0x8ec543d0  lw          $a1, 0x43D0($s6)
    ctx->pc = 0x319570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17360)));
label_319574:
    // 0x319574: 0xaea043cc  sw          $zero, 0x43CC($s5)
    ctx->pc = 0x319574u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 17356), GPR_U32(ctx, 0));
label_319578:
    // 0x319578: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x319578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31957c:
    // 0x31957c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x31957cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_319580:
    // 0x319580: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x319580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_319584:
    // 0x319584: 0x60f809  jalr        $v1
label_319588:
    if (ctx->pc == 0x319588u) {
        ctx->pc = 0x319588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319584u;
        // 0x319588: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31958Cu;
        goto label_31958c;
    }
    ctx->pc = 0x319584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31958Cu);
        ctx->pc = 0x319588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319584u;
        // 0x319588: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319584u, 0x31958Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31958Cu;
label_31958c:
    // 0x31958c: 0x8ee543f8  lw          $a1, 0x43F8($s7)
    ctx->pc = 0x31958cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 17400)));
label_319590:
    // 0x319590: 0xaec043d0  sw          $zero, 0x43D0($s6)
    ctx->pc = 0x319590u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 17360), GPR_U32(ctx, 0));
label_319594:
    // 0x319594: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x319594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319598:
    // 0x319598: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x319598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_31959c:
    // 0x31959c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31959cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3195a0:
    // 0x3195a0: 0x60f809  jalr        $v1
label_3195a4:
    if (ctx->pc == 0x3195A4u) {
        ctx->pc = 0x3195A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3195A0u;
        // 0x3195a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3195A8u;
        goto label_3195a8;
    }
    ctx->pc = 0x3195A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3195A8u);
        ctx->pc = 0x3195A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3195A0u;
        // 0x3195a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3195A0u, 0x3195A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3195A8u;
label_3195a8:
    // 0x3195a8: 0xaee043f8  sw          $zero, 0x43F8($s7)
    ctx->pc = 0x3195a8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 17400), GPR_U32(ctx, 0));
label_3195ac:
    // 0x3195ac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3195acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3195b0:
    // 0x3195b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3195b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3195b4:
    // 0x3195b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3195b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3195b8:
    // 0x3195b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3195b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3195bc:
    // 0x3195bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3195bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3195c0:
    // 0x3195c0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3195c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3195c4:
    // 0x3195c4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3195c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3195c8:
    // 0x3195c8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3195c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3195cc:
    // 0x3195cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3195ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3195d0:
    // 0x3195d0: 0x3e00008  jr          $ra
label_3195d4:
    if (ctx->pc == 0x3195D4u) {
        ctx->pc = 0x3195D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3195D0u;
        // 0x3195d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3195D8u;
        goto label_fallthrough_0x3195d0;
    }
    ctx->pc = 0x3195D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3195D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3195D0u;
        // 0x3195d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3195D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3195d0:
    ctx->pc = 0x3195D8u;
}
