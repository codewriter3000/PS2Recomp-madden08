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

// Function: sub_00796330
// Address: 0x796330 - 0x7967a0
void sub_00796330_0x796330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00796330_0x796330");
#endif

    switch (ctx->pc) {
        case 0x796330u: goto label_796330;
        case 0x796334u: goto label_796334;
        case 0x796338u: goto label_796338;
        case 0x79633cu: goto label_79633c;
        case 0x796340u: goto label_796340;
        case 0x796344u: goto label_796344;
        case 0x796348u: goto label_796348;
        case 0x79634cu: goto label_79634c;
        case 0x796350u: goto label_796350;
        case 0x796354u: goto label_796354;
        case 0x796358u: goto label_796358;
        case 0x79635cu: goto label_79635c;
        case 0x796360u: goto label_796360;
        case 0x796364u: goto label_796364;
        case 0x796368u: goto label_796368;
        case 0x79636cu: goto label_79636c;
        case 0x796370u: goto label_796370;
        case 0x796374u: goto label_796374;
        case 0x796378u: goto label_796378;
        case 0x79637cu: goto label_79637c;
        case 0x796380u: goto label_796380;
        case 0x796384u: goto label_796384;
        case 0x796388u: goto label_796388;
        case 0x79638cu: goto label_79638c;
        case 0x796390u: goto label_796390;
        case 0x796394u: goto label_796394;
        case 0x796398u: goto label_796398;
        case 0x79639cu: goto label_79639c;
        case 0x7963a0u: goto label_7963a0;
        case 0x7963a4u: goto label_7963a4;
        case 0x7963a8u: goto label_7963a8;
        case 0x7963acu: goto label_7963ac;
        case 0x7963b0u: goto label_7963b0;
        case 0x7963b4u: goto label_7963b4;
        case 0x7963b8u: goto label_7963b8;
        case 0x7963bcu: goto label_7963bc;
        case 0x7963c0u: goto label_7963c0;
        case 0x7963c4u: goto label_7963c4;
        case 0x7963c8u: goto label_7963c8;
        case 0x7963ccu: goto label_7963cc;
        case 0x7963d0u: goto label_7963d0;
        case 0x7963d4u: goto label_7963d4;
        case 0x7963d8u: goto label_7963d8;
        case 0x7963dcu: goto label_7963dc;
        case 0x7963e0u: goto label_7963e0;
        case 0x7963e4u: goto label_7963e4;
        case 0x7963e8u: goto label_7963e8;
        case 0x7963ecu: goto label_7963ec;
        case 0x7963f0u: goto label_7963f0;
        case 0x7963f4u: goto label_7963f4;
        case 0x7963f8u: goto label_7963f8;
        case 0x7963fcu: goto label_7963fc;
        case 0x796400u: goto label_796400;
        case 0x796404u: goto label_796404;
        case 0x796408u: goto label_796408;
        case 0x79640cu: goto label_79640c;
        case 0x796410u: goto label_796410;
        case 0x796414u: goto label_796414;
        case 0x796418u: goto label_796418;
        case 0x79641cu: goto label_79641c;
        case 0x796420u: goto label_796420;
        case 0x796424u: goto label_796424;
        case 0x796428u: goto label_796428;
        case 0x79642cu: goto label_79642c;
        case 0x796430u: goto label_796430;
        case 0x796434u: goto label_796434;
        case 0x796438u: goto label_796438;
        case 0x79643cu: goto label_79643c;
        case 0x796440u: goto label_796440;
        case 0x796444u: goto label_796444;
        case 0x796448u: goto label_796448;
        case 0x79644cu: goto label_79644c;
        case 0x796450u: goto label_796450;
        case 0x796454u: goto label_796454;
        case 0x796458u: goto label_796458;
        case 0x79645cu: goto label_79645c;
        case 0x796460u: goto label_796460;
        case 0x796464u: goto label_796464;
        case 0x796468u: goto label_796468;
        case 0x79646cu: goto label_79646c;
        case 0x796470u: goto label_796470;
        case 0x796474u: goto label_796474;
        case 0x796478u: goto label_796478;
        case 0x79647cu: goto label_79647c;
        case 0x796480u: goto label_796480;
        case 0x796484u: goto label_796484;
        case 0x796488u: goto label_796488;
        case 0x79648cu: goto label_79648c;
        case 0x796490u: goto label_796490;
        case 0x796494u: goto label_796494;
        case 0x796498u: goto label_796498;
        case 0x79649cu: goto label_79649c;
        case 0x7964a0u: goto label_7964a0;
        case 0x7964a4u: goto label_7964a4;
        case 0x7964a8u: goto label_7964a8;
        case 0x7964acu: goto label_7964ac;
        case 0x7964b0u: goto label_7964b0;
        case 0x7964b4u: goto label_7964b4;
        case 0x7964b8u: goto label_7964b8;
        case 0x7964bcu: goto label_7964bc;
        case 0x7964c0u: goto label_7964c0;
        case 0x7964c4u: goto label_7964c4;
        case 0x7964c8u: goto label_7964c8;
        case 0x7964ccu: goto label_7964cc;
        case 0x7964d0u: goto label_7964d0;
        case 0x7964d4u: goto label_7964d4;
        case 0x7964d8u: goto label_7964d8;
        case 0x7964dcu: goto label_7964dc;
        case 0x7964e0u: goto label_7964e0;
        case 0x7964e4u: goto label_7964e4;
        case 0x7964e8u: goto label_7964e8;
        case 0x7964ecu: goto label_7964ec;
        case 0x7964f0u: goto label_7964f0;
        case 0x7964f4u: goto label_7964f4;
        case 0x7964f8u: goto label_7964f8;
        case 0x7964fcu: goto label_7964fc;
        case 0x796500u: goto label_796500;
        case 0x796504u: goto label_796504;
        case 0x796508u: goto label_796508;
        case 0x79650cu: goto label_79650c;
        case 0x796510u: goto label_796510;
        case 0x796514u: goto label_796514;
        case 0x796518u: goto label_796518;
        case 0x79651cu: goto label_79651c;
        case 0x796520u: goto label_796520;
        case 0x796524u: goto label_796524;
        case 0x796528u: goto label_796528;
        case 0x79652cu: goto label_79652c;
        case 0x796530u: goto label_796530;
        case 0x796534u: goto label_796534;
        case 0x796538u: goto label_796538;
        case 0x79653cu: goto label_79653c;
        case 0x796540u: goto label_796540;
        case 0x796544u: goto label_796544;
        case 0x796548u: goto label_796548;
        case 0x79654cu: goto label_79654c;
        case 0x796550u: goto label_796550;
        case 0x796554u: goto label_796554;
        case 0x796558u: goto label_796558;
        case 0x79655cu: goto label_79655c;
        case 0x796560u: goto label_796560;
        case 0x796564u: goto label_796564;
        case 0x796568u: goto label_796568;
        case 0x79656cu: goto label_79656c;
        case 0x796570u: goto label_796570;
        case 0x796574u: goto label_796574;
        case 0x796578u: goto label_796578;
        case 0x79657cu: goto label_79657c;
        case 0x796580u: goto label_796580;
        case 0x796584u: goto label_796584;
        case 0x796588u: goto label_796588;
        case 0x79658cu: goto label_79658c;
        case 0x796590u: goto label_796590;
        case 0x796594u: goto label_796594;
        case 0x796598u: goto label_796598;
        case 0x79659cu: goto label_79659c;
        case 0x7965a0u: goto label_7965a0;
        case 0x7965a4u: goto label_7965a4;
        case 0x7965a8u: goto label_7965a8;
        case 0x7965acu: goto label_7965ac;
        case 0x7965b0u: goto label_7965b0;
        case 0x7965b4u: goto label_7965b4;
        case 0x7965b8u: goto label_7965b8;
        case 0x7965bcu: goto label_7965bc;
        case 0x7965c0u: goto label_7965c0;
        case 0x7965c4u: goto label_7965c4;
        case 0x7965c8u: goto label_7965c8;
        case 0x7965ccu: goto label_7965cc;
        case 0x7965d0u: goto label_7965d0;
        case 0x7965d4u: goto label_7965d4;
        case 0x7965d8u: goto label_7965d8;
        case 0x7965dcu: goto label_7965dc;
        case 0x7965e0u: goto label_7965e0;
        case 0x7965e4u: goto label_7965e4;
        case 0x7965e8u: goto label_7965e8;
        case 0x7965ecu: goto label_7965ec;
        case 0x7965f0u: goto label_7965f0;
        case 0x7965f4u: goto label_7965f4;
        case 0x7965f8u: goto label_7965f8;
        case 0x7965fcu: goto label_7965fc;
        case 0x796600u: goto label_796600;
        case 0x796604u: goto label_796604;
        case 0x796608u: goto label_796608;
        case 0x79660cu: goto label_79660c;
        case 0x796610u: goto label_796610;
        case 0x796614u: goto label_796614;
        case 0x796618u: goto label_796618;
        case 0x79661cu: goto label_79661c;
        case 0x796620u: goto label_796620;
        case 0x796624u: goto label_796624;
        case 0x796628u: goto label_796628;
        case 0x79662cu: goto label_79662c;
        case 0x796630u: goto label_796630;
        case 0x796634u: goto label_796634;
        case 0x796638u: goto label_796638;
        case 0x79663cu: goto label_79663c;
        case 0x796640u: goto label_796640;
        case 0x796644u: goto label_796644;
        case 0x796648u: goto label_796648;
        case 0x79664cu: goto label_79664c;
        case 0x796650u: goto label_796650;
        case 0x796654u: goto label_796654;
        case 0x796658u: goto label_796658;
        case 0x79665cu: goto label_79665c;
        case 0x796660u: goto label_796660;
        case 0x796664u: goto label_796664;
        case 0x796668u: goto label_796668;
        case 0x79666cu: goto label_79666c;
        case 0x796670u: goto label_796670;
        case 0x796674u: goto label_796674;
        case 0x796678u: goto label_796678;
        case 0x79667cu: goto label_79667c;
        case 0x796680u: goto label_796680;
        case 0x796684u: goto label_796684;
        case 0x796688u: goto label_796688;
        case 0x79668cu: goto label_79668c;
        case 0x796690u: goto label_796690;
        case 0x796694u: goto label_796694;
        case 0x796698u: goto label_796698;
        case 0x79669cu: goto label_79669c;
        case 0x7966a0u: goto label_7966a0;
        case 0x7966a4u: goto label_7966a4;
        case 0x7966a8u: goto label_7966a8;
        case 0x7966acu: goto label_7966ac;
        case 0x7966b0u: goto label_7966b0;
        case 0x7966b4u: goto label_7966b4;
        case 0x7966b8u: goto label_7966b8;
        case 0x7966bcu: goto label_7966bc;
        case 0x7966c0u: goto label_7966c0;
        case 0x7966c4u: goto label_7966c4;
        case 0x7966c8u: goto label_7966c8;
        case 0x7966ccu: goto label_7966cc;
        case 0x7966d0u: goto label_7966d0;
        case 0x7966d4u: goto label_7966d4;
        case 0x7966d8u: goto label_7966d8;
        case 0x7966dcu: goto label_7966dc;
        case 0x7966e0u: goto label_7966e0;
        case 0x7966e4u: goto label_7966e4;
        case 0x7966e8u: goto label_7966e8;
        case 0x7966ecu: goto label_7966ec;
        case 0x7966f0u: goto label_7966f0;
        case 0x7966f4u: goto label_7966f4;
        case 0x7966f8u: goto label_7966f8;
        case 0x7966fcu: goto label_7966fc;
        case 0x796700u: goto label_796700;
        case 0x796704u: goto label_796704;
        case 0x796708u: goto label_796708;
        case 0x79670cu: goto label_79670c;
        case 0x796710u: goto label_796710;
        case 0x796714u: goto label_796714;
        case 0x796718u: goto label_796718;
        case 0x79671cu: goto label_79671c;
        case 0x796720u: goto label_796720;
        case 0x796724u: goto label_796724;
        case 0x796728u: goto label_796728;
        case 0x79672cu: goto label_79672c;
        case 0x796730u: goto label_796730;
        case 0x796734u: goto label_796734;
        case 0x796738u: goto label_796738;
        case 0x79673cu: goto label_79673c;
        case 0x796740u: goto label_796740;
        case 0x796744u: goto label_796744;
        case 0x796748u: goto label_796748;
        case 0x79674cu: goto label_79674c;
        case 0x796750u: goto label_796750;
        case 0x796754u: goto label_796754;
        case 0x796758u: goto label_796758;
        case 0x79675cu: goto label_79675c;
        case 0x796760u: goto label_796760;
        case 0x796764u: goto label_796764;
        case 0x796768u: goto label_796768;
        case 0x79676cu: goto label_79676c;
        case 0x796770u: goto label_796770;
        case 0x796774u: goto label_796774;
        case 0x796778u: goto label_796778;
        case 0x79677cu: goto label_79677c;
        case 0x796780u: goto label_796780;
        case 0x796784u: goto label_796784;
        case 0x796788u: goto label_796788;
        case 0x79678cu: goto label_79678c;
        case 0x796790u: goto label_796790;
        case 0x796794u: goto label_796794;
        case 0x796798u: goto label_796798;
        case 0x79679cu: goto label_79679c;
        default: break;
    }

    ctx->pc = 0x796330u;

