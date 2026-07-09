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

// Function: sub_00785340
// Address: 0x785340 - 0x7856a0
void sub_00785340_0x785340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785340_0x785340");
#endif

    switch (ctx->pc) {
        case 0x785340u: goto label_785340;
        case 0x785344u: goto label_785344;
        case 0x785348u: goto label_785348;
        case 0x78534cu: goto label_78534c;
        case 0x785350u: goto label_785350;
        case 0x785354u: goto label_785354;
        case 0x785358u: goto label_785358;
        case 0x78535cu: goto label_78535c;
        case 0x785360u: goto label_785360;
        case 0x785364u: goto label_785364;
        case 0x785368u: goto label_785368;
        case 0x78536cu: goto label_78536c;
        case 0x785370u: goto label_785370;
        case 0x785374u: goto label_785374;
        case 0x785378u: goto label_785378;
        case 0x78537cu: goto label_78537c;
        case 0x785380u: goto label_785380;
        case 0x785384u: goto label_785384;
        case 0x785388u: goto label_785388;
        case 0x78538cu: goto label_78538c;
        case 0x785390u: goto label_785390;
        case 0x785394u: goto label_785394;
        case 0x785398u: goto label_785398;
        case 0x78539cu: goto label_78539c;
        case 0x7853a0u: goto label_7853a0;
        case 0x7853a4u: goto label_7853a4;
        case 0x7853a8u: goto label_7853a8;
        case 0x7853acu: goto label_7853ac;
        case 0x7853b0u: goto label_7853b0;
        case 0x7853b4u: goto label_7853b4;
        case 0x7853b8u: goto label_7853b8;
        case 0x7853bcu: goto label_7853bc;
        case 0x7853c0u: goto label_7853c0;
        case 0x7853c4u: goto label_7853c4;
        case 0x7853c8u: goto label_7853c8;
        case 0x7853ccu: goto label_7853cc;
        case 0x7853d0u: goto label_7853d0;
        case 0x7853d4u: goto label_7853d4;
        case 0x7853d8u: goto label_7853d8;
        case 0x7853dcu: goto label_7853dc;
        case 0x7853e0u: goto label_7853e0;
        case 0x7853e4u: goto label_7853e4;
        case 0x7853e8u: goto label_7853e8;
        case 0x7853ecu: goto label_7853ec;
        case 0x7853f0u: goto label_7853f0;
        case 0x7853f4u: goto label_7853f4;
        case 0x7853f8u: goto label_7853f8;
        case 0x7853fcu: goto label_7853fc;
        case 0x785400u: goto label_785400;
        case 0x785404u: goto label_785404;
        case 0x785408u: goto label_785408;
        case 0x78540cu: goto label_78540c;
        case 0x785410u: goto label_785410;
        case 0x785414u: goto label_785414;
        case 0x785418u: goto label_785418;
        case 0x78541cu: goto label_78541c;
        case 0x785420u: goto label_785420;
        case 0x785424u: goto label_785424;
        case 0x785428u: goto label_785428;
        case 0x78542cu: goto label_78542c;
        case 0x785430u: goto label_785430;
        case 0x785434u: goto label_785434;
        case 0x785438u: goto label_785438;
        case 0x78543cu: goto label_78543c;
        case 0x785440u: goto label_785440;
        case 0x785444u: goto label_785444;
        case 0x785448u: goto label_785448;
        case 0x78544cu: goto label_78544c;
        case 0x785450u: goto label_785450;
        case 0x785454u: goto label_785454;
        case 0x785458u: goto label_785458;
        case 0x78545cu: goto label_78545c;
        case 0x785460u: goto label_785460;
        case 0x785464u: goto label_785464;
        case 0x785468u: goto label_785468;
        case 0x78546cu: goto label_78546c;
        case 0x785470u: goto label_785470;
        case 0x785474u: goto label_785474;
        case 0x785478u: goto label_785478;
        case 0x78547cu: goto label_78547c;
        case 0x785480u: goto label_785480;
        case 0x785484u: goto label_785484;
        case 0x785488u: goto label_785488;
        case 0x78548cu: goto label_78548c;
        case 0x785490u: goto label_785490;
        case 0x785494u: goto label_785494;
        case 0x785498u: goto label_785498;
        case 0x78549cu: goto label_78549c;
        case 0x7854a0u: goto label_7854a0;
        case 0x7854a4u: goto label_7854a4;
        case 0x7854a8u: goto label_7854a8;
        case 0x7854acu: goto label_7854ac;
        case 0x7854b0u: goto label_7854b0;
        case 0x7854b4u: goto label_7854b4;
        case 0x7854b8u: goto label_7854b8;
        case 0x7854bcu: goto label_7854bc;
        case 0x7854c0u: goto label_7854c0;
        case 0x7854c4u: goto label_7854c4;
        case 0x7854c8u: goto label_7854c8;
        case 0x7854ccu: goto label_7854cc;
        case 0x7854d0u: goto label_7854d0;
        case 0x7854d4u: goto label_7854d4;
        case 0x7854d8u: goto label_7854d8;
        case 0x7854dcu: goto label_7854dc;
        case 0x7854e0u: goto label_7854e0;
        case 0x7854e4u: goto label_7854e4;
        case 0x7854e8u: goto label_7854e8;
        case 0x7854ecu: goto label_7854ec;
        case 0x7854f0u: goto label_7854f0;
        case 0x7854f4u: goto label_7854f4;
        case 0x7854f8u: goto label_7854f8;
        case 0x7854fcu: goto label_7854fc;
        case 0x785500u: goto label_785500;
        case 0x785504u: goto label_785504;
        case 0x785508u: goto label_785508;
        case 0x78550cu: goto label_78550c;
        case 0x785510u: goto label_785510;
        case 0x785514u: goto label_785514;
        case 0x785518u: goto label_785518;
        case 0x78551cu: goto label_78551c;
        case 0x785520u: goto label_785520;
        case 0x785524u: goto label_785524;
        case 0x785528u: goto label_785528;
        case 0x78552cu: goto label_78552c;
        case 0x785530u: goto label_785530;
        case 0x785534u: goto label_785534;
        case 0x785538u: goto label_785538;
        case 0x78553cu: goto label_78553c;
        case 0x785540u: goto label_785540;
        case 0x785544u: goto label_785544;
        case 0x785548u: goto label_785548;
        case 0x78554cu: goto label_78554c;
        case 0x785550u: goto label_785550;
        case 0x785554u: goto label_785554;
        case 0x785558u: goto label_785558;
        case 0x78555cu: goto label_78555c;
        case 0x785560u: goto label_785560;
        case 0x785564u: goto label_785564;
        case 0x785568u: goto label_785568;
        case 0x78556cu: goto label_78556c;
        case 0x785570u: goto label_785570;
        case 0x785574u: goto label_785574;
        case 0x785578u: goto label_785578;
        case 0x78557cu: goto label_78557c;
        case 0x785580u: goto label_785580;
        case 0x785584u: goto label_785584;
        case 0x785588u: goto label_785588;
        case 0x78558cu: goto label_78558c;
        case 0x785590u: goto label_785590;
        case 0x785594u: goto label_785594;
        case 0x785598u: goto label_785598;
        case 0x78559cu: goto label_78559c;
        case 0x7855a0u: goto label_7855a0;
        case 0x7855a4u: goto label_7855a4;
        case 0x7855a8u: goto label_7855a8;
        case 0x7855acu: goto label_7855ac;
        case 0x7855b0u: goto label_7855b0;
        case 0x7855b4u: goto label_7855b4;
        case 0x7855b8u: goto label_7855b8;
        case 0x7855bcu: goto label_7855bc;
        case 0x7855c0u: goto label_7855c0;
        case 0x7855c4u: goto label_7855c4;
        case 0x7855c8u: goto label_7855c8;
        case 0x7855ccu: goto label_7855cc;
        case 0x7855d0u: goto label_7855d0;
        case 0x7855d4u: goto label_7855d4;
        case 0x7855d8u: goto label_7855d8;
        case 0x7855dcu: goto label_7855dc;
        case 0x7855e0u: goto label_7855e0;
        case 0x7855e4u: goto label_7855e4;
        case 0x7855e8u: goto label_7855e8;
        case 0x7855ecu: goto label_7855ec;
        case 0x7855f0u: goto label_7855f0;
        case 0x7855f4u: goto label_7855f4;
        case 0x7855f8u: goto label_7855f8;
        case 0x7855fcu: goto label_7855fc;
        case 0x785600u: goto label_785600;
        case 0x785604u: goto label_785604;
        case 0x785608u: goto label_785608;
        case 0x78560cu: goto label_78560c;
        case 0x785610u: goto label_785610;
        case 0x785614u: goto label_785614;
        case 0x785618u: goto label_785618;
        case 0x78561cu: goto label_78561c;
        case 0x785620u: goto label_785620;
        case 0x785624u: goto label_785624;
        case 0x785628u: goto label_785628;
        case 0x78562cu: goto label_78562c;
        case 0x785630u: goto label_785630;
        case 0x785634u: goto label_785634;
        case 0x785638u: goto label_785638;
        case 0x78563cu: goto label_78563c;
        case 0x785640u: goto label_785640;
        case 0x785644u: goto label_785644;
        case 0x785648u: goto label_785648;
        case 0x78564cu: goto label_78564c;
        case 0x785650u: goto label_785650;
        case 0x785654u: goto label_785654;
        case 0x785658u: goto label_785658;
        case 0x78565cu: goto label_78565c;
        case 0x785660u: goto label_785660;
        case 0x785664u: goto label_785664;
        case 0x785668u: goto label_785668;
        case 0x78566cu: goto label_78566c;
        case 0x785670u: goto label_785670;
        case 0x785674u: goto label_785674;
        case 0x785678u: goto label_785678;
        case 0x78567cu: goto label_78567c;
        case 0x785680u: goto label_785680;
        case 0x785684u: goto label_785684;
        case 0x785688u: goto label_785688;
        case 0x78568cu: goto label_78568c;
        case 0x785690u: goto label_785690;
        case 0x785694u: goto label_785694;
        case 0x785698u: goto label_785698;
        case 0x78569cu: goto label_78569c;
        default: break;
    }

    ctx->pc = 0x785340u;

