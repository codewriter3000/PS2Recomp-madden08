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

// Function: sub_003631D8
// Address: 0x3631d8 - 0x3634f8
void sub_003631D8_0x3631d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003631D8_0x3631d8");
#endif

    switch (ctx->pc) {
        case 0x3631d8u: goto label_3631d8;
        case 0x3631dcu: goto label_3631dc;
        case 0x3631e0u: goto label_3631e0;
        case 0x3631e4u: goto label_3631e4;
        case 0x3631e8u: goto label_3631e8;
        case 0x3631ecu: goto label_3631ec;
        case 0x3631f0u: goto label_3631f0;
        case 0x3631f4u: goto label_3631f4;
        case 0x3631f8u: goto label_3631f8;
        case 0x3631fcu: goto label_3631fc;
        case 0x363200u: goto label_363200;
        case 0x363204u: goto label_363204;
        case 0x363208u: goto label_363208;
        case 0x36320cu: goto label_36320c;
        case 0x363210u: goto label_363210;
        case 0x363214u: goto label_363214;
        case 0x363218u: goto label_363218;
        case 0x36321cu: goto label_36321c;
        case 0x363220u: goto label_363220;
        case 0x363224u: goto label_363224;
        case 0x363228u: goto label_363228;
        case 0x36322cu: goto label_36322c;
        case 0x363230u: goto label_363230;
        case 0x363234u: goto label_363234;
        case 0x363238u: goto label_363238;
        case 0x36323cu: goto label_36323c;
        case 0x363240u: goto label_363240;
        case 0x363244u: goto label_363244;
        case 0x363248u: goto label_363248;
        case 0x36324cu: goto label_36324c;
        case 0x363250u: goto label_363250;
        case 0x363254u: goto label_363254;
        case 0x363258u: goto label_363258;
        case 0x36325cu: goto label_36325c;
        case 0x363260u: goto label_363260;
        case 0x363264u: goto label_363264;
        case 0x363268u: goto label_363268;
        case 0x36326cu: goto label_36326c;
        case 0x363270u: goto label_363270;
        case 0x363274u: goto label_363274;
        case 0x363278u: goto label_363278;
        case 0x36327cu: goto label_36327c;
        case 0x363280u: goto label_363280;
        case 0x363284u: goto label_363284;
        case 0x363288u: goto label_363288;
        case 0x36328cu: goto label_36328c;
        case 0x363290u: goto label_363290;
        case 0x363294u: goto label_363294;
        case 0x363298u: goto label_363298;
        case 0x36329cu: goto label_36329c;
        case 0x3632a0u: goto label_3632a0;
        case 0x3632a4u: goto label_3632a4;
        case 0x3632a8u: goto label_3632a8;
        case 0x3632acu: goto label_3632ac;
        case 0x3632b0u: goto label_3632b0;
        case 0x3632b4u: goto label_3632b4;
        case 0x3632b8u: goto label_3632b8;
        case 0x3632bcu: goto label_3632bc;
        case 0x3632c0u: goto label_3632c0;
        case 0x3632c4u: goto label_3632c4;
        case 0x3632c8u: goto label_3632c8;
        case 0x3632ccu: goto label_3632cc;
        case 0x3632d0u: goto label_3632d0;
        case 0x3632d4u: goto label_3632d4;
        case 0x3632d8u: goto label_3632d8;
        case 0x3632dcu: goto label_3632dc;
        case 0x3632e0u: goto label_3632e0;
        case 0x3632e4u: goto label_3632e4;
        case 0x3632e8u: goto label_3632e8;
        case 0x3632ecu: goto label_3632ec;
        case 0x3632f0u: goto label_3632f0;
        case 0x3632f4u: goto label_3632f4;
        case 0x3632f8u: goto label_3632f8;
        case 0x3632fcu: goto label_3632fc;
        case 0x363300u: goto label_363300;
        case 0x363304u: goto label_363304;
        case 0x363308u: goto label_363308;
        case 0x36330cu: goto label_36330c;
        case 0x363310u: goto label_363310;
        case 0x363314u: goto label_363314;
        case 0x363318u: goto label_363318;
        case 0x36331cu: goto label_36331c;
        case 0x363320u: goto label_363320;
        case 0x363324u: goto label_363324;
        case 0x363328u: goto label_363328;
        case 0x36332cu: goto label_36332c;
        case 0x363330u: goto label_363330;
        case 0x363334u: goto label_363334;
        case 0x363338u: goto label_363338;
        case 0x36333cu: goto label_36333c;
        case 0x363340u: goto label_363340;
        case 0x363344u: goto label_363344;
        case 0x363348u: goto label_363348;
        case 0x36334cu: goto label_36334c;
        case 0x363350u: goto label_363350;
        case 0x363354u: goto label_363354;
        case 0x363358u: goto label_363358;
        case 0x36335cu: goto label_36335c;
        case 0x363360u: goto label_363360;
        case 0x363364u: goto label_363364;
        case 0x363368u: goto label_363368;
        case 0x36336cu: goto label_36336c;
        case 0x363370u: goto label_363370;
        case 0x363374u: goto label_363374;
        case 0x363378u: goto label_363378;
        case 0x36337cu: goto label_36337c;
        case 0x363380u: goto label_363380;
        case 0x363384u: goto label_363384;
        case 0x363388u: goto label_363388;
        case 0x36338cu: goto label_36338c;
        case 0x363390u: goto label_363390;
        case 0x363394u: goto label_363394;
        case 0x363398u: goto label_363398;
        case 0x36339cu: goto label_36339c;
        case 0x3633a0u: goto label_3633a0;
        case 0x3633a4u: goto label_3633a4;
        case 0x3633a8u: goto label_3633a8;
        case 0x3633acu: goto label_3633ac;
        case 0x3633b0u: goto label_3633b0;
        case 0x3633b4u: goto label_3633b4;
        case 0x3633b8u: goto label_3633b8;
        case 0x3633bcu: goto label_3633bc;
        case 0x3633c0u: goto label_3633c0;
        case 0x3633c4u: goto label_3633c4;
        case 0x3633c8u: goto label_3633c8;
        case 0x3633ccu: goto label_3633cc;
        case 0x3633d0u: goto label_3633d0;
        case 0x3633d4u: goto label_3633d4;
        case 0x3633d8u: goto label_3633d8;
        case 0x3633dcu: goto label_3633dc;
        case 0x3633e0u: goto label_3633e0;
        case 0x3633e4u: goto label_3633e4;
        case 0x3633e8u: goto label_3633e8;
        case 0x3633ecu: goto label_3633ec;
        case 0x3633f0u: goto label_3633f0;
        case 0x3633f4u: goto label_3633f4;
        case 0x3633f8u: goto label_3633f8;
        case 0x3633fcu: goto label_3633fc;
        case 0x363400u: goto label_363400;
        case 0x363404u: goto label_363404;
        case 0x363408u: goto label_363408;
        case 0x36340cu: goto label_36340c;
        case 0x363410u: goto label_363410;
        case 0x363414u: goto label_363414;
        case 0x363418u: goto label_363418;
        case 0x36341cu: goto label_36341c;
        case 0x363420u: goto label_363420;
        case 0x363424u: goto label_363424;
        case 0x363428u: goto label_363428;
        case 0x36342cu: goto label_36342c;
        case 0x363430u: goto label_363430;
        case 0x363434u: goto label_363434;
        case 0x363438u: goto label_363438;
        case 0x36343cu: goto label_36343c;
        case 0x363440u: goto label_363440;
        case 0x363444u: goto label_363444;
        case 0x363448u: goto label_363448;
        case 0x36344cu: goto label_36344c;
        case 0x363450u: goto label_363450;
        case 0x363454u: goto label_363454;
        case 0x363458u: goto label_363458;
        case 0x36345cu: goto label_36345c;
        case 0x363460u: goto label_363460;
        case 0x363464u: goto label_363464;
        case 0x363468u: goto label_363468;
        case 0x36346cu: goto label_36346c;
        case 0x363470u: goto label_363470;
        case 0x363474u: goto label_363474;
        case 0x363478u: goto label_363478;
        case 0x36347cu: goto label_36347c;
        case 0x363480u: goto label_363480;
        case 0x363484u: goto label_363484;
        case 0x363488u: goto label_363488;
        case 0x36348cu: goto label_36348c;
        case 0x363490u: goto label_363490;
        case 0x363494u: goto label_363494;
        case 0x363498u: goto label_363498;
        case 0x36349cu: goto label_36349c;
        case 0x3634a0u: goto label_3634a0;
        case 0x3634a4u: goto label_3634a4;
        case 0x3634a8u: goto label_3634a8;
        case 0x3634acu: goto label_3634ac;
        case 0x3634b0u: goto label_3634b0;
        case 0x3634b4u: goto label_3634b4;
        case 0x3634b8u: goto label_3634b8;
        case 0x3634bcu: goto label_3634bc;
        case 0x3634c0u: goto label_3634c0;
        case 0x3634c4u: goto label_3634c4;
        case 0x3634c8u: goto label_3634c8;
        case 0x3634ccu: goto label_3634cc;
        case 0x3634d0u: goto label_3634d0;
        case 0x3634d4u: goto label_3634d4;
        case 0x3634d8u: goto label_3634d8;
        case 0x3634dcu: goto label_3634dc;
        case 0x3634e0u: goto label_3634e0;
        case 0x3634e4u: goto label_3634e4;
        case 0x3634e8u: goto label_3634e8;
        case 0x3634ecu: goto label_3634ec;
        case 0x3634f0u: goto label_3634f0;
        case 0x3634f4u: goto label_3634f4;
        default: break;
    }

    ctx->pc = 0x3631d8u;