label_796330:
    // 0x796330: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x796330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_796334:
    // 0x796334: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x796334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_796338:
    // 0x796338: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x796338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_79633c:
    // 0x79633c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x79633cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_796340:
    // 0x796340: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x796340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_796344:
    // 0x796344: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x796344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_796348:
    // 0x796348: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x796348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_79634c:
    // 0x79634c: 0x2442bf08  addiu       $v0, $v0, -0x40F8
    ctx->pc = 0x79634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950664));
label_796350:
    // 0x796350: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x796350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_796354:
    // 0x796354: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x796354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_796358:
    // 0x796358: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x796358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_79635c:
    // 0x79635c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x79635cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_796360:
    // 0x796360: 0x3e00008  jr          $ra
label_796364:
    if (ctx->pc == 0x796364u) {
        ctx->pc = 0x796364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796360u;
        // 0x796364: 0x90c20000  lbu         $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796368u;
        goto label_796368;
    }
    ctx->pc = 0x796360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x796364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796360u;
        // 0x796364: 0x90c20000  lbu         $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x796368u;
label_796368:
    // 0x796368: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x796368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_79636c:
    // 0x79636c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x79636cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_796370:
    // 0x796370: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x796370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_796374:
    // 0x796374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_796378:
    // 0x796378: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x796378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_79637c:
    // 0x79637c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x79637cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_796380:
    // 0x796380: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x796380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_796384:
    // 0x796384: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x796384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_796388:
    // 0x796388: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x796388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_79638c:
    // 0x79638c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x79638cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_796390:
    // 0x796390: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x796390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_796394:
    // 0x796394: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x796394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_796398:
    // 0x796398: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x796398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_79639c:
    // 0x79639c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x79639cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_7963a0:
    // 0x7963a0: 0xc1eb53a  jal         func_7AD4E8
