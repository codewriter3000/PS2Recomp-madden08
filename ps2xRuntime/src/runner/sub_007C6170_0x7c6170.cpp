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

// Function: sub_007C6170
// Address: 0x7c6170 - 0x7c6718
void sub_007C6170_0x7c6170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6170_0x7c6170");
#endif

    switch (ctx->pc) {
        case 0x7c6170u: goto label_7c6170;
        case 0x7c6174u: goto label_7c6174;
        case 0x7c6178u: goto label_7c6178;
        case 0x7c617cu: goto label_7c617c;
        case 0x7c6180u: goto label_7c6180;
        case 0x7c6184u: goto label_7c6184;
        case 0x7c6188u: goto label_7c6188;
        case 0x7c618cu: goto label_7c618c;
        case 0x7c6190u: goto label_7c6190;
        case 0x7c6194u: goto label_7c6194;
        case 0x7c6198u: goto label_7c6198;
        case 0x7c619cu: goto label_7c619c;
        case 0x7c61a0u: goto label_7c61a0;
        case 0x7c61a4u: goto label_7c61a4;
        case 0x7c61a8u: goto label_7c61a8;
        case 0x7c61acu: goto label_7c61ac;
        case 0x7c61b0u: goto label_7c61b0;
        case 0x7c61b4u: goto label_7c61b4;
        case 0x7c61b8u: goto label_7c61b8;
        case 0x7c61bcu: goto label_7c61bc;
        case 0x7c61c0u: goto label_7c61c0;
        case 0x7c61c4u: goto label_7c61c4;
        case 0x7c61c8u: goto label_7c61c8;
        case 0x7c61ccu: goto label_7c61cc;
        case 0x7c61d0u: goto label_7c61d0;
        case 0x7c61d4u: goto label_7c61d4;
        case 0x7c61d8u: goto label_7c61d8;
        case 0x7c61dcu: goto label_7c61dc;
        case 0x7c61e0u: goto label_7c61e0;
        case 0x7c61e4u: goto label_7c61e4;
        case 0x7c61e8u: goto label_7c61e8;
        case 0x7c61ecu: goto label_7c61ec;
        case 0x7c61f0u: goto label_7c61f0;
        case 0x7c61f4u: goto label_7c61f4;
        case 0x7c61f8u: goto label_7c61f8;
        case 0x7c61fcu: goto label_7c61fc;
        case 0x7c6200u: goto label_7c6200;
        case 0x7c6204u: goto label_7c6204;
        case 0x7c6208u: goto label_7c6208;
        case 0x7c620cu: goto label_7c620c;
        case 0x7c6210u: goto label_7c6210;
        case 0x7c6214u: goto label_7c6214;
        case 0x7c6218u: goto label_7c6218;
        case 0x7c621cu: goto label_7c621c;
        case 0x7c6220u: goto label_7c6220;
        case 0x7c6224u: goto label_7c6224;
        case 0x7c6228u: goto label_7c6228;
        case 0x7c622cu: goto label_7c622c;
        case 0x7c6230u: goto label_7c6230;
        case 0x7c6234u: goto label_7c6234;
        case 0x7c6238u: goto label_7c6238;
        case 0x7c623cu: goto label_7c623c;
        case 0x7c6240u: goto label_7c6240;
        case 0x7c6244u: goto label_7c6244;
        case 0x7c6248u: goto label_7c6248;
        case 0x7c624cu: goto label_7c624c;
        case 0x7c6250u: goto label_7c6250;
        case 0x7c6254u: goto label_7c6254;
        case 0x7c6258u: goto label_7c6258;
        case 0x7c625cu: goto label_7c625c;
        case 0x7c6260u: goto label_7c6260;
        case 0x7c6264u: goto label_7c6264;
        case 0x7c6268u: goto label_7c6268;
        case 0x7c626cu: goto label_7c626c;
        case 0x7c6270u: goto label_7c6270;
        case 0x7c6274u: goto label_7c6274;
        case 0x7c6278u: goto label_7c6278;
        case 0x7c627cu: goto label_7c627c;
        case 0x7c6280u: goto label_7c6280;
        case 0x7c6284u: goto label_7c6284;
        case 0x7c6288u: goto label_7c6288;
        case 0x7c628cu: goto label_7c628c;
        case 0x7c6290u: goto label_7c6290;
        case 0x7c6294u: goto label_7c6294;
        case 0x7c6298u: goto label_7c6298;
        case 0x7c629cu: goto label_7c629c;
        case 0x7c62a0u: goto label_7c62a0;
        case 0x7c62a4u: goto label_7c62a4;
        case 0x7c62a8u: goto label_7c62a8;
        case 0x7c62acu: goto label_7c62ac;
        case 0x7c62b0u: goto label_7c62b0;
        case 0x7c62b4u: goto label_7c62b4;
        case 0x7c62b8u: goto label_7c62b8;
        case 0x7c62bcu: goto label_7c62bc;
        case 0x7c62c0u: goto label_7c62c0;
        case 0x7c62c4u: goto label_7c62c4;
        case 0x7c62c8u: goto label_7c62c8;
        case 0x7c62ccu: goto label_7c62cc;
        case 0x7c62d0u: goto label_7c62d0;
        case 0x7c62d4u: goto label_7c62d4;
        case 0x7c62d8u: goto label_7c62d8;
        case 0x7c62dcu: goto label_7c62dc;
        case 0x7c62e0u: goto label_7c62e0;
        case 0x7c62e4u: goto label_7c62e4;
        case 0x7c62e8u: goto label_7c62e8;
        case 0x7c62ecu: goto label_7c62ec;
        case 0x7c62f0u: goto label_7c62f0;
        case 0x7c62f4u: goto label_7c62f4;
        case 0x7c62f8u: goto label_7c62f8;
        case 0x7c62fcu: goto label_7c62fc;
        case 0x7c6300u: goto label_7c6300;
        case 0x7c6304u: goto label_7c6304;
        case 0x7c6308u: goto label_7c6308;
        case 0x7c630cu: goto label_7c630c;
        case 0x7c6310u: goto label_7c6310;
        case 0x7c6314u: goto label_7c6314;
        case 0x7c6318u: goto label_7c6318;
        case 0x7c631cu: goto label_7c631c;
        case 0x7c6320u: goto label_7c6320;
        case 0x7c6324u: goto label_7c6324;
        case 0x7c6328u: goto label_7c6328;
        case 0x7c632cu: goto label_7c632c;
        case 0x7c6330u: goto label_7c6330;
        case 0x7c6334u: goto label_7c6334;
        case 0x7c6338u: goto label_7c6338;
        case 0x7c633cu: goto label_7c633c;
        case 0x7c6340u: goto label_7c6340;
        case 0x7c6344u: goto label_7c6344;
        case 0x7c6348u: goto label_7c6348;
        case 0x7c634cu: goto label_7c634c;
        case 0x7c6350u: goto label_7c6350;
        case 0x7c6354u: goto label_7c6354;
        case 0x7c6358u: goto label_7c6358;
        case 0x7c635cu: goto label_7c635c;
        case 0x7c6360u: goto label_7c6360;
        case 0x7c6364u: goto label_7c6364;
        case 0x7c6368u: goto label_7c6368;
        case 0x7c636cu: goto label_7c636c;
        case 0x7c6370u: goto label_7c6370;
        case 0x7c6374u: goto label_7c6374;
        case 0x7c6378u: goto label_7c6378;
        case 0x7c637cu: goto label_7c637c;
        case 0x7c6380u: goto label_7c6380;
        case 0x7c6384u: goto label_7c6384;
        case 0x7c6388u: goto label_7c6388;
        case 0x7c638cu: goto label_7c638c;
        case 0x7c6390u: goto label_7c6390;
        case 0x7c6394u: goto label_7c6394;
        case 0x7c6398u: goto label_7c6398;
        case 0x7c639cu: goto label_7c639c;
        case 0x7c63a0u: goto label_7c63a0;
        case 0x7c63a4u: goto label_7c63a4;
        case 0x7c63a8u: goto label_7c63a8;
        case 0x7c63acu: goto label_7c63ac;
        case 0x7c63b0u: goto label_7c63b0;
        case 0x7c63b4u: goto label_7c63b4;
        case 0x7c63b8u: goto label_7c63b8;
        case 0x7c63bcu: goto label_7c63bc;
        case 0x7c63c0u: goto label_7c63c0;
        case 0x7c63c4u: goto label_7c63c4;
        case 0x7c63c8u: goto label_7c63c8;
        case 0x7c63ccu: goto label_7c63cc;
        case 0x7c63d0u: goto label_7c63d0;
        case 0x7c63d4u: goto label_7c63d4;
        case 0x7c63d8u: goto label_7c63d8;
        case 0x7c63dcu: goto label_7c63dc;
        case 0x7c63e0u: goto label_7c63e0;
        case 0x7c63e4u: goto label_7c63e4;
        case 0x7c63e8u: goto label_7c63e8;
        case 0x7c63ecu: goto label_7c63ec;
        case 0x7c63f0u: goto label_7c63f0;
        case 0x7c63f4u: goto label_7c63f4;
        case 0x7c63f8u: goto label_7c63f8;
        case 0x7c63fcu: goto label_7c63fc;
        case 0x7c6400u: goto label_7c6400;
        case 0x7c6404u: goto label_7c6404;
        case 0x7c6408u: goto label_7c6408;
        case 0x7c640cu: goto label_7c640c;
        case 0x7c6410u: goto label_7c6410;
        case 0x7c6414u: goto label_7c6414;
        case 0x7c6418u: goto label_7c6418;
        case 0x7c641cu: goto label_7c641c;
        case 0x7c6420u: goto label_7c6420;
        case 0x7c6424u: goto label_7c6424;
        case 0x7c6428u: goto label_7c6428;
        case 0x7c642cu: goto label_7c642c;
        case 0x7c6430u: goto label_7c6430;
        case 0x7c6434u: goto label_7c6434;
        case 0x7c6438u: goto label_7c6438;
        case 0x7c643cu: goto label_7c643c;
        case 0x7c6440u: goto label_7c6440;
        case 0x7c6444u: goto label_7c6444;
        case 0x7c6448u: goto label_7c6448;
        case 0x7c644cu: goto label_7c644c;
        case 0x7c6450u: goto label_7c6450;
        case 0x7c6454u: goto label_7c6454;
        case 0x7c6458u: goto label_7c6458;
        case 0x7c645cu: goto label_7c645c;
        case 0x7c6460u: goto label_7c6460;
        case 0x7c6464u: goto label_7c6464;
        case 0x7c6468u: goto label_7c6468;
        case 0x7c646cu: goto label_7c646c;
        case 0x7c6470u: goto label_7c6470;
        case 0x7c6474u: goto label_7c6474;
        case 0x7c6478u: goto label_7c6478;
        case 0x7c647cu: goto label_7c647c;
        case 0x7c6480u: goto label_7c6480;
        case 0x7c6484u: goto label_7c6484;
        case 0x7c6488u: goto label_7c6488;
        case 0x7c648cu: goto label_7c648c;
        case 0x7c6490u: goto label_7c6490;
        case 0x7c6494u: goto label_7c6494;
        case 0x7c6498u: goto label_7c6498;
        case 0x7c649cu: goto label_7c649c;
        case 0x7c64a0u: goto label_7c64a0;
        case 0x7c64a4u: goto label_7c64a4;
        case 0x7c64a8u: goto label_7c64a8;
        case 0x7c64acu: goto label_7c64ac;
        case 0x7c64b0u: goto label_7c64b0;
        case 0x7c64b4u: goto label_7c64b4;
        case 0x7c64b8u: goto label_7c64b8;
        case 0x7c64bcu: goto label_7c64bc;
        case 0x7c64c0u: goto label_7c64c0;
        case 0x7c64c4u: goto label_7c64c4;
        case 0x7c64c8u: goto label_7c64c8;
        case 0x7c64ccu: goto label_7c64cc;
        case 0x7c64d0u: goto label_7c64d0;
        case 0x7c64d4u: goto label_7c64d4;
        case 0x7c64d8u: goto label_7c64d8;
        case 0x7c64dcu: goto label_7c64dc;
        case 0x7c64e0u: goto label_7c64e0;
        case 0x7c64e4u: goto label_7c64e4;
        case 0x7c64e8u: goto label_7c64e8;
        case 0x7c64ecu: goto label_7c64ec;
        case 0x7c64f0u: goto label_7c64f0;
        case 0x7c64f4u: goto label_7c64f4;
        case 0x7c64f8u: goto label_7c64f8;
        case 0x7c64fcu: goto label_7c64fc;
        case 0x7c6500u: goto label_7c6500;
        case 0x7c6504u: goto label_7c6504;
        case 0x7c6508u: goto label_7c6508;
        case 0x7c650cu: goto label_7c650c;
        case 0x7c6510u: goto label_7c6510;
        case 0x7c6514u: goto label_7c6514;
        case 0x7c6518u: goto label_7c6518;
        case 0x7c651cu: goto label_7c651c;
        case 0x7c6520u: goto label_7c6520;
        case 0x7c6524u: goto label_7c6524;
        case 0x7c6528u: goto label_7c6528;
        case 0x7c652cu: goto label_7c652c;
        case 0x7c6530u: goto label_7c6530;
        case 0x7c6534u: goto label_7c6534;
        case 0x7c6538u: goto label_7c6538;
        case 0x7c653cu: goto label_7c653c;
        case 0x7c6540u: goto label_7c6540;
        case 0x7c6544u: goto label_7c6544;
        case 0x7c6548u: goto label_7c6548;
        case 0x7c654cu: goto label_7c654c;
        case 0x7c6550u: goto label_7c6550;
        case 0x7c6554u: goto label_7c6554;
        case 0x7c6558u: goto label_7c6558;
        case 0x7c655cu: goto label_7c655c;
        case 0x7c6560u: goto label_7c6560;
        case 0x7c6564u: goto label_7c6564;
        case 0x7c6568u: goto label_7c6568;
        case 0x7c656cu: goto label_7c656c;
        case 0x7c6570u: goto label_7c6570;
        case 0x7c6574u: goto label_7c6574;
        case 0x7c6578u: goto label_7c6578;
        case 0x7c657cu: goto label_7c657c;
        case 0x7c6580u: goto label_7c6580;
        case 0x7c6584u: goto label_7c6584;
        case 0x7c6588u: goto label_7c6588;
        case 0x7c658cu: goto label_7c658c;
        case 0x7c6590u: goto label_7c6590;
        case 0x7c6594u: goto label_7c6594;
        case 0x7c6598u: goto label_7c6598;
        case 0x7c659cu: goto label_7c659c;
        case 0x7c65a0u: goto label_7c65a0;
        case 0x7c65a4u: goto label_7c65a4;
        case 0x7c65a8u: goto label_7c65a8;
        case 0x7c65acu: goto label_7c65ac;
        case 0x7c65b0u: goto label_7c65b0;
        case 0x7c65b4u: goto label_7c65b4;
        case 0x7c65b8u: goto label_7c65b8;
        case 0x7c65bcu: goto label_7c65bc;
        case 0x7c65c0u: goto label_7c65c0;
        case 0x7c65c4u: goto label_7c65c4;
        case 0x7c65c8u: goto label_7c65c8;
        case 0x7c65ccu: goto label_7c65cc;
        case 0x7c65d0u: goto label_7c65d0;
        case 0x7c65d4u: goto label_7c65d4;
        case 0x7c65d8u: goto label_7c65d8;
        case 0x7c65dcu: goto label_7c65dc;
        case 0x7c65e0u: goto label_7c65e0;
        case 0x7c65e4u: goto label_7c65e4;
        case 0x7c65e8u: goto label_7c65e8;
        case 0x7c65ecu: goto label_7c65ec;
        case 0x7c65f0u: goto label_7c65f0;
        case 0x7c65f4u: goto label_7c65f4;
        case 0x7c65f8u: goto label_7c65f8;
        case 0x7c65fcu: goto label_7c65fc;
        case 0x7c6600u: goto label_7c6600;
        case 0x7c6604u: goto label_7c6604;
        case 0x7c6608u: goto label_7c6608;
        case 0x7c660cu: goto label_7c660c;
        case 0x7c6610u: goto label_7c6610;
        case 0x7c6614u: goto label_7c6614;
        case 0x7c6618u: goto label_7c6618;
        case 0x7c661cu: goto label_7c661c;
        case 0x7c6620u: goto label_7c6620;
        case 0x7c6624u: goto label_7c6624;
        case 0x7c6628u: goto label_7c6628;
        case 0x7c662cu: goto label_7c662c;
        case 0x7c6630u: goto label_7c6630;
        case 0x7c6634u: goto label_7c6634;
        case 0x7c6638u: goto label_7c6638;
        case 0x7c663cu: goto label_7c663c;
        case 0x7c6640u: goto label_7c6640;
        case 0x7c6644u: goto label_7c6644;
        case 0x7c6648u: goto label_7c6648;
        case 0x7c664cu: goto label_7c664c;
        case 0x7c6650u: goto label_7c6650;
        case 0x7c6654u: goto label_7c6654;
        case 0x7c6658u: goto label_7c6658;
        case 0x7c665cu: goto label_7c665c;
        case 0x7c6660u: goto label_7c6660;
        case 0x7c6664u: goto label_7c6664;
        case 0x7c6668u: goto label_7c6668;
        case 0x7c666cu: goto label_7c666c;
        case 0x7c6670u: goto label_7c6670;
        case 0x7c6674u: goto label_7c6674;
        case 0x7c6678u: goto label_7c6678;
        case 0x7c667cu: goto label_7c667c;
        case 0x7c6680u: goto label_7c6680;
        case 0x7c6684u: goto label_7c6684;
        case 0x7c6688u: goto label_7c6688;
        case 0x7c668cu: goto label_7c668c;
        case 0x7c6690u: goto label_7c6690;
        case 0x7c6694u: goto label_7c6694;
        case 0x7c6698u: goto label_7c6698;
        case 0x7c669cu: goto label_7c669c;
        case 0x7c66a0u: goto label_7c66a0;
        case 0x7c66a4u: goto label_7c66a4;
        case 0x7c66a8u: goto label_7c66a8;
        case 0x7c66acu: goto label_7c66ac;
        case 0x7c66b0u: goto label_7c66b0;
        case 0x7c66b4u: goto label_7c66b4;
        case 0x7c66b8u: goto label_7c66b8;
        case 0x7c66bcu: goto label_7c66bc;
        case 0x7c66c0u: goto label_7c66c0;
        case 0x7c66c4u: goto label_7c66c4;
        case 0x7c66c8u: goto label_7c66c8;
        case 0x7c66ccu: goto label_7c66cc;
        case 0x7c66d0u: goto label_7c66d0;
        case 0x7c66d4u: goto label_7c66d4;
        case 0x7c66d8u: goto label_7c66d8;
        case 0x7c66dcu: goto label_7c66dc;
        case 0x7c66e0u: goto label_7c66e0;
        case 0x7c66e4u: goto label_7c66e4;
        case 0x7c66e8u: goto label_7c66e8;
        case 0x7c66ecu: goto label_7c66ec;
        case 0x7c66f0u: goto label_7c66f0;
        case 0x7c66f4u: goto label_7c66f4;
        case 0x7c66f8u: goto label_7c66f8;
        case 0x7c66fcu: goto label_7c66fc;
        case 0x7c6700u: goto label_7c6700;
        case 0x7c6704u: goto label_7c6704;
        case 0x7c6708u: goto label_7c6708;
        case 0x7c670cu: goto label_7c670c;
        case 0x7c6710u: goto label_7c6710;
        case 0x7c6714u: goto label_7c6714;
        default: break;
    }

    ctx->pc = 0x7c6170u;