label_3631d8:
    // 0x3631d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3631d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3631dc:
    // 0x3631dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3631dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3631e0:
    // 0x3631e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3631e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3631e4:
    // 0x3631e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3631e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3631e8:
    // 0x3631e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3631e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3631ec:
    // 0x3631ec: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3631ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3631f0:
    // 0x3631f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3631f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3631f4:
    // 0x3631f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3631f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3631f8:
    // 0x3631f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3631f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3631fc:
    // 0x3631fc: 0xc115cd0  jal         func_457340
label_363200:
    if (ctx->pc == 0x363200u) {
        ctx->pc = 0x363200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631FCu;
        // 0x363200: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363204u;
        goto label_363204;
    }
    ctx->pc = 0x3631FCu;
    SET_GPR_U32(ctx, 31, 0x363204u);
    ctx->pc = 0x363200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3631FCu;
    // 0x363200: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3631FCu, 0x363204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363204u;
label_363204:
    // 0x363204: 0xc1197a4  jal         func_465E90
label_363208:
    if (ctx->pc == 0x363208u) {
        ctx->pc = 0x363208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363204u;
        // 0x363208: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36320Cu;
        goto label_36320c;
    }
    ctx->pc = 0x363204u;
    SET_GPR_U32(ctx, 31, 0x36320Cu);
    ctx->pc = 0x363208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363204u;
    // 0x363208: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x363204u, 0x36320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36320Cu;
