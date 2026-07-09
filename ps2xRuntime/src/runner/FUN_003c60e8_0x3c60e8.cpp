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

// Function: FUN_003c60e8
// Address: 0x3c60e8 - 0x3c6594
void FUN_003c60e8_0x3c60e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c60e8_0x3c60e8");
#endif

    switch (ctx->pc) {
        case 0x3c60e8u: goto label_3c60e8;
        case 0x3c60ecu: goto label_3c60ec;
        case 0x3c60f0u: goto label_3c60f0;
        case 0x3c60f4u: goto label_3c60f4;
        case 0x3c60f8u: goto label_3c60f8;
        case 0x3c60fcu: goto label_3c60fc;
        case 0x3c6100u: goto label_3c6100;
        case 0x3c6104u: goto label_3c6104;
        case 0x3c6108u: goto label_3c6108;
        case 0x3c610cu: goto label_3c610c;
        case 0x3c6110u: goto label_3c6110;
        case 0x3c6114u: goto label_3c6114;
        case 0x3c6118u: goto label_3c6118;
        case 0x3c611cu: goto label_3c611c;
        case 0x3c6120u: goto label_3c6120;
        case 0x3c6124u: goto label_3c6124;
        case 0x3c6128u: goto label_3c6128;
        case 0x3c612cu: goto label_3c612c;
        case 0x3c6130u: goto label_3c6130;
        case 0x3c6134u: goto label_3c6134;
        case 0x3c6138u: goto label_3c6138;
        case 0x3c613cu: goto label_3c613c;
        case 0x3c6140u: goto label_3c6140;
        case 0x3c6144u: goto label_3c6144;
        case 0x3c6148u: goto label_3c6148;
        case 0x3c614cu: goto label_3c614c;
        case 0x3c6150u: goto label_3c6150;
        case 0x3c6154u: goto label_3c6154;
        case 0x3c6158u: goto label_3c6158;
        case 0x3c615cu: goto label_3c615c;
        case 0x3c6160u: goto label_3c6160;
        case 0x3c6164u: goto label_3c6164;
        case 0x3c6168u: goto label_3c6168;
        case 0x3c616cu: goto label_3c616c;
        case 0x3c6170u: goto label_3c6170;
        case 0x3c6174u: goto label_3c6174;
        case 0x3c6178u: goto label_3c6178;
        case 0x3c617cu: goto label_3c617c;
        case 0x3c6180u: goto label_3c6180;
        case 0x3c6184u: goto label_3c6184;
        case 0x3c6188u: goto label_3c6188;
        case 0x3c618cu: goto label_3c618c;
        case 0x3c6190u: goto label_3c6190;
        case 0x3c6194u: goto label_3c6194;
        case 0x3c6198u: goto label_3c6198;
        case 0x3c619cu: goto label_3c619c;
        case 0x3c61a0u: goto label_3c61a0;
        case 0x3c61a4u: goto label_3c61a4;
        case 0x3c61a8u: goto label_3c61a8;
        case 0x3c61acu: goto label_3c61ac;
        case 0x3c61b0u: goto label_3c61b0;
        case 0x3c61b4u: goto label_3c61b4;
        case 0x3c61b8u: goto label_3c61b8;
        case 0x3c61bcu: goto label_3c61bc;
        case 0x3c61c0u: goto label_3c61c0;
        case 0x3c61c4u: goto label_3c61c4;
        case 0x3c61c8u: goto label_3c61c8;
        case 0x3c61ccu: goto label_3c61cc;
        case 0x3c61d0u: goto label_3c61d0;
        case 0x3c61d4u: goto label_3c61d4;
        case 0x3c61d8u: goto label_3c61d8;
        case 0x3c61dcu: goto label_3c61dc;
        case 0x3c61e0u: goto label_3c61e0;
        case 0x3c61e4u: goto label_3c61e4;
        case 0x3c61e8u: goto label_3c61e8;
        case 0x3c61ecu: goto label_3c61ec;
        case 0x3c61f0u: goto label_3c61f0;
        case 0x3c61f4u: goto label_3c61f4;
        case 0x3c61f8u: goto label_3c61f8;
        case 0x3c61fcu: goto label_3c61fc;
        case 0x3c6200u: goto label_3c6200;
        case 0x3c6204u: goto label_3c6204;
        case 0x3c6208u: goto label_3c6208;
        case 0x3c620cu: goto label_3c620c;
        case 0x3c6210u: goto label_3c6210;
        case 0x3c6214u: goto label_3c6214;
        case 0x3c6218u: goto label_3c6218;
        case 0x3c621cu: goto label_3c621c;
        case 0x3c6220u: goto label_3c6220;
        case 0x3c6224u: goto label_3c6224;
        case 0x3c6228u: goto label_3c6228;
        case 0x3c622cu: goto label_3c622c;
        case 0x3c6230u: goto label_3c6230;
        case 0x3c6234u: goto label_3c6234;
        case 0x3c6238u: goto label_3c6238;
        case 0x3c623cu: goto label_3c623c;
        case 0x3c6240u: goto label_3c6240;
        case 0x3c6244u: goto label_3c6244;
        case 0x3c6248u: goto label_3c6248;
        case 0x3c624cu: goto label_3c624c;
        case 0x3c6250u: goto label_3c6250;
        case 0x3c6254u: goto label_3c6254;
        case 0x3c6258u: goto label_3c6258;
        case 0x3c625cu: goto label_3c625c;
        case 0x3c6260u: goto label_3c6260;
        case 0x3c6264u: goto label_3c6264;
        case 0x3c6268u: goto label_3c6268;
        case 0x3c626cu: goto label_3c626c;
        case 0x3c6270u: goto label_3c6270;
        case 0x3c6274u: goto label_3c6274;
        case 0x3c6278u: goto label_3c6278;
        case 0x3c627cu: goto label_3c627c;
        case 0x3c6280u: goto label_3c6280;
        case 0x3c6284u: goto label_3c6284;
        case 0x3c6288u: goto label_3c6288;
        case 0x3c628cu: goto label_3c628c;
        case 0x3c6290u: goto label_3c6290;
        case 0x3c6294u: goto label_3c6294;
        case 0x3c6298u: goto label_3c6298;
        case 0x3c629cu: goto label_3c629c;
        case 0x3c62a0u: goto label_3c62a0;
        case 0x3c62a4u: goto label_3c62a4;
        case 0x3c62a8u: goto label_3c62a8;
        case 0x3c62acu: goto label_3c62ac;
        case 0x3c62b0u: goto label_3c62b0;
        case 0x3c62b4u: goto label_3c62b4;
        case 0x3c62b8u: goto label_3c62b8;
        case 0x3c62bcu: goto label_3c62bc;
        case 0x3c62c0u: goto label_3c62c0;
        case 0x3c62c4u: goto label_3c62c4;
        case 0x3c62c8u: goto label_3c62c8;
        case 0x3c62ccu: goto label_3c62cc;
        case 0x3c62d0u: goto label_3c62d0;
        case 0x3c62d4u: goto label_3c62d4;
        case 0x3c62d8u: goto label_3c62d8;
        case 0x3c62dcu: goto label_3c62dc;
        case 0x3c62e0u: goto label_3c62e0;
        case 0x3c62e4u: goto label_3c62e4;
        case 0x3c62e8u: goto label_3c62e8;
        case 0x3c62ecu: goto label_3c62ec;
        case 0x3c62f0u: goto label_3c62f0;
        case 0x3c62f4u: goto label_3c62f4;
        case 0x3c62f8u: goto label_3c62f8;
        case 0x3c62fcu: goto label_3c62fc;
        case 0x3c6300u: goto label_3c6300;
        case 0x3c6304u: goto label_3c6304;
        case 0x3c6308u: goto label_3c6308;
        case 0x3c630cu: goto label_3c630c;
        case 0x3c6310u: goto label_3c6310;
        case 0x3c6314u: goto label_3c6314;
        case 0x3c6318u: goto label_3c6318;
        case 0x3c631cu: goto label_3c631c;
        case 0x3c6320u: goto label_3c6320;
        case 0x3c6324u: goto label_3c6324;
        case 0x3c6328u: goto label_3c6328;
        case 0x3c632cu: goto label_3c632c;
        case 0x3c6330u: goto label_3c6330;
        case 0x3c6334u: goto label_3c6334;
        case 0x3c6338u: goto label_3c6338;
        case 0x3c633cu: goto label_3c633c;
        case 0x3c6340u: goto label_3c6340;
        case 0x3c6344u: goto label_3c6344;
        case 0x3c6348u: goto label_3c6348;
        case 0x3c634cu: goto label_3c634c;
        case 0x3c6350u: goto label_3c6350;
        case 0x3c6354u: goto label_3c6354;
        case 0x3c6358u: goto label_3c6358;
        case 0x3c635cu: goto label_3c635c;
        case 0x3c6360u: goto label_3c6360;
        case 0x3c6364u: goto label_3c6364;
        case 0x3c6368u: goto label_3c6368;
        case 0x3c636cu: goto label_3c636c;
        case 0x3c6370u: goto label_3c6370;
        case 0x3c6374u: goto label_3c6374;
        case 0x3c6378u: goto label_3c6378;
        case 0x3c637cu: goto label_3c637c;
        case 0x3c6380u: goto label_3c6380;
        case 0x3c6384u: goto label_3c6384;
        case 0x3c6388u: goto label_3c6388;
        case 0x3c638cu: goto label_3c638c;
        case 0x3c6390u: goto label_3c6390;
        case 0x3c6394u: goto label_3c6394;
        case 0x3c6398u: goto label_3c6398;
        case 0x3c639cu: goto label_3c639c;
        case 0x3c63a0u: goto label_3c63a0;
        case 0x3c63a4u: goto label_3c63a4;
        case 0x3c63a8u: goto label_3c63a8;
        case 0x3c63acu: goto label_3c63ac;
        case 0x3c63b0u: goto label_3c63b0;
        case 0x3c63b4u: goto label_3c63b4;
        case 0x3c63b8u: goto label_3c63b8;
        case 0x3c63bcu: goto label_3c63bc;
        case 0x3c63c0u: goto label_3c63c0;
        case 0x3c63c4u: goto label_3c63c4;
        case 0x3c63c8u: goto label_3c63c8;
        case 0x3c63ccu: goto label_3c63cc;
        case 0x3c63d0u: goto label_3c63d0;
        case 0x3c63d4u: goto label_3c63d4;
        case 0x3c63d8u: goto label_3c63d8;
        case 0x3c63dcu: goto label_3c63dc;
        case 0x3c63e0u: goto label_3c63e0;
        case 0x3c63e4u: goto label_3c63e4;
        case 0x3c63e8u: goto label_3c63e8;
        case 0x3c63ecu: goto label_3c63ec;
        case 0x3c63f0u: goto label_3c63f0;
        case 0x3c63f4u: goto label_3c63f4;
        case 0x3c63f8u: goto label_3c63f8;
        case 0x3c63fcu: goto label_3c63fc;
        case 0x3c6400u: goto label_3c6400;
        case 0x3c6404u: goto label_3c6404;
        case 0x3c6408u: goto label_3c6408;
        case 0x3c640cu: goto label_3c640c;
        case 0x3c6410u: goto label_3c6410;
        case 0x3c6414u: goto label_3c6414;
        case 0x3c6418u: goto label_3c6418;
        case 0x3c641cu: goto label_3c641c;
        case 0x3c6420u: goto label_3c6420;
        case 0x3c6424u: goto label_3c6424;
        case 0x3c6428u: goto label_3c6428;
        case 0x3c642cu: goto label_3c642c;
        case 0x3c6430u: goto label_3c6430;
        case 0x3c6434u: goto label_3c6434;
        case 0x3c6438u: goto label_3c6438;
        case 0x3c643cu: goto label_3c643c;
        case 0x3c6440u: goto label_3c6440;
        case 0x3c6444u: goto label_3c6444;
        case 0x3c6448u: goto label_3c6448;
        case 0x3c644cu: goto label_3c644c;
        case 0x3c6450u: goto label_3c6450;
        case 0x3c6454u: goto label_3c6454;
        case 0x3c6458u: goto label_3c6458;
        case 0x3c645cu: goto label_3c645c;
        case 0x3c6460u: goto label_3c6460;
        case 0x3c6464u: goto label_3c6464;
        case 0x3c6468u: goto label_3c6468;
        case 0x3c646cu: goto label_3c646c;
        case 0x3c6470u: goto label_3c6470;
        case 0x3c6474u: goto label_3c6474;
        case 0x3c6478u: goto label_3c6478;
        case 0x3c647cu: goto label_3c647c;
        case 0x3c6480u: goto label_3c6480;
        case 0x3c6484u: goto label_3c6484;
        case 0x3c6488u: goto label_3c6488;
        case 0x3c648cu: goto label_3c648c;
        case 0x3c6490u: goto label_3c6490;
        case 0x3c6494u: goto label_3c6494;
        case 0x3c6498u: goto label_3c6498;
        case 0x3c649cu: goto label_3c649c;
        case 0x3c64a0u: goto label_3c64a0;
        case 0x3c64a4u: goto label_3c64a4;
        case 0x3c64a8u: goto label_3c64a8;
        case 0x3c64acu: goto label_3c64ac;
        case 0x3c64b0u: goto label_3c64b0;
        case 0x3c64b4u: goto label_3c64b4;
        case 0x3c64b8u: goto label_3c64b8;
        case 0x3c64bcu: goto label_3c64bc;
        case 0x3c64c0u: goto label_3c64c0;
        case 0x3c64c4u: goto label_3c64c4;
        case 0x3c64c8u: goto label_3c64c8;
        case 0x3c64ccu: goto label_3c64cc;
        case 0x3c64d0u: goto label_3c64d0;
        case 0x3c64d4u: goto label_3c64d4;
        case 0x3c64d8u: goto label_3c64d8;
        case 0x3c64dcu: goto label_3c64dc;
        case 0x3c64e0u: goto label_3c64e0;
        case 0x3c64e4u: goto label_3c64e4;
        case 0x3c64e8u: goto label_3c64e8;
        case 0x3c64ecu: goto label_3c64ec;
        case 0x3c64f0u: goto label_3c64f0;
        case 0x3c64f4u: goto label_3c64f4;
        case 0x3c64f8u: goto label_3c64f8;
        case 0x3c64fcu: goto label_3c64fc;
        case 0x3c6500u: goto label_3c6500;
        case 0x3c6504u: goto label_3c6504;
        case 0x3c6508u: goto label_3c6508;
        case 0x3c650cu: goto label_3c650c;
        case 0x3c6510u: goto label_3c6510;
        case 0x3c6514u: goto label_3c6514;
        case 0x3c6518u: goto label_3c6518;
        case 0x3c651cu: goto label_3c651c;
        case 0x3c6520u: goto label_3c6520;
        case 0x3c6524u: goto label_3c6524;
        case 0x3c6528u: goto label_3c6528;
        case 0x3c652cu: goto label_3c652c;
        case 0x3c6530u: goto label_3c6530;
        case 0x3c6534u: goto label_3c6534;
        case 0x3c6538u: goto label_3c6538;
        case 0x3c653cu: goto label_3c653c;
        case 0x3c6540u: goto label_3c6540;
        case 0x3c6544u: goto label_3c6544;
        case 0x3c6548u: goto label_3c6548;
        case 0x3c654cu: goto label_3c654c;
        case 0x3c6550u: goto label_3c6550;
        case 0x3c6554u: goto label_3c6554;
        case 0x3c6558u: goto label_3c6558;
        case 0x3c655cu: goto label_3c655c;
        case 0x3c6560u: goto label_3c6560;
        case 0x3c6564u: goto label_3c6564;
        case 0x3c6568u: goto label_3c6568;
        case 0x3c656cu: goto label_3c656c;
        case 0x3c6570u: goto label_3c6570;
        case 0x3c6574u: goto label_3c6574;
        case 0x3c6578u: goto label_3c6578;
        case 0x3c657cu: goto label_3c657c;
        case 0x3c6580u: goto label_3c6580;
        case 0x3c6584u: goto label_3c6584;
        case 0x3c6588u: goto label_3c6588;
        case 0x3c658cu: goto label_3c658c;
        case 0x3c6590u: goto label_3c6590;
        default: break;
    }

    ctx->pc = 0x3c60e8u;

