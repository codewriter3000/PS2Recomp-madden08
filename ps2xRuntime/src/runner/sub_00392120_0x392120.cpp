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

// Function: sub_00392120
// Address: 0x392120 - 0x3924f8
void sub_00392120_0x392120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392120_0x392120");
#endif

    switch (ctx->pc) {
        case 0x392120u: goto label_392120;
        case 0x392124u: goto label_392124;
        case 0x392128u: goto label_392128;
        case 0x39212cu: goto label_39212c;
        case 0x392130u: goto label_392130;
        case 0x392134u: goto label_392134;
        case 0x392138u: goto label_392138;
        case 0x39213cu: goto label_39213c;
        case 0x392140u: goto label_392140;
        case 0x392144u: goto label_392144;
        case 0x392148u: goto label_392148;
        case 0x39214cu: goto label_39214c;
        case 0x392150u: goto label_392150;
        case 0x392154u: goto label_392154;
        case 0x392158u: goto label_392158;
        case 0x39215cu: goto label_39215c;
        case 0x392160u: goto label_392160;
        case 0x392164u: goto label_392164;
        case 0x392168u: goto label_392168;
        case 0x39216cu: goto label_39216c;
        case 0x392170u: goto label_392170;
        case 0x392174u: goto label_392174;
        case 0x392178u: goto label_392178;
        case 0x39217cu: goto label_39217c;
        case 0x392180u: goto label_392180;
        case 0x392184u: goto label_392184;
        case 0x392188u: goto label_392188;
        case 0x39218cu: goto label_39218c;
        case 0x392190u: goto label_392190;
        case 0x392194u: goto label_392194;
        case 0x392198u: goto label_392198;
        case 0x39219cu: goto label_39219c;
        case 0x3921a0u: goto label_3921a0;
        case 0x3921a4u: goto label_3921a4;
        case 0x3921a8u: goto label_3921a8;
        case 0x3921acu: goto label_3921ac;
        case 0x3921b0u: goto label_3921b0;
        case 0x3921b4u: goto label_3921b4;
        case 0x3921b8u: goto label_3921b8;
        case 0x3921bcu: goto label_3921bc;
        case 0x3921c0u: goto label_3921c0;
        case 0x3921c4u: goto label_3921c4;
        case 0x3921c8u: goto label_3921c8;
        case 0x3921ccu: goto label_3921cc;
        case 0x3921d0u: goto label_3921d0;
        case 0x3921d4u: goto label_3921d4;
        case 0x3921d8u: goto label_3921d8;
        case 0x3921dcu: goto label_3921dc;
        case 0x3921e0u: goto label_3921e0;
        case 0x3921e4u: goto label_3921e4;
        case 0x3921e8u: goto label_3921e8;
        case 0x3921ecu: goto label_3921ec;
        case 0x3921f0u: goto label_3921f0;
        case 0x3921f4u: goto label_3921f4;
        case 0x3921f8u: goto label_3921f8;
        case 0x3921fcu: goto label_3921fc;
        case 0x392200u: goto label_392200;
        case 0x392204u: goto label_392204;
        case 0x392208u: goto label_392208;
        case 0x39220cu: goto label_39220c;
        case 0x392210u: goto label_392210;
        case 0x392214u: goto label_392214;
        case 0x392218u: goto label_392218;
        case 0x39221cu: goto label_39221c;
        case 0x392220u: goto label_392220;
        case 0x392224u: goto label_392224;
        case 0x392228u: goto label_392228;
        case 0x39222cu: goto label_39222c;
        case 0x392230u: goto label_392230;
        case 0x392234u: goto label_392234;
        case 0x392238u: goto label_392238;
        case 0x39223cu: goto label_39223c;
        case 0x392240u: goto label_392240;
        case 0x392244u: goto label_392244;
        case 0x392248u: goto label_392248;
        case 0x39224cu: goto label_39224c;
        case 0x392250u: goto label_392250;
        case 0x392254u: goto label_392254;
        case 0x392258u: goto label_392258;
        case 0x39225cu: goto label_39225c;
        case 0x392260u: goto label_392260;
        case 0x392264u: goto label_392264;
        case 0x392268u: goto label_392268;
        case 0x39226cu: goto label_39226c;
        case 0x392270u: goto label_392270;
        case 0x392274u: goto label_392274;
        case 0x392278u: goto label_392278;
        case 0x39227cu: goto label_39227c;
        case 0x392280u: goto label_392280;
        case 0x392284u: goto label_392284;
        case 0x392288u: goto label_392288;
        case 0x39228cu: goto label_39228c;
        case 0x392290u: goto label_392290;
        case 0x392294u: goto label_392294;
        case 0x392298u: goto label_392298;
        case 0x39229cu: goto label_39229c;
        case 0x3922a0u: goto label_3922a0;
        case 0x3922a4u: goto label_3922a4;
        case 0x3922a8u: goto label_3922a8;
        case 0x3922acu: goto label_3922ac;
        case 0x3922b0u: goto label_3922b0;
        case 0x3922b4u: goto label_3922b4;
        case 0x3922b8u: goto label_3922b8;
        case 0x3922bcu: goto label_3922bc;
        case 0x3922c0u: goto label_3922c0;
        case 0x3922c4u: goto label_3922c4;
        case 0x3922c8u: goto label_3922c8;
        case 0x3922ccu: goto label_3922cc;
        case 0x3922d0u: goto label_3922d0;
        case 0x3922d4u: goto label_3922d4;
        case 0x3922d8u: goto label_3922d8;
        case 0x3922dcu: goto label_3922dc;
        case 0x3922e0u: goto label_3922e0;
        case 0x3922e4u: goto label_3922e4;
        case 0x3922e8u: goto label_3922e8;
        case 0x3922ecu: goto label_3922ec;
        case 0x3922f0u: goto label_3922f0;
        case 0x3922f4u: goto label_3922f4;
        case 0x3922f8u: goto label_3922f8;
        case 0x3922fcu: goto label_3922fc;
        case 0x392300u: goto label_392300;
        case 0x392304u: goto label_392304;
        case 0x392308u: goto label_392308;
        case 0x39230cu: goto label_39230c;
        case 0x392310u: goto label_392310;
        case 0x392314u: goto label_392314;
        case 0x392318u: goto label_392318;
        case 0x39231cu: goto label_39231c;
        case 0x392320u: goto label_392320;
        case 0x392324u: goto label_392324;
        case 0x392328u: goto label_392328;
        case 0x39232cu: goto label_39232c;
        case 0x392330u: goto label_392330;
        case 0x392334u: goto label_392334;
        case 0x392338u: goto label_392338;
        case 0x39233cu: goto label_39233c;
        case 0x392340u: goto label_392340;
        case 0x392344u: goto label_392344;
        case 0x392348u: goto label_392348;
        case 0x39234cu: goto label_39234c;
        case 0x392350u: goto label_392350;
        case 0x392354u: goto label_392354;
        case 0x392358u: goto label_392358;
        case 0x39235cu: goto label_39235c;
        case 0x392360u: goto label_392360;
        case 0x392364u: goto label_392364;
        case 0x392368u: goto label_392368;
        case 0x39236cu: goto label_39236c;
        case 0x392370u: goto label_392370;
        case 0x392374u: goto label_392374;
        case 0x392378u: goto label_392378;
        case 0x39237cu: goto label_39237c;
        case 0x392380u: goto label_392380;
        case 0x392384u: goto label_392384;
        case 0x392388u: goto label_392388;
        case 0x39238cu: goto label_39238c;
        case 0x392390u: goto label_392390;
        case 0x392394u: goto label_392394;
        case 0x392398u: goto label_392398;
        case 0x39239cu: goto label_39239c;
        case 0x3923a0u: goto label_3923a0;
        case 0x3923a4u: goto label_3923a4;
        case 0x3923a8u: goto label_3923a8;
        case 0x3923acu: goto label_3923ac;
        case 0x3923b0u: goto label_3923b0;
        case 0x3923b4u: goto label_3923b4;
        case 0x3923b8u: goto label_3923b8;
        case 0x3923bcu: goto label_3923bc;
        case 0x3923c0u: goto label_3923c0;
        case 0x3923c4u: goto label_3923c4;
        case 0x3923c8u: goto label_3923c8;
        case 0x3923ccu: goto label_3923cc;
        case 0x3923d0u: goto label_3923d0;
        case 0x3923d4u: goto label_3923d4;
        case 0x3923d8u: goto label_3923d8;
        case 0x3923dcu: goto label_3923dc;
        case 0x3923e0u: goto label_3923e0;
        case 0x3923e4u: goto label_3923e4;
        case 0x3923e8u: goto label_3923e8;
        case 0x3923ecu: goto label_3923ec;
        case 0x3923f0u: goto label_3923f0;
        case 0x3923f4u: goto label_3923f4;
        case 0x3923f8u: goto label_3923f8;
        case 0x3923fcu: goto label_3923fc;
        case 0x392400u: goto label_392400;
        case 0x392404u: goto label_392404;
        case 0x392408u: goto label_392408;
        case 0x39240cu: goto label_39240c;
        case 0x392410u: goto label_392410;
        case 0x392414u: goto label_392414;
        case 0x392418u: goto label_392418;
        case 0x39241cu: goto label_39241c;
        case 0x392420u: goto label_392420;
        case 0x392424u: goto label_392424;
        case 0x392428u: goto label_392428;
        case 0x39242cu: goto label_39242c;
        case 0x392430u: goto label_392430;
        case 0x392434u: goto label_392434;
        case 0x392438u: goto label_392438;
        case 0x39243cu: goto label_39243c;
        case 0x392440u: goto label_392440;
        case 0x392444u: goto label_392444;
        case 0x392448u: goto label_392448;
        case 0x39244cu: goto label_39244c;
        case 0x392450u: goto label_392450;
        case 0x392454u: goto label_392454;
        case 0x392458u: goto label_392458;
        case 0x39245cu: goto label_39245c;
        case 0x392460u: goto label_392460;
        case 0x392464u: goto label_392464;
        case 0x392468u: goto label_392468;
        case 0x39246cu: goto label_39246c;
        case 0x392470u: goto label_392470;
        case 0x392474u: goto label_392474;
        case 0x392478u: goto label_392478;
        case 0x39247cu: goto label_39247c;
        case 0x392480u: goto label_392480;
        case 0x392484u: goto label_392484;
        case 0x392488u: goto label_392488;
        case 0x39248cu: goto label_39248c;
        case 0x392490u: goto label_392490;
        case 0x392494u: goto label_392494;
        case 0x392498u: goto label_392498;
        case 0x39249cu: goto label_39249c;
        case 0x3924a0u: goto label_3924a0;
        case 0x3924a4u: goto label_3924a4;
        case 0x3924a8u: goto label_3924a8;
        case 0x3924acu: goto label_3924ac;
        case 0x3924b0u: goto label_3924b0;
        case 0x3924b4u: goto label_3924b4;
        case 0x3924b8u: goto label_3924b8;
        case 0x3924bcu: goto label_3924bc;
        case 0x3924c0u: goto label_3924c0;
        case 0x3924c4u: goto label_3924c4;
        case 0x3924c8u: goto label_3924c8;
        case 0x3924ccu: goto label_3924cc;
        case 0x3924d0u: goto label_3924d0;
        case 0x3924d4u: goto label_3924d4;
        case 0x3924d8u: goto label_3924d8;
        case 0x3924dcu: goto label_3924dc;
        case 0x3924e0u: goto label_3924e0;
        case 0x3924e4u: goto label_3924e4;
        case 0x3924e8u: goto label_3924e8;
        case 0x3924ecu: goto label_3924ec;
        case 0x3924f0u: goto label_3924f0;
        case 0x3924f4u: goto label_3924f4;
        default: break;
    }

    ctx->pc = 0x392120u;