label_785340:
    // 0x785340: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x785340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_785344:
    // 0x785344: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x785344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_785348:
    // 0x785348: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x785348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_78534c:
    // 0x78534c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x78534cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_785350:
    // 0x785350: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x785350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_785354:
    // 0x785354: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x785354u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_785358:
    // 0x785358: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x785358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_78535c:
    // 0x78535c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x78535cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_785360:
    // 0x785360: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x785360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_785364:
    // 0x785364: 0xc1e1068  jal         func_7841A0
label_785368:
    if (ctx->pc == 0x785368u) {
        ctx->pc = 0x785368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785364u;
        // 0x785368: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78536Cu;
        goto label_78536c;
    }
    ctx->pc = 0x785364u;
    SET_GPR_U32(ctx, 31, 0x78536Cu);
    ctx->pc = 0x785368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785364u;
    // 0x785368: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x785364u, 0x78536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78536Cu;
label_78536c:
    // 0x78536c: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
label_785370:
    if (ctx->pc == 0x785370u) {
        ctx->pc = 0x785370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78536Cu;
        // 0x785370: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785374u;
        goto label_785374;
    }
    ctx->pc = 0x78536Cu;
    {
        const bool branch_taken_0x78536c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x785370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78536Cu;
        // 0x785370: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78536c) {
            ctx->pc = 0x7853B0u;
            goto label_7853b0;
        }
    }
    ctx->pc = 0x785374u;