label_3c60e8:
    // 0x3c60e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3c60e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3c60ec:
    // 0x3c60ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3c60ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3c60f0:
    // 0x3c60f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3c60f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3c60f4:
    // 0x3c60f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3c60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3c60f8:
    // 0x3c60f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c60f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c60fc:
    // 0x3c60fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3c60fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c6100:
    // 0x3c6100: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3c6100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3c6104:
    // 0x3c6104: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3c6104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3c6108:
    // 0x3c6108: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c6108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c610c:
    // 0x3c610c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3c610cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3c6110:
    // 0x3c6110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6114:
    // 0x3c6114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3c6114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3c6118:
    // 0x3c6118: 0xc1eb53a  jal         func_7AD4E8
label_3c611c:
    if (ctx->pc == 0x3C611Cu) {
        ctx->pc = 0x3C611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6118u;
        // 0x3c611c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6120u;
        goto label_3c6120;
    }
    ctx->pc = 0x3C6118u;
    SET_GPR_U32(ctx, 31, 0x3C6120u);
    ctx->pc = 0x3C611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6118u;
    // 0x3c611c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3C6118u, 0x3C6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6120u;
label_3c6120:
    // 0x3c6120: 0x3c02636c  lui         $v0, 0x636C
    ctx->pc = 0x3c6120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