label_7963a4:
    if (ctx->pc == 0x7963A4u) {
        ctx->pc = 0x7963A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7963A0u;
        // 0x7963a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7963A8u;
        goto label_7963a8;
    }
    ctx->pc = 0x7963A0u;
    SET_GPR_U32(ctx, 31, 0x7963A8u);
    ctx->pc = 0x7963A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7963A0u;
    // 0x7963a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7963A0u, 0x7963A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7963A8u;
label_7963a8:
    // 0x7963a8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7963a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7963ac:
    // 0x7963ac: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7963acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7963b0:
    // 0x7963b0: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x7963b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_7963b4:
    // 0x7963b4: 0x24660838  addiu       $a2, $v1, 0x838
    ctx->pc = 0x7963b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2104));
label_7963b8:
    // 0x7963b8: 0x8c5e00bc  lw          $fp, 0xBC($v0)
    ctx->pc = 0x7963b8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_7963bc:
    // 0x7963bc: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7963bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7963c0:
    // 0x7963c0: 0x8c4200b8  lw          $v0, 0xB8($v0)
    ctx->pc = 0x7963c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
label_7963c4:
    // 0x7963c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7963c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7963c8:
    // 0x7963c8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7963c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_7963cc:
    // 0x7963cc: 0x28640bb8  slti        $a0, $v1, 0xBB8
    ctx->pc = 0x7963ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3000) ? 1 : 0);
label_7963d0:
    // 0x7963d0: 0x108000e7  beqz        $a0, . + 4 + (0xE7 << 2)
label_7963d4:
    if (ctx->pc == 0x7963D4u) {
        ctx->pc = 0x7963D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7963D0u;
        // 0x7963d4: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7963D8u;
        goto label_7963d8;
    }
    ctx->pc = 0x7963D0u;
    {
        const bool branch_taken_0x7963d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7963D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7963D0u;
        // 0x7963d4: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7963d0) {
            ctx->pc = 0x796770u;
            goto label_796770;
        }
    }
    ctx->pc = 0x7963D8u;
label_7963d8:
    // 0x7963d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7963d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7963dc:
    // 0x7963dc: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x7963dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
label_7963e0:
    // 0x7963e0: 0x184000e3  blez        $v0, . + 4 + (0xE3 << 2)