label_392120:
    // 0x392120: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x392120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_392124:
    // 0x392124: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x392124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_392128:
    // 0x392128: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x392128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_39212c:
    // 0x39212c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x39212cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_392130:
    // 0x392130: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x392130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_392134:
    // 0x392134: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x392134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392138:
    // 0x392138: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x392138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_39213c:
    // 0x39213c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x39213cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_392140:
    // 0x392140: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x392140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_392144:
    // 0x392144: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x392144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_392148:
    // 0x392148: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x392148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_39214c:
    // 0x39214c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x39214cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_392150:
    // 0x392150: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x392150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_392154:
    // 0x392154: 0xc117170  jal         func_45C5C0
label_392158:
    if (ctx->pc == 0x392158u) {
        ctx->pc = 0x392158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392154u;
        // 0x392158: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39215Cu;
        goto label_39215c;
    }
    ctx->pc = 0x392154u;
    SET_GPR_U32(ctx, 31, 0x39215Cu);
    ctx->pc = 0x392158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392154u;
    // 0x392158: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x392154u, 0x39215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39215Cu;
label_39215c:
    // 0x39215c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39215cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392160:
    // 0x392160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x392160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392164:
    // 0x392164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x392164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392168:
    // 0x392168: 0xc115ce6  jal         func_457398