label_7c6170:
    // 0x7c6170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c6170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7c6174:
    // 0x7c6174: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7c6174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7c6178:
    // 0x7c6178: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7c6178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7c617c:
    // 0x7c617c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c617cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c6180:
    // 0x7c6180: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c6180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7c6184:
    // 0x7c6184: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7c6184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c6188:
    // 0x7c6188: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_7c618c:
    if (ctx->pc == 0x7C618Cu) {
        ctx->pc = 0x7C618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6188u;
        // 0x7c618c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6190u;
        goto label_7c6190;
    }
    ctx->pc = 0x7C6188u;
    {
        const bool branch_taken_0x7c6188 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6188u;
        // 0x7c618c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6188) {
            ctx->pc = 0x7C61B8u;
            goto label_7c61b8;
        }
    }
    ctx->pc = 0x7C6190u;
label_7c6190:
    // 0x7c6190: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x7c6190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7c6194:
    // 0x7c6194: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7c6194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7c6198:
    // 0x7c6198: 0xc1f185c  jal         func_7C6170
label_7c619c:
    if (ctx->pc == 0x7C619Cu) {
        ctx->pc = 0x7C619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6198u;
        // 0x7c619c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C61A0u;
        goto label_7c61a0;
    }
    ctx->pc = 0x7C6198u;
    SET_GPR_U32(ctx, 31, 0x7C61A0u);
    ctx->pc = 0x7C619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6198u;
    // 0x7c619c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6170u;
    goto label_7c6170;
    ctx->pc = 0x7C61A0u;