label_785374:
    // 0x785374: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x785374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_785378:
    // 0x785378: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x785378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_78537c:
    // 0x78537c: 0x0  nop
    ctx->pc = 0x78537cu;
    // NOP
label_785380:
    // 0x785380: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x785380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_785384:
    // 0x785384: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x785384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_785388:
    // 0x785388: 0xc1e1b7e  jal         func_786DF8
label_78538c:
    if (ctx->pc == 0x78538Cu) {
        ctx->pc = 0x78538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785388u;
        // 0x78538c: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785390u;
        goto label_785390;
    }
    ctx->pc = 0x785388u;
    SET_GPR_U32(ctx, 31, 0x785390u);
    ctx->pc = 0x78538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785388u;
    // 0x78538c: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786DF8u, 0x785388u, 0x785390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785390u;
label_785390:
    // 0x785390: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_785394:
    if (ctx->pc == 0x785394u) {
        ctx->pc = 0x785394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785390u;
        // 0x785394: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785398u;
        goto label_785398;
    }
    ctx->pc = 0x785390u;
    {
        const bool branch_taken_0x785390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x785390) {
            ctx->pc = 0x785394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785390u;
            // 0x785394: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7853A8u;
            goto label_7853a8;
        }
    }
    ctx->pc = 0x785398u;
label_785398:
    // 0x785398: 0xc1e14c4  jal         func_785310
label_78539c:
    if (ctx->pc == 0x78539Cu) {
        ctx->pc = 0x7853A0u;
        goto label_7853a0;
    }
    ctx->pc = 0x785398u;
    SET_GPR_U32(ctx, 31, 0x7853A0u);
    ctx->pc = 0x785310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785310u, 0x785398u, 0x7853A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7853A0u;
label_7853a0:
    // 0x7853a0: 0xc1e1316  jal         func_784C58
label_7853a4:
    if (ctx->pc == 0x7853A4u) {
        ctx->pc = 0x7853A8u;
        goto label_7853a8;
    }
    ctx->pc = 0x7853A0u;
    SET_GPR_U32(ctx, 31, 0x7853A8u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x7853A0u, 0x7853A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7853A8u;
label_7853a8:
    // 0x7853a8: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
label_7853ac:
    if (ctx->pc == 0x7853ACu) {
        ctx->pc = 0x7853ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7853A8u;
        // 0x7853ac: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7853B0u;
        goto label_7853b0;
    }
    ctx->pc = 0x7853A8u;
    {
        const bool branch_taken_0x7853a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7853ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7853A8u;
        // 0x7853ac: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7853a8) {
            ctx->pc = 0x785380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785380;
        }
    }
    ctx->pc = 0x7853B0u;
label_7853b0:
    // 0x7853b0: 0xc1e141a  jal         func_785068
label_7853b4:
    if (ctx->pc == 0x7853B4u) {
        ctx->pc = 0x7853B8u;
        goto label_7853b8;
    }
    ctx->pc = 0x7853B0u;
    SET_GPR_U32(ctx, 31, 0x7853B8u);
    ctx->pc = 0x785068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785068u, 0x7853B0u, 0x7853B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7853B8u;
label_7853b8:
    // 0x7853b8: 0xc1e1316  jal         func_784C58
label_7853bc:
    if (ctx->pc == 0x7853BCu) {
        ctx->pc = 0x7853C0u;
        goto label_7853c0;
    }
    ctx->pc = 0x7853B8u;
    SET_GPR_U32(ctx, 31, 0x7853C0u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x7853B8u, 0x7853C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7853C0u;
label_7853c0:
    // 0x7853c0: 0xc1e1432  jal         func_7850C8
label_7853c4:
    if (ctx->pc == 0x7853C4u) {
        ctx->pc = 0x7853C8u;
        goto label_7853c8;
    }
    ctx->pc = 0x7853C0u;
    SET_GPR_U32(ctx, 31, 0x7853C8u);
    ctx->pc = 0x7850C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7850C8u, 0x7853C0u, 0x7853C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7853C8u;
label_7853c8:
    // 0x7853c8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7853c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7853cc:
    // 0x7853cc: 0x12540012  beq         $s2, $s4, . + 4 + (0x12 << 2)
label_7853d0:
    if (ctx->pc == 0x7853D0u) {
        ctx->pc = 0x7853D4u;
        goto label_7853d4;
    }
    ctx->pc = 0x7853CCu;
    {
        const bool branch_taken_0x7853cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        if (branch_taken_0x7853cc) {
            ctx->pc = 0x785418u;
            goto label_785418;
        }
    }
    ctx->pc = 0x7853D4u;
label_7853d4:
    // 0x7853d4: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
label_7853d8:
    if (ctx->pc == 0x7853D8u) {
        ctx->pc = 0x7853D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7853D4u;
        // 0x7853d8: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7853DCu;
        goto label_7853dc;
    }
    ctx->pc = 0x7853D4u;
    {
        const bool branch_taken_0x7853d4 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7853D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7853D4u;
        // 0x7853d8: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7853d4) {
            ctx->pc = 0x785418u;
            goto label_785418;
        }
    }
    ctx->pc = 0x7853DCu;