label_3c6124:
    // 0x3c6124: 0x34426f67  ori         $v0, $v0, 0x6F67
    ctx->pc = 0x3c6124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28519);
label_3c6128:
    // 0x3c6128: 0x120200c0  beq         $s0, $v0, . + 4 + (0xC0 << 2)
label_3c612c:
    if (ctx->pc == 0x3C612Cu) {
        ctx->pc = 0x3C612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6128u;
        // 0x3c612c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6130u;
        goto label_3c6130;
    }
    ctx->pc = 0x3C6128u;
    {
        const bool branch_taken_0x3c6128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6128u;
        // 0x3c612c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6128) {
            ctx->pc = 0x3C642Cu;
            goto label_3c642c;
        }
    }
    ctx->pc = 0x3C6130u;
label_3c6130:
    // 0x3c6130: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_3c6134:
    if (ctx->pc == 0x3C6134u) {
        ctx->pc = 0x3C6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6130u;
        // 0x3c6134: 0x3c026370  lui         $v0, 0x6370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25456 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6138u;
        goto label_3c6138;
    }
    ctx->pc = 0x3C6130u;
    {
        const bool branch_taken_0x3c6130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6130u;
        // 0x3c6134: 0x3c026370  lui         $v0, 0x6370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25456 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6130) {
            ctx->pc = 0x3C6188u;
            goto label_3c6188;
        }
    }
    ctx->pc = 0x3C6138u;
label_3c6138:
    // 0x3c6138: 0x3c026366  lui         $v0, 0x6366
    ctx->pc = 0x3c6138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25446 << 16));
label_3c613c:
    // 0x3c613c: 0x34426772  ori         $v0, $v0, 0x6772
    ctx->pc = 0x3c613cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26482);
label_3c6140:
    // 0x3c6140: 0x120200d4  beq         $s0, $v0, . + 4 + (0xD4 << 2)
label_3c6144:
    if (ctx->pc == 0x3C6144u) {
        ctx->pc = 0x3C6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6140u;
        // 0x3c6144: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6148u;
        goto label_3c6148;
    }
    ctx->pc = 0x3C6140u;
    {
        const bool branch_taken_0x3c6140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6140u;
        // 0x3c6144: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6140) {
            ctx->pc = 0x3C6494u;
            goto label_3c6494;
        }
    }
    ctx->pc = 0x3C6148u;
label_3c6148:
    // 0x3c6148: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3c614c:
    if (ctx->pc == 0x3C614Cu) {
        ctx->pc = 0x3C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6148u;
        // 0x3c614c: 0x3c026366  lui         $v0, 0x6366 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25446 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6150u;
        goto label_3c6150;
    }
    ctx->pc = 0x3C6148u;
    {
        const bool branch_taken_0x3c6148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6148u;
        // 0x3c614c: 0x3c026366  lui         $v0, 0x6366 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25446 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6148) {
            ctx->pc = 0x3C6168u;
            goto label_3c6168;
        }
    }
    ctx->pc = 0x3C6150u;
label_3c6150:
    // 0x3c6150: 0x3c026364  lui         $v0, 0x6364
    ctx->pc = 0x3c6150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25444 << 16));
label_3c6154:
    // 0x3c6154: 0x34426e66  ori         $v0, $v0, 0x6E66
    ctx->pc = 0x3c6154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28262);
label_3c6158:
    // 0x3c6158: 0x1202006c  beq         $s0, $v0, . + 4 + (0x6C << 2)
label_3c615c:
    if (ctx->pc == 0x3C615Cu) {
        ctx->pc = 0x3C615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6158u;
        // 0x3c615c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6160u;
        goto label_3c6160;
    }
    ctx->pc = 0x3C6158u;
    {
        const bool branch_taken_0x3c6158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6158u;
        // 0x3c615c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6158) {
            ctx->pc = 0x3C630Cu;
            goto label_3c630c;
        }
    }
    ctx->pc = 0x3C6160u;
label_3c6160:
    // 0x3c6160: 0x10000100  b           . + 4 + (0x100 << 2)
label_3c6164:
    if (ctx->pc == 0x3C6164u) {
        ctx->pc = 0x3C6168u;
        goto label_3c6168;
    }
    ctx->pc = 0x3C6160u;
    {
        const bool branch_taken_0x3c6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6160) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C6168u;
label_3c6168:
    // 0x3c6168: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x3c6168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
label_3c616c:
    // 0x3c616c: 0x120200e3  beq         $s0, $v0, . + 4 + (0xE3 << 2)
label_3c6170:
    if (ctx->pc == 0x3C6170u) {
        ctx->pc = 0x3C6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C616Cu;
        // 0x3c6170: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6174u;
        goto label_3c6174;
    }
    ctx->pc = 0x3C616Cu;
    {
        const bool branch_taken_0x3c616c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C616Cu;
        // 0x3c6170: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c616c) {
            ctx->pc = 0x3C64FCu;
            goto label_3c64fc;
        }
    }
    ctx->pc = 0x3C6174u;
label_3c6174:
    // 0x3c6174: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x3c6174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_3c6178:
    // 0x3c6178: 0x120200b9  beq         $s0, $v0, . + 4 + (0xB9 << 2)
label_3c617c:
    if (ctx->pc == 0x3C617Cu) {
        ctx->pc = 0x3C617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6178u;
        // 0x3c617c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6180u;
        goto label_3c6180;
    }
    ctx->pc = 0x3C6178u;
    {
        const bool branch_taken_0x3c6178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6178u;
        // 0x3c617c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6178) {
            ctx->pc = 0x3C6460u;
            goto label_3c6460;
        }
    }
    ctx->pc = 0x3C6180u;
label_3c6180:
    // 0x3c6180: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_3c6184:
    if (ctx->pc == 0x3C6184u) {
        ctx->pc = 0x3C6188u;
        goto label_3c6188;
    }
    ctx->pc = 0x3C6180u;
    {
        const bool branch_taken_0x3c6180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6180) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C6188u;
label_3c6188:
    // 0x3c6188: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x3c6188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
label_3c618c:
    // 0x3c618c: 0x12020085  beq         $s0, $v0, . + 4 + (0x85 << 2)
label_3c6190:
    if (ctx->pc == 0x3C6190u) {
        ctx->pc = 0x3C6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C618Cu;
        // 0x3c6190: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6194u;
        goto label_3c6194;
    }
    ctx->pc = 0x3C618Cu;
    {
        const bool branch_taken_0x3c618c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C618Cu;
        // 0x3c6190: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c618c) {
            ctx->pc = 0x3C63A4u;
            goto label_3c63a4;
        }
    }
    ctx->pc = 0x3C6194u;
label_3c6194:
    // 0x3c6194: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3c6198:
    if (ctx->pc == 0x3C6198u) {
        ctx->pc = 0x3C6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6194u;
        // 0x3c6198: 0x3c026372  lui         $v0, 0x6372 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25458 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C619Cu;
        goto label_3c619c;
    }
    ctx->pc = 0x3C6194u;
    {
        const bool branch_taken_0x3c6194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6194u;
        // 0x3c6198: 0x3c026372  lui         $v0, 0x6372 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25458 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6194) {
            ctx->pc = 0x3C61C0u;
            goto label_3c61c0;
        }
    }
    ctx->pc = 0x3C619Cu;
label_3c619c:
    // 0x3c619c: 0x3c02636d  lui         $v0, 0x636D
    ctx->pc = 0x3c619cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25453 << 16));
label_3c61a0:
    // 0x3c61a0: 0x3442656d  ori         $v0, $v0, 0x656D
    ctx->pc = 0x3c61a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25965);
label_3c61a4:
    // 0x3c61a4: 0x120200e1  beq         $s0, $v0, . + 4 + (0xE1 << 2)