label_7c61a0:
    // 0x7c61a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7c61a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c61a4:
    // 0x7c61a4: 0xc1f1832  jal         func_7C60C8
label_7c61a8:
    if (ctx->pc == 0x7C61A8u) {
        ctx->pc = 0x7C61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61A4u;
        // 0x7c61a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C61ACu;
        goto label_7c61ac;
    }
    ctx->pc = 0x7C61A4u;
    SET_GPR_U32(ctx, 31, 0x7C61ACu);
    ctx->pc = 0x7C61A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C61A4u;
    // 0x7c61a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C60C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C60C8u, 0x7C61A4u, 0x7C61ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C61ACu;
label_7c61ac:
    // 0x7c61ac: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7c61acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7c61b0:
    // 0x7c61b0: 0xc1f185c  jal         func_7C6170
label_7c61b4:
    if (ctx->pc == 0x7C61B4u) {
        ctx->pc = 0x7C61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61B0u;
        // 0x7c61b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C61B8u;
        goto label_7c61b8;
    }
    ctx->pc = 0x7C61B0u;
    SET_GPR_U32(ctx, 31, 0x7C61B8u);
    ctx->pc = 0x7C61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C61B0u;
    // 0x7c61b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6170u;
    goto label_7c6170;
    ctx->pc = 0x7C61B8u;
label_7c61b8:
    // 0x7c61b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c61b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c61bc:
    // 0x7c61bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7c61bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c61c0:
    // 0x7c61c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7c61c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c61c4:
    // 0x7c61c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c61c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c61c8:
    // 0x7c61c8: 0x3e00008  jr          $ra
label_7c61cc:
    if (ctx->pc == 0x7C61CCu) {
        ctx->pc = 0x7C61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61C8u;
        // 0x7c61cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C61D0u;
        goto label_7c61d0;
    }
    ctx->pc = 0x7C61C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61C8u;
        // 0x7c61cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C61C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C61D0u;
label_7c61d0:
    // 0x7c61d0: 0x3e00008  jr          $ra
label_7c61d4:
    if (ctx->pc == 0x7C61D4u) {
        ctx->pc = 0x7C61D8u;
        goto label_7c61d8;
    }
    ctx->pc = 0x7C61D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C61D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C61D8u;
label_7c61d8:
    // 0x7c61d8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x7c61d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_7c61dc:
    // 0x7c61dc: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x7c61dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_7c61e0:
    // 0x7c61e0: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x7c61e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_7c61e4:
    // 0x7c61e4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x7c61e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_7c61e8:
    // 0x7c61e8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x7c61e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_7c61ec:
    // 0x7c61ec: 0xc1f13ea  jal         func_7C4FA8
label_7c61f0:
    if (ctx->pc == 0x7C61F0u) {
        ctx->pc = 0x7C61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61ECu;
        // 0x7c61f0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C61F4u;
        goto label_7c61f4;
    }
    ctx->pc = 0x7C61ECu;
    SET_GPR_U32(ctx, 31, 0x7C61F4u);
    ctx->pc = 0x7C61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C61ECu;
    // 0x7c61f0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C61ECu, 0x7C61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C61F4u;
label_7c61f4:
    // 0x7c61f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c61f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c61f8:
    // 0x7c61f8: 0x12200080  beqz        $s1, . + 4 + (0x80 << 2)
label_7c61fc:
    if (ctx->pc == 0x7C61FCu) {
        ctx->pc = 0x7C61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61F8u;
        // 0x7c61fc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6200u;
        goto label_7c6200;
    }
    ctx->pc = 0x7C61F8u;
    {
        const bool branch_taken_0x7c61f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61F8u;
        // 0x7c61fc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c61f8) {
            ctx->pc = 0x7C63FCu;
            goto label_7c63fc;
        }
    }
    ctx->pc = 0x7C6200u;
label_7c6200:
    // 0x7c6200: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7c6200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7c6204:
    // 0x7c6204: 0x5451007e  bnel        $v0, $s1, . + 4 + (0x7E << 2)
label_7c6208:
    if (ctx->pc == 0x7C6208u) {
        ctx->pc = 0x7C6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6204u;
        // 0x7c6208: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C620Cu;
        goto label_7c620c;
    }
    ctx->pc = 0x7C6204u;
    {
        const bool branch_taken_0x7c6204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7c6204) {
            ctx->pc = 0x7C6208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6204u;
            // 0x7c6208: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6400u;
            goto label_7c6400;
        }
    }
    ctx->pc = 0x7C620Cu;
label_7c620c:
    // 0x7c620c: 0x8e2200ec  lw          $v0, 0xEC($s1)
    ctx->pc = 0x7c620cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_7c6210:
    // 0x7c6210: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7c6214:
    if (ctx->pc == 0x7C6214u) {
        ctx->pc = 0x7C6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6210u;
        // 0x7c6214: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6218u;
        goto label_7c6218;
    }
    ctx->pc = 0x7C6210u;
    {
        const bool branch_taken_0x7c6210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6210u;
        // 0x7c6214: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6210) {
            ctx->pc = 0x7C6254u;
            goto label_7c6254;
        }
    }
    ctx->pc = 0x7C6218u;
label_7c6218:
    // 0x7c6218: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x7c6218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7c621c:
    // 0x7c621c: 0x40f809  jalr        $v0
label_7c6220:
    if (ctx->pc == 0x7C6220u) {
        ctx->pc = 0x7C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C621Cu;
        // 0x7c6220: 0x8f851c80  lw          $a1, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6224u;
        goto label_7c6224;
    }
    ctx->pc = 0x7C621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6224u);
        ctx->pc = 0x7C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C621Cu;
        // 0x7c6220: 0x8f851c80  lw          $a1, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C621Cu, 0x7C6224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6224u;
label_7c6224:
    // 0x7c6224: 0x10000075  b           . + 4 + (0x75 << 2)
label_7c6228:
    if (ctx->pc == 0x7C6228u) {
        ctx->pc = 0x7C6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6224u;
        // 0x7c6228: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C622Cu;
        goto label_7c622c;
    }
    ctx->pc = 0x7C6224u;
    {
        const bool branch_taken_0x7c6224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6224u;
        // 0x7c6228: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6224) {
            ctx->pc = 0x7C63FCu;
            goto label_7c63fc;
        }
    }
    ctx->pc = 0x7C622Cu;
label_7c622c:
    // 0x7c622c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c622cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c6230:
    // 0x7c6230: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x7c6230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_7c6234:
    // 0x7c6234: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6238:
    // 0x7c6238: 0xc1eb8be  jal         func_7AE2F8
label_7c623c:
    if (ctx->pc == 0x7C623Cu) {
        ctx->pc = 0x7C623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6238u;
        // 0x7c623c: 0x73c03  sra         $a3, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6240u;
        goto label_7c6240;
    }
    ctx->pc = 0x7C6238u;
    SET_GPR_U32(ctx, 31, 0x7C6240u);
    ctx->pc = 0x7C623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6238u;
    // 0x7c623c: 0x73c03  sra         $a3, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6238u, 0x7C6240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6240u;
label_7c6240:
    // 0x7c6240: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7c6244:
    if (ctx->pc == 0x7C6244u) {
        ctx->pc = 0x7C6244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6240u;
        // 0x7c6244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6248u;
        goto label_7c6248;
    }
    ctx->pc = 0x7C6240u;
    {
        const bool branch_taken_0x7c6240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6240u;
        // 0x7c6244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6240) {
            ctx->pc = 0x7C6380u;
            goto label_7c6380;
        }
    }
    ctx->pc = 0x7C6248u;
label_7c6248:
    // 0x7c6248: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c624c:
    // 0x7c624c: 0x10000049  b           . + 4 + (0x49 << 2)
label_7c6250:
    if (ctx->pc == 0x7C6250u) {
        ctx->pc = 0x7C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C624Cu;
        // 0x7c6250: 0x24a50648  addiu       $a1, $a1, 0x648 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6254u;
        goto label_7c6254;
    }
    ctx->pc = 0x7C624Cu;
    {
        const bool branch_taken_0x7c624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C624Cu;
        // 0x7c6250: 0x24a50648  addiu       $a1, $a1, 0x648 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c624c) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C6254u;
label_7c6254:
    // 0x7c6254: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7c6254u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7c6258:
    // 0x7c6258: 0xc1f824e  jal         func_7E0938
label_7c625c:
    if (ctx->pc == 0x7C625Cu) {
        ctx->pc = 0x7C625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6258u;
        // 0x7c625c: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6260u;
        goto label_7c6260;
    }
    ctx->pc = 0x7C6258u;
    SET_GPR_U32(ctx, 31, 0x7C6260u);
    ctx->pc = 0x7C625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6258u;
    // 0x7c625c: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C6258u, 0x7C6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6260u;
label_7c6260:
    // 0x7c6260: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7c6264:
    if (ctx->pc == 0x7C6264u) {
        ctx->pc = 0x7C6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6260u;
        // 0x7c6264: 0x2626fff4  addiu       $a2, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6268u;
        goto label_7c6268;
    }
    ctx->pc = 0x7C6260u;
    {
        const bool branch_taken_0x7c6260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6260u;
        // 0x7c6264: 0x2626fff4  addiu       $a2, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6260) {
            ctx->pc = 0x7C63A0u;
            goto label_7c63a0;
        }
    }
    ctx->pc = 0x7C6268u;
label_7c6268:
    // 0x7c6268: 0x94c70000  lhu         $a3, 0x0($a2)
    ctx->pc = 0x7c6268u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_7c626c:
    // 0x7c626c: 0x24e2fff4  addiu       $v0, $a3, -0xC
    ctx->pc = 0x7c626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967284));