label_7963e4:
    if (ctx->pc == 0x7963E4u) {
        ctx->pc = 0x7963E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7963E0u;
        // 0x7963e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7963E8u;
        goto label_7963e8;
    }
    ctx->pc = 0x7963E0u;
    {
        const bool branch_taken_0x7963e0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7963E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7963E0u;
        // 0x7963e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7963e0) {
            ctx->pc = 0x796770u;
            goto label_796770;
        }
    }
    ctx->pc = 0x7963E8u;
label_7963e8:
    // 0x7963e8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7963e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7963ec:
    // 0x7963ec: 0x0  nop
    ctx->pc = 0x7963ecu;
    // NOP
label_7963f0:
    // 0x7963f0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7963f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7963f4:
    // 0x7963f4: 0x8c440830  lw          $a0, 0x830($v0)
    ctx->pc = 0x7963f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2096)));
label_7963f8:
    // 0x7963f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7963f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7963fc:
    // 0x7963fc: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x7963fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_796400:
    // 0x796400: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x796400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
label_796404:
    // 0x796404: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x796404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_796408:
    // 0x796408: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x796408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_79640c:
    // 0x79640c: 0x104000d3  beqz        $v0, . + 4 + (0xD3 << 2)
label_796410:
    if (ctx->pc == 0x796410u) {
        ctx->pc = 0x796410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79640Cu;
        // 0x796410: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796414u;
        goto label_796414;
    }
    ctx->pc = 0x79640Cu;
    {
        const bool branch_taken_0x79640c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x796410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79640Cu;
        // 0x796410: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79640c) {
            ctx->pc = 0x79675Cu;
            goto label_79675c;
        }
    }
    ctx->pc = 0x796414u;
label_796414:
    // 0x796414: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x796414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_796418:
    // 0x796418: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x796418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79641c:
    // 0x79641c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79641cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_796420:
    // 0x796420: 0x124000c4  beqz        $s2, . + 4 + (0xC4 << 2)
label_796424:
    if (ctx->pc == 0x796424u) {
        ctx->pc = 0x796424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796420u;
        // 0x796424: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796428u;
        goto label_796428;
    }
    ctx->pc = 0x796420u;
    {
        const bool branch_taken_0x796420 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x796424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796420u;
        // 0x796424: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796420) {
            ctx->pc = 0x796734u;
            goto label_796734;
        }
    }
    ctx->pc = 0x796428u;
label_796428:
    // 0x796428: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x796428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79642c:
    // 0x79642c: 0x0  nop
    ctx->pc = 0x79642cu;
    // NOP
label_796430:
    // 0x796430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x796430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_796434:
    // 0x796434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_796438:
    // 0x796438: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x796438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_79643c:
    // 0x79643c: 0xc1eb53a  jal         func_7AD4E8
label_796440:
    if (ctx->pc == 0x796440u) {
        ctx->pc = 0x796440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79643Cu;
        // 0x796440: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796444u;
        goto label_796444;
    }
    ctx->pc = 0x79643Cu;
    SET_GPR_U32(ctx, 31, 0x796444u);
    ctx->pc = 0x796440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79643Cu;
    // 0x796440: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79643Cu, 0x796444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796444u;
label_796444:
    // 0x796444: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x796444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_796448:
    // 0x796448: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x796448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79644c:
    // 0x79644c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x79644cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_796450:
    // 0x796450: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x796450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_796454:
    // 0x796454: 0xc1e6b5e  jal         func_79AD78
label_796458:
    if (ctx->pc == 0x796458u) {
        ctx->pc = 0x796458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796454u;
        // 0x796458: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79645Cu;
        goto label_79645c;
    }
    ctx->pc = 0x796454u;
    SET_GPR_U32(ctx, 31, 0x79645Cu);
    ctx->pc = 0x796458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796454u;
    // 0x796458: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796454u, 0x79645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79645Cu;
label_79645c:
    // 0x79645c: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
label_796460:
    if (ctx->pc == 0x796460u) {
        ctx->pc = 0x796460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79645Cu;
        // 0x796460: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796464u;
        goto label_796464;
    }
    ctx->pc = 0x79645Cu;
    {
        const bool branch_taken_0x79645c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x796460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79645Cu;
        // 0x796460: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79645c) {
            ctx->pc = 0x796724u;
            goto label_796724;
        }
    }
    ctx->pc = 0x796464u;
label_796464:
    // 0x796464: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x796464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_796468:
    // 0x796468: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x796468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_79646c:
    // 0x79646c: 0x24a50838  addiu       $a1, $a1, 0x838
    ctx->pc = 0x79646cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2104));
label_796470:
    // 0x796470: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x796470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_796474:
    // 0x796474: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x796474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_796478:
    // 0x796478: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x796478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_79647c:
    // 0x79647c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x79647cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_796480:
    // 0x796480: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x796480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_796484:
    // 0x796484: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x796484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_796488:
    // 0x796488: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x796488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_79648c:
    // 0x79648c: 0xc1e74e0  jal         func_79D380
label_796490:
    if (ctx->pc == 0x796490u) {
        ctx->pc = 0x796490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79648Cu;
        // 0x796490: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796494u;
        goto label_796494;
    }
    ctx->pc = 0x79648Cu;
    SET_GPR_U32(ctx, 31, 0x796494u);
    ctx->pc = 0x796490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79648Cu;
    // 0x796490: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D380u, 0x79648Cu, 0x796494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796494u;
label_796494:
    // 0x796494: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x796494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
label_796498:
    // 0x796498: 0x24a30850  addiu       $v1, $a1, 0x850
    ctx->pc = 0x796498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2128));
label_79649c:
    // 0x79649c: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x79649cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_7964a0:
    // 0x7964a0: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
label_7964a4:
    if (ctx->pc == 0x7964A4u) {
        ctx->pc = 0x7964A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964A0u;
        // 0x7964a4: 0x26420050  addiu       $v0, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7964A8u;
        goto label_7964a8;
    }
    ctx->pc = 0x7964A0u;
    {
        const bool branch_taken_0x7964a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7964A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964A0u;
        // 0x7964a4: 0x26420050  addiu       $v0, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7964a0) {
            ctx->pc = 0x796724u;
            goto label_796724;
        }
    }
    ctx->pc = 0x7964A8u;