label_39216c:
    if (ctx->pc == 0x39216Cu) {
        ctx->pc = 0x39216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392168u;
        // 0x39216c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392170u;
        goto label_392170;
    }
    ctx->pc = 0x392168u;
    SET_GPR_U32(ctx, 31, 0x392170u);
    ctx->pc = 0x39216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392168u;
    // 0x39216c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x392168u, 0x392170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392170u;
label_392170:
    // 0x392170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x392170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392174:
    // 0x392174: 0xc115cd0  jal         func_457340
label_392178:
    if (ctx->pc == 0x392178u) {
        ctx->pc = 0x392178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392174u;
        // 0x392178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39217Cu;
        goto label_39217c;
    }
    ctx->pc = 0x392174u;
    SET_GPR_U32(ctx, 31, 0x39217Cu);
    ctx->pc = 0x392178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392174u;
    // 0x392178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x392174u, 0x39217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39217Cu;
label_39217c:
    // 0x39217c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39217cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_392180:
    // 0x392180: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x392180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_392184:
    // 0x392184: 0x2463d8c8  addiu       $v1, $v1, -0x2738
    ctx->pc = 0x392184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957256));
label_392188:
    // 0x392188: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x392188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_39218c:
    // 0x39218c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x39218cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_392190:
    // 0x392190: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x392190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_392194:
    // 0x392194: 0xc117194  jal         func_45C650
label_392198:
    if (ctx->pc == 0x392198u) {
        ctx->pc = 0x392198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392194u;
        // 0x392198: 0xae700020  sw          $s0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39219Cu;
        goto label_39219c;
    }
    ctx->pc = 0x392194u;
    SET_GPR_U32(ctx, 31, 0x39219Cu);
    ctx->pc = 0x392198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392194u;
    // 0x392198: 0xae700020  sw          $s0, 0x20($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x392194u, 0x39219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39219Cu;