label_3c61a8:
    if (ctx->pc == 0x3C61A8u) {
        ctx->pc = 0x3C61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61A4u;
        // 0x3c61a8: 0x3c02636e  lui         $v0, 0x636E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25454 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61ACu;
        goto label_3c61ac;
    }
    ctx->pc = 0x3C61A4u;
    {
        const bool branch_taken_0x3c61a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61A4u;
        // 0x3c61a8: 0x3c02636e  lui         $v0, 0x636E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25454 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61a4) {
            ctx->pc = 0x3C652Cu;
            goto label_3c652c;
        }
    }
    ctx->pc = 0x3C61ACu;
label_3c61ac:
    // 0x3c61ac: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3c61acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
label_3c61b0:
    // 0x3c61b0: 0x12020047  beq         $s0, $v0, . + 4 + (0x47 << 2)
label_3c61b4:
    if (ctx->pc == 0x3C61B4u) {
        ctx->pc = 0x3C61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61B0u;
        // 0x3c61b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61B8u;
        goto label_3c61b8;
    }
    ctx->pc = 0x3C61B0u;
    {
        const bool branch_taken_0x3c61b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61B0u;
        // 0x3c61b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61b0) {
            ctx->pc = 0x3C62D0u;
            goto label_3c62d0;
        }
    }
    ctx->pc = 0x3C61B8u;
label_3c61b8:
    // 0x3c61b8: 0x100000ea  b           . + 4 + (0xEA << 2)
label_3c61bc:
    if (ctx->pc == 0x3C61BCu) {
        ctx->pc = 0x3C61C0u;
        goto label_3c61c0;
    }
    ctx->pc = 0x3C61B8u;
    {
        const bool branch_taken_0x3c61b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c61b8) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C61C0u;
label_3c61c0:
    // 0x3c61c0: 0x34426e6b  ori         $v0, $v0, 0x6E6B
    ctx->pc = 0x3c61c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28267);
label_3c61c4:
    // 0x3c61c4: 0x12020081  beq         $s0, $v0, . + 4 + (0x81 << 2)
label_3c61c8:
    if (ctx->pc == 0x3C61C8u) {
        ctx->pc = 0x3C61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61C4u;
        // 0x3c61c8: 0x3c026e61  lui         $v0, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61CCu;
        goto label_3c61cc;
    }
    ctx->pc = 0x3C61C4u;
    {
        const bool branch_taken_0x3c61c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61C4u;
        // 0x3c61c8: 0x3c026e61  lui         $v0, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61c4) {
            ctx->pc = 0x3C63CCu;
            goto label_3c63cc;
        }
    }
    ctx->pc = 0x3C61CCu;
label_3c61cc:
    // 0x3c61cc: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3c61ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3c61d0:
    // 0x3c61d0: 0x160200e4  bne         $s0, $v0, . + 4 + (0xE4 << 2)
label_3c61d4:
    if (ctx->pc == 0x3C61D4u) {
        ctx->pc = 0x3C61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61D0u;
        // 0x3c61d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61D8u;
        goto label_3c61d8;
    }
    ctx->pc = 0x3C61D0u;
    {
        const bool branch_taken_0x3c61d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61D0u;
        // 0x3c61d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61d0) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C61D8u;
label_3c61d8:
    // 0x3c61d8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c61d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c61dc:
    // 0x3c61dc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c61dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c61e0:
    // 0x3c61e0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c61e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c61e4:
    // 0x3c61e4: 0x40f809  jalr        $v0
label_3c61e8:
    if (ctx->pc == 0x3C61E8u) {
        ctx->pc = 0x3C61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61E4u;
        // 0x3c61e8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61ECu;
        goto label_3c61ec;
    }
    ctx->pc = 0x3C61E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C61ECu);
        ctx->pc = 0x3C61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61E4u;
        // 0x3c61e8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C61E4u, 0x3C61ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C61ECu;
label_3c61ec:
    // 0x3c61ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c61ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c61f0:
    // 0x3c61f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c61f4:
    // 0x3c61f4: 0xc1eb932  jal         func_7AE4C8
label_3c61f8:
    if (ctx->pc == 0x3C61F8u) {
        ctx->pc = 0x3C61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61F4u;
        // 0x3c61f8: 0x24a522b0  addiu       $a1, $a1, 0x22B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61FCu;
        goto label_3c61fc;
    }
    ctx->pc = 0x3C61F4u;
    SET_GPR_U32(ctx, 31, 0x3C61FCu);
    ctx->pc = 0x3C61F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C61F4u;
    // 0x3c61f8: 0x24a522b0  addiu       $a1, $a1, 0x22B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C61F4u, 0x3C61FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C61FCu;
label_3c61fc:
    // 0x3c61fc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_3c6200:
    if (ctx->pc == 0x3C6200u) {
        ctx->pc = 0x3C6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61FCu;
        // 0x3c6200: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6204u;
        goto label_3c6204;
    }
    ctx->pc = 0x3C61FCu;
    {
        const bool branch_taken_0x3c61fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61FCu;
        // 0x3c6200: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61fc) {
            ctx->pc = 0x3C6278u;
            goto label_3c6278;
        }
    }
    ctx->pc = 0x3C6204u;
label_3c6204:
    // 0x3c6204: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c6208:
    // 0x3c6208: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x3c6208u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
label_3c620c:
    // 0x3c620c: 0x2610b458  addiu       $s0, $s0, -0x4BA8
    ctx->pc = 0x3c620cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947928));
label_3c6210:
    // 0x3c6210: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c6210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c6214:
    // 0x3c6214: 0x2631a028  addiu       $s1, $s1, -0x5FD8
    ctx->pc = 0x3c6214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942760));
label_3c6218:
    // 0x3c6218: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c6218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c621c:
    // 0x3c621c: 0x40f809  jalr        $v0
label_3c6220:
    if (ctx->pc == 0x3C6220u) {
        ctx->pc = 0x3C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C621Cu;
        // 0x3c6220: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6224u;
        goto label_3c6224;
    }
    ctx->pc = 0x3C621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6224u);
        ctx->pc = 0x3C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C621Cu;
        // 0x3c6220: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C621Cu, 0x3C6224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6224u;
label_3c6224:
    // 0x3c6224: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c6228:
    // 0x3c6228: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3c6228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c622c:
    // 0x3c622c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c622cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c6230:
    // 0x3c6230: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c6230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c6234:
    // 0x3c6234: 0x40f809  jalr        $v0
label_3c6238:
    if (ctx->pc == 0x3C6238u) {
        ctx->pc = 0x3C6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6234u;
        // 0x3c6238: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C623Cu;
        goto label_3c623c;
    }
    ctx->pc = 0x3C6234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C623Cu);
        ctx->pc = 0x3C6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6234u;
        // 0x3c6238: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6234u, 0x3C623Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C623Cu;
label_3c623c:
    // 0x3c623c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c623cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c6240:
    // 0x3c6240: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c6240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6244:
    // 0x3c6244: 0x846401b8  lh          $a0, 0x1B8($v1)
    ctx->pc = 0x3c6244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
label_3c6248:
    // 0x3c6248: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x3c6248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
label_3c624c:
    // 0x3c624c: 0x40f809  jalr        $v0
label_3c6250:
    if (ctx->pc == 0x3C6250u) {
        ctx->pc = 0x3C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C624Cu;
        // 0x3c6250: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6254u;
        goto label_3c6254;
    }
    ctx->pc = 0x3C624Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6254u);
        ctx->pc = 0x3C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C624Cu;
        // 0x3c6250: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C624Cu, 0x3C6254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6254u;
label_3c6254:
    // 0x3c6254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c6254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6258:
    // 0x3c6258: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c6258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c625c:
    // 0x3c625c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3c625cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c6260:
    // 0x3c6260: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3c6260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c6264:
    // 0x3c6264: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3c6264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6268:
    // 0x3c6268: 0xc1170f4  jal         func_45C3D0
label_3c626c:
    if (ctx->pc == 0x3C626Cu) {
        ctx->pc = 0x3C626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6268u;
        // 0x3c626c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6270u;
        goto label_3c6270;
    }
    ctx->pc = 0x3C6268u;
    SET_GPR_U32(ctx, 31, 0x3C6270u);
    ctx->pc = 0x3C626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6268u;
    // 0x3c626c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6268u, 0x3C6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6270u;
label_3c6270:
    // 0x3c6270: 0x100000bb  b           . + 4 + (0xBB << 2)