label_36320c:
    // 0x36320c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36320cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363210:
    // 0x363210: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_363214:
    // 0x363214: 0x2463a550  addiu       $v1, $v1, -0x5AB0
    ctx->pc = 0x363214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944080));
label_363218:
    // 0x363218: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x363218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
label_36321c:
    // 0x36321c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36321cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_363220:
    // 0x363220: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x363220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_363224:
    // 0x363224: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x363224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363228:
    // 0x363228: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x363228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_36322c:
    // 0x36322c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36322cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_363230:
    // 0x363230: 0xc115d28  jal         func_4574A0
label_363234:
    if (ctx->pc == 0x363234u) {
        ctx->pc = 0x363234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363230u;
        // 0x363234: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363238u;
        goto label_363238;
    }
    ctx->pc = 0x363230u;
    SET_GPR_U32(ctx, 31, 0x363238u);
    ctx->pc = 0x363234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363230u;
    // 0x363234: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x363230u, 0x363238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363238u;
label_363238:
    // 0x363238: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x363238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36323c:
    // 0x36323c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363240:
    // 0x363240: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x363240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_363244:
    // 0x363244: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x363244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_363248:
    // 0x363248: 0xc0fbcd2  jal         func_3EF348
label_36324c:
    if (ctx->pc == 0x36324Cu) {
        ctx->pc = 0x36324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363248u;
        // 0x36324c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363250u;
        goto label_363250;
    }
    ctx->pc = 0x363248u;
    SET_GPR_U32(ctx, 31, 0x363250u);
    ctx->pc = 0x36324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363248u;
    // 0x36324c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF348u, 0x363248u, 0x363250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363250u;