label_39219c:
    // 0x39219c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39219cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3921a0:
    // 0x3921a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3921a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3921a4:
    // 0x3921a4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3921a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3921a8:
    // 0x3921a8: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x3921a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3921ac:
    // 0x3921ac: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3921acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3921b0:
    // 0x3921b0: 0xc1eb99e  jal         func_7AE678
label_3921b4:
    if (ctx->pc == 0x3921B4u) {
        ctx->pc = 0x3921B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3921B0u;
        // 0x3921b4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3921B8u;
        goto label_3921b8;
    }
    ctx->pc = 0x3921B0u;
    SET_GPR_U32(ctx, 31, 0x3921B8u);
    ctx->pc = 0x3921B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3921B0u;
    // 0x3921b4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3921B0u, 0x3921B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3921B8u;
label_3921b8:
    // 0x3921b8: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x3921b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3921bc:
    // 0x3921bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3921bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3921c0:
    // 0x3921c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3921c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3921c4:
    // 0x3921c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3921c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3921c8:
    // 0x3921c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3921c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3921cc:
    // 0x3921cc: 0x120f809  jalr        $t1
label_3921d0:
    if (ctx->pc == 0x3921D0u) {
        ctx->pc = 0x3921D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3921CCu;
        // 0x3921d0: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3921D4u;
        goto label_3921d4;
    }
    ctx->pc = 0x3921CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3921D4u);
        ctx->pc = 0x3921D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3921CCu;
        // 0x3921d0: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3921CCu, 0x3921D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3921D4u;
label_3921d4:
    // 0x3921d4: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x3921d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_3921d8:
    // 0x3921d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3921d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3921dc:
    // 0x3921dc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3921dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3921e0:
    // 0x3921e0: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x3921e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_3921e4:
    // 0x3921e4: 0xc1eb8d2  jal         func_7AE348
label_3921e8:
    if (ctx->pc == 0x3921E8u) {
        ctx->pc = 0x3921E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3921E4u;
        // 0x3921e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3921ECu;
        goto label_3921ec;
    }
    ctx->pc = 0x3921E4u;
    SET_GPR_U32(ctx, 31, 0x3921ECu);
    ctx->pc = 0x3921E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3921E4u;
    // 0x3921e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3921E4u, 0x3921ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3921ECu;
label_3921ec:
    // 0x3921ec: 0x8e660034  lw          $a2, 0x34($s3)
    ctx->pc = 0x3921ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_3921f0:
    // 0x3921f0: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x3921f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_3921f4:
    // 0x3921f4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3921f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3921f8:
    // 0x3921f8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x3921f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3921fc:
    // 0x3921fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3921fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_392200:
    // 0x392200: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x392200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_392204:
    // 0x392204: 0x40f809  jalr        $v0
label_392208:
    if (ctx->pc == 0x392208u) {
        ctx->pc = 0x392208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392204u;
        // 0x392208: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39220Cu;
        goto label_39220c;
    }
    ctx->pc = 0x392204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39220Cu);
        ctx->pc = 0x392208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392204u;
        // 0x392208: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392204u, 0x39220Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39220Cu;
label_39220c:
    // 0x39220c: 0x8e710020  lw          $s1, 0x20($s3)
    ctx->pc = 0x39220cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_392210:
    // 0x392210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x392210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392214:
    // 0x392214: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x392214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_392218:
    // 0x392218: 0xc115d5a  jal         func_457568
label_39221c:
    if (ctx->pc == 0x39221Cu) {
        ctx->pc = 0x39221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392218u;
        // 0x39221c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392220u;
        goto label_392220;
    }
    ctx->pc = 0x392218u;
    SET_GPR_U32(ctx, 31, 0x392220u);
    ctx->pc = 0x39221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392218u;
    // 0x39221c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x392218u, 0x392220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392220u;
label_392220:
    // 0x392220: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x392220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_392224:
    // 0x392224: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x392224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_392228:
    // 0x392228: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x392228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39222c:
    // 0x39222c: 0x10a000a5  beqz        $a1, . + 4 + (0xA5 << 2)
label_392230:
    if (ctx->pc == 0x392230u) {
        ctx->pc = 0x392230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39222Cu;
        // 0x392230: 0x2662001c  addiu       $v0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392234u;
        goto label_392234;
    }
    ctx->pc = 0x39222Cu;
    {
        const bool branch_taken_0x39222c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x392230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39222Cu;
        // 0x392230: 0x2662001c  addiu       $v0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39222c) {
            ctx->pc = 0x3924C4u;
            goto label_3924c4;
        }
    }
    ctx->pc = 0x392234u;
label_392234:
    // 0x392234: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392238:
    // 0x392238: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x392238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_39223c:
    // 0x39223c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x39223cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392240:
    // 0x392240: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x392240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_392244:
    // 0x392244: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x392244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_392248:
    // 0x392248: 0x40f809  jalr        $v0