label_7c6270:
    // 0x7c6270: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x7c6270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
label_7c6274:
    // 0x7c6274: 0x5040ffed  beql        $v0, $zero, . + 4 + (-0x13 << 2)
label_7c6278:
    if (ctx->pc == 0x7C6278u) {
        ctx->pc = 0x7C6278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6274u;
        // 0x7c6278: 0x73c00  sll         $a3, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C627Cu;
        goto label_7c627c;
    }
    ctx->pc = 0x7C6274u;
    {
        const bool branch_taken_0x7c6274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6274) {
            ctx->pc = 0x7C6278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6274u;
            // 0x7c6278: 0x73c00  sll         $a3, $a3, 16 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C622Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c622c;
        }
    }
    ctx->pc = 0x7C627Cu;
label_7c627c:
    // 0x7c627c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c627cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7c6280:
    // 0x7c6280: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c6280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c6284:
    // 0x7c6284: 0x5443fff0  bnel        $v0, $v1, . + 4 + (-0x10 << 2)
label_7c6288:
    if (ctx->pc == 0x7C6288u) {
        ctx->pc = 0x7C6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6284u;
        // 0x7c6288: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C628Cu;
        goto label_7c628c;
    }
    ctx->pc = 0x7C6284u;
    {
        const bool branch_taken_0x7c6284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7c6284) {
            ctx->pc = 0x7C6288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6284u;
            // 0x7c6288: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6248;
        }
    }
    ctx->pc = 0x7C628Cu;
label_7c628c:
    // 0x7c628c: 0x54a00042  bnel        $a1, $zero, . + 4 + (0x42 << 2)
label_7c6290:
    if (ctx->pc == 0x7C6290u) {
        ctx->pc = 0x7C6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C628Cu;
        // 0x7c6290: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6294u;
        goto label_7c6294;
    }
    ctx->pc = 0x7C628Cu;
    {
        const bool branch_taken_0x7c628c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c628c) {
            ctx->pc = 0x7C6290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C628Cu;
            // 0x7c6290: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6398u;
            goto label_7c6398;
        }
    }
    ctx->pc = 0x7C6294u;
label_7c6294:
    // 0x7c6294: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7c6294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_7c6298:
    // 0x7c6298: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x7c6298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_7c629c:
    // 0x7c629c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c62a0:
    if (ctx->pc == 0x7C62A0u) {
        ctx->pc = 0x7C62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C629Cu;
        // 0x7c62a0: 0x24c7000c  addiu       $a3, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62A4u;
        goto label_7c62a4;
    }
    ctx->pc = 0x7C629Cu;
    {
        const bool branch_taken_0x7c629c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C629Cu;
        // 0x7c62a0: 0x24c7000c  addiu       $a3, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c629c) {
            ctx->pc = 0x7C62C0u;
            goto label_7c62c0;
        }
    }
    ctx->pc = 0x7C62A4u;
label_7c62a4:
    // 0x7c62a4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7c62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7c62a8:
    // 0x7c62a8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7c62a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c62ac:
    // 0x7c62ac: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_7c62b0:
    if (ctx->pc == 0x7C62B0u) {
        ctx->pc = 0x7C62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62ACu;
        // 0x7c62b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62B4u;
        goto label_7c62b4;
    }
    ctx->pc = 0x7C62ACu;
    {
        const bool branch_taken_0x7c62ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c62ac) {
            ctx->pc = 0x7C62B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C62ACu;
            // 0x7c62b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C62C4u;
            goto label_7c62c4;
        }
    }
    ctx->pc = 0x7C62B4u;
label_7c62b4:
    // 0x7c62b4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x7c62b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_7c62b8:
    // 0x7c62b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7c62bc:
    if (ctx->pc == 0x7C62BCu) {
        ctx->pc = 0x7C62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62B8u;
        // 0x7c62bc: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62C0u;
        goto label_7c62c0;
    }
    ctx->pc = 0x7C62B8u;
    {
        const bool branch_taken_0x7c62b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c62b8) {
            ctx->pc = 0x7C62BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C62B8u;
            // 0x7c62bc: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C62D0u;
            goto label_7c62d0;
        }
    }
    ctx->pc = 0x7C62C0u;
label_7c62c0:
    // 0x7c62c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c62c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c62c4:
    // 0x7c62c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c62c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c62c8:
    // 0x7c62c8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_7c62cc:
    if (ctx->pc == 0x7C62CCu) {
        ctx->pc = 0x7C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62C8u;
        // 0x7c62cc: 0x24a50680  addiu       $a1, $a1, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62D0u;
        goto label_7c62d0;
    }
    ctx->pc = 0x7C62C8u;
    {
        const bool branch_taken_0x7c62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62C8u;
        // 0x7c62cc: 0x24a50680  addiu       $a1, $a1, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c62c8) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C62D0u;
label_7c62d0:
    // 0x7c62d0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7c62d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_7c62d4:
    // 0x7c62d4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x7c62d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7c62d8:
    // 0x7c62d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c62dc:
    if (ctx->pc == 0x7C62DCu) {
        ctx->pc = 0x7C62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62D8u;
        // 0x7c62dc: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62E0u;
        goto label_7c62e0;
    }
    ctx->pc = 0x7C62D8u;
    {
        const bool branch_taken_0x7c62d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62D8u;
        // 0x7c62dc: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c62d8) {
            ctx->pc = 0x7C62FCu;
            goto label_7c62fc;
        }
    }
    ctx->pc = 0x7C62E0u;
label_7c62e0:
    // 0x7c62e0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7c62e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7c62e4:
    // 0x7c62e4: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7c62e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c62e8:
    // 0x7c62e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7c62ec:
    if (ctx->pc == 0x7C62ECu) {
        ctx->pc = 0x7C62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62E8u;
        // 0x7c62ec: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62F0u;
        goto label_7c62f0;
    }
    ctx->pc = 0x7C62E8u;
    {
        const bool branch_taken_0x7c62e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62E8u;
        // 0x7c62ec: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c62e8) {
            ctx->pc = 0x7C62FCu;
            goto label_7c62fc;
        }
    }
    ctx->pc = 0x7C62F0u;
label_7c62f0:
    // 0x7c62f0: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x7c62f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7c62f4:
    // 0x7c62f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7c62f8:
    if (ctx->pc == 0x7C62F8u) {
        ctx->pc = 0x7C62F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62F4u;
        // 0x7c62f8: 0x8ce30008  lw          $v1, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62FCu;
        goto label_7c62fc;
    }
    ctx->pc = 0x7C62F4u;
    {
        const bool branch_taken_0x7c62f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c62f4) {
            ctx->pc = 0x7C62F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C62F4u;
            // 0x7c62f8: 0x8ce30008  lw          $v1, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C630Cu;
            goto label_7c630c;
        }
    }
    ctx->pc = 0x7C62FCu;
label_7c62fc:
    // 0x7c62fc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c62fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c6300:
    // 0x7c6300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6304:
    // 0x7c6304: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7c6308:
    if (ctx->pc == 0x7C6308u) {
        ctx->pc = 0x7C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6304u;
        // 0x7c6308: 0x24a506b8  addiu       $a1, $a1, 0x6B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C630Cu;
        goto label_7c630c;
    }
    ctx->pc = 0x7C6304u;
    {
        const bool branch_taken_0x7c6304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6304u;
        // 0x7c6308: 0x24a506b8  addiu       $a1, $a1, 0x6B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6304) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C630Cu;
label_7c630c:
    // 0x7c630c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_7c6310:
    if (ctx->pc == 0x7C6310u) {
        ctx->pc = 0x7C6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C630Cu;
        // 0x7c6310: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6314u;
        goto label_7c6314;
    }
    ctx->pc = 0x7C630Cu;
    {
        const bool branch_taken_0x7c630c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C630Cu;
        // 0x7c6310: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c630c) {
            ctx->pc = 0x7C6340u;
            goto label_7c6340;
        }
    }
    ctx->pc = 0x7C6314u;
label_7c6314:
    // 0x7c6314: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7c6318:
    if (ctx->pc == 0x7C6318u) {
        ctx->pc = 0x7C6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6314u;
        // 0x7c6318: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C631Cu;
        goto label_7c631c;
    }
    ctx->pc = 0x7C6314u;
    {
        const bool branch_taken_0x7c6314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6314u;
        // 0x7c6318: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6314) {
            ctx->pc = 0x7C6334u;
            goto label_7c6334;
        }
    }
    ctx->pc = 0x7C631Cu;
label_7c631c:
    // 0x7c631c: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7c631cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c6320:
    // 0x7c6320: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7c6324:
    if (ctx->pc == 0x7C6324u) {
        ctx->pc = 0x7C6328u;
        goto label_7c6328;
    }
    ctx->pc = 0x7C6320u;
    {
        const bool branch_taken_0x7c6320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6320) {
            ctx->pc = 0x7C6334u;
            goto label_7c6334;
        }
    }
    ctx->pc = 0x7C6328u;
label_7c6328:
    // 0x7c6328: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x7c6328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7c632c:
    // 0x7c632c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7c6330:
    if (ctx->pc == 0x7C6330u) {
        ctx->pc = 0x7C6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C632Cu;
        // 0x7c6330: 0x8ce3000c  lw          $v1, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6334u;
        goto label_7c6334;
    }
    ctx->pc = 0x7C632Cu;
    {
        const bool branch_taken_0x7c632c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c632c) {
            ctx->pc = 0x7C6330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C632Cu;
            // 0x7c6330: 0x8ce3000c  lw          $v1, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6344u;
            goto label_7c6344;
        }
    }
    ctx->pc = 0x7C6334u;
label_7c6334:
    // 0x7c6334: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6338:
    // 0x7c6338: 0x1000000e  b           . + 4 + (0xE << 2)
label_7c633c:
    if (ctx->pc == 0x7C633Cu) {
        ctx->pc = 0x7C633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6338u;
        // 0x7c633c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6340u;
        goto label_7c6340;
    }
    ctx->pc = 0x7C6338u;
    {
        const bool branch_taken_0x7c6338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6338u;
        // 0x7c633c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6338) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C6340u;
label_7c6340:
    // 0x7c6340: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x7c6340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_7c6344:
    // 0x7c6344: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_7c6348:
    if (ctx->pc == 0x7C6348u) {
        ctx->pc = 0x7C6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6344u;
        // 0x7c6348: 0x69102b  sltu        $v0, $v1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C634Cu;
        goto label_7c634c;
    }
    ctx->pc = 0x7C6344u;
    {
        const bool branch_taken_0x7c6344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6344u;
        // 0x7c6348: 0x69102b  sltu        $v0, $v1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6344) {
            ctx->pc = 0x7C6394u;
            goto label_7c6394;
        }
    }
    ctx->pc = 0x7C634Cu;