label_363250:
    // 0x363250: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x363250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363254:
    // 0x363254: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x363254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363258:
    // 0x363258: 0x8f842d44  lw          $a0, 0x2D44($gp)
    ctx->pc = 0x363258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11588)));
label_36325c:
    // 0x36325c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x36325cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_363260:
    // 0x363260: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x363260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_363264:
    // 0x363264: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x363264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_363268:
    // 0x363268: 0x24540020  addiu       $s4, $v0, 0x20
    ctx->pc = 0x363268u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_36326c:
    // 0x36326c: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x36326cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_363270:
    // 0x363270: 0xa4202b  sltu        $a0, $a1, $a0
    ctx->pc = 0x363270u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_363274:
    // 0x363274: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
label_363278:
    if (ctx->pc == 0x363278u) {
        ctx->pc = 0x363278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363274u;
        // 0x363278: 0x2412fffc  addiu       $s2, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36327Cu;
        goto label_36327c;
    }
    ctx->pc = 0x363274u;
    {
        const bool branch_taken_0x363274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x363278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363274u;
        // 0x363278: 0x2412fffc  addiu       $s2, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363274) {
            ctx->pc = 0x36330Cu;
            goto label_36330c;
        }
    }
    ctx->pc = 0x36327Cu;
label_36327c:
    // 0x36327c: 0xc116efa  jal         func_45BBE8
label_363280:
    if (ctx->pc == 0x363280u) {
        ctx->pc = 0x363280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36327Cu;
        // 0x363280: 0x24440084  addiu       $a0, $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363284u;
        goto label_363284;
    }
    ctx->pc = 0x36327Cu;
    SET_GPR_U32(ctx, 31, 0x363284u);
    ctx->pc = 0x363280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36327Cu;
    // 0x363280: 0x24440084  addiu       $a0, $v0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36327Cu, 0x363284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363284u;
label_363284:
    // 0x363284: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x363284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_363288:
    // 0x363288: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x363288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36328c:
    // 0x36328c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x36328cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_363290:
    // 0x363290: 0xa0f809  jalr        $a1
label_363294:
    if (ctx->pc == 0x363294u) {
        ctx->pc = 0x363294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363290u;
        // 0x363294: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363298u;
        goto label_363298;
    }
    ctx->pc = 0x363290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x363298u);
        ctx->pc = 0x363294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363290u;
        // 0x363294: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363290u, 0x363298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363298u;
label_363298:
    // 0x363298: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x363298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36329c:
    // 0x36329c: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x36329cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_3632a0:
    // 0x3632a0: 0x24c63400  addiu       $a2, $a2, 0x3400
    ctx->pc = 0x3632a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13312));
label_3632a4:
    // 0x3632a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3632a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3632a8:
    // 0x3632a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3632a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3632ac:
    // 0x3632ac: 0xc0fbd48  jal         func_3EF520
label_3632b0:
    if (ctx->pc == 0x3632B0u) {
        ctx->pc = 0x3632B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3632ACu;
        // 0x3632b0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3632B4u;
        goto label_3632b4;
    }
    ctx->pc = 0x3632ACu;
    SET_GPR_U32(ctx, 31, 0x3632B4u);
    ctx->pc = 0x3632B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3632ACu;
    // 0x3632b0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF520u, 0x3632ACu, 0x3632B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3632B4u;
label_3632b4:
    // 0x3632b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3632b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3632b8:
    // 0x3632b8: 0x56400017  bnel        $s2, $zero, . + 4 + (0x17 << 2)
label_3632bc:
    if (ctx->pc == 0x3632BCu) {
        ctx->pc = 0x3632BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3632B8u;
        // 0x3632bc: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3632C0u;
        goto label_3632c0;
    }
    ctx->pc = 0x3632B8u;
    {
        const bool branch_taken_0x3632b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3632b8) {
            ctx->pc = 0x3632BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3632B8u;
            // 0x3632bc: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363318u;
            goto label_363318;
        }
    }
    ctx->pc = 0x3632C0u;