label_39224c:
    if (ctx->pc == 0x39224Cu) {
        ctx->pc = 0x39224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392248u;
        // 0x39224c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392250u;
        goto label_392250;
    }
    ctx->pc = 0x392248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392250u);
        ctx->pc = 0x39224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392248u;
        // 0x39224c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392248u, 0x392250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392250u;
label_392250:
    // 0x392250: 0x8e710020  lw          $s1, 0x20($s3)
    ctx->pc = 0x392250u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_392254:
    // 0x392254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x392254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392258:
    // 0x392258: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x392258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39225c:
    // 0x39225c: 0xc115d5a  jal         func_457568
label_392260:
    if (ctx->pc == 0x392260u) {
        ctx->pc = 0x392260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39225Cu;
        // 0x392260: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392264u;
        goto label_392264;
    }
    ctx->pc = 0x39225Cu;
    SET_GPR_U32(ctx, 31, 0x392264u);
    ctx->pc = 0x392260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39225Cu;
    // 0x392260: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39225Cu, 0x392264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392264u;
label_392264:
    // 0x392264: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x392264u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_392268:
    // 0x392268: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x392268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_39226c:
    // 0x39226c: 0xc0ddde8  jal         func_3777A0
label_392270:
    if (ctx->pc == 0x392270u) {
        ctx->pc = 0x392270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39226Cu;
        // 0x392270: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392274u;
        goto label_392274;
    }
    ctx->pc = 0x39226Cu;
    SET_GPR_U32(ctx, 31, 0x392274u);
    ctx->pc = 0x392270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39226Cu;
    // 0x392270: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3777A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3777A0u, 0x39226Cu, 0x392274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392274u;
label_392274:
    // 0x392274: 0x8e670034  lw          $a3, 0x34($s3)
    ctx->pc = 0x392274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_392278:
    // 0x392278: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x392278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_39227c:
    // 0x39227c: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x39227cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_392280:
    // 0x392280: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x392280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_392284:
    // 0x392284: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x392284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392288:
    // 0x392288: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x392288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_39228c:
    // 0x39228c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x39228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_392290:
    // 0x392290: 0x40f809  jalr        $v0
label_392294:
    if (ctx->pc == 0x392294u) {
        ctx->pc = 0x392294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392290u;
        // 0x392294: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392298u;
        goto label_392298;
    }
    ctx->pc = 0x392290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392298u);
        ctx->pc = 0x392294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392290u;
        // 0x392294: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392290u, 0x392298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392298u;
label_392298:
    // 0x392298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x392298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39229c:
    // 0x39229c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_3922a0:
    if (ctx->pc == 0x3922A0u) {
        ctx->pc = 0x3922A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39229Cu;
        // 0x3922a0: 0x27be0010  addiu       $fp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3922A4u;
        goto label_3922a4;
    }
    ctx->pc = 0x39229Cu;
    {
        const bool branch_taken_0x39229c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3922A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39229Cu;
        // 0x3922a0: 0x27be0010  addiu       $fp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39229c) {
            ctx->pc = 0x3922E8u;
            goto label_3922e8;
        }
    }
    ctx->pc = 0x3922A4u;
label_3922a4:
    // 0x3922a4: 0x8e680034  lw          $t0, 0x34($s3)
    ctx->pc = 0x3922a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_3922a8:
    // 0x3922a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3922a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3922ac:
    // 0x3922ac: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x3922acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_3922b0:
    // 0x3922b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3922b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3922b4:
    // 0x3922b4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x3922b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3922b8:
    // 0x3922b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3922b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3922bc:
    // 0x3922bc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x3922bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3922c0:
    // 0x3922c0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3922c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3922c4:
    // 0x3922c4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3922c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3922c8:
    // 0x3922c8: 0x40f809  jalr        $v0
label_3922cc:
    if (ctx->pc == 0x3922CCu) {
        ctx->pc = 0x3922CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922C8u;
        // 0x3922cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3922D0u;
        goto label_3922d0;
    }
    ctx->pc = 0x3922C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3922D0u);
        ctx->pc = 0x3922CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922C8u;
        // 0x3922cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3922C8u, 0x3922D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3922D0u;
label_3922d0:
    // 0x3922d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3922d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3922d4:
    // 0x3922d4: 0xc0dde1a  jal         func_377868
label_3922d8:
    if (ctx->pc == 0x3922D8u) {
        ctx->pc = 0x3922D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922D4u;
        // 0x3922d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3922DCu;
        goto label_3922dc;
    }
    ctx->pc = 0x3922D4u;
    SET_GPR_U32(ctx, 31, 0x3922DCu);
    ctx->pc = 0x3922D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3922D4u;
    // 0x3922d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377868u, 0x3922D4u, 0x3922DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3922DCu;