label_7964a8:
    // 0x7964a8: 0x26430068  addiu       $v1, $s2, 0x68
    ctx->pc = 0x7964a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
label_7964ac:
    // 0x7964ac: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x7964acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_7964b0:
    // 0x7964b0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x7964b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_7964b4:
    // 0x7964b4: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x7964b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_7964b8:
    // 0x7964b8: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x7964b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7964bc:
    // 0x7964bc: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x7964bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
label_7964c0:
    // 0x7964c0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x7964c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_7964c4:
    // 0x7964c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7964c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7964c8:
    // 0x7964c8: 0x1480008f  bnez        $a0, . + 4 + (0x8F << 2)
label_7964cc:
    if (ctx->pc == 0x7964CCu) {
        ctx->pc = 0x7964CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964C8u;
        // 0x7964cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7964D0u;
        goto label_7964d0;
    }
    ctx->pc = 0x7964C8u;
    {
        const bool branch_taken_0x7964c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7964CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964C8u;
        // 0x7964cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7964c8) {
            ctx->pc = 0x796708u;
            goto label_796708;
        }
    }
    ctx->pc = 0x7964D0u;
label_7964d0:
    // 0x7964d0: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x7964d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_7964d4:
    // 0x7964d4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x7964d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_7964d8:
    // 0x7964d8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7964d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7964dc:
    // 0x7964dc: 0x1080008a  beqz        $a0, . + 4 + (0x8A << 2)
label_7964e0:
    if (ctx->pc == 0x7964E0u) {
        ctx->pc = 0x7964E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964DCu;
        // 0x7964e0: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7964E4u;
        goto label_7964e4;
    }
    ctx->pc = 0x7964DCu;
    {
        const bool branch_taken_0x7964dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7964E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964DCu;
        // 0x7964e0: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7964dc) {
            ctx->pc = 0x796708u;
            goto label_796708;
        }
    }
    ctx->pc = 0x7964E4u;
label_7964e4:
    // 0x7964e4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x7964e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7964e8:
    // 0x7964e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7964e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7964ec:
    // 0x7964ec: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7964ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_7964f0:
    // 0x7964f0: 0x40f809  jalr        $v0
label_7964f4:
    if (ctx->pc == 0x7964F4u) {
        ctx->pc = 0x7964F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964F0u;
        // 0x7964f4: 0x8fa80038  lw          $t0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7964F8u;
        goto label_7964f8;
    }
    ctx->pc = 0x7964F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7964F8u);
        ctx->pc = 0x7964F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7964F0u;
        // 0x7964f4: 0x8fa80038  lw          $t0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7964F0u, 0x7964F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7964F8u;
label_7964f8:
    // 0x7964f8: 0x8e430080  lw          $v1, 0x80($s2)
    ctx->pc = 0x7964f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_7964fc:
    // 0x7964fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7964fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_796500:
    // 0x796500: 0x1465001a  bne         $v1, $a1, . + 4 + (0x1A << 2)
label_796504:
    if (ctx->pc == 0x796504u) {
        ctx->pc = 0x796504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796500u;
        // 0x796504: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796508u;
        goto label_796508;
    }
    ctx->pc = 0x796500u;
    {
        const bool branch_taken_0x796500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x796504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796500u;
        // 0x796504: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796500) {
            ctx->pc = 0x79656Cu;
            goto label_79656c;
        }
    }
    ctx->pc = 0x796508u;
label_796508:
    // 0x796508: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x796508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79650c:
    // 0x79650c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79650cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_796510:
    // 0x796510: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x796510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_796514:
    // 0x796514: 0x24630928  addiu       $v1, $v1, 0x928
    ctx->pc = 0x796514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2344));
label_796518:
    // 0x796518: 0x538821  addu        $s1, $v0, $s3
    ctx->pc = 0x796518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_79651c:
    // 0x79651c: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x79651cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_796520:
    // 0x796520: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x796520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_796524:
    // 0x796524: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x796524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_796528:
    // 0x796528: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x796528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_79652c:
    // 0x79652c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x79652cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_796530:
    // 0x796530: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x796530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_796534:
    // 0x796534: 0xc1e5df0  jal         func_7977C0
label_796538:
    if (ctx->pc == 0x796538u) {
        ctx->pc = 0x796538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796534u;
        // 0x796538: 0x26550068  addiu       $s5, $s2, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79653Cu;
        goto label_79653c;
    }
    ctx->pc = 0x796534u;
    SET_GPR_U32(ctx, 31, 0x79653Cu);
    ctx->pc = 0x796538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796534u;
    // 0x796538: 0x26550068  addiu       $s5, $s2, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7977C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7977C0u, 0x796534u, 0x79653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79653Cu;
label_79653c:
    // 0x79653c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x79653cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_796540:
    // 0x796540: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x796540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_796544:
    // 0x796544: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x796544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_796548:
    // 0x796548: 0x24630850  addiu       $v1, $v1, 0x850
    ctx->pc = 0x796548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
label_79654c:
    // 0x79654c: 0x24a4fff0  addiu       $a0, $a1, -0x10
    ctx->pc = 0x79654cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
label_796550:
    // 0x796550: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x796550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_796554:
    // 0x796554: 0x8c6201e8  lw          $v0, 0x1E8($v1)
    ctx->pc = 0x796554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 488)));
label_796558:
    // 0x796558: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x796558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_79655c:
    // 0x79655c: 0x40f809  jalr        $v0
label_796560:
    if (ctx->pc == 0x796560u) {
        ctx->pc = 0x796560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79655Cu;
        // 0x796560: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796564u;
        goto label_796564;
    }
    ctx->pc = 0x79655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x796564u);
        ctx->pc = 0x796560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79655Cu;
        // 0x796560: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79655Cu, 0x796564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x796564u;