label_3c6274:
    if (ctx->pc == 0x3C6274u) {
        ctx->pc = 0x3C6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6270u;
        // 0x3c6274: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6278u;
        goto label_3c6278;
    }
    ctx->pc = 0x3C6270u;
    {
        const bool branch_taken_0x3c6270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6270u;
        // 0x3c6274: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6270) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6278u;
label_3c6278:
    // 0x3c6278: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c627c:
    // 0x3c627c: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x3c627cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
label_3c6280:
    // 0x3c6280: 0x2610b458  addiu       $s0, $s0, -0x4BA8
    ctx->pc = 0x3c6280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947928));
label_3c6284:
    // 0x3c6284: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c6284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c6288:
    // 0x3c6288: 0x2631a038  addiu       $s1, $s1, -0x5FC8
    ctx->pc = 0x3c6288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942776));
label_3c628c:
    // 0x3c628c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c6290:
    // 0x3c6290: 0x40f809  jalr        $v0
label_3c6294:
    if (ctx->pc == 0x3C6294u) {
        ctx->pc = 0x3C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6290u;
        // 0x3c6294: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6298u;
        goto label_3c6298;
    }
    ctx->pc = 0x3C6290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6298u);
        ctx->pc = 0x3C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6290u;
        // 0x3c6294: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6290u, 0x3C6298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6298u;
label_3c6298:
    // 0x3c6298: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c629c:
    // 0x3c629c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c629cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c62a0:
    // 0x3c62a0: 0x846401b8  lh          $a0, 0x1B8($v1)
    ctx->pc = 0x3c62a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
label_3c62a4:
    // 0x3c62a4: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x3c62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
label_3c62a8:
    // 0x3c62a8: 0x40f809  jalr        $v0
label_3c62ac:
    if (ctx->pc == 0x3C62ACu) {
        ctx->pc = 0x3C62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62A8u;
        // 0x3c62ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62B0u;
        goto label_3c62b0;
    }
    ctx->pc = 0x3C62A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C62B0u);
        ctx->pc = 0x3C62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62A8u;
        // 0x3c62ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C62A8u, 0x3C62B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C62B0u;
label_3c62b0:
    // 0x3c62b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c62b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c62b4:
    // 0x3c62b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c62b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c62b8:
    // 0x3c62b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3c62b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c62bc:
    // 0x3c62bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3c62bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c62c0:
    // 0x3c62c0: 0xc1170f4  jal         func_45C3D0
label_3c62c4:
    if (ctx->pc == 0x3C62C4u) {
        ctx->pc = 0x3C62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62C0u;
        // 0x3c62c4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62C8u;
        goto label_3c62c8;
    }
    ctx->pc = 0x3C62C0u;
    SET_GPR_U32(ctx, 31, 0x3C62C8u);
    ctx->pc = 0x3C62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C62C0u;
    // 0x3c62c4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C62C0u, 0x3C62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C62C8u;
label_3c62c8:
    // 0x3c62c8: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_3c62cc:
    if (ctx->pc == 0x3C62CCu) {
        ctx->pc = 0x3C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62C8u;
        // 0x3c62cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62D0u;
        goto label_3c62d0;
    }
    ctx->pc = 0x3C62C8u;
    {
        const bool branch_taken_0x3c62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62C8u;
        // 0x3c62cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c62c8) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C62D0u;
label_3c62d0:
    // 0x3c62d0: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c62d4:
    // 0x3c62d4: 0xc0f34d2  jal         func_3CD348
label_3c62d8:
    if (ctx->pc == 0x3C62D8u) {
        ctx->pc = 0x3C62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62D4u;
        // 0x3c62d8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62DCu;
        goto label_3c62dc;
    }
    ctx->pc = 0x3C62D4u;
    SET_GPR_U32(ctx, 31, 0x3C62DCu);
    ctx->pc = 0x3C62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C62D4u;
    // 0x3c62d8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C62D4u, 0x3C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C62DCu;
label_3c62dc:
    // 0x3c62dc: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
label_3c62e0:
    if (ctx->pc == 0x3C62E0u) {
        ctx->pc = 0x3C62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62DCu;
        // 0x3c62e0: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62E4u;
        goto label_3c62e4;
    }
    ctx->pc = 0x3C62DCu;
    {
        const bool branch_taken_0x3c62dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62DCu;
        // 0x3c62e0: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c62dc) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C62E4u;
label_3c62e4:
    // 0x3c62e4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c62e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c62e8:
    // 0x3c62e8: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c62e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c62ec:
    // 0x3c62ec: 0x24c6a048  addiu       $a2, $a2, -0x5FB8
    ctx->pc = 0x3c62ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942792));
label_3c62f0:
    // 0x3c62f0: 0x2448003b  addiu       $t0, $v0, 0x3B
    ctx->pc = 0x3c62f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 59));
label_3c62f4:
    // 0x3c62f4: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c62f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c62f8:
    // 0x3c62f8: 0x2447001a  addiu       $a3, $v0, 0x1A
    ctx->pc = 0x3c62f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
label_3c62fc:
    // 0x3c62fc: 0xc1170f4  jal         func_45C3D0
label_3c6300:
    if (ctx->pc == 0x3C6300u) {
        ctx->pc = 0x3C6300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62FCu;
        // 0x3c6300: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6304u;
        goto label_3c6304;
    }
    ctx->pc = 0x3C62FCu;
    SET_GPR_U32(ctx, 31, 0x3C6304u);
    ctx->pc = 0x3C6300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C62FCu;
    // 0x3c6300: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C62FCu, 0x3C6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6304u;
label_3c6304:
    // 0x3c6304: 0x10000097  b           . + 4 + (0x97 << 2)
label_3c6308:
    if (ctx->pc == 0x3C6308u) {
        ctx->pc = 0x3C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6304u;
        // 0x3c6308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C630Cu;
        goto label_3c630c;
    }
    ctx->pc = 0x3C6304u;
    {
        const bool branch_taken_0x3c6304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6304u;
        // 0x3c6308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6304) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C630Cu;
label_3c630c:
    // 0x3c630c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c630cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6310:
    // 0x3c6310: 0xc0f34d2  jal         func_3CD348
label_3c6314:
    if (ctx->pc == 0x3C6314u) {
        ctx->pc = 0x3C6314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6310u;
        // 0x3c6314: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6318u;
        goto label_3c6318;
    }
    ctx->pc = 0x3C6310u;
    SET_GPR_U32(ctx, 31, 0x3C6318u);
    ctx->pc = 0x3C6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6310u;
    // 0x3c6314: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6310u, 0x3C6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6318u;
label_3c6318:
    // 0x3c6318: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
label_3c631c:
    if (ctx->pc == 0x3C631Cu) {
        ctx->pc = 0x3C631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6318u;
        // 0x3c631c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6320u;
        goto label_3c6320;
    }
    ctx->pc = 0x3C6318u;
    {
        const bool branch_taken_0x3c6318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6318u;
        // 0x3c631c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6318) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6320u;
label_3c6320:
    // 0x3c6320: 0x8c470058  lw          $a3, 0x58($v0)
    ctx->pc = 0x3c6320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_3c6324:
    // 0x3c6324: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c6324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c6328:
    // 0x3c6328: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c6328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c632c:
    // 0x3c632c: 0x24c622f8  addiu       $a2, $a2, 0x22F8
    ctx->pc = 0x3c632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
label_3c6330:
    // 0x3c6330: 0xc1170f4  jal         func_45C3D0
label_3c6334:
    if (ctx->pc == 0x3C6334u) {
        ctx->pc = 0x3C6334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6330u;
        // 0x3c6334: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6338u;
        goto label_3c6338;
    }
    ctx->pc = 0x3C6330u;
    SET_GPR_U32(ctx, 31, 0x3C6338u);
    ctx->pc = 0x3C6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6330u;
    // 0x3c6334: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6330u, 0x3C6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6338u;
label_3c6338:
    // 0x3c6338: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3c6338u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3c633c:
    // 0x3c633c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3c633cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_3c6340:
    // 0x3c6340: 0xafbd0020  sw          $sp, 0x20($sp)
    ctx->pc = 0x3c6340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 29));
label_3c6344:
    // 0x3c6344: 0x2610b458  addiu       $s0, $s0, -0x4BA8
    ctx->pc = 0x3c6344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947928));
label_3c6348:
    // 0x3c6348: 0xc0df54c  jal         func_37D530