label_3922dc:
    // 0x3922dc: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x3922dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_3922e0:
    // 0x3922e0: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_3922e4:
    if (ctx->pc == 0x3922E4u) {
        ctx->pc = 0x3922E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922E0u;
        // 0x3922e4: 0x8e680034  lw          $t0, 0x34($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3922E8u;
        goto label_3922e8;
    }
    ctx->pc = 0x3922E0u;
    {
        const bool branch_taken_0x3922e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3922e0) {
            ctx->pc = 0x3922E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3922E0u;
            // 0x3922e4: 0x8e680034  lw          $t0, 0x34($s3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3922A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3922a8;
        }
    }
    ctx->pc = 0x3922E8u;
label_3922e8:
    // 0x3922e8: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x3922e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_3922ec:
    // 0x3922ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3922ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3922f0:
    // 0x3922f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3922f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3922f4:
    // 0x3922f4: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x3922f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3922f8:
    // 0x3922f8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3922f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3922fc:
    // 0x3922fc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3922fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_392300:
    // 0x392300: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x392300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_392304:
    // 0x392304: 0x40f809  jalr        $v0
label_392308:
    if (ctx->pc == 0x392308u) {
        ctx->pc = 0x392308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392304u;
        // 0x392308: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39230Cu;
        goto label_39230c;
    }
    ctx->pc = 0x392304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39230Cu);
        ctx->pc = 0x392308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392304u;
        // 0x392308: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392304u, 0x39230Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39230Cu;
label_39230c:
    // 0x39230c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x39230cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392310:
    // 0x392310: 0x8ef60014  lw          $s6, 0x14($s7)
    ctx->pc = 0x392310u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_392314:
    // 0x392314: 0x52c00062  beql        $s6, $zero, . + 4 + (0x62 << 2)
label_392318:
    if (ctx->pc == 0x392318u) {
        ctx->pc = 0x392318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392314u;
        // 0x392318: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39231Cu;
        goto label_39231c;
    }
    ctx->pc = 0x392314u;
    {
        const bool branch_taken_0x392314 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x392314) {
            ctx->pc = 0x392318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392314u;
            // 0x392318: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3924A0u;
            goto label_3924a0;
        }
    }
    ctx->pc = 0x39231Cu;
label_39231c:
    // 0x39231c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x39231cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_392320:
    // 0x392320: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x392320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_392324:
    // 0x392324: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
label_392328:
    if (ctx->pc == 0x392328u) {
        ctx->pc = 0x392328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392324u;
        // 0x392328: 0x24150018  addiu       $s5, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39232Cu;
        goto label_39232c;
    }
    ctx->pc = 0x392324u;
    {
        const bool branch_taken_0x392324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392324u;
        // 0x392328: 0x24150018  addiu       $s5, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392324) {
            ctx->pc = 0x39249Cu;
            goto label_39249c;
        }
    }
    ctx->pc = 0x39232Cu;
label_39232c:
    // 0x39232c: 0x26e40008  addiu       $a0, $s7, 0x8
    ctx->pc = 0x39232cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_392330:
    // 0x392330: 0xc116efa  jal         func_45BBE8
label_392334:
    if (ctx->pc == 0x392334u) {
        ctx->pc = 0x392334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392330u;
        // 0x392334: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392338u;
        goto label_392338;
    }
    ctx->pc = 0x392330u;
    SET_GPR_U32(ctx, 31, 0x392338u);
    ctx->pc = 0x392334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392330u;
    // 0x392334: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x392330u, 0x392338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392338u;
label_392338:
    // 0x392338: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x392338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39233c:
    // 0x39233c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x39233cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_392340:
    // 0x392340: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x392340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_392344:
    // 0x392344: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x392344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_392348:
    // 0x392348: 0x40f809  jalr        $v0
label_39234c:
    if (ctx->pc == 0x39234Cu) {
        ctx->pc = 0x39234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392348u;
        // 0x39234c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392350u;
        goto label_392350;
    }
    ctx->pc = 0x392348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392350u);
        ctx->pc = 0x39234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392348u;
        // 0x39234c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392348u, 0x392350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392350u;
label_392350:
    // 0x392350: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392354:
    // 0x392354: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_392358:
    if (ctx->pc == 0x392358u) {
        ctx->pc = 0x392358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392354u;
        // 0x392358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39235Cu;
        goto label_39235c;
    }
    ctx->pc = 0x392354u;
    {
        const bool branch_taken_0x392354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x392358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392354u;
        // 0x392358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392354) {
            ctx->pc = 0x39236Cu;
            goto label_39236c;
        }
    }
    ctx->pc = 0x39235Cu;
label_39235c:
    // 0x39235c: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
label_392360:
    if (ctx->pc == 0x392360u) {
        ctx->pc = 0x392360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39235Cu;
        // 0x392360: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392364u;
        goto label_392364;
    }
    ctx->pc = 0x39235Cu;
    {
        const bool branch_taken_0x39235c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x39235c) {
            ctx->pc = 0x392360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39235Cu;
            // 0x392360: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3923ECu;
            goto label_3923ec;
        }
    }
    ctx->pc = 0x392364u;
label_392364:
    // 0x392364: 0x10000046  b           . + 4 + (0x46 << 2)