label_7c634c:
    // 0x7c634c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7c6350:
    if (ctx->pc == 0x7C6350u) {
        ctx->pc = 0x7C6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C634Cu;
        // 0x7c6350: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6354u;
        goto label_7c6354;
    }
    ctx->pc = 0x7C634Cu;
    {
        const bool branch_taken_0x7c634c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C634Cu;
        // 0x7c6350: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c634c) {
            ctx->pc = 0x7C636Cu;
            goto label_7c636c;
        }
    }
    ctx->pc = 0x7C6354u;
label_7c6354:
    // 0x7c6354: 0x103102b  sltu        $v0, $t0, $v1
    ctx->pc = 0x7c6354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c6358:
    // 0x7c6358: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7c635c:
    if (ctx->pc == 0x7C635Cu) {
        ctx->pc = 0x7C635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6358u;
        // 0x7c635c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6360u;
        goto label_7c6360;
    }
    ctx->pc = 0x7C6358u;
    {
        const bool branch_taken_0x7c6358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6358u;
        // 0x7c635c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6358) {
            ctx->pc = 0x7C6370u;
            goto label_7c6370;
        }
    }
    ctx->pc = 0x7C6360u;
label_7c6360:
    // 0x7c6360: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x7c6360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7c6364:
    // 0x7c6364: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_7c6368:
    if (ctx->pc == 0x7C6368u) {
        ctx->pc = 0x7C6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6364u;
        // 0x7c6368: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C636Cu;
        goto label_7c636c;
    }
    ctx->pc = 0x7C6364u;
    {
        const bool branch_taken_0x7c6364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6364) {
            ctx->pc = 0x7C6368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6364u;
            // 0x7c6368: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6398u;
            goto label_7c6398;
        }
    }
    ctx->pc = 0x7C636Cu;
label_7c636c:
    // 0x7c636c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c636cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6370:
    // 0x7c6370: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x7c6370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_7c6374:
    // 0x7c6374: 0xc1eb8be  jal         func_7AE2F8
label_7c6378:
    if (ctx->pc == 0x7C6378u) {
        ctx->pc = 0x7C637Cu;
        goto label_7c637c;
    }
    ctx->pc = 0x7C6374u;
    SET_GPR_U32(ctx, 31, 0x7C637Cu);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6374u, 0x7C637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C637Cu;
label_7c637c:
    // 0x7c637c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c637cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c6380:
    // 0x7c6380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c6380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c6384:
    // 0x7c6384: 0xc1f1b78  jal         func_7C6DE0
label_7c6388:
    if (ctx->pc == 0x7C6388u) {
        ctx->pc = 0x7C6388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6384u;
        // 0x7c6388: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C638Cu;
        goto label_7c638c;
    }
    ctx->pc = 0x7C6384u;
    SET_GPR_U32(ctx, 31, 0x7C638Cu);
    ctx->pc = 0x7C6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6384u;
    // 0x7c6388: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C6384u, 0x7C638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C638Cu;
label_7c638c:
    // 0x7c638c: 0x10000018  b           . + 4 + (0x18 << 2)
label_7c6390:
    if (ctx->pc == 0x7C6390u) {
        ctx->pc = 0x7C6394u;
        goto label_7c6394;
    }
    ctx->pc = 0x7C638Cu;
    {
        const bool branch_taken_0x7c638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c638c) {
            ctx->pc = 0x7C63F0u;
            goto label_7c63f0;
        }
    }
    ctx->pc = 0x7C6394u;
label_7c6394:
    // 0x7c6394: 0x85420004  lh          $v0, 0x4($t2)
    ctx->pc = 0x7c6394u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
label_7c6398:
    // 0x7c6398: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x7c6398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_7c639c:
    // 0x7c639c: 0x2446fff8  addiu       $a2, $v0, -0x8
    ctx->pc = 0x7c639cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7c63a0:
    // 0x7c63a0: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x7c63a0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_7c63a4:
    // 0x7c63a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7c63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c63a8:
    // 0x7c63a8: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
label_7c63ac:
    if (ctx->pc == 0x7C63ACu) {
        ctx->pc = 0x7C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63A8u;
        // 0x7c63ac: 0x24c40008  addiu       $a0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63B0u;
        goto label_7c63b0;
    }
    ctx->pc = 0x7C63A8u;
    {
        const bool branch_taken_0x7c63a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63A8u;
        // 0x7c63ac: 0x24c40008  addiu       $a0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c63a8) {
            ctx->pc = 0x7C63F0u;
            goto label_7c63f0;
        }
    }
    ctx->pc = 0x7C63B0u;
label_7c63b0:
    // 0x7c63b0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7c63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7c63b4:
    // 0x7c63b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c63b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c63b8:
    // 0x7c63b8: 0x1064ffab  beq         $v1, $a0, . + 4 + (-0x55 << 2)
label_7c63bc:
    if (ctx->pc == 0x7C63BCu) {
        ctx->pc = 0x7C63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63B8u;
        // 0x7c63bc: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63C0u;
        goto label_7c63c0;
    }
    ctx->pc = 0x7C63B8u;
    {
        const bool branch_taken_0x7c63b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63B8u;
        // 0x7c63bc: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c63b8) {
            ctx->pc = 0x7C6268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6268;
        }
    }
    ctx->pc = 0x7C63C0u;
label_7c63c0:
    // 0x7c63c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c63c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c63c4:
    // 0x7c63c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c63c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c63c8:
    // 0x7c63c8: 0xc1eb8be  jal         func_7AE2F8
label_7c63cc:
    if (ctx->pc == 0x7C63CCu) {
        ctx->pc = 0x7C63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63C8u;
        // 0x7c63cc: 0x24a505d8  addiu       $a1, $a1, 0x5D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63D0u;
        goto label_7c63d0;
    }
    ctx->pc = 0x7C63C8u;
    SET_GPR_U32(ctx, 31, 0x7C63D0u);
    ctx->pc = 0x7C63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63C8u;
    // 0x7c63cc: 0x24a505d8  addiu       $a1, $a1, 0x5D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C63C8u, 0x7C63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63D0u;
label_7c63d0:
    // 0x7c63d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c63d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c63d4:
    // 0x7c63d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c63d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c63d8:
    // 0x7c63d8: 0xc1f1b78  jal         func_7C6DE0
label_7c63dc:
    if (ctx->pc == 0x7C63DCu) {
        ctx->pc = 0x7C63DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63D8u;
        // 0x7c63dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63E0u;
        goto label_7c63e0;
    }
    ctx->pc = 0x7C63D8u;
    SET_GPR_U32(ctx, 31, 0x7C63E0u);
    ctx->pc = 0x7C63DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63D8u;
    // 0x7c63dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C63D8u, 0x7C63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63E0u;
label_7c63e0:
    // 0x7c63e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c63e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c63e4:
    // 0x7c63e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c63e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c63e8:
    // 0x7c63e8: 0xc1f1b78  jal         func_7C6DE0
label_7c63ec:
    if (ctx->pc == 0x7C63ECu) {
        ctx->pc = 0x7C63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63E8u;
        // 0x7c63ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63F0u;
        goto label_7c63f0;
    }
    ctx->pc = 0x7C63E8u;
    SET_GPR_U32(ctx, 31, 0x7C63F0u);
    ctx->pc = 0x7C63ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63E8u;
    // 0x7c63ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C63E8u, 0x7C63F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63F0u;
label_7c63f0:
    // 0x7c63f0: 0xc1f8272  jal         func_7E09C8
label_7c63f4:
    if (ctx->pc == 0x7C63F4u) {
        ctx->pc = 0x7C63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63F0u;
        // 0x7c63f4: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63F8u;
        goto label_7c63f8;
    }
    ctx->pc = 0x7C63F0u;
    SET_GPR_U32(ctx, 31, 0x7C63F8u);
    ctx->pc = 0x7C63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63F0u;
    // 0x7c63f4: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C63F0u, 0x7C63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63F8u;
label_7c63f8:
    // 0x7c63f8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x7c63f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7c63fc:
    // 0x7c63fc: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x7c63fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7c6400:
    // 0x7c6400: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x7c6400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7c6404:
    // 0x7c6404: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x7c6404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_7c6408:
    // 0x7c6408: 0x3e00008  jr          $ra
label_7c640c:
    if (ctx->pc == 0x7C640Cu) {
        ctx->pc = 0x7C640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6408u;
        // 0x7c640c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6410u;
        goto label_7c6410;
    }
    ctx->pc = 0x7C6408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6408u;
        // 0x7c640c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6410u;
label_7c6410:
    // 0x7c6410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c6410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7c6414:
    // 0x7c6414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7c6414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7c6418:
    // 0x7c6418: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7c6418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c641c:
    // 0x7c641c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7c6420:
    // 0x7c6420: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7c6420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7c6424:
    // 0x7c6424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c6428:
    // 0x7c6428: 0xc1f13fa  jal         func_7C4FE8
label_7c642c:
    if (ctx->pc == 0x7C642Cu) {
        ctx->pc = 0x7C642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6428u;
        // 0x7c642c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6430u;
        goto label_7c6430;
    }
    ctx->pc = 0x7C6428u;
    SET_GPR_U32(ctx, 31, 0x7C6430u);
    ctx->pc = 0x7C642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6428u;
    // 0x7c642c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FE8u, 0x7C6428u, 0x7C6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6430u;
label_7c6430:
    // 0x7c6430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c6430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c6434:
    // 0x7c6434: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