label_3c634c:
    if (ctx->pc == 0x3C634Cu) {
        ctx->pc = 0x3C634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6348u;
        // 0x3c634c: 0x26312300  addiu       $s1, $s1, 0x2300 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6350u;
        goto label_3c6350;
    }
    ctx->pc = 0x3C6348u;
    SET_GPR_U32(ctx, 31, 0x3C6350u);
    ctx->pc = 0x3C634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6348u;
    // 0x3c634c: 0x26312300  addiu       $s1, $s1, 0x2300 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3C6348u, 0x3C6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6350u;
label_3c6350:
    // 0x3c6350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c6350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c6354:
    // 0x3c6354: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c6354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c6358:
    // 0x3c6358: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3c6358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c635c:
    // 0x3c635c: 0xa0f809  jalr        $a1
label_3c6360:
    if (ctx->pc == 0x3C6360u) {
        ctx->pc = 0x3C6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C635Cu;
        // 0x3c6360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6364u;
        goto label_3c6364;
    }
    ctx->pc = 0x3C635Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C6364u);
        ctx->pc = 0x3C6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C635Cu;
        // 0x3c6360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C635Cu, 0x3C6364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6364u;
label_3c6364:
    // 0x3c6364: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3c6364u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c6368:
    // 0x3c6368: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c636c:
    // 0x3c636c: 0x24a5a060  addiu       $a1, $a1, -0x5FA0
    ctx->pc = 0x3c636cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942816));
label_3c6370:
    // 0x3c6370: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x3c6370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c6374:
    // 0x3c6374: 0x85040028  lh          $a0, 0x28($t0)
    ctx->pc = 0x3c6374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 40)));
label_3c6378:
    // 0x3c6378: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3c6378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c637c:
    // 0x3c637c: 0x8d03002c  lw          $v1, 0x2C($t0)
    ctx->pc = 0x3c637cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
label_3c6380:
    // 0x3c6380: 0x60f809  jalr        $v1
label_3c6384:
    if (ctx->pc == 0x3C6384u) {
        ctx->pc = 0x3C6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6380u;
        // 0x3c6384: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6388u;
        goto label_3c6388;
    }
    ctx->pc = 0x3C6380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6388u);
        ctx->pc = 0x3C6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6380u;
        // 0x3c6384: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6380u, 0x3C6388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6388u;
label_3c6388:
    // 0x3c6388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c6388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c638c:
    // 0x3c638c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c638cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c6390:
    // 0x3c6390: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6394:
    // 0x3c6394: 0xc1170f4  jal         func_45C3D0
label_3c6398:
    if (ctx->pc == 0x3C6398u) {
        ctx->pc = 0x3C6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6394u;
        // 0x3c6398: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C639Cu;
        goto label_3c639c;
    }
    ctx->pc = 0x3C6394u;
    SET_GPR_U32(ctx, 31, 0x3C639Cu);
    ctx->pc = 0x3C6398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6394u;
    // 0x3c6398: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6394u, 0x3C639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C639Cu;
label_3c639c:
    // 0x3c639c: 0x10000071  b           . + 4 + (0x71 << 2)
label_3c63a0:
    if (ctx->pc == 0x3C63A0u) {
        ctx->pc = 0x3C63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C639Cu;
        // 0x3c63a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63A4u;
        goto label_3c63a4;
    }
    ctx->pc = 0x3C639Cu;
    {
        const bool branch_taken_0x3c639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C639Cu;
        // 0x3c63a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c639c) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C63A4u;
label_3c63a4:
    // 0x3c63a4: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c63a8:
    // 0x3c63a8: 0xc0f34d2  jal         func_3CD348
label_3c63ac:
    if (ctx->pc == 0x3C63ACu) {
        ctx->pc = 0x3C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63A8u;
        // 0x3c63ac: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63B0u;
        goto label_3c63b0;
    }
    ctx->pc = 0x3C63A8u;
    SET_GPR_U32(ctx, 31, 0x3C63B0u);
    ctx->pc = 0x3C63ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C63A8u;
    // 0x3c63ac: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C63A8u, 0x3C63B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C63B0u;
label_3c63b0:
    // 0x3c63b0: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_3c63b4:
    if (ctx->pc == 0x3C63B4u) {
        ctx->pc = 0x3C63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63B0u;
        // 0x3c63b4: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63B8u;
        goto label_3c63b8;
    }
    ctx->pc = 0x3C63B0u;
    {
        const bool branch_taken_0x3c63b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63B0u;
        // 0x3c63b4: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c63b0) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C63B8u;
label_3c63b8:
    // 0x3c63b8: 0x8c47006c  lw          $a3, 0x6C($v0)
    ctx->pc = 0x3c63b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_3c63bc:
    // 0x3c63bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c63bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c63c0:
    // 0x3c63c0: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c63c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c63c4:
    // 0x3c63c4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_3c63c8:
    if (ctx->pc == 0x3C63C8u) {
        ctx->pc = 0x3C63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63C4u;
        // 0x3c63c8: 0x24c622f8  addiu       $a2, $a2, 0x22F8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63CCu;
        goto label_3c63cc;
    }
    ctx->pc = 0x3C63C4u;
    {
        const bool branch_taken_0x3c63c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63C4u;
        // 0x3c63c8: 0x24c622f8  addiu       $a2, $a2, 0x22F8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c63c4) {
            ctx->pc = 0x3C6484u;
            goto label_3c6484;
        }
    }
    ctx->pc = 0x3C63CCu;
label_3c63cc:
    // 0x3c63cc: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c63ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c63d0:
    // 0x3c63d0: 0xc0f34d2  jal         func_3CD348
label_3c63d4:
    if (ctx->pc == 0x3C63D4u) {
        ctx->pc = 0x3C63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63D0u;
        // 0x3c63d4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63D8u;
        goto label_3c63d8;
    }
    ctx->pc = 0x3C63D0u;
    SET_GPR_U32(ctx, 31, 0x3C63D8u);
    ctx->pc = 0x3C63D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C63D0u;
    // 0x3c63d4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C63D0u, 0x3C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C63D8u;
label_3c63d8:
    // 0x3c63d8: 0x50400062  beql        $v0, $zero, . + 4 + (0x62 << 2)
label_3c63dc:
    if (ctx->pc == 0x3C63DCu) {
        ctx->pc = 0x3C63DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63D8u;
        // 0x3c63dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63E0u;
        goto label_3c63e0;
    }
    ctx->pc = 0x3C63D8u;
    {
        const bool branch_taken_0x3c63d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c63d8) {
            ctx->pc = 0x3C63DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C63D8u;
            // 0x3c63dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C63E0u;
label_3c63e0:
    // 0x3c63e0: 0x8c47005c  lw          $a3, 0x5C($v0)
    ctx->pc = 0x3c63e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_3c63e4:
    // 0x3c63e4: 0x18e00009  blez        $a3, . + 4 + (0x9 << 2)
label_3c63e8:
    if (ctx->pc == 0x3C63E8u) {
        ctx->pc = 0x3C63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63E4u;
        // 0x3c63e8: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63ECu;
        goto label_3c63ec;
    }
    ctx->pc = 0x3C63E4u;
    {
        const bool branch_taken_0x3c63e4 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3C63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63E4u;
        // 0x3c63e8: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c63e4) {
            ctx->pc = 0x3C640Cu;
            goto label_3c640c;
        }
    }
    ctx->pc = 0x3C63ECu;
label_3c63ec:
    // 0x3c63ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c63ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c63f0:
    // 0x3c63f0: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c63f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c63f4:
    // 0x3c63f4: 0x24c622f8  addiu       $a2, $a2, 0x22F8
    ctx->pc = 0x3c63f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
label_3c63f8:
    // 0x3c63f8: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c63f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c63fc:
    // 0x3c63fc: 0xc1170f4  jal         func_45C3D0
label_3c6400:
    if (ctx->pc == 0x3C6400u) {
        ctx->pc = 0x3C6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63FCu;
        // 0x3c6400: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6404u;
        goto label_3c6404;
    }
    ctx->pc = 0x3C63FCu;
    SET_GPR_U32(ctx, 31, 0x3C6404u);
    ctx->pc = 0x3C6400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C63FCu;
    // 0x3c6400: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C63FCu, 0x3C6404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6404u;
label_3c6404:
    // 0x3c6404: 0x10000057  b           . + 4 + (0x57 << 2)
label_3c6408:
    if (ctx->pc == 0x3C6408u) {
        ctx->pc = 0x3C6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6404u;
        // 0x3c6408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C640Cu;
        goto label_3c640c;
    }
    ctx->pc = 0x3C6404u;
    {
        const bool branch_taken_0x3c6404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6404u;
        // 0x3c6408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6404) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C640Cu;
label_3c640c:
    // 0x3c640c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c640cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c6410:
    // 0x3c6410: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c6414:
    // 0x3c6414: 0x24a52308  addiu       $a1, $a1, 0x2308
    ctx->pc = 0x3c6414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8968));