label_392368:
    if (ctx->pc == 0x392368u) {
        ctx->pc = 0x392368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392364u;
        // 0x392368: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39236Cu;
        goto label_39236c;
    }
    ctx->pc = 0x392364u;
    {
        const bool branch_taken_0x392364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392364u;
        // 0x392368: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392364) {
            ctx->pc = 0x392480u;
            goto label_392480;
        }
    }
    ctx->pc = 0x39236Cu;
label_39236c:
    // 0x39236c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x39236cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_392370:
    // 0x392370: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x392370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_392374:
    // 0x392374: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x392374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_392378:
    // 0x392378: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x392378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_39237c:
    // 0x39237c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x39237cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_392380:
    // 0x392380: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x392380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_392384:
    // 0x392384: 0x8e710038  lw          $s1, 0x38($s3)
    ctx->pc = 0x392384u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_392388:
    // 0x392388: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x392388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39238c:
    // 0x39238c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39238cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_392390:
    // 0x392390: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x392390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_392394:
    // 0x392394: 0x86050028  lh          $a1, 0x28($s0)
    ctx->pc = 0x392394u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_392398:
    // 0x392398: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x392398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39239c:
    // 0x39239c: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x39239cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3923a0:
    // 0x3923a0: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3923a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3923a4:
    // 0x3923a4: 0x40f809  jalr        $v0
label_3923a8:
    if (ctx->pc == 0x3923A8u) {
        ctx->pc = 0x3923A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923A4u;
        // 0x3923a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3923ACu;
        goto label_3923ac;
    }
    ctx->pc = 0x3923A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3923ACu);
        ctx->pc = 0x3923A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923A4u;
        // 0x3923a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3923A4u, 0x3923ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3923ACu;
label_3923ac:
    // 0x3923ac: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3923acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3923b0:
    // 0x3923b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3923b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3923b4:
    // 0x3923b4: 0xc0f809  jalr        $a2
label_3923b8:
    if (ctx->pc == 0x3923B8u) {
        ctx->pc = 0x3923B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923B4u;
        // 0x3923b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3923BCu;
        goto label_3923bc;
    }
    ctx->pc = 0x3923B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3923BCu);
        ctx->pc = 0x3923B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923B4u;
        // 0x3923b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3923B4u, 0x3923BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3923BCu;
label_3923bc:
    // 0x3923bc: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x3923bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3923c0:
    // 0x3923c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3923c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3923c4:
    // 0x3923c4: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x3923c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_3923c8:
    // 0x3923c8: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x3923c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3923cc:
    // 0x3923cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3923ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3923d0:
    // 0x3923d0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x3923d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_3923d4:
    // 0x3923d4: 0x8e700024  lw          $s0, 0x24($s3)
    ctx->pc = 0x3923d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3923d8:
    // 0x3923d8: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x3923d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_3923dc:
    // 0x3923dc: 0x2158018  mult        $s0, $s0, $s5
    ctx->pc = 0x3923dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_3923e0:
    // 0x3923e0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3923e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3923e4:
    // 0x3923e4: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3923e8:
    if (ctx->pc == 0x3923E8u) {
        ctx->pc = 0x3923E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923E4u;
        // 0x3923e8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3923ECu;
        goto label_3923ec;
    }
    ctx->pc = 0x3923E4u;
    {
        const bool branch_taken_0x3923e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3923E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923E4u;
        // 0x3923e8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3923e4) {
            ctx->pc = 0x392464u;
            goto label_392464;
        }
    }
    ctx->pc = 0x3923ECu;
label_3923ec:
    // 0x3923ec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3923ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3923f0:
    // 0x3923f0: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x3923f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_3923f4:
    // 0x3923f4: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x3923f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3923f8:
    // 0x3923f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3923f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3923fc:
    // 0x3923fc: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x3923fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_392400:
    // 0x392400: 0x8e710038  lw          $s1, 0x38($s3)
    ctx->pc = 0x392400u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_392404:
    // 0x392404: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x392404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_392408:
    // 0x392408: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x392408u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39240c:
    // 0x39240c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39240cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_392410:
    // 0x392410: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x392410u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_392414:
    // 0x392414: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x392414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_392418:
    // 0x392418: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x392418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_39241c:
    // 0x39241c: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x39241cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_392420:
    // 0x392420: 0x40f809  jalr        $v0
label_392424:
    if (ctx->pc == 0x392424u) {
        ctx->pc = 0x392424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392420u;
        // 0x392424: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392428u;
        goto label_392428;
    }
    ctx->pc = 0x392420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392428u);
        ctx->pc = 0x392424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392420u;
        // 0x392424: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392420u, 0x392428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392428u;
label_392428:
    // 0x392428: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x392428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39242c:
    // 0x39242c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39242cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392430:
    // 0x392430: 0xc0f809  jalr        $a2
label_392434:
    if (ctx->pc == 0x392434u) {
        ctx->pc = 0x392434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392430u;
        // 0x392434: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392438u;
        goto label_392438;
    }
    ctx->pc = 0x392430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x392438u);
        ctx->pc = 0x392434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392430u;
        // 0x392434: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392430u, 0x392438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392438u;