label_7853dc:
    // 0x7853dc: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x7853dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7853e0:
    // 0x7853e0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x7853e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7853e4:
    // 0x7853e4: 0x0  nop
    ctx->pc = 0x7853e4u;
    // NOP
label_7853e8:
    // 0x7853e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7853e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7853ec:
    // 0x7853ec: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x7853ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7853f0:
    // 0x7853f0: 0xc1e1b7e  jal         func_786DF8
label_7853f4:
    if (ctx->pc == 0x7853F4u) {
        ctx->pc = 0x7853F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7853F0u;
        // 0x7853f4: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7853F8u;
        goto label_7853f8;
    }
    ctx->pc = 0x7853F0u;
    SET_GPR_U32(ctx, 31, 0x7853F8u);
    ctx->pc = 0x7853F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7853F0u;
    // 0x7853f4: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786DF8u, 0x7853F0u, 0x7853F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7853F8u;
label_7853f8:
    // 0x7853f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7853fc:
    if (ctx->pc == 0x7853FCu) {
        ctx->pc = 0x7853FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7853F8u;
        // 0x7853fc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785400u;
        goto label_785400;
    }
    ctx->pc = 0x7853F8u;
    {
        const bool branch_taken_0x7853f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7853f8) {
            ctx->pc = 0x7853FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7853F8u;
            // 0x7853fc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785410u;
            goto label_785410;
        }
    }
    ctx->pc = 0x785400u;
label_785400:
    // 0x785400: 0xc1e14c4  jal         func_785310
label_785404:
    if (ctx->pc == 0x785404u) {
        ctx->pc = 0x785408u;
        goto label_785408;
    }
    ctx->pc = 0x785400u;
    SET_GPR_U32(ctx, 31, 0x785408u);
    ctx->pc = 0x785310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785310u, 0x785400u, 0x785408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785408u;
label_785408:
    // 0x785408: 0xc1e1316  jal         func_784C58
label_78540c:
    if (ctx->pc == 0x78540Cu) {
        ctx->pc = 0x785410u;
        goto label_785410;
    }
    ctx->pc = 0x785408u;
    SET_GPR_U32(ctx, 31, 0x785410u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x785408u, 0x785410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785410u;
label_785410:
    // 0x785410: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
label_785414:
    if (ctx->pc == 0x785414u) {
        ctx->pc = 0x785414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785410u;
        // 0x785414: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785418u;
        goto label_785418;
    }
    ctx->pc = 0x785410u;
    {
        const bool branch_taken_0x785410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x785414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785410u;
        // 0x785414: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785410) {
            ctx->pc = 0x7853E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7853e8;
        }
    }
    ctx->pc = 0x785418u;
label_785418:
    // 0x785418: 0xc1e15a8  jal         func_7856A0
label_78541c:
    if (ctx->pc == 0x78541Cu) {
        ctx->pc = 0x78541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785418u;
        // 0x78541c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785420u;
        goto label_785420;
    }
    ctx->pc = 0x785418u;
    SET_GPR_U32(ctx, 31, 0x785420u);
    ctx->pc = 0x78541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785418u;
    // 0x78541c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7856A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7856A0u, 0x785418u, 0x785420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785420u;
label_785420:
    // 0x785420: 0x1a600025  blez        $s3, . + 4 + (0x25 << 2)
label_785424:
    if (ctx->pc == 0x785424u) {
        ctx->pc = 0x785424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785420u;
        // 0x785424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785428u;
        goto label_785428;
    }
    ctx->pc = 0x785420u;
    {
        const bool branch_taken_0x785420 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x785424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785420u;
        // 0x785424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785420) {
            ctx->pc = 0x7854B8u;
            goto label_7854b8;
        }
    }
    ctx->pc = 0x785428u;
label_785428:
    // 0x785428: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x785428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_78542c:
    // 0x78542c: 0x0  nop
    ctx->pc = 0x78542cu;
    // NOP
label_785430:
    // 0x785430: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x785430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_785434:
    // 0x785434: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x785434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_785438:
    // 0x785438: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x785438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_78543c:
    // 0x78543c: 0xc1e1b7e  jal         func_786DF8
label_785440:
    if (ctx->pc == 0x785440u) {
        ctx->pc = 0x785440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78543Cu;
        // 0x785440: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785444u;
        goto label_785444;
    }
    ctx->pc = 0x78543Cu;
    SET_GPR_U32(ctx, 31, 0x785444u);
    ctx->pc = 0x785440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78543Cu;
    // 0x785440: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786DF8u, 0x78543Cu, 0x785444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785444u;
label_785444:
    // 0x785444: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_785448:
    if (ctx->pc == 0x785448u) {
        ctx->pc = 0x785448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785444u;
        // 0x785448: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78544Cu;
        goto label_78544c;
    }
    ctx->pc = 0x785444u;
    {
        const bool branch_taken_0x785444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785444u;
        // 0x785448: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785444) {
            ctx->pc = 0x7854A8u;
            goto label_7854a8;
        }
    }
    ctx->pc = 0x78544Cu;