label_796564:
    // 0x796564: 0x1000000f  b           . + 4 + (0xF << 2)
label_796568:
    if (ctx->pc == 0x796568u) {
        ctx->pc = 0x796568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796564u;
        // 0x796568: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79656Cu;
        goto label_79656c;
    }
    ctx->pc = 0x796564u;
    {
        const bool branch_taken_0x796564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796564u;
        // 0x796568: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796564) {
            ctx->pc = 0x7965A4u;
            goto label_7965a4;
        }
    }
    ctx->pc = 0x79656Cu;
label_79656c:
    // 0x79656c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x79656cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_796570:
    // 0x796570: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x796570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
label_796574:
    // 0x796574: 0x2651821  addu        $v1, $s3, $a1
    ctx->pc = 0x796574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_796578:
    // 0x796578: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x796578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_79657c:
    // 0x79657c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x79657cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_796580:
    // 0x796580: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x796580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_796584:
    // 0x796584: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x796584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_796588:
    // 0x796588: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x796588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_79658c:
    // 0x79658c: 0x24630850  addiu       $v1, $v1, 0x850
    ctx->pc = 0x79658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
label_796590:
    // 0x796590: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x796590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_796594:
    // 0x796594: 0x8c6201e8  lw          $v0, 0x1E8($v1)
    ctx->pc = 0x796594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 488)));
label_796598:
    // 0x796598: 0x40f809  jalr        $v0
label_79659c:
    if (ctx->pc == 0x79659Cu) {
        ctx->pc = 0x79659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796598u;
        // 0x79659c: 0x26550068  addiu       $s5, $s2, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7965A0u;
        goto label_7965a0;
    }
    ctx->pc = 0x796598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7965A0u);
        ctx->pc = 0x79659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796598u;
        // 0x79659c: 0x26550068  addiu       $s5, $s2, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796598u, 0x7965A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7965A0u;
label_7965a0:
    // 0x7965a0: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7965a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7965a4:
    // 0x7965a4: 0x3b31021  addu        $v0, $sp, $s3
    ctx->pc = 0x7965a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
label_7965a8:
    // 0x7965a8: 0x24840850  addiu       $a0, $a0, 0x850
    ctx->pc = 0x7965a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2128));
label_7965ac:
    // 0x7965ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7965acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7965b0:
    // 0x7965b0: 0x908c0009  lbu         $t4, 0x9($a0)
    ctx->pc = 0x7965b0u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_7965b4:
    // 0x7965b4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7965b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7965b8:
    // 0x7965b8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x7965b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_7965bc:
    // 0x7965bc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7965bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7965c0:
    // 0x7965c0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7965c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_7965c4:
    // 0x7965c4: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x7965c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7965c8:
    // 0x7965c8: 0x1831818  mult        $v1, $t4, $v1
    ctx->pc = 0x7965c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7965cc:
    // 0x7965cc: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x7965ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_7965d0:
    // 0x7965d0: 0x24a5b8fc  addiu       $a1, $a1, -0x4704
    ctx->pc = 0x7965d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949116));
label_7965d4:
    // 0x7965d4: 0x240b00d8  addiu       $t3, $zero, 0xD8
    ctx->pc = 0x7965d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_7965d8:
    // 0x7965d8: 0xa00013  mtlo        $a1
    ctx->pc = 0x7965d8u;
    ctx->lo = GPR_U64(ctx, 5);
label_7965dc:
    // 0x7965dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7965dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7965e0:
    // 0x7965e0: 0x704b1000  madd        $v0, $v0, $t3
    ctx->pc = 0x7965e0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7965e4:
    // 0x7965e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7965e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7965e8:
    // 0x7965e8: 0x1180003e  beqz        $t4, . + 4 + (0x3E << 2)
label_7965ec:
    if (ctx->pc == 0x7965ECu) {
        ctx->pc = 0x7965ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7965E8u;
        // 0x7965ec: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7965F0u;
        goto label_7965f0;
    }
    ctx->pc = 0x7965E8u;
    {
        const bool branch_taken_0x7965e8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x7965ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7965E8u;
        // 0x7965ec: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7965e8) {
            ctx->pc = 0x7966E4u;
            goto label_7966e4;
        }
    }
    ctx->pc = 0x7965F0u;
label_7965f0:
    // 0x7965f0: 0x26420050  addiu       $v0, $s2, 0x50
    ctx->pc = 0x7965f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
label_7965f4:
    // 0x7965f4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7965f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7965f8:
    // 0x7965f8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7965f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_7965fc:
    // 0x7965fc: 0x24760850  addiu       $s6, $v1, 0x850
    ctx->pc = 0x7965fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
label_796600:
    // 0x796600: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x796600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_796604:
    // 0x796604: 0x26c700d8  addiu       $a3, $s6, 0xD8
    ctx->pc = 0x796604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 216));
label_796608:
    // 0x796608: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x796608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79660c:
    // 0x79660c: 0x2b3b821  addu        $s7, $s5, $s3
    ctx->pc = 0x79660cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
label_796610:
    // 0x796610: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x796610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_796614:
    // 0x796614: 0x0  nop
    ctx->pc = 0x796614u;
    // NOP
label_796618:
    // 0x796618: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x796618u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_79661c:
    // 0x79661c: 0x462002c  bltzl       $v1, . + 4 + (0x2C << 2)
label_796620:
    if (ctx->pc == 0x796620u) {
        ctx->pc = 0x796620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79661Cu;
        // 0x796620: 0x92c20009  lbu         $v0, 0x9($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796624u;
        goto label_796624;
    }
    ctx->pc = 0x79661Cu;
    {
        const bool branch_taken_0x79661c = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x79661c) {
            ctx->pc = 0x796620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79661Cu;
            // 0x796620: 0x92c20009  lbu         $v0, 0x9($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7966D0u;
            goto label_7966d0;
        }
    }
    ctx->pc = 0x796624u;