label_3632c0:
    // 0x3632c0: 0xc117a02  jal         func_45E808
label_3632c4:
    if (ctx->pc == 0x3632C4u) {
        ctx->pc = 0x3632C8u;
        goto label_3632c8;
    }
    ctx->pc = 0x3632C0u;
    SET_GPR_U32(ctx, 31, 0x3632C8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3632C0u, 0x3632C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3632C8u;
label_3632c8:
    // 0x3632c8: 0xc117170  jal         func_45C5C0
label_3632cc:
    if (ctx->pc == 0x3632CCu) {
        ctx->pc = 0x3632CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3632C8u;
        // 0x3632cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3632D0u;
        goto label_3632d0;
    }
    ctx->pc = 0x3632C8u;
    SET_GPR_U32(ctx, 31, 0x3632D0u);
    ctx->pc = 0x3632CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3632C8u;
    // 0x3632cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3632C8u, 0x3632D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3632D0u;
label_3632d0:
    // 0x3632d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3632d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3632d4:
    // 0x3632d4: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x3632d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_3632d8:
    // 0x3632d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3632d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3632dc:
    // 0x3632dc: 0xc115ce6  jal         func_457398
label_3632e0:
    if (ctx->pc == 0x3632E0u) {
        ctx->pc = 0x3632E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3632DCu;
        // 0x3632e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3632E4u;
        goto label_3632e4;
    }
    ctx->pc = 0x3632DCu;
    SET_GPR_U32(ctx, 31, 0x3632E4u);
    ctx->pc = 0x3632E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3632DCu;
    // 0x3632e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3632DCu, 0x3632E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3632E4u;
label_3632e4:
    // 0x3632e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3632e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3632e8:
    // 0x3632e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3632e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3632ec:
    // 0x3632ec: 0xc0dcc3c  jal         func_3730F0
label_3632f0:
    if (ctx->pc == 0x3632F0u) {
        ctx->pc = 0x3632F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3632ECu;
        // 0x3632f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3632F4u;
        goto label_3632f4;
    }
    ctx->pc = 0x3632ECu;
    SET_GPR_U32(ctx, 31, 0x3632F4u);
    ctx->pc = 0x3632F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3632ECu;
    // 0x3632f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730F0u, 0x3632ECu, 0x3632F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3632F4u;
label_3632f4:
    // 0x3632f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3632f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3632f8:
    // 0x3632f8: 0xc117a4c  jal         func_45E930
label_3632fc:
    if (ctx->pc == 0x3632FCu) {
        ctx->pc = 0x3632FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3632F8u;
        // 0x3632fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363300u;
        goto label_363300;
    }
    ctx->pc = 0x3632F8u;
    SET_GPR_U32(ctx, 31, 0x363300u);
    ctx->pc = 0x3632FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3632F8u;
    // 0x3632fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3632F8u, 0x363300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363300u;
label_363300:
    // 0x363300: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x363300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_363304:
    // 0x363304: 0xc116f22  jal         func_45BC88
label_363308:
    if (ctx->pc == 0x363308u) {
        ctx->pc = 0x363308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363304u;
        // 0x363308: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36330Cu;
        goto label_36330c;
    }
    ctx->pc = 0x363304u;
    SET_GPR_U32(ctx, 31, 0x36330Cu);
    ctx->pc = 0x363308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363304u;
    // 0x363308: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x363304u, 0x36330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36330Cu;
label_36330c:
    // 0x36330c: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
label_363310:
    if (ctx->pc == 0x363310u) {
        ctx->pc = 0x363310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36330Cu;
        // 0x363310: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363314u;
        goto label_363314;
    }
    ctx->pc = 0x36330Cu;
    {
        const bool branch_taken_0x36330c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x363310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36330Cu;
        // 0x363310: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36330c) {
            ctx->pc = 0x363338u;
            goto label_363338;
        }
    }
    ctx->pc = 0x363314u;