label_78544c:
    // 0x78544c: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x78544cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
label_785450:
    // 0x785450: 0x2451f120  addiu       $s1, $v0, -0xEE0
    ctx->pc = 0x785450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963488));
label_785454:
    // 0x785454: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x785454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_785458:
    // 0x785458: 0xc1e1440  jal         func_785100
label_78545c:
    if (ctx->pc == 0x78545Cu) {
        ctx->pc = 0x78545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785458u;
        // 0x78545c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785460u;
        goto label_785460;
    }
    ctx->pc = 0x785458u;
    SET_GPR_U32(ctx, 31, 0x785460u);
    ctx->pc = 0x78545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785458u;
    // 0x78545c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785100u, 0x785458u, 0x785460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785460u;
label_785460:
    // 0x785460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x785460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785464:
    // 0x785464: 0x10000003  b           . + 4 + (0x3 << 2)
label_785468:
    if (ctx->pc == 0x785468u) {
        ctx->pc = 0x785468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785464u;
        // 0x785468: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78546Cu;
        goto label_78546c;
    }
    ctx->pc = 0x785464u;
    {
        const bool branch_taken_0x785464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785464u;
        // 0x785468: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785464) {
            ctx->pc = 0x785474u;
            goto label_785474;
        }
    }
    ctx->pc = 0x78546Cu;
label_78546c:
    // 0x78546c: 0xc1e1316  jal         func_784C58
label_785470:
    if (ctx->pc == 0x785470u) {
        ctx->pc = 0x785474u;
        goto label_785474;
    }
    ctx->pc = 0x78546Cu;
    SET_GPR_U32(ctx, 31, 0x785474u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x78546Cu, 0x785474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785474u;
label_785474:
    // 0x785474: 0x2642f138  addiu       $v0, $s2, -0xEC8
    ctx->pc = 0x785474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963512));
label_785478:
    // 0x785478: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x785478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_78547c:
    // 0x78547c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x78547cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_785480:
    // 0x785480: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x785480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_785484:
    // 0x785484: 0x40f809  jalr        $v0
label_785488:
    if (ctx->pc == 0x785488u) {
        ctx->pc = 0x78548Cu;
        goto label_78548c;
    }
    ctx->pc = 0x785484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78548Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785484u, 0x78548Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78548Cu;
label_78548c:
    // 0x78548c: 0x3c060078  lui         $a2, 0x78
    ctx->pc = 0x78548cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)120 << 16));
label_785490:
    // 0x785490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x785490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_785494:
    // 0x785494: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x785494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785498:
    // 0x785498: 0xc1e146e  jal         func_7851B8
label_78549c:
    if (ctx->pc == 0x78549Cu) {
        ctx->pc = 0x78549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785498u;
        // 0x78549c: 0x24c65658  addiu       $a2, $a2, 0x5658 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7854A0u;
        goto label_7854a0;
    }
    ctx->pc = 0x785498u;
    SET_GPR_U32(ctx, 31, 0x7854A0u);
    ctx->pc = 0x78549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785498u;
    // 0x78549c: 0x24c65658  addiu       $a2, $a2, 0x5658 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7851B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7851B8u, 0x785498u, 0x7854A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7854A0u;
label_7854a0:
    // 0x7854a0: 0xc1e1316  jal         func_784C58
label_7854a4:
    if (ctx->pc == 0x7854A4u) {
        ctx->pc = 0x7854A8u;
        goto label_7854a8;
    }
    ctx->pc = 0x7854A0u;
    SET_GPR_U32(ctx, 31, 0x7854A8u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x7854A0u, 0x7854A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7854A8u;
label_7854a8:
    // 0x7854a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7854a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7854ac:
    // 0x7854ac: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x7854acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_7854b0:
    // 0x7854b0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
label_7854b4:
    if (ctx->pc == 0x7854B4u) {
        ctx->pc = 0x7854B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7854B0u;
        // 0x7854b4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7854B8u;
        goto label_7854b8;
    }
    ctx->pc = 0x7854B0u;
    {
        const bool branch_taken_0x7854b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7854B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7854B0u;
        // 0x7854b4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7854b0) {
            ctx->pc = 0x785430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785430;
        }
    }
    ctx->pc = 0x7854B8u;
label_7854b8:
    // 0x7854b8: 0xc1e1408  jal         func_785020
label_7854bc:
    if (ctx->pc == 0x7854BCu) {
        ctx->pc = 0x7854C0u;
        goto label_7854c0;
    }
    ctx->pc = 0x7854B8u;
    SET_GPR_U32(ctx, 31, 0x7854C0u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x7854B8u, 0x7854C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7854C0u;
label_7854c0:
    // 0x7854c0: 0xc1e1316  jal         func_784C58
label_7854c4:
    if (ctx->pc == 0x7854C4u) {
        ctx->pc = 0x7854C8u;
        goto label_7854c8;
    }
    ctx->pc = 0x7854C0u;
    SET_GPR_U32(ctx, 31, 0x7854C8u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x7854C0u, 0x7854C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7854C8u;
label_7854c8:
    // 0x7854c8: 0x2642f138  addiu       $v0, $s2, -0xEC8
    ctx->pc = 0x7854c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963512));