label_7c6438:
    if (ctx->pc == 0x7C6438u) {
        ctx->pc = 0x7C6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6434u;
        // 0x7c6438: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C643Cu;
        goto label_7c643c;
    }
    ctx->pc = 0x7C6434u;
    {
        const bool branch_taken_0x7c6434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6434u;
        // 0x7c6438: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6434) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C643Cu;
label_7c643c:
    // 0x7c643c: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x7c643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_7c6440:
    // 0x7c6440: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7c6444:
    if (ctx->pc == 0x7C6444u) {
        ctx->pc = 0x7C6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6440u;
        // 0x7c6444: 0x260400f4  addiu       $a0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6448u;
        goto label_7c6448;
    }
    ctx->pc = 0x7C6440u;
    {
        const bool branch_taken_0x7c6440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6440u;
        // 0x7c6444: 0x260400f4  addiu       $a0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6440) {
            ctx->pc = 0x7C6460u;
            goto label_7c6460;
        }
    }
    ctx->pc = 0x7C6448u;
label_7c6448:
    // 0x7c6448: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x7c6448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7c644c:
    // 0x7c644c: 0x8f861c80  lw          $a2, 0x1C80($gp)
    ctx->pc = 0x7c644cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c6450:
    // 0x7c6450: 0x40f809  jalr        $v0
label_7c6454:
    if (ctx->pc == 0x7C6454u) {
        ctx->pc = 0x7C6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6450u;
        // 0x7c6454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6458u;
        goto label_7c6458;
    }
    ctx->pc = 0x7C6450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6458u);
        ctx->pc = 0x7C6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6450u;
        // 0x7c6454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6450u, 0x7C6458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6458u;
label_7c6458:
    // 0x7c6458: 0x10000032  b           . + 4 + (0x32 << 2)
label_7c645c:
    if (ctx->pc == 0x7C645Cu) {
        ctx->pc = 0x7C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6458u;
        // 0x7c645c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6460u;
        goto label_7c6460;
    }
    ctx->pc = 0x7C6458u;
    {
        const bool branch_taken_0x7c6458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6458u;
        // 0x7c645c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6458) {
            ctx->pc = 0x7C6524u;
            goto label_7c6524;
        }
    }
    ctx->pc = 0x7C6460u;
label_7c6460:
    // 0x7c6460: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x7c6460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
label_7c6464:
    // 0x7c6464: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_7c6468:
    if (ctx->pc == 0x7C6468u) {
        ctx->pc = 0x7C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6464u;
        // 0x7c6468: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C646Cu;
        goto label_7c646c;
    }
    ctx->pc = 0x7C6464u;
    {
        const bool branch_taken_0x7c6464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6464u;
        // 0x7c6468: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6464) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C646Cu;
label_7c646c:
    // 0x7c646c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7c646cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7c6470:
    // 0x7c6470: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7c6470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c6474:
    // 0x7c6474: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_7c6478:
    if (ctx->pc == 0x7C6478u) {
        ctx->pc = 0x7C6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6474u;
        // 0x7c6478: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C647Cu;
        goto label_7c647c;
    }
    ctx->pc = 0x7C6474u;
    {
        const bool branch_taken_0x7c6474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6474u;
        // 0x7c6478: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6474) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C647Cu;
label_7c647c:
    // 0x7c647c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7c647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7c6480:
    // 0x7c6480: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7c6480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_7c6484:
    // 0x7c6484: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_7c6488:
    if (ctx->pc == 0x7C6488u) {
        ctx->pc = 0x7C6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6484u;
        // 0x7c6488: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C648Cu;
        goto label_7c648c;
    }
    ctx->pc = 0x7C6484u;
    {
        const bool branch_taken_0x7c6484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6484u;
        // 0x7c6488: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6484) {
            ctx->pc = 0x7C651Cu;
            goto label_7c651c;
        }
    }
    ctx->pc = 0x7C648Cu;
label_7c648c:
    // 0x7c648c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c648cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c6490:
    // 0x7c6490: 0x245285f8  addiu       $s2, $v0, -0x7A08
    ctx->pc = 0x7c6490u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
label_7c6494:
    // 0x7c6494: 0xc1f824e  jal         func_7E0938
label_7c6498:
    if (ctx->pc == 0x7C6498u) {
        ctx->pc = 0x7C6498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6494u;
        // 0x7c6498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C649Cu;
        goto label_7c649c;
    }
    ctx->pc = 0x7C6494u;
    SET_GPR_U32(ctx, 31, 0x7C649Cu);
    ctx->pc = 0x7C6498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6494u;
    // 0x7c6498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C6494u, 0x7C649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C649Cu;
label_7c649c:
    // 0x7c649c: 0x9622fff4  lhu         $v0, -0xC($s1)
    ctx->pc = 0x7c649cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294967284)));
label_7c64a0:
    // 0x7c64a0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x7c64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7c64a4:
    // 0x7c64a4: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x7c64a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
label_7c64a8:
    // 0x7c64a8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_7c64ac:
    if (ctx->pc == 0x7C64ACu) {
        ctx->pc = 0x7C64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64A8u;
        // 0x7c64ac: 0x2623fff4  addiu       $v1, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C64B0u;
        goto label_7c64b0;
    }
    ctx->pc = 0x7C64A8u;
    {
        const bool branch_taken_0x7c64a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64A8u;
        // 0x7c64ac: 0x2623fff4  addiu       $v1, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c64a8) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64B0u;
label_7c64b0:
    // 0x7c64b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c64b4:
    // 0x7c64b4: 0x14500016  bne         $v0, $s0, . + 4 + (0x16 << 2)
label_7c64b8:
    if (ctx->pc == 0x7C64B8u) {
        ctx->pc = 0x7C64BCu;
        goto label_7c64bc;
    }
    ctx->pc = 0x7C64B4u;
    {
        const bool branch_taken_0x7c64b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c64b4) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64BCu;
label_7c64bc:
    // 0x7c64bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7c64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7c64c0:
    // 0x7c64c0: 0x14500013  bne         $v0, $s0, . + 4 + (0x13 << 2)
label_7c64c4:
    if (ctx->pc == 0x7C64C4u) {
        ctx->pc = 0x7C64C8u;
        goto label_7c64c8;
    }
    ctx->pc = 0x7C64C0u;
    {
        const bool branch_taken_0x7c64c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c64c0) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64C8u;
label_7c64c8:
    // 0x7c64c8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7c64c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7c64cc:
    // 0x7c64cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7c64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7c64d0:
    // 0x7c64d0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7c64d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c64d4:
    // 0x7c64d4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_7c64d8:
    if (ctx->pc == 0x7C64D8u) {
        ctx->pc = 0x7C64DCu;
        goto label_7c64dc;
    }
    ctx->pc = 0x7C64D4u;
    {
        const bool branch_taken_0x7c64d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c64d4) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64DCu;
label_7c64dc:
    // 0x7c64dc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7c64dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7c64e0:
    // 0x7c64e0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7c64e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c64e4:
    // 0x7c64e4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_7c64e8:
    if (ctx->pc == 0x7C64E8u) {
        ctx->pc = 0x7C64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64E4u;
        // 0x7c64e8: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C64ECu;
        goto label_7c64ec;
    }
    ctx->pc = 0x7C64E4u;
    {
        const bool branch_taken_0x7c64e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64E4u;
        // 0x7c64e8: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c64e4) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64ECu;
label_7c64ec:
    // 0x7c64ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c64f0:
    if (ctx->pc == 0x7C64F0u) {
        ctx->pc = 0x7C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64ECu;
        // 0x7c64f0: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C64F4u;
        goto label_7c64f4;
    }
    ctx->pc = 0x7C64ECu;
    {
        const bool branch_taken_0x7c64ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C64ECu;
        // 0x7c64f0: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c64ec) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C64F4u;
label_7c64f4:
    // 0x7c64f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7c64f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c64f8:
    // 0x7c64f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_7c64fc:
    if (ctx->pc == 0x7C64FCu) {
        ctx->pc = 0x7C6500u;
        goto label_7c6500;
    }
    ctx->pc = 0x7C64F8u;
    {
        const bool branch_taken_0x7c64f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c64f8) {
            ctx->pc = 0x7C6510u;
            goto label_7c6510;
        }
    }
    ctx->pc = 0x7C6500u;
label_7c6500:
    // 0x7c6500: 0xc1f8272  jal         func_7E09C8
label_7c6504:
    if (ctx->pc == 0x7C6504u) {
        ctx->pc = 0x7C6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6500u;
        // 0x7c6504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6508u;
        goto label_7c6508;
    }
    ctx->pc = 0x7C6500u;
    SET_GPR_U32(ctx, 31, 0x7C6508u);
    ctx->pc = 0x7C6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6500u;
    // 0x7c6504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C6500u, 0x7C6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6508u;
label_7c6508:
    // 0x7c6508: 0x10000005  b           . + 4 + (0x5 << 2)
label_7c650c:
    if (ctx->pc == 0x7C650Cu) {
        ctx->pc = 0x7C650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6508u;
        // 0x7c650c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6510u;
        goto label_7c6510;
    }
    ctx->pc = 0x7C6508u;
    {
        const bool branch_taken_0x7c6508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6508u;
        // 0x7c650c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6508) {
            ctx->pc = 0x7C6520u;
            goto label_7c6520;
        }
    }
    ctx->pc = 0x7C6510u;
label_7c6510:
    // 0x7c6510: 0xc1f8272  jal         func_7E09C8
label_7c6514:
    if (ctx->pc == 0x7C6514u) {
        ctx->pc = 0x7C6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6510u;
        // 0x7c6514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6518u;
        goto label_7c6518;
    }
    ctx->pc = 0x7C6510u;
    SET_GPR_U32(ctx, 31, 0x7C6518u);
    ctx->pc = 0x7C6514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6510u;
    // 0x7c6514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C6510u, 0x7C6518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6518u;
label_7c6518:
    // 0x7c6518: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7c6518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_7c651c:
    // 0x7c651c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x7c651cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_7c6520:
    // 0x7c6520: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c6520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c6524:
    // 0x7c6524: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7c6524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c6528:
    // 0x7c6528: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7c6528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c652c:
    // 0x7c652c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c652cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6530:
    // 0x7c6530: 0x3e00008  jr          $ra
label_7c6534:
    if (ctx->pc == 0x7C6534u) {
        ctx->pc = 0x7C6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6530u;
        // 0x7c6534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6538u;
        goto label_7c6538;
    }
    ctx->pc = 0x7C6530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6530u;
        // 0x7c6534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6538u;
label_7c6538:
    // 0x7c6538: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x7c6538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_7c653c:
    // 0x7c653c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x7c653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
label_7c6540:
    // 0x7c6540: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x7c6540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_7c6544:
    // 0x7c6544: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7c6544u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c6548:
    // 0x7c6548: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x7c6548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_7c654c:
    // 0x7c654c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7c654cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c6550:
    // 0x7c6550: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x7c6550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_7c6554:
    // 0x7c6554: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7c6554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c6558:
    // 0x7c6558: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x7c6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_7c655c:
    // 0x7c655c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x7c655cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_7c6560:
    // 0x7c6560: 0xc1f13ea  jal         func_7C4FA8
label_7c6564:
    if (ctx->pc == 0x7C6564u) {
        ctx->pc = 0x7C6564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6560u;
        // 0x7c6564: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6568u;
        goto label_7c6568;
    }
    ctx->pc = 0x7C6560u;
    SET_GPR_U32(ctx, 31, 0x7C6568u);
    ctx->pc = 0x7C6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6560u;
    // 0x7c6564: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6560u, 0x7C6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6568u;
label_7c6568:
    // 0x7c6568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c6568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c656c:
    // 0x7c656c: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x7c656cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
label_7c6570:
    // 0x7c6570: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7c6574:
    if (ctx->pc == 0x7C6574u) {
        ctx->pc = 0x7C6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6570u;
        // 0x7c6574: 0x32420010  andi        $v0, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6578u;
        goto label_7c6578;
    }
    ctx->pc = 0x7C6570u;
    {
        const bool branch_taken_0x7c6570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6570u;
        // 0x7c6574: 0x32420010  andi        $v0, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6570) {
            ctx->pc = 0x7C65ACu;
            goto label_7c65ac;
        }
    }
    ctx->pc = 0x7C6578u;