label_363314:
    // 0x363314: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x363314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_363318:
    // 0x363318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36331c:
    // 0x36331c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x36331cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_363320:
    // 0x363320: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x363320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_363324:
    // 0x363324: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363328:
    // 0x363328: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36332c:
    // 0x36332c: 0x60f809  jalr        $v1
label_363330:
    if (ctx->pc == 0x363330u) {
        ctx->pc = 0x363330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36332Cu;
        // 0x363330: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363334u;
        goto label_363334;
    }
    ctx->pc = 0x36332Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363334u);
        ctx->pc = 0x363330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36332Cu;
        // 0x363330: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36332Cu, 0x363334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363334u;
label_363334:
    // 0x363334: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x363334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363338:
    // 0x363338: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x363338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36333c:
    // 0x36333c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36333cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_363340:
    // 0x363340: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x363340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_363344:
    // 0x363344: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x363344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_363348:
    // 0x363348: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x363348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36334c:
    // 0x36334c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36334cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363350:
    // 0x363350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363354:
    // 0x363354: 0x3e00008  jr          $ra
label_363358:
    if (ctx->pc == 0x363358u) {
        ctx->pc = 0x363358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363354u;
        // 0x363358: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36335Cu;
        goto label_36335c;
    }
    ctx->pc = 0x363354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363354u;
        // 0x363358: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36335Cu;
label_36335c:
    // 0x36335c: 0x0  nop
    ctx->pc = 0x36335cu;
    // NOP
label_363360:
    // 0x363360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x363360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_363364:
    // 0x363364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363368:
    // 0x363368: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x363368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36336c:
    // 0x36336c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x36336cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_363370:
    // 0x363370: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_363374:
    if (ctx->pc == 0x363374u) {
        ctx->pc = 0x363374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363370u;
        // 0x363374: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363378u;
        goto label_363378;
    }
    ctx->pc = 0x363370u;
    {
        const bool branch_taken_0x363370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x363374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363370u;
        // 0x363374: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363370) {
            ctx->pc = 0x363384u;
            goto label_363384;
        }
    }
    ctx->pc = 0x363378u;
label_363378:
    // 0x363378: 0xc115d3c  jal         func_4574F0