label_7854cc:
    // 0x7854cc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_7854d0:
    if (ctx->pc == 0x7854D0u) {
        ctx->pc = 0x7854D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7854CCu;
        // 0x7854d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7854D4u;
        goto label_7854d4;
    }
    ctx->pc = 0x7854CCu;
    {
        const bool branch_taken_0x7854cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7854D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7854CCu;
        // 0x7854d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7854cc) {
            ctx->pc = 0x78546Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78546c;
        }
    }
    ctx->pc = 0x7854D4u;
label_7854d4:
    // 0x7854d4: 0xc1e1492  jal         func_785248
label_7854d8:
    if (ctx->pc == 0x7854D8u) {
        ctx->pc = 0x7854D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7854D4u;
        // 0x7854d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7854DCu;
        goto label_7854dc;
    }
    ctx->pc = 0x7854D4u;
    SET_GPR_U32(ctx, 31, 0x7854DCu);
    ctx->pc = 0x7854D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7854D4u;
    // 0x7854d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785248u, 0x7854D4u, 0x7854DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7854DCu;
label_7854dc:
    // 0x7854dc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_7854e0:
    if (ctx->pc == 0x7854E0u) {
        ctx->pc = 0x7854E4u;
        goto label_7854e4;
    }
    ctx->pc = 0x7854DCu;
    {
        const bool branch_taken_0x7854dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7854dc) {
            ctx->pc = 0x7854C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7854c0;
        }
    }
    ctx->pc = 0x7854E4u;
label_7854e4:
    // 0x7854e4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_7854e8:
    if (ctx->pc == 0x7854E8u) {
        ctx->pc = 0x7854ECu;
        goto label_7854ec;
    }
    ctx->pc = 0x7854E4u;
    {
        const bool branch_taken_0x7854e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7854e4) {
            ctx->pc = 0x7853B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7853b8;
        }
    }
    ctx->pc = 0x7854ECu;
label_7854ec:
    // 0x7854ec: 0xc1e1408  jal         func_785020
label_7854f0:
    if (ctx->pc == 0x7854F0u) {
        ctx->pc = 0x7854F4u;
        goto label_7854f4;
    }
    ctx->pc = 0x7854ECu;
    SET_GPR_U32(ctx, 31, 0x7854F4u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x7854ECu, 0x7854F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7854F4u;
label_7854f4:
    // 0x7854f4: 0x0  nop
    ctx->pc = 0x7854f4u;
    // NOP
label_7854f8:
    // 0x7854f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7854f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7854fc:
    // 0x7854fc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7854fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_785500:
    // 0x785500: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x785500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_785504:
    // 0x785504: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x785504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_785508:
    // 0x785508: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x785508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_78550c:
    // 0x78550c: 0x2451f2b0  addiu       $s1, $v0, -0xD50
    ctx->pc = 0x78550cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963888));
label_785510:
    // 0x785510: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x785510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_785514:
    // 0x785514: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x785514u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
label_785518:
    // 0x785518: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x785518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_78551c:
    // 0x78551c: 0xc1e1440  jal         func_785100
label_785520:
    if (ctx->pc == 0x785520u) {
        ctx->pc = 0x785520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78551Cu;
        // 0x785520: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785524u;
        goto label_785524;
    }
    ctx->pc = 0x78551Cu;
    SET_GPR_U32(ctx, 31, 0x785524u);
    ctx->pc = 0x785520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78551Cu;
    // 0x785520: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785100u, 0x78551Cu, 0x785524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785524u;
label_785524:
    // 0x785524: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x785524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785528:
    // 0x785528: 0x10000003  b           . + 4 + (0x3 << 2)
label_78552c:
    if (ctx->pc == 0x78552Cu) {
        ctx->pc = 0x78552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785528u;
        // 0x78552c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785530u;
        goto label_785530;
    }
    ctx->pc = 0x785528u;
    {
        const bool branch_taken_0x785528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785528u;
        // 0x78552c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785528) {
            ctx->pc = 0x785538u;
            goto label_785538;
        }
    }
    ctx->pc = 0x785530u;
label_785530:
    // 0x785530: 0xc1e1316  jal         func_784C58
label_785534:
    if (ctx->pc == 0x785534u) {
        ctx->pc = 0x785538u;
        goto label_785538;
    }
    ctx->pc = 0x785530u;
    SET_GPR_U32(ctx, 31, 0x785538u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x785530u, 0x785538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785538u;
label_785538:
    // 0x785538: 0x2642f138  addiu       $v0, $s2, -0xEC8
    ctx->pc = 0x785538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963512));
label_78553c:
    // 0x78553c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x78553cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_785540:
    // 0x785540: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x785540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_785544:
    // 0x785544: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x785544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_785548:
    // 0x785548: 0x40f809  jalr        $v0
label_78554c:
    if (ctx->pc == 0x78554Cu) {
        ctx->pc = 0x785550u;
        goto label_785550;
    }
    ctx->pc = 0x785548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x785550u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785548u, 0x785550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x785550u;
label_785550:
    // 0x785550: 0x3c060078  lui         $a2, 0x78
    ctx->pc = 0x785550u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)120 << 16));
label_785554:
    // 0x785554: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x785554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785558:
    // 0x785558: 0x24c66cb8  addiu       $a2, $a2, 0x6CB8
    ctx->pc = 0x785558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27832));
label_78555c:
    // 0x78555c: 0xc1e146e  jal         func_7851B8