label_7c6578:
    // 0x7c6578: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_7c657c:
    if (ctx->pc == 0x7C657Cu) {
        ctx->pc = 0x7C6580u;
        goto label_7c6580;
    }
    ctx->pc = 0x7C6578u;
    {
        const bool branch_taken_0x7c6578 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6578) {
            ctx->pc = 0x7C65ACu;
            goto label_7c65ac;
        }
    }
    ctx->pc = 0x7C6580u;
label_7c6580:
    // 0x7c6580: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7c6580u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7c6584:
    // 0x7c6584: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7c6588:
    if (ctx->pc == 0x7C6588u) {
        ctx->pc = 0x7C6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6584u;
        // 0x7c6588: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C658Cu;
        goto label_7c658c;
    }
    ctx->pc = 0x7C6584u;
    {
        const bool branch_taken_0x7c6584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6584u;
        // 0x7c6588: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6584) {
            ctx->pc = 0x7C65A8u;
            goto label_7c65a8;
        }
    }
    ctx->pc = 0x7C658Cu;
label_7c658c:
    // 0x7c658c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c658cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6590:
    // 0x7c6590: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c6590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c6594:
    // 0x7c6594: 0xc1eb8be  jal         func_7AE2F8
label_7c6598:
    if (ctx->pc == 0x7C6598u) {
        ctx->pc = 0x7C6598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6594u;
        // 0x7c6598: 0x24a50760  addiu       $a1, $a1, 0x760 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C659Cu;
        goto label_7c659c;
    }
    ctx->pc = 0x7C6594u;
    SET_GPR_U32(ctx, 31, 0x7C659Cu);
    ctx->pc = 0x7C6598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6594u;
    // 0x7c6598: 0x24a50760  addiu       $a1, $a1, 0x760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6594u, 0x7C659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C659Cu;
label_7c659c:
    // 0x7c659c: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c659cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c65a0:
    // 0x7c65a0: 0x60f809  jalr        $v1
label_7c65a4:
    if (ctx->pc == 0x7C65A4u) {
        ctx->pc = 0x7C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65A0u;
        // 0x7c65a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65A8u;
        goto label_7c65a8;
    }
    ctx->pc = 0x7C65A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C65A8u);
        ctx->pc = 0x7C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65A0u;
        // 0x7c65a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C65A0u, 0x7C65A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C65A8u;
label_7c65a8:
    // 0x7c65a8: 0x32420010  andi        $v0, $s2, 0x10
    ctx->pc = 0x7c65a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
label_7c65ac:
    // 0x7c65ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7c65b0:
    if (ctx->pc == 0x7C65B0u) {
        ctx->pc = 0x7C65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65ACu;
        // 0x7c65b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65B4u;
        goto label_7c65b4;
    }
    ctx->pc = 0x7C65ACu;
    {
        const bool branch_taken_0x7c65ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65ACu;
        // 0x7c65b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c65ac) {
            ctx->pc = 0x7C65D0u;
            goto label_7c65d0;
        }
    }
    ctx->pc = 0x7C65B4u;
label_7c65b4:
    // 0x7c65b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c65b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c65b8:
    // 0x7c65b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7c65b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c65bc:
    // 0x7c65bc: 0xc1eb8be  jal         func_7AE2F8
label_7c65c0:
    if (ctx->pc == 0x7C65C0u) {
        ctx->pc = 0x7C65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65BCu;
        // 0x7c65c0: 0x24a50778  addiu       $a1, $a1, 0x778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65C4u;
        goto label_7c65c4;
    }
    ctx->pc = 0x7C65BCu;
    SET_GPR_U32(ctx, 31, 0x7C65C4u);
    ctx->pc = 0x7C65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C65BCu;
    // 0x7c65c0: 0x24a50778  addiu       $a1, $a1, 0x778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C65BCu, 0x7C65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C65C4u;
label_7c65c4:
    // 0x7c65c4: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c65c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c65c8:
    // 0x7c65c8: 0x60f809  jalr        $v1
label_7c65cc:
    if (ctx->pc == 0x7C65CCu) {
        ctx->pc = 0x7C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65C8u;
        // 0x7c65cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65D0u;
        goto label_7c65d0;
    }
    ctx->pc = 0x7C65C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C65D0u);
        ctx->pc = 0x7C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65C8u;
        // 0x7c65cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C65C8u, 0x7C65D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C65D0u;
label_7c65d0:
    // 0x7c65d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7c65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7c65d4:
    // 0x7c65d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c65d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7c65d8:
    // 0x7c65d8: 0x1682000d  bne         $s4, $v0, . + 4 + (0xD << 2)
label_7c65dc:
    if (ctx->pc == 0x7C65DCu) {
        ctx->pc = 0x7C65E0u;
        goto label_7c65e0;
    }
    ctx->pc = 0x7C65D8u;
    {
        const bool branch_taken_0x7c65d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c65d8) {
            ctx->pc = 0x7C6610u;
            goto label_7c6610;
        }
    }
    ctx->pc = 0x7C65E0u;
label_7c65e0:
    // 0x7c65e0: 0x8f911c74  lw          $s1, 0x1C74($gp)
    ctx->pc = 0x7c65e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
label_7c65e4:
    // 0x7c65e4: 0x12200041  beqz        $s1, . + 4 + (0x41 << 2)
label_7c65e8:
    if (ctx->pc == 0x7C65E8u) {
        ctx->pc = 0x7C65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65E4u;
        // 0x7c65e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65ECu;
        goto label_7c65ec;
    }
    ctx->pc = 0x7C65E4u;
    {
        const bool branch_taken_0x7c65e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65E4u;
        // 0x7c65e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c65e4) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C65ECu;
label_7c65ec:
    // 0x7c65ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7c65ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c65f0:
    // 0x7c65f0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x7c65f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_7c65f4:
    // 0x7c65f4: 0xc1f1b78  jal         func_7C6DE0
label_7c65f8:
    if (ctx->pc == 0x7C65F8u) {
        ctx->pc = 0x7C65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65F4u;
        // 0x7c65f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65FCu;
        goto label_7c65fc;
    }
    ctx->pc = 0x7C65F4u;
    SET_GPR_U32(ctx, 31, 0x7C65FCu);
    ctx->pc = 0x7C65F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C65F4u;
    // 0x7c65f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C65F4u, 0x7C65FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C65FCu;
label_7c65fc:
    // 0x7c65fc: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x7c65fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7c6600:
    // 0x7c6600: 0x5620fffb  bnel        $s1, $zero, . + 4 + (-0x5 << 2)
label_7c6604:
    if (ctx->pc == 0x7C6604u) {
        ctx->pc = 0x7C6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6600u;
        // 0x7c6604: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6608u;
        goto label_7c6608;
    }
    ctx->pc = 0x7C6600u;
    {
        const bool branch_taken_0x7c6600 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6600) {
            ctx->pc = 0x7C6604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6600u;
            // 0x7c6604: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C65F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c65f0;
        }
    }
    ctx->pc = 0x7C6608u;
label_7c6608:
    // 0x7c6608: 0x10000038  b           . + 4 + (0x38 << 2)