label_36337c:
    if (ctx->pc == 0x36337Cu) {
        ctx->pc = 0x363380u;
        goto label_363380;
    }
    ctx->pc = 0x363378u;
    SET_GPR_U32(ctx, 31, 0x363380u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363378u, 0x363380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363380u;
label_363380:
    // 0x363380: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x363380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363384:
    // 0x363384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363388:
    // 0x363388: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x363388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36338c:
    // 0x36338c: 0x3e00008  jr          $ra
label_363390:
    if (ctx->pc == 0x363390u) {
        ctx->pc = 0x363390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36338Cu;
        // 0x363390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363394u;
        goto label_363394;
    }
    ctx->pc = 0x36338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36338Cu;
        // 0x363390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363394u;
label_363394:
    // 0x363394: 0x0  nop
    ctx->pc = 0x363394u;
    // NOP
label_363398:
    // 0x363398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x363398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36339c:
    // 0x36339c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36339cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3633a0:
    // 0x3633a0: 0xc115d3c  jal         func_4574F0
label_3633a4:
    if (ctx->pc == 0x3633A4u) {
        ctx->pc = 0x3633A8u;
        goto label_3633a8;
    }
    ctx->pc = 0x3633A0u;
    SET_GPR_U32(ctx, 31, 0x3633A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3633A0u, 0x3633A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3633A8u;
label_3633a8:
    // 0x3633a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3633a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3633ac:
    // 0x3633ac: 0x3e00008  jr          $ra
label_3633b0:
    if (ctx->pc == 0x3633B0u) {
        ctx->pc = 0x3633B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633ACu;
        // 0x3633b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633B4u;
        goto label_3633b4;
    }
    ctx->pc = 0x3633ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3633B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633ACu;
        // 0x3633b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3633ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3633B4u;
label_3633b4:
    // 0x3633b4: 0x0  nop
    ctx->pc = 0x3633b4u;
    // NOP
label_3633b8:
    // 0x3633b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3633b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3633bc:
    // 0x3633bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3633bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3633c0:
    // 0x3633c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3633c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3633c4:
    // 0x3633c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3633c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3633c8:
    // 0x3633c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3633c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3633cc:
    // 0x3633cc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3633ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3633d0:
    // 0x3633d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3633d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3633d4:
    // 0x3633d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3633d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3633d8:
    // 0x3633d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3633d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3633dc:
    // 0x3633dc: 0x60f809  jalr        $v1
label_3633e0:
    if (ctx->pc == 0x3633E0u) {
        ctx->pc = 0x3633E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633DCu;
        // 0x3633e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633E4u;
        goto label_3633e4;
    }
    ctx->pc = 0x3633DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3633E4u);
        ctx->pc = 0x3633E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633DCu;
        // 0x3633e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3633DCu, 0x3633E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3633E4u;
label_3633e4:
    // 0x3633e4: 0xc115d3c  jal         func_4574F0
label_3633e8:
    if (ctx->pc == 0x3633E8u) {
        ctx->pc = 0x3633E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633E4u;
        // 0x3633e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633ECu;
        goto label_3633ec;
    }
    ctx->pc = 0x3633E4u;
    SET_GPR_U32(ctx, 31, 0x3633ECu);
    ctx->pc = 0x3633E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3633E4u;
    // 0x3633e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3633E4u, 0x3633ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3633ECu;
label_3633ec:
    // 0x3633ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3633ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3633f0:
    // 0x3633f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3633f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3633f4:
    // 0x3633f4: 0x3e00008  jr          $ra
label_3633f8:
    if (ctx->pc == 0x3633F8u) {
        ctx->pc = 0x3633F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633F4u;
        // 0x3633f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633FCu;
        goto label_3633fc;
    }
    ctx->pc = 0x3633F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3633F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633F4u;
        // 0x3633f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3633F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3633FCu;
label_3633fc:
    // 0x3633fc: 0x0  nop
    ctx->pc = 0x3633fcu;
    // NOP
label_363400:
    // 0x363400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x363400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_363404:
    // 0x363404: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x363404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_363408:
    // 0x363408: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x363408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36340c:
    // 0x36340c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36340cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_363410:
    // 0x363410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x363410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_363414:
    // 0x363414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363418:
    // 0x363418: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x363418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_36341c:
    // 0x36341c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_363420:
    if (ctx->pc == 0x363420u) {
        ctx->pc = 0x363420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36341Cu;
        // 0x363420: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363424u;
        goto label_363424;
    }
    ctx->pc = 0x36341Cu;
    {
        const bool branch_taken_0x36341c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x363420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36341Cu;
        // 0x363420: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36341c) {
            ctx->pc = 0x3634BCu;
            goto label_3634bc;
        }
    }
    ctx->pc = 0x363424u;
label_363424:
    // 0x363424: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x363424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363428:
    // 0x363428: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x363428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36342c:
    // 0x36342c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x36342cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_363430:
    // 0x363430: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x363430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_363434:
    // 0x363434: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x363434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_363438:
    // 0x363438: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x363438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
label_36343c:
    // 0x36343c: 0xc116efa  jal         func_45BBE8
label_363440:
    if (ctx->pc == 0x363440u) {
        ctx->pc = 0x363440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36343Cu;
        // 0x363440: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363444u;
        goto label_363444;
    }
    ctx->pc = 0x36343Cu;
    SET_GPR_U32(ctx, 31, 0x363444u);
    ctx->pc = 0x363440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36343Cu;
    // 0x363440: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36343Cu, 0x363444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363444u;
label_363444:
    // 0x363444: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x363444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_363448:
    // 0x363448: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x363448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36344c:
    // 0x36344c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x36344cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_363450:
    // 0x363450: 0xa0f809  jalr        $a1
label_363454:
    if (ctx->pc == 0x363454u) {
        ctx->pc = 0x363454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363450u;
        // 0x363454: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363458u;
        goto label_363458;
    }
    ctx->pc = 0x363450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x363458u);
        ctx->pc = 0x363454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363450u;
        // 0x363454: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363450u, 0x363458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363458u;
label_363458:
    // 0x363458: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x363458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36345c:
    // 0x36345c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36345cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363460:
    // 0x363460: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x363460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_363464:
    // 0x363464: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x363464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_363468:
    // 0x363468: 0x40f809  jalr        $v0