label_785560:
    if (ctx->pc == 0x785560u) {
        ctx->pc = 0x785560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78555Cu;
        // 0x785560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785564u;
        goto label_785564;
    }
    ctx->pc = 0x78555Cu;
    SET_GPR_U32(ctx, 31, 0x785564u);
    ctx->pc = 0x785560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78555Cu;
    // 0x785560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7851B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7851B8u, 0x78555Cu, 0x785564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785564u;
label_785564:
    // 0x785564: 0xc1e1316  jal         func_784C58
label_785568:
    if (ctx->pc == 0x785568u) {
        ctx->pc = 0x78556Cu;
        goto label_78556c;
    }
    ctx->pc = 0x785564u;
    SET_GPR_U32(ctx, 31, 0x78556Cu);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x785564u, 0x78556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78556Cu;
label_78556c:
    // 0x78556c: 0x2642f138  addiu       $v0, $s2, -0xEC8
    ctx->pc = 0x78556cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963512));
label_785570:
    // 0x785570: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_785574:
    if (ctx->pc == 0x785574u) {
        ctx->pc = 0x785574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785570u;
        // 0x785574: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785578u;
        goto label_785578;
    }
    ctx->pc = 0x785570u;
    {
        const bool branch_taken_0x785570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785570u;
        // 0x785574: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785570) {
            ctx->pc = 0x785530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785530;
        }
    }
    ctx->pc = 0x785578u;
label_785578:
    // 0x785578: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x785578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_78557c:
    // 0x78557c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x78557cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_785580:
    // 0x785580: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x785580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_785584:
    // 0x785584: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x785584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_785588:
    // 0x785588: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x785588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_78558c:
    // 0x78558c: 0x2451f298  addiu       $s1, $v0, -0xD68
    ctx->pc = 0x78558cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963864));
label_785590:
    // 0x785590: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x785590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_785594:
    // 0x785594: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x785594u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
label_785598:
    // 0x785598: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x785598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_78559c:
    // 0x78559c: 0xc1e1440  jal         func_785100
label_7855a0:
    if (ctx->pc == 0x7855A0u) {
        ctx->pc = 0x7855A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78559Cu;
        // 0x7855a0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7855A4u;
        goto label_7855a4;
    }
    ctx->pc = 0x78559Cu;
    SET_GPR_U32(ctx, 31, 0x7855A4u);
    ctx->pc = 0x7855A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78559Cu;
    // 0x7855a0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785100u, 0x78559Cu, 0x7855A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7855A4u;
label_7855a4:
    // 0x7855a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7855a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7855a8:
    // 0x7855a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7855ac:
    if (ctx->pc == 0x7855ACu) {
        ctx->pc = 0x7855ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7855A8u;
        // 0x7855ac: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7855B0u;
        goto label_7855b0;
    }
    ctx->pc = 0x7855A8u;
    {
        const bool branch_taken_0x7855a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7855ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7855A8u;
        // 0x7855ac: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7855a8) {
            ctx->pc = 0x7855B8u;
            goto label_7855b8;
        }
    }
    ctx->pc = 0x7855B0u;
label_7855b0:
    // 0x7855b0: 0xc1e1316  jal         func_784C58
label_7855b4:
    if (ctx->pc == 0x7855B4u) {
        ctx->pc = 0x7855B8u;
        goto label_7855b8;
    }
    ctx->pc = 0x7855B0u;
    SET_GPR_U32(ctx, 31, 0x7855B8u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x7855B0u, 0x7855B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7855B8u;
label_7855b8:
    // 0x7855b8: 0x2642f138  addiu       $v0, $s2, -0xEC8
    ctx->pc = 0x7855b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963512));
label_7855bc:
    // 0x7855bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7855bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7855c0:
    // 0x7855c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7855c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7855c4:
    // 0x7855c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7855c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7855c8:
    // 0x7855c8: 0x40f809  jalr        $v0
label_7855cc:
    if (ctx->pc == 0x7855CCu) {
        ctx->pc = 0x7855D0u;
        goto label_7855d0;
    }
    ctx->pc = 0x7855C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7855D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7855C8u, 0x7855D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7855D0u;
label_7855d0:
    // 0x7855d0: 0x3c060078  lui         $a2, 0x78
    ctx->pc = 0x7855d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)120 << 16));
label_7855d4:
    // 0x7855d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7855d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7855d8:
    // 0x7855d8: 0x24c66c20  addiu       $a2, $a2, 0x6C20
    ctx->pc = 0x7855d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27680));
label_7855dc:
    // 0x7855dc: 0xc1e146e  jal         func_7851B8
label_7855e0:
    if (ctx->pc == 0x7855E0u) {
        ctx->pc = 0x7855E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7855DCu;
        // 0x7855e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7855E4u;
        goto label_7855e4;
    }
    ctx->pc = 0x7855DCu;
    SET_GPR_U32(ctx, 31, 0x7855E4u);
    ctx->pc = 0x7855E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7855DCu;
    // 0x7855e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7851B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7851B8u, 0x7855DCu, 0x7855E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7855E4u;
label_7855e4:
    // 0x7855e4: 0xc1e1316  jal         func_784C58
label_7855e8:
    if (ctx->pc == 0x7855E8u) {
        ctx->pc = 0x7855ECu;
        goto label_7855ec;
    }
    ctx->pc = 0x7855E4u;
    SET_GPR_U32(ctx, 31, 0x7855ECu);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x7855E4u, 0x7855ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7855ECu;