label_3c6418:
    // 0x3c6418: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x3c6418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c641c:
    // 0x3c641c: 0xc117104  jal         func_45C410
label_3c6420:
    if (ctx->pc == 0x3C6420u) {
        ctx->pc = 0x3C6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C641Cu;
        // 0x3c6420: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6424u;
        goto label_3c6424;
    }
    ctx->pc = 0x3C641Cu;
    SET_GPR_U32(ctx, 31, 0x3C6424u);
    ctx->pc = 0x3C6420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C641Cu;
    // 0x3c6420: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C641Cu, 0x3C6424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6424u;
label_3c6424:
    // 0x3c6424: 0x1000004f  b           . + 4 + (0x4F << 2)
label_3c6428:
    if (ctx->pc == 0x3C6428u) {
        ctx->pc = 0x3C6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6424u;
        // 0x3c6428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C642Cu;
        goto label_3c642c;
    }
    ctx->pc = 0x3C6424u;
    {
        const bool branch_taken_0x3c6424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6424u;
        // 0x3c6428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6424) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C642Cu;
label_3c642c:
    // 0x3c642c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c642cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6430:
    // 0x3c6430: 0xc0f34d2  jal         func_3CD348
label_3c6434:
    if (ctx->pc == 0x3C6434u) {
        ctx->pc = 0x3C6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6430u;
        // 0x3c6434: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6438u;
        goto label_3c6438;
    }
    ctx->pc = 0x3C6430u;
    SET_GPR_U32(ctx, 31, 0x3C6438u);
    ctx->pc = 0x3C6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6430u;
    // 0x3c6434: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6430u, 0x3C6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6438u;
label_3c6438:
    // 0x3c6438: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_3c643c:
    if (ctx->pc == 0x3C643Cu) {
        ctx->pc = 0x3C643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6438u;
        // 0x3c643c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6440u;
        goto label_3c6440;
    }
    ctx->pc = 0x3C6438u;
    {
        const bool branch_taken_0x3c6438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6438u;
        // 0x3c643c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6438) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6440u;
label_3c6440:
    // 0x3c6440: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c6440u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c6444:
    // 0x3c6444: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c6448:
    // 0x3c6448: 0x24c6a070  addiu       $a2, $a2, -0x5F90
    ctx->pc = 0x3c6448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942832));
label_3c644c:
    // 0x3c644c: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c644cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c6450:
    // 0x3c6450: 0xc1170f4  jal         func_45C3D0
label_3c6454:
    if (ctx->pc == 0x3C6454u) {
        ctx->pc = 0x3C6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6450u;
        // 0x3c6454: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6458u;
        goto label_3c6458;
    }
    ctx->pc = 0x3C6450u;
    SET_GPR_U32(ctx, 31, 0x3C6458u);
    ctx->pc = 0x3C6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6450u;
    // 0x3c6454: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6450u, 0x3C6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6458u;
label_3c6458:
    // 0x3c6458: 0x10000042  b           . + 4 + (0x42 << 2)
label_3c645c:
    if (ctx->pc == 0x3C645Cu) {
        ctx->pc = 0x3C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6458u;
        // 0x3c645c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6460u;
        goto label_3c6460;
    }
    ctx->pc = 0x3C6458u;
    {
        const bool branch_taken_0x3c6458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6458u;
        // 0x3c645c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6458) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C6460u;
label_3c6460:
    // 0x3c6460: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c6460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6464:
    // 0x3c6464: 0xc0f34d2  jal         func_3CD348
label_3c6468:
    if (ctx->pc == 0x3C6468u) {
        ctx->pc = 0x3C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6464u;
        // 0x3c6468: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C646Cu;
        goto label_3c646c;
    }
    ctx->pc = 0x3C6464u;
    SET_GPR_U32(ctx, 31, 0x3C646Cu);
    ctx->pc = 0x3C6468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6464u;
    // 0x3c6468: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6464u, 0x3C646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C646Cu;
label_3c646c:
    // 0x3c646c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_3c6470:
    if (ctx->pc == 0x3C6470u) {
        ctx->pc = 0x3C6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C646Cu;
        // 0x3c6470: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6474u;
        goto label_3c6474;
    }
    ctx->pc = 0x3C646Cu;
    {
        const bool branch_taken_0x3c646c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C646Cu;
        // 0x3c6470: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c646c) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6474u;
label_3c6474:
    // 0x3c6474: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c6474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c6478:
    // 0x3c6478: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c647c:
    // 0x3c647c: 0x24c62300  addiu       $a2, $a2, 0x2300
    ctx->pc = 0x3c647cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8960));
label_3c6480:
    // 0x3c6480: 0x24470041  addiu       $a3, $v0, 0x41
    ctx->pc = 0x3c6480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
label_3c6484:
    // 0x3c6484: 0xc1170f4  jal         func_45C3D0
label_3c6488:
    if (ctx->pc == 0x3C6488u) {
        ctx->pc = 0x3C6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6484u;
        // 0x3c6488: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C648Cu;
        goto label_3c648c;
    }
    ctx->pc = 0x3C6484u;
    SET_GPR_U32(ctx, 31, 0x3C648Cu);
    ctx->pc = 0x3C6488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6484u;
    // 0x3c6488: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6484u, 0x3C648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C648Cu;
label_3c648c:
    // 0x3c648c: 0x10000034  b           . + 4 + (0x34 << 2)
label_3c6490:
    if (ctx->pc == 0x3C6490u) {
        ctx->pc = 0x3C6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C648Cu;
        // 0x3c6490: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6494u;
        goto label_3c6494;
    }
    ctx->pc = 0x3C648Cu;
    {
        const bool branch_taken_0x3c648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C648Cu;
        // 0x3c6490: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c648c) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6494u;
label_3c6494:
    // 0x3c6494: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c6494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6498:
    // 0x3c6498: 0xc0f34d2  jal         func_3CD348
label_3c649c:
    if (ctx->pc == 0x3C649Cu) {
        ctx->pc = 0x3C649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6498u;
        // 0x3c649c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64A0u;
        goto label_3c64a0;
    }
    ctx->pc = 0x3C6498u;
    SET_GPR_U32(ctx, 31, 0x3C64A0u);
    ctx->pc = 0x3C649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6498u;
    // 0x3c649c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6498u, 0x3C64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64A0u;
label_3c64a0:
    // 0x3c64a0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_3c64a4:
    if (ctx->pc == 0x3C64A4u) {
        ctx->pc = 0x3C64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64A0u;
        // 0x3c64a4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64A8u;
        goto label_3c64a8;
    }
    ctx->pc = 0x3C64A0u;
    {
        const bool branch_taken_0x3c64a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64A0u;
        // 0x3c64a4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64a0) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C64A8u;
label_3c64a8:
    // 0x3c64a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c64a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c64ac:
    // 0x3c64ac: 0xc0f2c02  jal         func_3CB008
label_3c64b0:
    if (ctx->pc == 0x3C64B0u) {
        ctx->pc = 0x3C64B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64ACu;
        // 0x3c64b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64B4u;
        goto label_3c64b4;
    }
    ctx->pc = 0x3C64ACu;
    SET_GPR_U32(ctx, 31, 0x3C64B4u);
    ctx->pc = 0x3C64B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C64ACu;
    // 0x3c64b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB008u, 0x3C64ACu, 0x3C64B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64B4u;
label_3c64b4:
    // 0x3c64b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3c64b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3c64b8:
    // 0x3c64b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c64bc:
    // 0x3c64bc: 0x245022b0  addiu       $s0, $v0, 0x22B0
    ctx->pc = 0x3c64bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8880));
label_3c64c0:
    // 0x3c64c0: 0xc1eb932  jal         func_7AE4C8
label_3c64c4:
    if (ctx->pc == 0x3C64C4u) {
        ctx->pc = 0x3C64C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64C0u;
        // 0x3c64c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64C8u;
        goto label_3c64c8;
    }
    ctx->pc = 0x3C64C0u;
    SET_GPR_U32(ctx, 31, 0x3C64C8u);
    ctx->pc = 0x3C64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C64C0u;
    // 0x3c64c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C64C0u, 0x3C64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64C8u;