label_796624:
    // 0x796624: 0x8e420080  lw          $v0, 0x80($s2)
    ctx->pc = 0x796624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_796628:
    // 0x796628: 0x14480019  bne         $v0, $t0, . + 4 + (0x19 << 2)
label_79662c:
    if (ctx->pc == 0x79662Cu) {
        ctx->pc = 0x79662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796628u;
        // 0x79662c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796630u;
        goto label_796630;
    }
    ctx->pc = 0x796628u;
    {
        const bool branch_taken_0x796628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x79662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796628u;
        // 0x79662c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796628) {
            ctx->pc = 0x796690u;
            goto label_796690;
        }
    }
    ctx->pc = 0x796630u;
label_796630:
    // 0x796630: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x796630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_796634:
    // 0x796634: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x796634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_796638:
    // 0x796638: 0xc6ed0000  lwc1        $f13, 0x0($s7)
    ctx->pc = 0x796638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_79663c:
    // 0x79663c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x79663cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_796640:
    // 0x796640: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x796640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_796644:
    // 0x796644: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x796644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_796648:
    // 0x796648: 0x7fa70050  sq          $a3, 0x50($sp)
    ctx->pc = 0x796648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 7));
label_79664c:
    // 0x79664c: 0xc1e5df0  jal         func_7977C0
label_796650:
    if (ctx->pc == 0x796650u) {
        ctx->pc = 0x796650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79664Cu;
        // 0x796650: 0x7fa80060  sq          $t0, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796654u;
        goto label_796654;
    }
    ctx->pc = 0x79664Cu;
    SET_GPR_U32(ctx, 31, 0x796654u);
    ctx->pc = 0x796650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79664Cu;
    // 0x796650: 0x7fa80060  sq          $t0, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7977C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7977C0u, 0x79664Cu, 0x796654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796654u;
label_796654:
    // 0x796654: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x796654u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_796658:
    // 0x796658: 0x7ba70050  lq          $a3, 0x50($sp)
    ctx->pc = 0x796658u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79665c:
    // 0x79665c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79665cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_796660:
    // 0x796660: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x796660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_796664:
    // 0x796664: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x796664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_796668:
    // 0x796668: 0x8ec301e8  lw          $v1, 0x1E8($s6)
    ctx->pc = 0x796668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 488)));
label_79666c:
    // 0x79666c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x79666cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_796670:
    // 0x796670: 0x24a4fff0  addiu       $a0, $a1, -0x10
    ctx->pc = 0x796670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
label_796674:
    // 0x796674: 0xc6ec0000  lwc1        $f12, 0x0($s7)
    ctx->pc = 0x796674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_796678:
    // 0x796678: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x796678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_79667c:
    // 0x79667c: 0x60f809  jalr        $v1
label_796680:
    if (ctx->pc == 0x796680u) {
        ctx->pc = 0x796680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79667Cu;
        // 0x796680: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796684u;
        goto label_796684;
    }
    ctx->pc = 0x79667Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x796684u);
        ctx->pc = 0x796680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79667Cu;
        // 0x796680: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79667Cu, 0x796684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x796684u;
label_796684:
    // 0x796684: 0x7ba70050  lq          $a3, 0x50($sp)
    ctx->pc = 0x796684u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_796688:
    // 0x796688: 0x1000000c  b           . + 4 + (0xC << 2)
label_79668c:
    if (ctx->pc == 0x79668Cu) {
        ctx->pc = 0x79668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796688u;
        // 0x79668c: 0x7ba80060  lq          $t0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796690u;
        goto label_796690;
    }
    ctx->pc = 0x796688u;
    {
        const bool branch_taken_0x796688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796688u;
        // 0x79668c: 0x7ba80060  lq          $t0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796688) {
            ctx->pc = 0x7966BCu;
            goto label_7966bc;
        }
    }
    ctx->pc = 0x796690u;
label_796690:
    // 0x796690: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x796690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_796694:
    // 0x796694: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x796694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_796698:
    // 0x796698: 0x8ec301e8  lw          $v1, 0x1E8($s6)
    ctx->pc = 0x796698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 488)));
label_79669c:
    // 0x79669c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x79669cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7966a0:
    // 0x7966a0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x7966a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7966a4:
    // 0x7966a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7966a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7966a8:
    // 0x7966a8: 0x7fa70050  sq          $a3, 0x50($sp)
    ctx->pc = 0x7966a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 7));
label_7966ac:
    // 0x7966ac: 0x60f809  jalr        $v1
label_7966b0:
    if (ctx->pc == 0x7966B0u) {
        ctx->pc = 0x7966B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7966ACu;
        // 0x7966b0: 0x7fa80060  sq          $t0, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7966B4u;
        goto label_7966b4;
    }
    ctx->pc = 0x7966ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7966B4u);
        ctx->pc = 0x7966B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7966ACu;
        // 0x7966b0: 0x7fa80060  sq          $t0, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7966ACu, 0x7966B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7966B4u;
label_7966b4:
    // 0x7966b4: 0x7ba80060  lq          $t0, 0x60($sp)
    ctx->pc = 0x7966b4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7966b8:
    // 0x7966b8: 0x7ba70050  lq          $a3, 0x50($sp)
    ctx->pc = 0x7966b8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7966bc:
    // 0x7966bc: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7966bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7966c0:
    // 0x7966c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7966c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7966c4:
    // 0x7966c4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x7966c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_7966c8:
    // 0x7966c8: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x7966c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_7966cc:
    // 0x7966cc: 0x92c20009  lbu         $v0, 0x9($s6)
    ctx->pc = 0x7966ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 9)));
label_7966d0:
    // 0x7966d0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7966d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7966d4:
    // 0x7966d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7966d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7966d8:
    // 0x7966d8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x7966d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7966dc:
    // 0x7966dc: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