label_392438:
    // 0x392438: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x392438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_39243c:
    // 0x39243c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39243cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_392440:
    // 0x392440: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x392440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_392444:
    // 0x392444: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x392444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_392448:
    // 0x392448: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x392448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_39244c:
    // 0x39244c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x39244cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_392450:
    // 0x392450: 0x8e700024  lw          $s0, 0x24($s3)
    ctx->pc = 0x392450u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_392454:
    // 0x392454: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x392454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_392458:
    // 0x392458: 0x2158018  mult        $s0, $s0, $s5
    ctx->pc = 0x392458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_39245c:
    // 0x39245c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x39245cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_392460:
    // 0x392460: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x392460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_392464:
    // 0x392464: 0xc115d5a  jal         func_457568
label_392468:
    if (ctx->pc == 0x392468u) {
        ctx->pc = 0x392468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392464u;
        // 0x392468: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39246Cu;
        goto label_39246c;
    }
    ctx->pc = 0x392464u;
    SET_GPR_U32(ctx, 31, 0x39246Cu);
    ctx->pc = 0x392468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392464u;
    // 0x392468: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x392464u, 0x39246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39246Cu;
label_39246c:
    // 0x39246c: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x39246cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_392470:
    // 0x392470: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x392470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_392474:
    // 0x392474: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x392474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_392478:
    // 0x392478: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x392478u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
label_39247c:
    // 0x39247c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x39247cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_392480:
    // 0x392480: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x392480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_392484:
    // 0x392484: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_392488:
    if (ctx->pc == 0x392488u) {
        ctx->pc = 0x392488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392484u;
        // 0x392488: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39248Cu;
        goto label_39248c;
    }
    ctx->pc = 0x392484u;
    {
        const bool branch_taken_0x392484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x392484) {
            ctx->pc = 0x392488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392484u;
            // 0x392488: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3924A0u;
            goto label_3924a0;
        }
    }
    ctx->pc = 0x39248Cu;
label_39248c:
    // 0x39248c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x39248cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_392490:
    // 0x392490: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x392490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_392494:
    // 0x392494: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
label_392498:
    if (ctx->pc == 0x392498u) {
        ctx->pc = 0x392498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392494u;
        // 0x392498: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39249Cu;
        goto label_39249c;
    }
    ctx->pc = 0x392494u;
    {
        const bool branch_taken_0x392494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x392498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392494u;
        // 0x392498: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392494) {
            ctx->pc = 0x392330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_392330;
        }
    }
    ctx->pc = 0x39249Cu;
label_39249c:
    // 0x39249c: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x39249cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_3924a0:
    // 0x3924a0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3924a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3924a4:
    // 0x3924a4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3924a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3924a8:
    // 0x3924a8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x3924a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_3924ac:
    // 0x3924ac: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3924acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3924b0:
    // 0x3924b0: 0xc117028  jal         func_45C0A0
label_3924b4:
    if (ctx->pc == 0x3924B4u) {
        ctx->pc = 0x3924B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924B0u;
        // 0x3924b4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3924B8u;
        goto label_3924b8;
    }
    ctx->pc = 0x3924B0u;
    SET_GPR_U32(ctx, 31, 0x3924B8u);
    ctx->pc = 0x3924B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3924B0u;
    // 0x3924b4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3924B0u, 0x3924B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3924B8u;
label_3924b8:
    // 0x3924b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3924b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3924bc:
    // 0x3924bc: 0xc0dde02  jal         func_377808
label_3924c0:
    if (ctx->pc == 0x3924C0u) {
        ctx->pc = 0x3924C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924BCu;
        // 0x3924c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3924C4u;
        goto label_3924c4;
    }
    ctx->pc = 0x3924BCu;
    SET_GPR_U32(ctx, 31, 0x3924C4u);
    ctx->pc = 0x3924C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3924BCu;
    // 0x3924c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377808u, 0x3924BCu, 0x3924C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3924C4u;
label_3924c4:
    // 0x3924c4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3924c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3924c8:
    // 0x3924c8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3924c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3924cc:
    // 0x3924cc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3924ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3924d0:
    // 0x3924d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3924d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3924d4:
    // 0x3924d4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3924d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3924d8:
    // 0x3924d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3924d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3924dc:
    // 0x3924dc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3924dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3924e0:
    // 0x3924e0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x3924e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3924e4:
    // 0x3924e4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x3924e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3924e8:
    // 0x3924e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3924e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3924ec:
    // 0x3924ec: 0x3e00008  jr          $ra
label_3924f0:
    if (ctx->pc == 0x3924F0u) {
        ctx->pc = 0x3924F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924ECu;
        // 0x3924f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3924F4u;
        goto label_3924f4;
    }
    ctx->pc = 0x3924ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3924F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924ECu;
        // 0x3924f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3924ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3924F4u;
label_3924f4:
    // 0x3924f4: 0x0  nop
    ctx->pc = 0x3924f4u;
    // NOP
}