label_3c64c8:
    // 0x3c64c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3c64cc:
    if (ctx->pc == 0x3C64CCu) {
        ctx->pc = 0x3C64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64C8u;
        // 0x3c64cc: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64D0u;
        goto label_3c64d0;
    }
    ctx->pc = 0x3C64C8u;
    {
        const bool branch_taken_0x3c64c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64C8u;
        // 0x3c64cc: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64c8) {
            ctx->pc = 0x3C64E4u;
            goto label_3c64e4;
        }
    }
    ctx->pc = 0x3C64D0u;
label_3c64d0:
    // 0x3c64d0: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c64d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c64d4:
    // 0x3c64d4: 0x83a70010  lb          $a3, 0x10($sp)
    ctx->pc = 0x3c64d4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_3c64d8:
    // 0x3c64d8: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c64d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c64dc:
    // 0x3c64dc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_3c64e0:
    if (ctx->pc == 0x3C64E0u) {
        ctx->pc = 0x3C64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64DCu;
        // 0x3c64e0: 0x24c6a090  addiu       $a2, $a2, -0x5F70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64E4u;
        goto label_3c64e4;
    }
    ctx->pc = 0x3C64DCu;
    {
        const bool branch_taken_0x3c64dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64DCu;
        // 0x3c64e0: 0x24c6a090  addiu       $a2, $a2, -0x5F70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64dc) {
            ctx->pc = 0x3C6484u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c6484;
        }
    }
    ctx->pc = 0x3C64E4u;
label_3c64e4:
    // 0x3c64e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c64e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c64e8:
    // 0x3c64e8: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c64e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c64ec:
    // 0x3c64ec: 0xc117104  jal         func_45C410
label_3c64f0:
    if (ctx->pc == 0x3C64F0u) {
        ctx->pc = 0x3C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64ECu;
        // 0x3c64f0: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64F4u;
        goto label_3c64f4;
    }
    ctx->pc = 0x3C64ECu;
    SET_GPR_U32(ctx, 31, 0x3C64F4u);
    ctx->pc = 0x3C64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C64ECu;
    // 0x3c64f0: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C64ECu, 0x3C64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64F4u;
label_3c64f4:
    // 0x3c64f4: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3c64f8:
    if (ctx->pc == 0x3C64F8u) {
        ctx->pc = 0x3C64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64F4u;
        // 0x3c64f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64FCu;
        goto label_3c64fc;
    }
    ctx->pc = 0x3C64F4u;
    {
        const bool branch_taken_0x3c64f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64F4u;
        // 0x3c64f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64f4) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C64FCu;
label_3c64fc:
    // 0x3c64fc: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c64fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6500:
    // 0x3c6500: 0xc0f34d2  jal         func_3CD348
label_3c6504:
    if (ctx->pc == 0x3C6504u) {
        ctx->pc = 0x3C6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6500u;
        // 0x3c6504: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6508u;
        goto label_3c6508;
    }
    ctx->pc = 0x3C6500u;
    SET_GPR_U32(ctx, 31, 0x3C6508u);
    ctx->pc = 0x3C6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6500u;
    // 0x3c6504: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6500u, 0x3C6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6508u;
label_3c6508:
    // 0x3c6508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c650c:
    // 0x3c650c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_3c6510:
    if (ctx->pc == 0x3C6510u) {
        ctx->pc = 0x3C6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C650Cu;
        // 0x3c6510: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6514u;
        goto label_3c6514;
    }
    ctx->pc = 0x3C650Cu;
    {
        const bool branch_taken_0x3c650c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C650Cu;
        // 0x3c6510: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c650c) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6514u;
label_3c6514:
    // 0x3c6514: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3c6514u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c6518:
    // 0x3c6518: 0x2445b458  addiu       $a1, $v0, -0x4BA8
    ctx->pc = 0x3c6518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947928));
label_3c651c:
    // 0x3c651c: 0xc0f2c02  jal         func_3CB008
label_3c6520:
    if (ctx->pc == 0x3C6520u) {
        ctx->pc = 0x3C6520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C651Cu;
        // 0x3c6520: 0xa040b458  sb          $zero, -0x4BA8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294947928), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6524u;
        goto label_3c6524;
    }
    ctx->pc = 0x3C651Cu;
    SET_GPR_U32(ctx, 31, 0x3C6524u);
    ctx->pc = 0x3C6520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C651Cu;
    // 0x3c6520: 0xa040b458  sb          $zero, -0x4BA8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294947928), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB008u, 0x3C651Cu, 0x3C6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6524u;
label_3c6524:
    // 0x3c6524: 0x1000000f  b           . + 4 + (0xF << 2)
label_3c6528:
    if (ctx->pc == 0x3C6528u) {
        ctx->pc = 0x3C6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6524u;
        // 0x3c6528: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C652Cu;
        goto label_3c652c;
    }
    ctx->pc = 0x3C6524u;
    {
        const bool branch_taken_0x3c6524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6524u;
        // 0x3c6528: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6524) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C652Cu;
label_3c652c:
    // 0x3c652c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c652cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6530:
    // 0x3c6530: 0xc0f34d2  jal         func_3CD348
label_3c6534:
    if (ctx->pc == 0x3C6534u) {
        ctx->pc = 0x3C6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6530u;
        // 0x3c6534: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6538u;
        goto label_3c6538;
    }
    ctx->pc = 0x3C6530u;
    SET_GPR_U32(ctx, 31, 0x3C6538u);
    ctx->pc = 0x3C6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6530u;
    // 0x3c6534: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6530u, 0x3C6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6538u;
label_3c6538:
    // 0x3c6538: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3c653c:
    if (ctx->pc == 0x3C653Cu) {
        ctx->pc = 0x3C653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6538u;
        // 0x3c653c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6540u;
        goto label_3c6540;
    }
    ctx->pc = 0x3C6538u;
    {
        const bool branch_taken_0x3c6538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6538u;
        // 0x3c653c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6538) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6540u;
label_3c6540:
    // 0x3c6540: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c6540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c6544:
    // 0x3c6544: 0x8c480074  lw          $t0, 0x74($v0)
    ctx->pc = 0x3c6544u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3c6548:
    // 0x3c6548: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c654c:
    // 0x3c654c: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x3c654cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
label_3c6550:
    // 0x3c6550: 0x24c62310  addiu       $a2, $a2, 0x2310
    ctx->pc = 0x3c6550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8976));
label_3c6554:
    // 0x3c6554: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c6554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c6558:
    // 0x3c6558: 0xc1170f4  jal         func_45C3D0
label_3c655c:
    if (ctx->pc == 0x3C655Cu) {
        ctx->pc = 0x3C655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6558u;
        // 0x3c655c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6560u;
        goto label_3c6560;
    }
    ctx->pc = 0x3C6558u;
    SET_GPR_U32(ctx, 31, 0x3C6560u);
    ctx->pc = 0x3C655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6558u;
    // 0x3c655c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6558u, 0x3C6560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6560u;
label_3c6560:
    // 0x3c6560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3c6560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6564:
    // 0x3c6564: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_3c6568:
    if (ctx->pc == 0x3C6568u) {
        ctx->pc = 0x3C6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6564u;
        // 0x3c6568: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C656Cu;
        goto label_3c656c;
    }
    ctx->pc = 0x3C6564u;
    {
        const bool branch_taken_0x3c6564 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6564u;
        // 0x3c6568: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6564) {
            ctx->pc = 0x3C6578u;
            goto label_3c6578;
        }
    }
    ctx->pc = 0x3C656Cu;
label_3c656c:
    // 0x3c656c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3c656cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_3c6570:
    // 0x3c6570: 0x2442b458  addiu       $v0, $v0, -0x4BA8
    ctx->pc = 0x3c6570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947928));
label_3c6574:
    // 0x3c6574: 0xa040003f  sb          $zero, 0x3F($v0)
    ctx->pc = 0x3c6574u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 63), (uint8_t)GPR_U32(ctx, 0));
label_3c6578:
    // 0x3c6578: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3c6578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c657c:
    // 0x3c657c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3c657cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c6580:
    // 0x3c6580: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3c6580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c6584:
    // 0x3c6584: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3c6584u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c6588:
    // 0x3c6588: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c6588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c658c:
    // 0x3c658c: 0x3e00008  jr          $ra
label_3c6590:
    if (ctx->pc == 0x3C6590u) {
        ctx->pc = 0x3C6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C658Cu;
        // 0x3c6590: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6594u;
        goto label_fallthrough_0x3c658c;
    }
    ctx->pc = 0x3C658Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C658Cu;
        // 0x3c6590: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C658Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c658c:
    ctx->pc = 0x3C6594u;
}