label_7966e0:
    if (ctx->pc == 0x7966E0u) {
        ctx->pc = 0x7966E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7966DCu;
        // 0x7966e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7966E4u;
        goto label_7966e4;
    }
    ctx->pc = 0x7966DCu;
    {
        const bool branch_taken_0x7966dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7966E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7966DCu;
        // 0x7966e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7966dc) {
            ctx->pc = 0x796618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796618;
        }
    }
    ctx->pc = 0x7966E4u;
label_7966e4:
    // 0x7966e4: 0x8e420080  lw          $v0, 0x80($s2)
    ctx->pc = 0x7966e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_7966e8:
    // 0x7966e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7966e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7966ec:
    // 0x7966ec: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_7966f0:
    if (ctx->pc == 0x7966F0u) {
        ctx->pc = 0x7966F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7966ECu;
        // 0x7966f0: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7966F4u;
        goto label_7966f4;
    }
    ctx->pc = 0x7966ECu;
    {
        const bool branch_taken_0x7966ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7966F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7966ECu;
        // 0x7966f0: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7966ec) {
            ctx->pc = 0x79670Cu;
            goto label_79670c;
        }
    }
    ctx->pc = 0x7966F4u;
label_7966f4:
    // 0x7966f4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x7966f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_7966f8:
    // 0x7966f8: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x7966f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
label_7966fc:
    // 0x7966fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7966fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_796700:
    // 0x796700: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x796700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_796704:
    // 0x796704: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x796704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_796708:
    // 0x796708: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x796708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
label_79670c:
    // 0x79670c: 0x8fb40038  lw          $s4, 0x38($sp)
    ctx->pc = 0x79670cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_796710:
    // 0x796710: 0x24a50850  addiu       $a1, $a1, 0x850
    ctx->pc = 0x796710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2128));
label_796714:
    // 0x796714: 0x90a20009  lbu         $v0, 0x9($a1)
    ctx->pc = 0x796714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
label_796718:
    // 0x796718: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x796718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_79671c:
    // 0x79671c: 0x1440ff66  bnez        $v0, . + 4 + (-0x9A << 2)
label_796720:
    if (ctx->pc == 0x796720u) {
        ctx->pc = 0x796720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79671Cu;
        // 0x796720: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796724u;
        goto label_796724;
    }
    ctx->pc = 0x79671Cu;
    {
        const bool branch_taken_0x79671c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x796720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79671Cu;
        // 0x796720: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79671c) {
            ctx->pc = 0x7964B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7964b8;
        }
    }
    ctx->pc = 0x796724u;
label_796724:
    // 0x796724: 0xae400080  sw          $zero, 0x80($s2)
    ctx->pc = 0x796724u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 0));
label_796728:
    // 0x796728: 0x8fb20028  lw          $s2, 0x28($sp)
    ctx->pc = 0x796728u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_79672c:
    // 0x79672c: 0x5640ff40  bnel        $s2, $zero, . + 4 + (-0xC0 << 2)
label_796730:
    if (ctx->pc == 0x796730u) {
        ctx->pc = 0x796730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79672Cu;
        // 0x796730: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796734u;
        goto label_796734;
    }
    ctx->pc = 0x79672Cu;
    {
        const bool branch_taken_0x79672c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x79672c) {
            ctx->pc = 0x796730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79672Cu;
            // 0x796730: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x796430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796430;
        }
    }
    ctx->pc = 0x796734u;
label_796734:
    // 0x796734: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x796734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_796738:
    // 0x796738: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x796738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_79673c:
    // 0x79673c: 0x24630838  addiu       $v1, $v1, 0x838
    ctx->pc = 0x79673cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2104));
label_796740:
    // 0x796740: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x796740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_796744:
    // 0x796744: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x796744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_796748:
    // 0x796748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79674c:
    // 0x79674c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x79674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_796750:
    // 0x796750: 0xc1eb53a  jal         func_7AD4E8
label_796754:
    if (ctx->pc == 0x796754u) {
        ctx->pc = 0x796754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796750u;
        // 0x796754: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796758u;
        goto label_796758;
    }
    ctx->pc = 0x796750u;
    SET_GPR_U32(ctx, 31, 0x796758u);
    ctx->pc = 0x796754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796750u;
    // 0x796754: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x796750u, 0x796758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796758u;
label_796758:
    // 0x796758: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x796758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_79675c:
    // 0x79675c: 0x8ca2b868  lw          $v0, -0x4798($a1)
    ctx->pc = 0x79675cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294948968)));
label_796760:
    // 0x796760: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x796760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_796764:
    // 0x796764: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x796764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_796768:
    // 0x796768: 0x1440ff21  bnez        $v0, . + 4 + (-0xDF << 2)
label_79676c:
    if (ctx->pc == 0x79676Cu) {
        ctx->pc = 0x79676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796768u;
        // 0x79676c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796770u;
        goto label_796770;
    }
    ctx->pc = 0x796768u;
    {
        const bool branch_taken_0x796768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796768u;
        // 0x79676c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796768) {
            ctx->pc = 0x7963F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7963f0;
        }
    }
    ctx->pc = 0x796770u;
label_796770:
    // 0x796770: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x796770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_796774:
    // 0x796774: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x796774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_796778:
    // 0x796778: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x796778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_79677c:
    // 0x79677c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x79677cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_796780:
    // 0x796780: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x796780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_796784:
    // 0x796784: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x796784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_796788:
    // 0x796788: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x796788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_79678c:
    // 0x79678c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x79678cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_796790:
    // 0x796790: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x796790u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_796794:
    // 0x796794: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x796794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_796798:
    // 0x796798: 0x3e00008  jr          $ra
label_79679c:
    if (ctx->pc == 0x79679Cu) {
        ctx->pc = 0x79679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796798u;
        // 0x79679c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7967A0u;
        goto label_fallthrough_0x796798;
    }
    ctx->pc = 0x796798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796798u;
        // 0x79679c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x796798:
    ctx->pc = 0x7967A0u;
}