label_7c660c:
    if (ctx->pc == 0x7C660Cu) {
        ctx->pc = 0x7C660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6608u;
        // 0x7c660c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6610u;
        goto label_7c6610;
    }
    ctx->pc = 0x7C6608u;
    {
        const bool branch_taken_0x7c6608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6608u;
        // 0x7c660c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6608) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C6610u;
label_7c6610:
    // 0x7c6610: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
label_7c6614:
    if (ctx->pc == 0x7C6614u) {
        ctx->pc = 0x7C6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6610u;
        // 0x7c6614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6618u;
        goto label_7c6618;
    }
    ctx->pc = 0x7C6610u;
    {
        const bool branch_taken_0x7c6610 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6610u;
        // 0x7c6614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6610) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C6618u;
label_7c6618:
    // 0x7c6618: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7c6618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7c661c:
    // 0x7c661c: 0x14510033  bne         $v0, $s1, . + 4 + (0x33 << 2)
label_7c6620:
    if (ctx->pc == 0x7C6620u) {
        ctx->pc = 0x7C6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C661Cu;
        // 0x7c6620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6624u;
        goto label_7c6624;
    }
    ctx->pc = 0x7C661Cu;
    {
        const bool branch_taken_0x7c661c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7C6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C661Cu;
        // 0x7c6620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c661c) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C6624u;
label_7c6624:
    // 0x7c6624: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7c6624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7c6628:
    // 0x7c6628: 0x8e2300ec  lw          $v1, 0xEC($s1)
    ctx->pc = 0x7c6628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_7c662c:
    // 0x7c662c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_7c6630:
    if (ctx->pc == 0x7C6630u) {
        ctx->pc = 0x7C6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C662Cu;
        // 0x7c6630: 0x52900a  movz        $s2, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6634u;
        goto label_7c6634;
    }
    ctx->pc = 0x7C662Cu;
    {
        const bool branch_taken_0x7c662c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C662Cu;
        // 0x7c6630: 0x52900a  movz        $s2, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c662c) {
            ctx->pc = 0x7C6650u;
            goto label_7c6650;
        }
    }
    ctx->pc = 0x7C6634u;
label_7c6634:
    // 0x7c6634: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c6634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c6638:
    // 0x7c6638: 0x262400f4  addiu       $a0, $s1, 0xF4
    ctx->pc = 0x7c6638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
label_7c663c:
    // 0x7c663c: 0x8f861c80  lw          $a2, 0x1C80($gp)
    ctx->pc = 0x7c663cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c6640:
    // 0x7c6640: 0x40f809  jalr        $v0
label_7c6644:
    if (ctx->pc == 0x7C6644u) {
        ctx->pc = 0x7C6644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6640u;
        // 0x7c6644: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6648u;
        goto label_7c6648;
    }
    ctx->pc = 0x7C6640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6648u);
        ctx->pc = 0x7C6644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6640u;
        // 0x7c6644: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6640u, 0x7C6648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6648u;
label_7c6648:
    // 0x7c6648: 0x10000029  b           . + 4 + (0x29 << 2)
label_7c664c:
    if (ctx->pc == 0x7C664Cu) {
        ctx->pc = 0x7C664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6648u;
        // 0x7c664c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6650u;
        goto label_7c6650;
    }
    ctx->pc = 0x7C6648u;
    {
        const bool branch_taken_0x7c6648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6648u;
        // 0x7c664c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6648) {
            ctx->pc = 0x7C66F0u;
            goto label_7c66f0;
        }
    }
    ctx->pc = 0x7C6650u;
label_7c6650:
    // 0x7c6650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c6650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c6654:
    // 0x7c6654: 0xc1f1782  jal         func_7C5E08
label_7c6658:
    if (ctx->pc == 0x7C6658u) {
        ctx->pc = 0x7C6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6654u;
        // 0x7c6658: 0x32530002  andi        $s3, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C665Cu;
        goto label_7c665c;
    }
    ctx->pc = 0x7C6654u;
    SET_GPR_U32(ctx, 31, 0x7C665Cu);
    ctx->pc = 0x7C6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6654u;
    // 0x7c6658: 0x32530002  andi        $s3, $s2, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5E08u, 0x7C6654u, 0x7C665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C665Cu;
label_7c665c:
    // 0x7c665c: 0x32420045  andi        $v0, $s2, 0x45
    ctx->pc = 0x7c665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)69);
label_7c6660:
    // 0x7c6660: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_7c6664:
    if (ctx->pc == 0x7C6664u) {
        ctx->pc = 0x7C6668u;
        goto label_7c6668;
    }
    ctx->pc = 0x7C6660u;
    {
        const bool branch_taken_0x7c6660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6660) {
            ctx->pc = 0x7C66C8u;
            goto label_7c66c8;
        }
    }
    ctx->pc = 0x7C6668u;
label_7c6668:
    // 0x7c6668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c6668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c666c:
    // 0x7c666c: 0xc1f17da  jal         func_7C5F68
label_7c6670:
    if (ctx->pc == 0x7C6670u) {
        ctx->pc = 0x7C6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C666Cu;
        // 0x7c6670: 0x2630fff4  addiu       $s0, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6674u;
        goto label_7c6674;
    }
    ctx->pc = 0x7C666Cu;
    SET_GPR_U32(ctx, 31, 0x7C6674u);
    ctx->pc = 0x7C6670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C666Cu;
    // 0x7c6670: 0x2630fff4  addiu       $s0, $s1, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5F68u, 0x7C666Cu, 0x7C6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6674u;
label_7c6674:
    // 0x7c6674: 0x10000005  b           . + 4 + (0x5 << 2)
label_7c6678:
    if (ctx->pc == 0x7C6678u) {
        ctx->pc = 0x7C6678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6674u;
        // 0x7c6678: 0x32520040  andi        $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C667Cu;
        goto label_7c667c;
    }
    ctx->pc = 0x7C6674u;
    {
        const bool branch_taken_0x7c6674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6674u;
        // 0x7c6678: 0x32520040  andi        $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6674) {
            ctx->pc = 0x7C668Cu;
            goto label_7c668c;
        }
    }
    ctx->pc = 0x7C667Cu;
label_7c667c:
    // 0x7c667c: 0x0  nop
    ctx->pc = 0x7c667cu;
    // NOP
label_7c6680:
    // 0x7c6680: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x7c6680u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7c6684:
    // 0x7c6684: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7c6684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c6688:
    // 0x7c6688: 0x2450fff8  addiu       $s0, $v0, -0x8
    ctx->pc = 0x7c6688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7c668c:
    // 0x7c668c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_7c6690:
    if (ctx->pc == 0x7C6690u) {
        ctx->pc = 0x7C6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C668Cu;
        // 0x7c6690: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6694u;
        goto label_7c6694;
    }
    ctx->pc = 0x7C668Cu;
    {
        const bool branch_taken_0x7c668c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C668Cu;
        // 0x7c6690: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c668c) {
            ctx->pc = 0x7C66B0u;
            goto label_7c66b0;
        }
    }
    ctx->pc = 0x7C6694u;
label_7c6694:
    // 0x7c6694: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c6694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c6698:
    // 0x7c6698: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c669c:
    // 0x7c669c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c669cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c66a0:
    // 0x7c66a0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7c66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7c66a4:
    // 0x7c66a4: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x7c66a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c66a8:
    // 0x7c66a8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_7c66ac:
    if (ctx->pc == 0x7C66ACu) {
        ctx->pc = 0x7C66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66A8u;
        // 0x7c66ac: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66B0u;
        goto label_7c66b0;
    }
    ctx->pc = 0x7C66A8u;
    {
        const bool branch_taken_0x7c66a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c66a8) {
            ctx->pc = 0x7C66ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C66A8u;
            // 0x7c66ac: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C66BCu;
            goto label_7c66bc;
        }
    }
    ctx->pc = 0x7C66B0u;
label_7c66b0:
    // 0x7c66b0: 0xc1f17da  jal         func_7C5F68
label_7c66b4:
    if (ctx->pc == 0x7C66B4u) {
        ctx->pc = 0x7C66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66B0u;
        // 0x7c66b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66B8u;
        goto label_7c66b8;
    }
    ctx->pc = 0x7C66B0u;
    SET_GPR_U32(ctx, 31, 0x7C66B8u);
    ctx->pc = 0x7C66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C66B0u;
    // 0x7c66b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5F68u, 0x7C66B0u, 0x7C66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C66B8u;
label_7c66b8:
    // 0x7c66b8: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x7c66b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_7c66bc:
    // 0x7c66bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7c66bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c66c0:
    // 0x7c66c0: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_7c66c4:
    if (ctx->pc == 0x7C66C4u) {
        ctx->pc = 0x7C66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C0u;
        // 0x7c66c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66C8u;
        goto label_7c66c8;
    }
    ctx->pc = 0x7C66C0u;
    {
        const bool branch_taken_0x7c66c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C0u;
        // 0x7c66c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c66c0) {
            ctx->pc = 0x7C6680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6680;
        }
    }
    ctx->pc = 0x7C66C8u;
label_7c66c8:
    // 0x7c66c8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_7c66cc:
    if (ctx->pc == 0x7C66CCu) {
        ctx->pc = 0x7C66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C8u;
        // 0x7c66cc: 0x8f821c80  lw          $v0, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66D0u;
        goto label_7c66d0;
    }
    ctx->pc = 0x7C66C8u;
    {
        const bool branch_taken_0x7c66c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C8u;
        // 0x7c66cc: 0x8f821c80  lw          $v0, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c66c8) {
            ctx->pc = 0x7C66E0u;
            goto label_7c66e0;
        }
    }
    ctx->pc = 0x7C66D0u;
label_7c66d0:
    // 0x7c66d0: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x7c66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_7c66d4:
    // 0x7c66d4: 0xc1f185c  jal         func_7C6170
label_7c66d8:
    if (ctx->pc == 0x7C66D8u) {
        ctx->pc = 0x7C66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66D4u;
        // 0x7c66d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66DCu;
        goto label_7c66dc;
    }
    ctx->pc = 0x7C66D4u;
    SET_GPR_U32(ctx, 31, 0x7C66DCu);
    ctx->pc = 0x7C66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C66D4u;
    // 0x7c66d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6170u;
    goto label_7c6170;
    ctx->pc = 0x7C66DCu;
label_7c66dc:
    // 0x7c66dc: 0x8f821c80  lw          $v0, 0x1C80($gp)
    ctx->pc = 0x7c66dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c66e0:
    // 0x7c66e0: 0x40f809  jalr        $v0
label_7c66e4:
    if (ctx->pc == 0x7C66E4u) {
        ctx->pc = 0x7C66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66E0u;
        // 0x7c66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66E8u;
        goto label_7c66e8;
    }
    ctx->pc = 0x7C66E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C66E8u);
        ctx->pc = 0x7C66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66E0u;
        // 0x7c66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C66E0u, 0x7C66E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C66E8u;
label_7c66e8:
    // 0x7c66e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c66e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c66ec:
    // 0x7c66ec: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x7c66ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_7c66f0:
    // 0x7c66f0: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x7c66f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_7c66f4:
    // 0x7c66f4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x7c66f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7c66f8:
    // 0x7c66f8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x7c66f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7c66fc:
    // 0x7c66fc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x7c66fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7c6700:
    // 0x7c6700: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x7c6700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_7c6704:
    // 0x7c6704: 0x3e00008  jr          $ra
label_7c6708:
    if (ctx->pc == 0x7C6708u) {
        ctx->pc = 0x7C6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6704u;
        // 0x7c6708: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C670Cu;
        goto label_7c670c;
    }
    ctx->pc = 0x7C6704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6704u;
        // 0x7c6708: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C670Cu;
label_7c670c:
    // 0x7c670c: 0x0  nop
    ctx->pc = 0x7c670cu;
    // NOP
label_7c6710:
    // 0x7c6710: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c6710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7c6714:
    // 0x7c6714: 0x0  nop
    ctx->pc = 0x7c6714u;
    // NOP
}