label_36346c:
    if (ctx->pc == 0x36346Cu) {
        ctx->pc = 0x36346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363468u;
        // 0x36346c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363470u;
        goto label_363470;
    }
    ctx->pc = 0x363468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363470u);
        ctx->pc = 0x36346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363468u;
        // 0x36346c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363468u, 0x363470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363470u;
label_363470:
    // 0x363470: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x363470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_363474:
    // 0x363474: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x363474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_363478:
    // 0x363478: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x363478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36347c:
    // 0x36347c: 0x40f809  jalr        $v0
label_363480:
    if (ctx->pc == 0x363480u) {
        ctx->pc = 0x363480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36347Cu;
        // 0x363480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363484u;
        goto label_363484;
    }
    ctx->pc = 0x36347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363484u);
        ctx->pc = 0x363480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36347Cu;
        // 0x363480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36347Cu, 0x363484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363484u;
label_363484:
    // 0x363484: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x363484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_363488:
    // 0x363488: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x363488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36348c:
    // 0x36348c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36348cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_363490:
    // 0x363490: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x363490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_363494:
    // 0x363494: 0xc0f809  jalr        $a2
label_363498:
    if (ctx->pc == 0x363498u) {
        ctx->pc = 0x363498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363494u;
        // 0x363498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36349Cu;
        goto label_36349c;
    }
    ctx->pc = 0x363494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x36349Cu);
        ctx->pc = 0x363498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363494u;
        // 0x363498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363494u, 0x36349Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36349Cu;
label_36349c:
    // 0x36349c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x36349cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3634a0:
    // 0x3634a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3634a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3634a4:
    // 0x3634a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3634a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3634a8:
    // 0x3634a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3634a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3634ac:
    // 0x3634ac: 0x60f809  jalr        $v1
label_3634b0:
    if (ctx->pc == 0x3634B0u) {
        ctx->pc = 0x3634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ACu;
        // 0x3634b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634B4u;
        goto label_3634b4;
    }
    ctx->pc = 0x3634ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3634B4u);
        ctx->pc = 0x3634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ACu;
        // 0x3634b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3634ACu, 0x3634B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3634B4u;
label_3634b4:
    // 0x3634b4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3634b8:
    if (ctx->pc == 0x3634B8u) {
        ctx->pc = 0x3634B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634B4u;
        // 0x3634b8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634BCu;
        goto label_3634bc;
    }
    ctx->pc = 0x3634B4u;
    {
        const bool branch_taken_0x3634b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3634B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634B4u;
        // 0x3634b8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3634b4) {
            ctx->pc = 0x3634DCu;
            goto label_3634dc;
        }
    }
    ctx->pc = 0x3634BCu;
label_3634bc:
    // 0x3634bc: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3634bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3634c0:
    // 0x3634c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3634c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3634c4:
    // 0x3634c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3634c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3634c8:
    // 0x3634c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3634c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3634cc:
    // 0x3634cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3634ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3634d0:
    // 0x3634d0: 0x60f809  jalr        $v1
label_3634d4:
    if (ctx->pc == 0x3634D4u) {
        ctx->pc = 0x3634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634D0u;
        // 0x3634d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634D8u;
        goto label_3634d8;
    }
    ctx->pc = 0x3634D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3634D8u);
        ctx->pc = 0x3634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634D0u;
        // 0x3634d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3634D0u, 0x3634D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3634D8u;
label_3634d8:
    // 0x3634d8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3634d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_3634dc:
    // 0x3634dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3634dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3634e0:
    // 0x3634e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3634e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3634e4:
    // 0x3634e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3634e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3634e8:
    // 0x3634e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3634e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3634ec:
    // 0x3634ec: 0x3e00008  jr          $ra
label_3634f0:
    if (ctx->pc == 0x3634F0u) {
        ctx->pc = 0x3634F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ECu;
        // 0x3634f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634F4u;
        goto label_3634f4;
    }
    ctx->pc = 0x3634ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3634F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ECu;
        // 0x3634f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3634ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3634F4u;
label_3634f4:
    // 0x3634f4: 0x0  nop
    ctx->pc = 0x3634f4u;
    // NOP
}