label_7855ec:
    // 0x7855ec: 0x2642f138  addiu       $v0, $s2, -0xEC8
    ctx->pc = 0x7855ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963512));
label_7855f0:
    // 0x7855f0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_7855f4:
    if (ctx->pc == 0x7855F4u) {
        ctx->pc = 0x7855F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7855F0u;
        // 0x7855f4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7855F8u;
        goto label_7855f8;
    }
    ctx->pc = 0x7855F0u;
    {
        const bool branch_taken_0x7855f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7855F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7855F0u;
        // 0x7855f4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7855f0) {
            ctx->pc = 0x7855B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7855b0;
        }
    }
    ctx->pc = 0x7855F8u;
label_7855f8:
    // 0x7855f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7855f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7855fc:
    // 0x7855fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7855fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785600:
    // 0x785600: 0xc1e1068  jal         func_7841A0
label_785604:
    if (ctx->pc == 0x785604u) {
        ctx->pc = 0x785608u;
        goto label_785608;
    }
    ctx->pc = 0x785600u;
    SET_GPR_U32(ctx, 31, 0x785608u);
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x785600u, 0x785608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785608u;
label_785608:
    // 0x785608: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x785608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_78560c:
    // 0x78560c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_785610:
    if (ctx->pc == 0x785610u) {
        ctx->pc = 0x785610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78560Cu;
        // 0x785610: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785614u;
        goto label_785614;
    }
    ctx->pc = 0x78560Cu;
    {
        const bool branch_taken_0x78560c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78560Cu;
        // 0x785610: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78560c) {
            ctx->pc = 0x78561Cu;
            goto label_78561c;
        }
    }
    ctx->pc = 0x785614u;
label_785614:
    // 0x785614: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x785614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_785618:
    // 0x785618: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x785618u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_78561c:
    // 0x78561c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78561cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_785620:
    // 0x785620: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x785620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_785624:
    // 0x785624: 0x3e00008  jr          $ra
label_785628:
    if (ctx->pc == 0x785628u) {
        ctx->pc = 0x785628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785624u;
        // 0x785628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78562Cu;
        goto label_78562c;
    }
    ctx->pc = 0x785624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785624u;
        // 0x785628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78562Cu;
label_78562c:
    // 0x78562c: 0x0  nop
    ctx->pc = 0x78562cu;
    // NOP
label_785630:
    // 0x785630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_785634:
    // 0x785634: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x785634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_785638:
    // 0x785638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x785638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78563c:
    // 0x78563c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x78563cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_785640:
    // 0x785640: 0x40f809  jalr        $v0
label_785644:
    if (ctx->pc == 0x785644u) {
        ctx->pc = 0x785648u;
        goto label_785648;
    }
    ctx->pc = 0x785640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x785648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785640u, 0x785648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x785648u;
label_785648:
    // 0x785648: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x785648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_78564c:
    // 0x78564c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78564cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_785650:
    // 0x785650: 0x3e00008  jr          $ra
label_785654:
    if (ctx->pc == 0x785654u) {
        ctx->pc = 0x785654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785650u;
        // 0x785654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785658u;
        goto label_785658;
    }
    ctx->pc = 0x785650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785650u;
        // 0x785654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785658u;
label_785658:
    // 0x785658: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x785658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_78565c:
    // 0x78565c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78565cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_785660:
    // 0x785660: 0x2442f138  addiu       $v0, $v0, -0xEC8
    ctx->pc = 0x785660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963512));
label_785664:
    // 0x785664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x785664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785668:
    // 0x785668: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x785668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_78566c:
    // 0x78566c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_785670:
    if (ctx->pc == 0x785670u) {
        ctx->pc = 0x785670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78566Cu;
        // 0x785670: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785674u;
        goto label_785674;
    }
    ctx->pc = 0x78566Cu;
    {
        const bool branch_taken_0x78566c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x785670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78566Cu;
        // 0x785670: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78566c) {
            ctx->pc = 0x78567Cu;
            goto label_78567c;
        }
    }
    ctx->pc = 0x785674u;
label_785674:
    // 0x785674: 0xc1f203e  jal         func_7C80F8
label_785678:
    if (ctx->pc == 0x785678u) {
        ctx->pc = 0x78567Cu;
        goto label_78567c;
    }
    ctx->pc = 0x785674u;
    SET_GPR_U32(ctx, 31, 0x78567Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x785674u, 0x78567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78567Cu;
label_78567c:
    // 0x78567c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78567cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_785680:
    // 0x785680: 0x3e00008  jr          $ra
label_785684:
    if (ctx->pc == 0x785684u) {
        ctx->pc = 0x785684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785680u;
        // 0x785684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785688u;
        goto label_785688;
    }
    ctx->pc = 0x785680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785680u;
        // 0x785684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785688u;
label_785688:
    // 0x785688: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x785688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_78568c:
    // 0x78568c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x78568cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_785690:
    // 0x785690: 0x2463f120  addiu       $v1, $v1, -0xEE0
    ctx->pc = 0x785690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963488));
label_785694:
    // 0x785694: 0x3e00008  jr          $ra
label_785698:
    if (ctx->pc == 0x785698u) {
        ctx->pc = 0x785698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785694u;
        // 0x785698: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78569Cu;
        goto label_78569c;
    }
    ctx->pc = 0x785694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785694u;
        // 0x785698: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78569Cu;
label_78569c:
    // 0x78569c: 0x0  nop
    ctx->pc = 0x78569cu;
    // NOP
}
