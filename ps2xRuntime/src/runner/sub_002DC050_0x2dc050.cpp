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

// Function: sub_002DC050
// Address: 0x2dc050 - 0x2dc6a0
void sub_002DC050_0x2dc050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC050_0x2dc050");
#endif

    switch (ctx->pc) {
        case 0x2dc050u: goto label_2dc050;
        case 0x2dc054u: goto label_2dc054;
        case 0x2dc058u: goto label_2dc058;
        case 0x2dc05cu: goto label_2dc05c;
        case 0x2dc060u: goto label_2dc060;
        case 0x2dc064u: goto label_2dc064;
        case 0x2dc068u: goto label_2dc068;
        case 0x2dc06cu: goto label_2dc06c;
        case 0x2dc070u: goto label_2dc070;
        case 0x2dc074u: goto label_2dc074;
        case 0x2dc078u: goto label_2dc078;
        case 0x2dc07cu: goto label_2dc07c;
        case 0x2dc080u: goto label_2dc080;
        case 0x2dc084u: goto label_2dc084;
        case 0x2dc088u: goto label_2dc088;
        case 0x2dc08cu: goto label_2dc08c;
        case 0x2dc090u: goto label_2dc090;
        case 0x2dc094u: goto label_2dc094;
        case 0x2dc098u: goto label_2dc098;
        case 0x2dc09cu: goto label_2dc09c;
        case 0x2dc0a0u: goto label_2dc0a0;
        case 0x2dc0a4u: goto label_2dc0a4;
        case 0x2dc0a8u: goto label_2dc0a8;
        case 0x2dc0acu: goto label_2dc0ac;
        case 0x2dc0b0u: goto label_2dc0b0;
        case 0x2dc0b4u: goto label_2dc0b4;
        case 0x2dc0b8u: goto label_2dc0b8;
        case 0x2dc0bcu: goto label_2dc0bc;
        case 0x2dc0c0u: goto label_2dc0c0;
        case 0x2dc0c4u: goto label_2dc0c4;
        case 0x2dc0c8u: goto label_2dc0c8;
        case 0x2dc0ccu: goto label_2dc0cc;
        case 0x2dc0d0u: goto label_2dc0d0;
        case 0x2dc0d4u: goto label_2dc0d4;
        case 0x2dc0d8u: goto label_2dc0d8;
        case 0x2dc0dcu: goto label_2dc0dc;
        case 0x2dc0e0u: goto label_2dc0e0;
        case 0x2dc0e4u: goto label_2dc0e4;
        case 0x2dc0e8u: goto label_2dc0e8;
        case 0x2dc0ecu: goto label_2dc0ec;
        case 0x2dc0f0u: goto label_2dc0f0;
        case 0x2dc0f4u: goto label_2dc0f4;
        case 0x2dc0f8u: goto label_2dc0f8;
        case 0x2dc0fcu: goto label_2dc0fc;
        case 0x2dc100u: goto label_2dc100;
        case 0x2dc104u: goto label_2dc104;
        case 0x2dc108u: goto label_2dc108;
        case 0x2dc10cu: goto label_2dc10c;
        case 0x2dc110u: goto label_2dc110;
        case 0x2dc114u: goto label_2dc114;
        case 0x2dc118u: goto label_2dc118;
        case 0x2dc11cu: goto label_2dc11c;
        case 0x2dc120u: goto label_2dc120;
        case 0x2dc124u: goto label_2dc124;
        case 0x2dc128u: goto label_2dc128;
        case 0x2dc12cu: goto label_2dc12c;
        case 0x2dc130u: goto label_2dc130;
        case 0x2dc134u: goto label_2dc134;
        case 0x2dc138u: goto label_2dc138;
        case 0x2dc13cu: goto label_2dc13c;
        case 0x2dc140u: goto label_2dc140;
        case 0x2dc144u: goto label_2dc144;
        case 0x2dc148u: goto label_2dc148;
        case 0x2dc14cu: goto label_2dc14c;
        case 0x2dc150u: goto label_2dc150;
        case 0x2dc154u: goto label_2dc154;
        case 0x2dc158u: goto label_2dc158;
        case 0x2dc15cu: goto label_2dc15c;
        case 0x2dc160u: goto label_2dc160;
        case 0x2dc164u: goto label_2dc164;
        case 0x2dc168u: goto label_2dc168;
        case 0x2dc16cu: goto label_2dc16c;
        case 0x2dc170u: goto label_2dc170;
        case 0x2dc174u: goto label_2dc174;
        case 0x2dc178u: goto label_2dc178;
        case 0x2dc17cu: goto label_2dc17c;
        case 0x2dc180u: goto label_2dc180;
        case 0x2dc184u: goto label_2dc184;
        case 0x2dc188u: goto label_2dc188;
        case 0x2dc18cu: goto label_2dc18c;
        case 0x2dc190u: goto label_2dc190;
        case 0x2dc194u: goto label_2dc194;
        case 0x2dc198u: goto label_2dc198;
        case 0x2dc19cu: goto label_2dc19c;
        case 0x2dc1a0u: goto label_2dc1a0;
        case 0x2dc1a4u: goto label_2dc1a4;
        case 0x2dc1a8u: goto label_2dc1a8;
        case 0x2dc1acu: goto label_2dc1ac;
        case 0x2dc1b0u: goto label_2dc1b0;
        case 0x2dc1b4u: goto label_2dc1b4;
        case 0x2dc1b8u: goto label_2dc1b8;
        case 0x2dc1bcu: goto label_2dc1bc;
        case 0x2dc1c0u: goto label_2dc1c0;
        case 0x2dc1c4u: goto label_2dc1c4;
        case 0x2dc1c8u: goto label_2dc1c8;
        case 0x2dc1ccu: goto label_2dc1cc;
        case 0x2dc1d0u: goto label_2dc1d0;
        case 0x2dc1d4u: goto label_2dc1d4;
        case 0x2dc1d8u: goto label_2dc1d8;
        case 0x2dc1dcu: goto label_2dc1dc;
        case 0x2dc1e0u: goto label_2dc1e0;
        case 0x2dc1e4u: goto label_2dc1e4;
        case 0x2dc1e8u: goto label_2dc1e8;
        case 0x2dc1ecu: goto label_2dc1ec;
        case 0x2dc1f0u: goto label_2dc1f0;
        case 0x2dc1f4u: goto label_2dc1f4;
        case 0x2dc1f8u: goto label_2dc1f8;
        case 0x2dc1fcu: goto label_2dc1fc;
        case 0x2dc200u: goto label_2dc200;
        case 0x2dc204u: goto label_2dc204;
        case 0x2dc208u: goto label_2dc208;
        case 0x2dc20cu: goto label_2dc20c;
        case 0x2dc210u: goto label_2dc210;
        case 0x2dc214u: goto label_2dc214;
        case 0x2dc218u: goto label_2dc218;
        case 0x2dc21cu: goto label_2dc21c;
        case 0x2dc220u: goto label_2dc220;
        case 0x2dc224u: goto label_2dc224;
        case 0x2dc228u: goto label_2dc228;
        case 0x2dc22cu: goto label_2dc22c;
        case 0x2dc230u: goto label_2dc230;
        case 0x2dc234u: goto label_2dc234;
        case 0x2dc238u: goto label_2dc238;
        case 0x2dc23cu: goto label_2dc23c;
        case 0x2dc240u: goto label_2dc240;
        case 0x2dc244u: goto label_2dc244;
        case 0x2dc248u: goto label_2dc248;
        case 0x2dc24cu: goto label_2dc24c;
        case 0x2dc250u: goto label_2dc250;
        case 0x2dc254u: goto label_2dc254;
        case 0x2dc258u: goto label_2dc258;
        case 0x2dc25cu: goto label_2dc25c;
        case 0x2dc260u: goto label_2dc260;
        case 0x2dc264u: goto label_2dc264;
        case 0x2dc268u: goto label_2dc268;
        case 0x2dc26cu: goto label_2dc26c;
        case 0x2dc270u: goto label_2dc270;
        case 0x2dc274u: goto label_2dc274;
        case 0x2dc278u: goto label_2dc278;
        case 0x2dc27cu: goto label_2dc27c;
        case 0x2dc280u: goto label_2dc280;
        case 0x2dc284u: goto label_2dc284;
        case 0x2dc288u: goto label_2dc288;
        case 0x2dc28cu: goto label_2dc28c;
        case 0x2dc290u: goto label_2dc290;
        case 0x2dc294u: goto label_2dc294;
        case 0x2dc298u: goto label_2dc298;
        case 0x2dc29cu: goto label_2dc29c;
        case 0x2dc2a0u: goto label_2dc2a0;
        case 0x2dc2a4u: goto label_2dc2a4;
        case 0x2dc2a8u: goto label_2dc2a8;
        case 0x2dc2acu: goto label_2dc2ac;
        case 0x2dc2b0u: goto label_2dc2b0;
        case 0x2dc2b4u: goto label_2dc2b4;
        case 0x2dc2b8u: goto label_2dc2b8;
        case 0x2dc2bcu: goto label_2dc2bc;
        case 0x2dc2c0u: goto label_2dc2c0;
        case 0x2dc2c4u: goto label_2dc2c4;
        case 0x2dc2c8u: goto label_2dc2c8;
        case 0x2dc2ccu: goto label_2dc2cc;
        case 0x2dc2d0u: goto label_2dc2d0;
        case 0x2dc2d4u: goto label_2dc2d4;
        case 0x2dc2d8u: goto label_2dc2d8;
        case 0x2dc2dcu: goto label_2dc2dc;
        case 0x2dc2e0u: goto label_2dc2e0;
        case 0x2dc2e4u: goto label_2dc2e4;
        case 0x2dc2e8u: goto label_2dc2e8;
        case 0x2dc2ecu: goto label_2dc2ec;
        case 0x2dc2f0u: goto label_2dc2f0;
        case 0x2dc2f4u: goto label_2dc2f4;
        case 0x2dc2f8u: goto label_2dc2f8;
        case 0x2dc2fcu: goto label_2dc2fc;
        case 0x2dc300u: goto label_2dc300;
        case 0x2dc304u: goto label_2dc304;
        case 0x2dc308u: goto label_2dc308;
        case 0x2dc30cu: goto label_2dc30c;
        case 0x2dc310u: goto label_2dc310;
        case 0x2dc314u: goto label_2dc314;
        case 0x2dc318u: goto label_2dc318;
        case 0x2dc31cu: goto label_2dc31c;
        case 0x2dc320u: goto label_2dc320;
        case 0x2dc324u: goto label_2dc324;
        case 0x2dc328u: goto label_2dc328;
        case 0x2dc32cu: goto label_2dc32c;
        case 0x2dc330u: goto label_2dc330;
        case 0x2dc334u: goto label_2dc334;
        case 0x2dc338u: goto label_2dc338;
        case 0x2dc33cu: goto label_2dc33c;
        case 0x2dc340u: goto label_2dc340;
        case 0x2dc344u: goto label_2dc344;
        case 0x2dc348u: goto label_2dc348;
        case 0x2dc34cu: goto label_2dc34c;
        case 0x2dc350u: goto label_2dc350;
        case 0x2dc354u: goto label_2dc354;
        case 0x2dc358u: goto label_2dc358;
        case 0x2dc35cu: goto label_2dc35c;
        case 0x2dc360u: goto label_2dc360;
        case 0x2dc364u: goto label_2dc364;
        case 0x2dc368u: goto label_2dc368;
        case 0x2dc36cu: goto label_2dc36c;
        case 0x2dc370u: goto label_2dc370;
        case 0x2dc374u: goto label_2dc374;
        case 0x2dc378u: goto label_2dc378;
        case 0x2dc37cu: goto label_2dc37c;
        case 0x2dc380u: goto label_2dc380;
        case 0x2dc384u: goto label_2dc384;
        case 0x2dc388u: goto label_2dc388;
        case 0x2dc38cu: goto label_2dc38c;
        case 0x2dc390u: goto label_2dc390;
        case 0x2dc394u: goto label_2dc394;
        case 0x2dc398u: goto label_2dc398;
        case 0x2dc39cu: goto label_2dc39c;
        case 0x2dc3a0u: goto label_2dc3a0;
        case 0x2dc3a4u: goto label_2dc3a4;
        case 0x2dc3a8u: goto label_2dc3a8;
        case 0x2dc3acu: goto label_2dc3ac;
        case 0x2dc3b0u: goto label_2dc3b0;
        case 0x2dc3b4u: goto label_2dc3b4;
        case 0x2dc3b8u: goto label_2dc3b8;
        case 0x2dc3bcu: goto label_2dc3bc;
        case 0x2dc3c0u: goto label_2dc3c0;
        case 0x2dc3c4u: goto label_2dc3c4;
        case 0x2dc3c8u: goto label_2dc3c8;
        case 0x2dc3ccu: goto label_2dc3cc;
        case 0x2dc3d0u: goto label_2dc3d0;
        case 0x2dc3d4u: goto label_2dc3d4;
        case 0x2dc3d8u: goto label_2dc3d8;
        case 0x2dc3dcu: goto label_2dc3dc;
        case 0x2dc3e0u: goto label_2dc3e0;
        case 0x2dc3e4u: goto label_2dc3e4;
        case 0x2dc3e8u: goto label_2dc3e8;
        case 0x2dc3ecu: goto label_2dc3ec;
        case 0x2dc3f0u: goto label_2dc3f0;
        case 0x2dc3f4u: goto label_2dc3f4;
        case 0x2dc3f8u: goto label_2dc3f8;
        case 0x2dc3fcu: goto label_2dc3fc;
        case 0x2dc400u: goto label_2dc400;
        case 0x2dc404u: goto label_2dc404;
        case 0x2dc408u: goto label_2dc408;
        case 0x2dc40cu: goto label_2dc40c;
        case 0x2dc410u: goto label_2dc410;
        case 0x2dc414u: goto label_2dc414;
        case 0x2dc418u: goto label_2dc418;
        case 0x2dc41cu: goto label_2dc41c;
        case 0x2dc420u: goto label_2dc420;
        case 0x2dc424u: goto label_2dc424;
        case 0x2dc428u: goto label_2dc428;
        case 0x2dc42cu: goto label_2dc42c;
        case 0x2dc430u: goto label_2dc430;
        case 0x2dc434u: goto label_2dc434;
        case 0x2dc438u: goto label_2dc438;
        case 0x2dc43cu: goto label_2dc43c;
        case 0x2dc440u: goto label_2dc440;
        case 0x2dc444u: goto label_2dc444;
        case 0x2dc448u: goto label_2dc448;
        case 0x2dc44cu: goto label_2dc44c;
        case 0x2dc450u: goto label_2dc450;
        case 0x2dc454u: goto label_2dc454;
        case 0x2dc458u: goto label_2dc458;
        case 0x2dc45cu: goto label_2dc45c;
        case 0x2dc460u: goto label_2dc460;
        case 0x2dc464u: goto label_2dc464;
        case 0x2dc468u: goto label_2dc468;
        case 0x2dc46cu: goto label_2dc46c;
        case 0x2dc470u: goto label_2dc470;
        case 0x2dc474u: goto label_2dc474;
        case 0x2dc478u: goto label_2dc478;
        case 0x2dc47cu: goto label_2dc47c;
        case 0x2dc480u: goto label_2dc480;
        case 0x2dc484u: goto label_2dc484;
        case 0x2dc488u: goto label_2dc488;
        case 0x2dc48cu: goto label_2dc48c;
        case 0x2dc490u: goto label_2dc490;
        case 0x2dc494u: goto label_2dc494;
        case 0x2dc498u: goto label_2dc498;
        case 0x2dc49cu: goto label_2dc49c;
        case 0x2dc4a0u: goto label_2dc4a0;
        case 0x2dc4a4u: goto label_2dc4a4;
        case 0x2dc4a8u: goto label_2dc4a8;
        case 0x2dc4acu: goto label_2dc4ac;
        case 0x2dc4b0u: goto label_2dc4b0;
        case 0x2dc4b4u: goto label_2dc4b4;
        case 0x2dc4b8u: goto label_2dc4b8;
        case 0x2dc4bcu: goto label_2dc4bc;
        case 0x2dc4c0u: goto label_2dc4c0;
        case 0x2dc4c4u: goto label_2dc4c4;
        case 0x2dc4c8u: goto label_2dc4c8;
        case 0x2dc4ccu: goto label_2dc4cc;
        case 0x2dc4d0u: goto label_2dc4d0;
        case 0x2dc4d4u: goto label_2dc4d4;
        case 0x2dc4d8u: goto label_2dc4d8;
        case 0x2dc4dcu: goto label_2dc4dc;
        case 0x2dc4e0u: goto label_2dc4e0;
        case 0x2dc4e4u: goto label_2dc4e4;
        case 0x2dc4e8u: goto label_2dc4e8;
        case 0x2dc4ecu: goto label_2dc4ec;
        case 0x2dc4f0u: goto label_2dc4f0;
        case 0x2dc4f4u: goto label_2dc4f4;
        case 0x2dc4f8u: goto label_2dc4f8;
        case 0x2dc4fcu: goto label_2dc4fc;
        case 0x2dc500u: goto label_2dc500;
        case 0x2dc504u: goto label_2dc504;
        case 0x2dc508u: goto label_2dc508;
        case 0x2dc50cu: goto label_2dc50c;
        case 0x2dc510u: goto label_2dc510;
        case 0x2dc514u: goto label_2dc514;
        case 0x2dc518u: goto label_2dc518;
        case 0x2dc51cu: goto label_2dc51c;
        case 0x2dc520u: goto label_2dc520;
        case 0x2dc524u: goto label_2dc524;
        case 0x2dc528u: goto label_2dc528;
        case 0x2dc52cu: goto label_2dc52c;
        case 0x2dc530u: goto label_2dc530;
        case 0x2dc534u: goto label_2dc534;
        case 0x2dc538u: goto label_2dc538;
        case 0x2dc53cu: goto label_2dc53c;
        case 0x2dc540u: goto label_2dc540;
        case 0x2dc544u: goto label_2dc544;
        case 0x2dc548u: goto label_2dc548;
        case 0x2dc54cu: goto label_2dc54c;
        case 0x2dc550u: goto label_2dc550;
        case 0x2dc554u: goto label_2dc554;
        case 0x2dc558u: goto label_2dc558;
        case 0x2dc55cu: goto label_2dc55c;
        case 0x2dc560u: goto label_2dc560;
        case 0x2dc564u: goto label_2dc564;
        case 0x2dc568u: goto label_2dc568;
        case 0x2dc56cu: goto label_2dc56c;
        case 0x2dc570u: goto label_2dc570;
        case 0x2dc574u: goto label_2dc574;
        case 0x2dc578u: goto label_2dc578;
        case 0x2dc57cu: goto label_2dc57c;
        case 0x2dc580u: goto label_2dc580;
        case 0x2dc584u: goto label_2dc584;
        case 0x2dc588u: goto label_2dc588;
        case 0x2dc58cu: goto label_2dc58c;
        case 0x2dc590u: goto label_2dc590;
        case 0x2dc594u: goto label_2dc594;
        case 0x2dc598u: goto label_2dc598;
        case 0x2dc59cu: goto label_2dc59c;
        case 0x2dc5a0u: goto label_2dc5a0;
        case 0x2dc5a4u: goto label_2dc5a4;
        case 0x2dc5a8u: goto label_2dc5a8;
        case 0x2dc5acu: goto label_2dc5ac;
        case 0x2dc5b0u: goto label_2dc5b0;
        case 0x2dc5b4u: goto label_2dc5b4;
        case 0x2dc5b8u: goto label_2dc5b8;
        case 0x2dc5bcu: goto label_2dc5bc;
        case 0x2dc5c0u: goto label_2dc5c0;
        case 0x2dc5c4u: goto label_2dc5c4;
        case 0x2dc5c8u: goto label_2dc5c8;
        case 0x2dc5ccu: goto label_2dc5cc;
        case 0x2dc5d0u: goto label_2dc5d0;
        case 0x2dc5d4u: goto label_2dc5d4;
        case 0x2dc5d8u: goto label_2dc5d8;
        case 0x2dc5dcu: goto label_2dc5dc;
        case 0x2dc5e0u: goto label_2dc5e0;
        case 0x2dc5e4u: goto label_2dc5e4;
        case 0x2dc5e8u: goto label_2dc5e8;
        case 0x2dc5ecu: goto label_2dc5ec;
        case 0x2dc5f0u: goto label_2dc5f0;
        case 0x2dc5f4u: goto label_2dc5f4;
        case 0x2dc5f8u: goto label_2dc5f8;
        case 0x2dc5fcu: goto label_2dc5fc;
        case 0x2dc600u: goto label_2dc600;
        case 0x2dc604u: goto label_2dc604;
        case 0x2dc608u: goto label_2dc608;
        case 0x2dc60cu: goto label_2dc60c;
        case 0x2dc610u: goto label_2dc610;
        case 0x2dc614u: goto label_2dc614;
        case 0x2dc618u: goto label_2dc618;
        case 0x2dc61cu: goto label_2dc61c;
        case 0x2dc620u: goto label_2dc620;
        case 0x2dc624u: goto label_2dc624;
        case 0x2dc628u: goto label_2dc628;
        case 0x2dc62cu: goto label_2dc62c;
        case 0x2dc630u: goto label_2dc630;
        case 0x2dc634u: goto label_2dc634;
        case 0x2dc638u: goto label_2dc638;
        case 0x2dc63cu: goto label_2dc63c;
        case 0x2dc640u: goto label_2dc640;
        case 0x2dc644u: goto label_2dc644;
        case 0x2dc648u: goto label_2dc648;
        case 0x2dc64cu: goto label_2dc64c;
        case 0x2dc650u: goto label_2dc650;
        case 0x2dc654u: goto label_2dc654;
        case 0x2dc658u: goto label_2dc658;
        case 0x2dc65cu: goto label_2dc65c;
        case 0x2dc660u: goto label_2dc660;
        case 0x2dc664u: goto label_2dc664;
        case 0x2dc668u: goto label_2dc668;
        case 0x2dc66cu: goto label_2dc66c;
        case 0x2dc670u: goto label_2dc670;
        case 0x2dc674u: goto label_2dc674;
        case 0x2dc678u: goto label_2dc678;
        case 0x2dc67cu: goto label_2dc67c;
        case 0x2dc680u: goto label_2dc680;
        case 0x2dc684u: goto label_2dc684;
        case 0x2dc688u: goto label_2dc688;
        case 0x2dc68cu: goto label_2dc68c;
        case 0x2dc690u: goto label_2dc690;
        case 0x2dc694u: goto label_2dc694;
        case 0x2dc698u: goto label_2dc698;
        case 0x2dc69cu: goto label_2dc69c;
        default: break;
    }

    ctx->pc = 0x2dc050u;

label_2dc050:
    // 0x2dc050: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2dc050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2dc054:
    // 0x2dc054: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2dc054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2dc058:
    // 0x2dc058: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2dc058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2dc05c:
    // 0x2dc05c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dc05cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dc060:
    // 0x2dc060: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2dc060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2dc064:
    // 0x2dc064: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2dc064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2dc068:
    // 0x2dc068: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2dc068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_2dc06c:
    // 0x2dc06c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2dc06cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2dc070:
    // 0x2dc070: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2dc070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2dc074:
    // 0x2dc074: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2dc074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2dc078:
    // 0x2dc078: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dc078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2dc07c:
    // 0x2dc07c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2dc07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2dc080:
    // 0x2dc080: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2dc080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_2dc084:
    // 0x2dc084: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2dc084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2dc088:
    // 0x2dc088: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc08c:
    // 0x2dc08c: 0x10c00138  beqz        $a2, . + 4 + (0x138 << 2)
label_2dc090:
    if (ctx->pc == 0x2DC090u) {
        ctx->pc = 0x2DC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC08Cu;
        // 0x2dc090: 0x53b823  subu        $s7, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC094u;
        goto label_2dc094;
    }
    ctx->pc = 0x2DC08Cu;
    {
        const bool branch_taken_0x2dc08c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC08Cu;
        // 0x2dc090: 0x53b823  subu        $s7, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc08c) {
            ctx->pc = 0x2DC570u;
            goto label_2dc570;
        }
    }
    ctx->pc = 0x2DC094u;
label_2dc094:
    // 0x2dc094: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2dc094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dc098:
    // 0x2dc098: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2dc098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2dc09c:
    // 0x2dc09c: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2dc09cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dc0a0:
    // 0x2dc0a0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2dc0a4:
    if (ctx->pc == 0x2DC0A4u) {
        ctx->pc = 0x2DC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0A0u;
        // 0x2dc0a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC0A8u;
        goto label_2dc0a8;
    }
    ctx->pc = 0x2DC0A0u;
    {
        const bool branch_taken_0x2dc0a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0A0u;
        // 0x2dc0a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc0a0) {
            ctx->pc = 0x2DC0B0u;
            goto label_2dc0b0;
        }
    }
    ctx->pc = 0x2DC0A8u;
label_2dc0a8:
    // 0x2dc0a8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dc0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dc0ac:
    // 0x2dc0ac: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2dc0acu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dc0b0:
    // 0x2dc0b0: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
label_2dc0b4:
    if (ctx->pc == 0x2DC0B4u) {
        ctx->pc = 0x2DC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0B0u;
        // 0x2dc0b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC0B8u;
        goto label_2dc0b8;
    }
    ctx->pc = 0x2DC0B0u;
    {
        const bool branch_taken_0x2dc0b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0B0u;
        // 0x2dc0b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc0b0) {
            ctx->pc = 0x2DC184u;
            goto label_2dc184;
        }
    }
    ctx->pc = 0x2DC0B8u;
label_2dc0b8:
    // 0x2dc0b8: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x2dc0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2dc0bc:
    // 0x2dc0bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2dc0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dc0c0:
    // 0x2dc0c0: 0x6a43003b  ldl         $v1, 0x3B($s2)
    ctx->pc = 0x2dc0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_2dc0c4:
    // 0x2dc0c4: 0x6e430034  ldr         $v1, 0x34($s2)
    ctx->pc = 0x2dc0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_2dc0c8:
    // 0x2dc0c8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2dc0c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc0cc:
    // 0x2dc0cc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2dc0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc0d0:
    // 0x2dc0d0: 0x40f809  jalr        $v0
label_2dc0d4:
    if (ctx->pc == 0x2DC0D4u) {
        ctx->pc = 0x2DC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0D0u;
        // 0x2dc0d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC0D8u;
        goto label_2dc0d8;
    }
    ctx->pc = 0x2DC0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC0D8u);
        ctx->pc = 0x2DC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0D0u;
        // 0x2dc0d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC0D0u, 0x2DC0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC0D8u;
label_2dc0d8:
    // 0x2dc0d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2dc0d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc0dc:
    // 0x2dc0dc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc0e0:
    // 0x2dc0e0: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2dc0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dc0e4:
    // 0x2dc0e4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_2dc0e8:
    if (ctx->pc == 0x2DC0E8u) {
        ctx->pc = 0x2DC0ECu;
        goto label_2dc0ec;
    }
    ctx->pc = 0x2DC0E4u;
    {
        const bool branch_taken_0x2dc0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc0e4) {
            ctx->pc = 0x2DC16Cu;
            goto label_2dc16c;
        }
    }
    ctx->pc = 0x2DC0ECu;
label_2dc0ec:
    // 0x2dc0ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2dc0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2dc0f0:
    // 0x2dc0f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dc0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dc0f4:
    // 0x2dc0f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dc0f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dc0f8:
    // 0x2dc0f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dc0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dc0fc:
    // 0x2dc0fc: 0x60f809  jalr        $v1
label_2dc100:
    if (ctx->pc == 0x2DC100u) {
        ctx->pc = 0x2DC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0FCu;
        // 0x2dc100: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC104u;
        goto label_2dc104;
    }
    ctx->pc = 0x2DC0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC104u);
        ctx->pc = 0x2DC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0FCu;
        // 0x2dc100: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC0FCu, 0x2DC104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC104u;
label_2dc104:
    // 0x2dc104: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
label_2dc108:
    if (ctx->pc == 0x2DC108u) {
        ctx->pc = 0x2DC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC104u;
        // 0x2dc108: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC10Cu;
        goto label_2dc10c;
    }
    ctx->pc = 0x2DC104u;
    {
        const bool branch_taken_0x2dc104 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC104u;
        // 0x2dc108: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc104) {
            ctx->pc = 0x2DC148u;
            goto label_2dc148;
        }
    }
    ctx->pc = 0x2DC10Cu;
label_2dc10c:
    // 0x2dc10c: 0x0  nop
    ctx->pc = 0x2dc10cu;
    // NOP
label_2dc110:
    // 0x2dc110: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc114:
    // 0x2dc114: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc114u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc118:
    // 0x2dc118: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc11c:
    // 0x2dc11c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc120:
    // 0x2dc120: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc124:
    // 0x2dc124: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dc124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dc128:
    // 0x2dc128: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc12c:
    // 0x2dc12c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dc12cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dc130:
    // 0x2dc130: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dc130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dc134:
    // 0x2dc134: 0xa0f809  jalr        $a1
label_2dc138:
    if (ctx->pc == 0x2DC138u) {
        ctx->pc = 0x2DC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC134u;
        // 0x2dc138: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC13Cu;
        goto label_2dc13c;
    }
    ctx->pc = 0x2DC134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC13Cu);
        ctx->pc = 0x2DC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC134u;
        // 0x2dc138: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC134u, 0x2DC13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC13Cu;
label_2dc13c:
    // 0x2dc13c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2dc13cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dc140:
    // 0x2dc140: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dc144:
    if (ctx->pc == 0x2DC144u) {
        ctx->pc = 0x2DC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC140u;
        // 0x2dc144: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC148u;
        goto label_2dc148;
    }
    ctx->pc = 0x2DC140u;
    {
        const bool branch_taken_0x2dc140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC140u;
        // 0x2dc144: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc140) {
            ctx->pc = 0x2DC110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc110;
        }
    }
    ctx->pc = 0x2DC148u;
label_2dc148:
    // 0x2dc148: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc14c:
    // 0x2dc14c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2dc14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2dc150:
    // 0x2dc150: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc154:
    // 0x2dc154: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc158:
    // 0x2dc158: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2dc158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2dc15c:
    // 0x2dc15c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dc15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc160:
    // 0x2dc160: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dc160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dc164:
    // 0x2dc164: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x2dc164u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_2dc168:
    // 0x2dc168: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dc168u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dc16c:
    // 0x2dc16c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x2dc16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2dc170:
    // 0x2dc170: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x2dc170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2dc174:
    // 0x2dc174: 0xb242003b  sdl         $v0, 0x3B($s2)
    ctx->pc = 0x2dc174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc178:
    // 0x2dc178: 0xb6420034  sdr         $v0, 0x34($s2)
    ctx->pc = 0x2dc178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc17c:
    // 0x2dc17c: 0x1000011c  b           . + 4 + (0x11C << 2)
label_2dc180:
    if (ctx->pc == 0x2DC180u) {
        ctx->pc = 0x2DC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC17Cu;
        // 0x2dc180: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC184u;
        goto label_2dc184;
    }
    ctx->pc = 0x2DC17Cu;
    {
        const bool branch_taken_0x2dc17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC17Cu;
        // 0x2dc180: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc17c) {
            ctx->pc = 0x2DC5F0u;
            goto label_2dc5f0;
        }
    }
    ctx->pc = 0x2DC184u;
label_2dc184:
    // 0x2dc184: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2dc188:
    if (ctx->pc == 0x2DC188u) {
        ctx->pc = 0x2DC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC184u;
        // 0x2dc188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC18Cu;
        goto label_2dc18c;
    }
    ctx->pc = 0x2DC184u;
    {
        const bool branch_taken_0x2dc184 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC184u;
        // 0x2dc188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc184) {
            ctx->pc = 0x2DC194u;
            goto label_2dc194;
        }
    }
    ctx->pc = 0x2DC18Cu;
label_2dc18c:
    // 0x2dc18c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dc18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dc190:
    // 0x2dc190: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2dc190u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dc194:
    // 0x2dc194: 0x50a000f6  beql        $a1, $zero, . + 4 + (0xF6 << 2)
label_2dc198:
    if (ctx->pc == 0x2DC198u) {
        ctx->pc = 0x2DC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC194u;
        // 0x2dc198: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC19Cu;
        goto label_2dc19c;
    }
    ctx->pc = 0x2DC194u;
    {
        const bool branch_taken_0x2dc194 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc194) {
            ctx->pc = 0x2DC198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC194u;
            // 0x2dc198: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC570u;
            goto label_2dc570;
        }
    }
    ctx->pc = 0x2DC19Cu;
label_2dc19c:
    // 0x2dc19c: 0x8e5e0030  lw          $fp, 0x30($s2)
    ctx->pc = 0x2dc19cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc1a0:
    // 0x2dc1a0: 0x6a47003b  ldl         $a3, 0x3B($s2)
    ctx->pc = 0x2dc1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_2dc1a4:
    // 0x2dc1a4: 0x6e470034  ldr         $a3, 0x34($s2)
    ctx->pc = 0x2dc1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_2dc1a8:
    // 0x2dc1a8: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x2dc1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc1ac:
    // 0x2dc1ac: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x2dc1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc1b0:
    // 0x2dc1b0: 0xae460030  sw          $a2, 0x30($s2)
    ctx->pc = 0x2dc1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 6));
label_2dc1b4:
    // 0x2dc1b4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc1b8:
    // 0x2dc1b8: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x2dc1b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_2dc1bc:
    // 0x2dc1bc: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x2dc1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_2dc1c0:
    // 0x2dc1c0: 0x40f809  jalr        $v0
label_2dc1c4:
    if (ctx->pc == 0x2DC1C4u) {
        ctx->pc = 0x2DC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC1C0u;
        // 0x2dc1c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC1C8u;
        goto label_2dc1c8;
    }
    ctx->pc = 0x2DC1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC1C8u);
        ctx->pc = 0x2DC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC1C0u;
        // 0x2dc1c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC1C0u, 0x2DC1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC1C8u;
label_2dc1c8:
    // 0x2dc1c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2dc1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_2dc1cc:
    // 0x2dc1cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x2dc1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_2dc1d0:
    // 0x2dc1d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x2dc1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_2dc1d4:
    // 0x2dc1d4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2dc1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2dc1d8:
    // 0x2dc1d8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2dc1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_2dc1dc:
    // 0x2dc1dc: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x2dc1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_2dc1e0:
    // 0x2dc1e0: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x2dc1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_2dc1e4:
    // 0x2dc1e4: 0xb244003b  sdl         $a0, 0x3B($s2)
    ctx->pc = 0x2dc1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc1e8:
    // 0x2dc1e8: 0xb6440034  sdr         $a0, 0x34($s2)
    ctx->pc = 0x2dc1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc1ec:
    // 0x2dc1ec: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x2dc1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc1f0:
    // 0x2dc1f0: 0x8c70001c  lw          $s0, 0x1C($v1)
    ctx->pc = 0x2dc1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2dc1f4:
    // 0x2dc1f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dc1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dc1f8:
    // 0x2dc1f8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dc1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dc1fc:
    // 0x2dc1fc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_2dc200:
    if (ctx->pc == 0x2DC200u) {
        ctx->pc = 0x2DC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC1FCu;
        // 0x2dc200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC204u;
        goto label_2dc204;
    }
    ctx->pc = 0x2DC1FCu;
    {
        const bool branch_taken_0x2dc1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC1FCu;
        // 0x2dc200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc1fc) {
            ctx->pc = 0x2DC28Cu;
            goto label_2dc28c;
        }
    }
    ctx->pc = 0x2DC204u;
label_2dc204:
    // 0x2dc204: 0xc0ca38c  jal         func_328E30
label_2dc208:
    if (ctx->pc == 0x2DC208u) {
        ctx->pc = 0x2DC208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC204u;
        // 0x2dc208: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC20Cu;
        goto label_2dc20c;
    }
    ctx->pc = 0x2DC204u;
    SET_GPR_U32(ctx, 31, 0x2DC20Cu);
    ctx->pc = 0x2DC208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC204u;
    // 0x2dc208: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DC204u, 0x2DC20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC20Cu;
label_2dc20c:
    // 0x2dc20c: 0x24150013  addiu       $s5, $zero, 0x13
    ctx->pc = 0x2dc20cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2dc210:
    // 0x2dc210: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
label_2dc214:
    if (ctx->pc == 0x2DC214u) {
        ctx->pc = 0x2DC218u;
        goto label_2dc218;
    }
    ctx->pc = 0x2DC210u;
    {
        const bool branch_taken_0x2dc210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2dc210) {
            ctx->pc = 0x2DC224u;
            goto label_2dc224;
        }
    }
    ctx->pc = 0x2DC218u;
label_2dc218:
    // 0x2dc218: 0xc0ca3f4  jal         func_328FD0
label_2dc21c:
    if (ctx->pc == 0x2DC21Cu) {
        ctx->pc = 0x2DC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC218u;
        // 0x2dc21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC220u;
        goto label_2dc220;
    }
    ctx->pc = 0x2DC218u;
    SET_GPR_U32(ctx, 31, 0x2DC220u);
    ctx->pc = 0x2DC21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC218u;
    // 0x2dc21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DC218u, 0x2DC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC220u;
label_2dc220:
    // 0x2dc220: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2dc220u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2dc224:
    // 0x2dc224: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_2dc228:
    if (ctx->pc == 0x2DC228u) {
        ctx->pc = 0x2DC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC224u;
        // 0x2dc228: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC22Cu;
        goto label_2dc22c;
    }
    ctx->pc = 0x2DC224u;
    {
        const bool branch_taken_0x2dc224 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC224u;
        // 0x2dc228: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc224) {
            ctx->pc = 0x2DC244u;
            goto label_2dc244;
        }
    }
    ctx->pc = 0x2DC22Cu;
label_2dc22c:
    // 0x2dc22c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x2dc22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2dc230:
    // 0x2dc230: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x2dc230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
label_2dc234:
    // 0x2dc234: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x2dc234u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_2dc238:
    // 0x2dc238: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2dc238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2dc23c:
    // 0x2dc23c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_2dc240:
    if (ctx->pc == 0x2DC240u) {
        ctx->pc = 0x2DC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC23Cu;
        // 0x2dc240: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC244u;
        goto label_2dc244;
    }
    ctx->pc = 0x2DC23Cu;
    {
        const bool branch_taken_0x2dc23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc23c) {
            ctx->pc = 0x2DC240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC23Cu;
            // 0x2dc240: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC290u;
            goto label_2dc290;
        }
    }
    ctx->pc = 0x2DC244u;
label_2dc244:
    // 0x2dc244: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x2dc244u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2dc248:
    // 0x2dc248: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2dc248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc24c:
    // 0x2dc24c: 0xc0ca38c  jal         func_328E30
label_2dc250:
    if (ctx->pc == 0x2DC250u) {
        ctx->pc = 0x2DC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC24Cu;
        // 0x2dc250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC254u;
        goto label_2dc254;
    }
    ctx->pc = 0x2DC24Cu;
    SET_GPR_U32(ctx, 31, 0x2DC254u);
    ctx->pc = 0x2DC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC24Cu;
    // 0x2dc250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DC24Cu, 0x2DC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC254u;
label_2dc254:
    // 0x2dc254: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
label_2dc258:
    if (ctx->pc == 0x2DC258u) {
        ctx->pc = 0x2DC25Cu;
        goto label_2dc25c;
    }
    ctx->pc = 0x2DC254u;
    {
        const bool branch_taken_0x2dc254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2dc254) {
            ctx->pc = 0x2DC268u;
            goto label_2dc268;
        }
    }
    ctx->pc = 0x2DC25Cu;
label_2dc25c:
    // 0x2dc25c: 0xc0ca3f4  jal         func_328FD0
label_2dc260:
    if (ctx->pc == 0x2DC260u) {
        ctx->pc = 0x2DC260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC25Cu;
        // 0x2dc260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC264u;
        goto label_2dc264;
    }
    ctx->pc = 0x2DC25Cu;
    SET_GPR_U32(ctx, 31, 0x2DC264u);
    ctx->pc = 0x2DC260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC25Cu;
    // 0x2dc260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DC25Cu, 0x2DC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC264u;
label_2dc264:
    // 0x2dc264: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2dc264u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2dc268:
    // 0x2dc268: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
label_2dc26c:
    if (ctx->pc == 0x2DC26Cu) {
        ctx->pc = 0x2DC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC268u;
        // 0x2dc26c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC270u;
        goto label_2dc270;
    }
    ctx->pc = 0x2DC268u;
    {
        const bool branch_taken_0x2dc268 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC268u;
        // 0x2dc26c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc268) {
            ctx->pc = 0x2DC310u;
            goto label_2dc310;
        }
    }
    ctx->pc = 0x2DC270u;
label_2dc270:
    // 0x2dc270: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x2dc270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc274:
    // 0x2dc274: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x2dc274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2dc278:
    // 0x2dc278: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x2dc278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
label_2dc27c:
    // 0x2dc27c: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x2dc27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_2dc280:
    // 0x2dc280: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2dc280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2dc284:
    // 0x2dc284: 0x54450023  bnel        $v0, $a1, . + 4 + (0x23 << 2)
label_2dc288:
    if (ctx->pc == 0x2DC288u) {
        ctx->pc = 0x2DC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC284u;
        // 0x2dc288: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC28Cu;
        goto label_2dc28c;
    }
    ctx->pc = 0x2DC284u;
    {
        const bool branch_taken_0x2dc284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2dc284) {
            ctx->pc = 0x2DC288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC284u;
            // 0x2dc288: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC314u;
            goto label_2dc314;
        }
    }
    ctx->pc = 0x2DC28Cu;
label_2dc28c:
    // 0x2dc28c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc290:
    // 0x2dc290: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2dc290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dc294:
    // 0x2dc294: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_2dc298:
    if (ctx->pc == 0x2DC298u) {
        ctx->pc = 0x2DC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC294u;
        // 0x2dc298: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC29Cu;
        goto label_2dc29c;
    }
    ctx->pc = 0x2DC294u;
    {
        const bool branch_taken_0x2dc294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC294u;
        // 0x2dc298: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc294) {
            ctx->pc = 0x2DC2ECu;
            goto label_2dc2ec;
        }
    }
    ctx->pc = 0x2DC29Cu;
label_2dc29c:
    // 0x2dc29c: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
label_2dc2a0:
    if (ctx->pc == 0x2DC2A0u) {
        ctx->pc = 0x2DC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC29Cu;
        // 0x2dc2a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC2A4u;
        goto label_2dc2a4;
    }
    ctx->pc = 0x2DC29Cu;
    {
        const bool branch_taken_0x2dc29c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC29Cu;
        // 0x2dc2a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc29c) {
            ctx->pc = 0x2DC2E0u;
            goto label_2dc2e0;
        }
    }
    ctx->pc = 0x2DC2A4u;
label_2dc2a4:
    // 0x2dc2a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc2a8:
    // 0x2dc2a8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc2ac:
    // 0x2dc2ac: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc2acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc2b0:
    // 0x2dc2b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc2b4:
    // 0x2dc2b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc2b8:
    // 0x2dc2b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc2bc:
    // 0x2dc2bc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dc2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dc2c0:
    // 0x2dc2c0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc2c4:
    // 0x2dc2c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dc2c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dc2c8:
    // 0x2dc2c8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dc2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dc2cc:
    // 0x2dc2cc: 0xa0f809  jalr        $a1
label_2dc2d0:
    if (ctx->pc == 0x2DC2D0u) {
        ctx->pc = 0x2DC2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC2CCu;
        // 0x2dc2d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC2D4u;
        goto label_2dc2d4;
    }
    ctx->pc = 0x2DC2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC2D4u);
        ctx->pc = 0x2DC2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC2CCu;
        // 0x2dc2d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC2CCu, 0x2DC2D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC2D4u;
label_2dc2d4:
    // 0x2dc2d4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2dc2d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dc2d8:
    // 0x2dc2d8: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2dc2dc:
    if (ctx->pc == 0x2DC2DCu) {
        ctx->pc = 0x2DC2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC2D8u;
        // 0x2dc2dc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC2E0u;
        goto label_2dc2e0;
    }
    ctx->pc = 0x2DC2D8u;
    {
        const bool branch_taken_0x2dc2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc2d8) {
            ctx->pc = 0x2DC2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC2D8u;
            // 0x2dc2dc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc2a8;
        }
    }
    ctx->pc = 0x2DC2E0u;
label_2dc2e0:
    // 0x2dc2e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc2e4:
    // 0x2dc2e4: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2dc2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2dc2e8:
    // 0x2dc2e8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dc2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dc2ec:
    // 0x2dc2ec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dc2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc2f0:
    // 0x2dc2f0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dc2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc2f4:
    // 0x2dc2f4: 0x8e2543dc  lw          $a1, 0x43DC($s1)
    ctx->pc = 0x2dc2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17372)));
label_2dc2f8:
    // 0x2dc2f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dc2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dc2fc:
    // 0x2dc2fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dc2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dc300:
    // 0x2dc300: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dc300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dc304:
    // 0x2dc304: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2dc304u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2dc308:
    // 0x2dc308: 0x10000092  b           . + 4 + (0x92 << 2)
label_2dc30c:
    if (ctx->pc == 0x2DC30Cu) {
        ctx->pc = 0x2DC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC308u;
        // 0x2dc30c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC310u;
        goto label_2dc310;
    }
    ctx->pc = 0x2DC308u;
    {
        const bool branch_taken_0x2dc308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC308u;
        // 0x2dc30c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc308) {
            ctx->pc = 0x2DC554u;
            goto label_2dc554;
        }
    }
    ctx->pc = 0x2DC310u;
label_2dc310:
    // 0x2dc310: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2dc310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2dc314:
    // 0x2dc314: 0x26430024  addiu       $v1, $s2, 0x24
    ctx->pc = 0x2dc314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_2dc318:
    // 0x2dc318: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2dc318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2dc31c:
    // 0x2dc31c: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x2dc31cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2dc320:
    // 0x2dc320: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2dc320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dc324:
    // 0x2dc324: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dc324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc328:
    // 0x2dc328: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2dc328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2dc32c:
    // 0x2dc32c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dc330:
    // 0x2dc330: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x2dc330u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_2dc334:
    // 0x2dc334: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x2dc334u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
label_2dc338:
    // 0x2dc338: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2dc338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2dc33c:
    // 0x2dc33c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dc33cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dc340:
    // 0x2dc340: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dc340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dc344:
    // 0x2dc344: 0x60f809  jalr        $v1
label_2dc348:
    if (ctx->pc == 0x2DC348u) {
        ctx->pc = 0x2DC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC344u;
        // 0x2dc348: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC34Cu;
        goto label_2dc34c;
    }
    ctx->pc = 0x2DC344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC34Cu);
        ctx->pc = 0x2DC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC344u;
        // 0x2dc348: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC344u, 0x2DC34Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC34Cu;
label_2dc34c:
    // 0x2dc34c: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x2dc34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc350:
    // 0x2dc350: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2dc350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dc354:
    // 0x2dc354: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dc354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dc358:
    // 0x2dc358: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dc358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dc35c:
    // 0x2dc35c: 0x60f809  jalr        $v1
label_2dc360:
    if (ctx->pc == 0x2DC360u) {
        ctx->pc = 0x2DC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC35Cu;
        // 0x2dc360: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC364u;
        goto label_2dc364;
    }
    ctx->pc = 0x2DC35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC364u);
        ctx->pc = 0x2DC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC35Cu;
        // 0x2dc360: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC35Cu, 0x2DC364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC364u;
label_2dc364:
    // 0x2dc364: 0x8e470030  lw          $a3, 0x30($s2)
    ctx->pc = 0x2dc364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc368:
    // 0x2dc368: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2dc368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dc36c:
    // 0x2dc36c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2dc36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dc370:
    // 0x2dc370: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2dc370u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2dc374:
    // 0x2dc374: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x2dc374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2dc378:
    // 0x2dc378: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x2dc378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_2dc37c:
    // 0x2dc37c: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x2dc37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_2dc380:
    // 0x2dc380: 0x60f809  jalr        $v1
label_2dc384:
    if (ctx->pc == 0x2DC384u) {
        ctx->pc = 0x2DC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC380u;
        // 0x2dc384: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC388u;
        goto label_2dc388;
    }
    ctx->pc = 0x2DC380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC388u);
        ctx->pc = 0x2DC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC380u;
        // 0x2dc384: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC380u, 0x2DC388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC388u;
label_2dc388:
    // 0x2dc388: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x2dc388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc38c:
    // 0x2dc38c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2dc38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dc390:
    // 0x2dc390: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x2dc390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_2dc394:
    // 0x2dc394: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x2dc394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_2dc398:
    // 0x2dc398: 0x40f809  jalr        $v0
label_2dc39c:
    if (ctx->pc == 0x2DC39Cu) {
        ctx->pc = 0x2DC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC398u;
        // 0x2dc39c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC3A0u;
        goto label_2dc3a0;
    }
    ctx->pc = 0x2DC398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC3A0u);
        ctx->pc = 0x2DC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC398u;
        // 0x2dc39c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC398u, 0x2DC3A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC3A0u;
label_2dc3a0:
    // 0x2dc3a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2dc3a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc3a4:
    // 0x2dc3a4: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x2dc3a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dc3a8:
    // 0x2dc3a8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2dc3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dc3ac:
    // 0x2dc3ac: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x2dc3acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_2dc3b0:
    // 0x2dc3b0: 0x1a200014  blez        $s1, . + 4 + (0x14 << 2)
label_2dc3b4:
    if (ctx->pc == 0x2DC3B4u) {
        ctx->pc = 0x2DC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC3B0u;
        // 0x2dc3b4: 0x214102a  slt         $v0, $s0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC3B8u;
        goto label_2dc3b8;
    }
    ctx->pc = 0x2DC3B0u;
    {
        const bool branch_taken_0x2dc3b0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2DC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC3B0u;
        // 0x2dc3b4: 0x214102a  slt         $v0, $s0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc3b0) {
            ctx->pc = 0x2DC404u;
            goto label_2dc404;
        }
    }
    ctx->pc = 0x2DC3B8u;
label_2dc3b8:
    // 0x2dc3b8: 0x8e480030  lw          $t0, 0x30($s2)
    ctx->pc = 0x2dc3b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc3bc:
    // 0x2dc3bc: 0x0  nop
    ctx->pc = 0x2dc3bcu;
    // NOP
label_2dc3c0:
    // 0x2dc3c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2dc3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dc3c4:
    // 0x2dc3c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc3c8:
    // 0x2dc3c8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2dc3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2dc3cc:
    // 0x2dc3cc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc3d0:
    // 0x2dc3d0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc3d4:
    // 0x2dc3d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc3d8:
    // 0x2dc3d8: 0x84a400b8  lh          $a0, 0xB8($a1)
    ctx->pc = 0x2dc3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 184)));
label_2dc3dc:
    // 0x2dc3dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc3e0:
    // 0x2dc3e0: 0x8ca700bc  lw          $a3, 0xBC($a1)
    ctx->pc = 0x2dc3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 188)));
label_2dc3e4:
    // 0x2dc3e4: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2dc3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dc3e8:
    // 0x2dc3e8: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2dc3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2dc3ec:
    // 0x2dc3ec: 0xe0f809  jalr        $a3
label_2dc3f0:
    if (ctx->pc == 0x2DC3F0u) {
        ctx->pc = 0x2DC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC3ECu;
        // 0x2dc3f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC3F4u;
        goto label_2dc3f4;
    }
    ctx->pc = 0x2DC3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x2DC3F4u);
        ctx->pc = 0x2DC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC3ECu;
        // 0x2dc3f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC3ECu, 0x2DC3F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC3F4u;
label_2dc3f4:
    // 0x2dc3f4: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x2dc3f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2dc3f8:
    // 0x2dc3f8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_2dc3fc:
    if (ctx->pc == 0x2DC3FCu) {
        ctx->pc = 0x2DC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC3F8u;
        // 0x2dc3fc: 0x8e480030  lw          $t0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC400u;
        goto label_2dc400;
    }
    ctx->pc = 0x2DC3F8u;
    {
        const bool branch_taken_0x2dc3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc3f8) {
            ctx->pc = 0x2DC3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC3F8u;
            // 0x2dc3fc: 0x8e480030  lw          $t0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC3C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc3c0;
        }
    }
    ctx->pc = 0x2DC400u;
label_2dc400:
    // 0x2dc400: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x2dc400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2dc404:
    // 0x2dc404: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_2dc408:
    if (ctx->pc == 0x2DC408u) {
        ctx->pc = 0x2DC408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC404u;
        // 0x2dc408: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC40Cu;
        goto label_2dc40c;
    }
    ctx->pc = 0x2DC404u;
    {
        const bool branch_taken_0x2dc404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc404) {
            ctx->pc = 0x2DC408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC404u;
            // 0x2dc408: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC448u;
            goto label_2dc448;
        }
    }
    ctx->pc = 0x2DC40Cu;
label_2dc40c:
    // 0x2dc40c: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2dc40cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2dc410:
    // 0x2dc410: 0x8e470030  lw          $a3, 0x30($s2)
    ctx->pc = 0x2dc410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc414:
    // 0x2dc414: 0x0  nop
    ctx->pc = 0x2dc414u;
    // NOP
label_2dc418:
    // 0x2dc418: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2dc418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dc41c:
    // 0x2dc41c: 0x8e2543dc  lw          $a1, 0x43DC($s1)
    ctx->pc = 0x2dc41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17372)));
label_2dc420:
    // 0x2dc420: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc424:
    // 0x2dc424: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x2dc424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2dc428:
    // 0x2dc428: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x2dc428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_2dc42c:
    // 0x2dc42c: 0x8c4300bc  lw          $v1, 0xBC($v0)
    ctx->pc = 0x2dc42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_2dc430:
    // 0x2dc430: 0x60f809  jalr        $v1
label_2dc434:
    if (ctx->pc == 0x2DC434u) {
        ctx->pc = 0x2DC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC430u;
        // 0x2dc434: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC438u;
        goto label_2dc438;
    }
    ctx->pc = 0x2DC430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC438u);
        ctx->pc = 0x2DC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC430u;
        // 0x2dc434: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC430u, 0x2DC438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC438u;
label_2dc438:
    // 0x2dc438: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x2dc438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2dc43c:
    // 0x2dc43c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_2dc440:
    if (ctx->pc == 0x2DC440u) {
        ctx->pc = 0x2DC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC43Cu;
        // 0x2dc440: 0x8e470030  lw          $a3, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC444u;
        goto label_2dc444;
    }
    ctx->pc = 0x2DC43Cu;
    {
        const bool branch_taken_0x2dc43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc43c) {
            ctx->pc = 0x2DC440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC43Cu;
            // 0x2dc440: 0x8e470030  lw          $a3, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc418;
        }
    }
    ctx->pc = 0x2DC444u;
label_2dc444:
    // 0x2dc444: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc448:
    // 0x2dc448: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2dc448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dc44c:
    // 0x2dc44c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_2dc450:
    if (ctx->pc == 0x2DC450u) {
        ctx->pc = 0x2DC450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC44Cu;
        // 0x2dc450: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC454u;
        goto label_2dc454;
    }
    ctx->pc = 0x2DC44Cu;
    {
        const bool branch_taken_0x2dc44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc44c) {
            ctx->pc = 0x2DC450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC44Cu;
            // 0x2dc450: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC4A8u;
            goto label_2dc4a8;
        }
    }
    ctx->pc = 0x2DC454u;
label_2dc454:
    // 0x2dc454: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
label_2dc458:
    if (ctx->pc == 0x2DC458u) {
        ctx->pc = 0x2DC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC454u;
        // 0x2dc458: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC45Cu;
        goto label_2dc45c;
    }
    ctx->pc = 0x2DC454u;
    {
        const bool branch_taken_0x2dc454 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC454u;
        // 0x2dc458: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc454) {
            ctx->pc = 0x2DC498u;
            goto label_2dc498;
        }
    }
    ctx->pc = 0x2DC45Cu;
label_2dc45c:
    // 0x2dc45c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc460:
    // 0x2dc460: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc464:
    // 0x2dc464: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc464u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc468:
    // 0x2dc468: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc46c:
    // 0x2dc46c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc470:
    // 0x2dc470: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc474:
    // 0x2dc474: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dc474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dc478:
    // 0x2dc478: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc47c:
    // 0x2dc47c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dc47cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dc480:
    // 0x2dc480: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dc480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dc484:
    // 0x2dc484: 0xa0f809  jalr        $a1
label_2dc488:
    if (ctx->pc == 0x2DC488u) {
        ctx->pc = 0x2DC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC484u;
        // 0x2dc488: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC48Cu;
        goto label_2dc48c;
    }
    ctx->pc = 0x2DC484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC48Cu);
        ctx->pc = 0x2DC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC484u;
        // 0x2dc488: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC484u, 0x2DC48Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC48Cu;
label_2dc48c:
    // 0x2dc48c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2dc48cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dc490:
    // 0x2dc490: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2dc494:
    if (ctx->pc == 0x2DC494u) {
        ctx->pc = 0x2DC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC490u;
        // 0x2dc494: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC498u;
        goto label_2dc498;
    }
    ctx->pc = 0x2DC490u;
    {
        const bool branch_taken_0x2dc490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc490) {
            ctx->pc = 0x2DC494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC490u;
            // 0x2dc494: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc460;
        }
    }
    ctx->pc = 0x2DC498u;
label_2dc498:
    // 0x2dc498: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc49c:
    // 0x2dc49c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2dc49cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2dc4a0:
    // 0x2dc4a0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dc4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dc4a4:
    // 0x2dc4a4: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x2dc4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc4a8:
    // 0x2dc4a8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2dc4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dc4ac:
    // 0x2dc4ac: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x2dc4acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_2dc4b0:
    // 0x2dc4b0: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x2dc4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_2dc4b4:
    // 0x2dc4b4: 0x40f809  jalr        $v0
label_2dc4b8:
    if (ctx->pc == 0x2DC4B8u) {
        ctx->pc = 0x2DC4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4B4u;
        // 0x2dc4b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC4BCu;
        goto label_2dc4bc;
    }
    ctx->pc = 0x2DC4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC4BCu);
        ctx->pc = 0x2DC4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4B4u;
        // 0x2dc4b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC4B4u, 0x2DC4BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC4BCu;
label_2dc4bc:
    // 0x2dc4bc: 0x8e500030  lw          $s0, 0x30($s2)
    ctx->pc = 0x2dc4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc4c0:
    // 0x2dc4c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2dc4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc4c4:
    // 0x2dc4c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2dc4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2dc4c8:
    // 0x2dc4c8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x2dc4c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_2dc4cc:
    // 0x2dc4cc: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x2dc4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_2dc4d0:
    // 0x2dc4d0: 0x40f809  jalr        $v0
label_2dc4d4:
    if (ctx->pc == 0x2DC4D4u) {
        ctx->pc = 0x2DC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4D0u;
        // 0x2dc4d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC4D8u;
        goto label_2dc4d8;
    }
    ctx->pc = 0x2DC4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DC4D8u);
        ctx->pc = 0x2DC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4D0u;
        // 0x2dc4d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC4D0u, 0x2DC4D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC4D8u;
label_2dc4d8:
    // 0x2dc4d8: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x2dc4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2dc4dc:
    // 0x2dc4dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2dc4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc4e0:
    // 0x2dc4e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2dc4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dc4e4:
    // 0x2dc4e4: 0xc0b77c4  jal         func_2DDF10
label_2dc4e8:
    if (ctx->pc == 0x2DC4E8u) {
        ctx->pc = 0x2DC4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4E4u;
        // 0x2dc4e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC4ECu;
        goto label_2dc4ec;
    }
    ctx->pc = 0x2DC4E4u;
    SET_GPR_U32(ctx, 31, 0x2DC4ECu);
    ctx->pc = 0x2DC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC4E4u;
    // 0x2dc4e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2DC4E4u, 0x2DC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC4ECu;
label_2dc4ec:
    // 0x2dc4ec: 0x8e460030  lw          $a2, 0x30($s2)
    ctx->pc = 0x2dc4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc4f0:
    // 0x2dc4f0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2dc4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2dc4f4:
    // 0x2dc4f4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2dc4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc4f8:
    // 0x2dc4f8: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x2dc4f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_2dc4fc:
    // 0x2dc4fc: 0x8c4300c4  lw          $v1, 0xC4($v0)
    ctx->pc = 0x2dc4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_2dc500:
    // 0x2dc500: 0x60f809  jalr        $v1
label_2dc504:
    if (ctx->pc == 0x2DC504u) {
        ctx->pc = 0x2DC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC500u;
        // 0x2dc504: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC508u;
        goto label_2dc508;
    }
    ctx->pc = 0x2DC500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC508u);
        ctx->pc = 0x2DC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC500u;
        // 0x2dc504: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC500u, 0x2DC508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC508u;
label_2dc508:
    // 0x2dc508: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x2dc508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2dc50c:
    // 0x2dc50c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2dc50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dc510:
    // 0x2dc510: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2dc510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2dc514:
    // 0x2dc514: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2dc514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2dc518:
    // 0x2dc518: 0x60f809  jalr        $v1
label_2dc51c:
    if (ctx->pc == 0x2DC51Cu) {
        ctx->pc = 0x2DC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC518u;
        // 0x2dc51c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC520u;
        goto label_2dc520;
    }
    ctx->pc = 0x2DC518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DC520u);
        ctx->pc = 0x2DC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC518u;
        // 0x2dc51c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC518u, 0x2DC520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC520u;
label_2dc520:
    // 0x2dc520: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2dc520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2dc524:
    // 0x2dc524: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x2dc524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_2dc528:
    // 0x2dc528: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc52c:
    // 0x2dc52c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc530:
    // 0x2dc530: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2dc530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dc534:
    // 0x2dc534: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc538:
    // 0x2dc538: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dc538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dc53c:
    // 0x2dc53c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dc53cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dc540:
    // 0x2dc540: 0xa0f809  jalr        $a1
label_2dc544:
    if (ctx->pc == 0x2DC544u) {
        ctx->pc = 0x2DC544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC540u;
        // 0x2dc544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC548u;
        goto label_2dc548;
    }
    ctx->pc = 0x2DC540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC548u);
        ctx->pc = 0x2DC544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC540u;
        // 0x2dc544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC540u, 0x2DC548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC548u;
label_2dc548:
    // 0x2dc548: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2dc548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2dc54c:
    // 0x2dc54c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dc54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dc550:
    // 0x2dc550: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x2dc550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_2dc554:
    // 0x2dc554: 0xae5e0030  sw          $fp, 0x30($s2)
    ctx->pc = 0x2dc554u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 30));
label_2dc558:
    // 0x2dc558: 0x6ba80007  ldl         $t0, 0x7($sp)
    ctx->pc = 0x2dc558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_2dc55c:
    // 0x2dc55c: 0x6fa80000  ldr         $t0, 0x0($sp)
    ctx->pc = 0x2dc55cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_2dc560:
    // 0x2dc560: 0xb248003b  sdl         $t0, 0x3B($s2)
    ctx->pc = 0x2dc560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc564:
    // 0x2dc564: 0xb6480034  sdr         $t0, 0x34($s2)
    ctx->pc = 0x2dc564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2dc568:
    // 0x2dc568: 0x10000021  b           . + 4 + (0x21 << 2)
label_2dc56c:
    if (ctx->pc == 0x2DC56Cu) {
        ctx->pc = 0x2DC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC568u;
        // 0x2dc56c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC570u;
        goto label_2dc570;
    }
    ctx->pc = 0x2DC568u;
    {
        const bool branch_taken_0x2dc568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC568u;
        // 0x2dc56c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc568) {
            ctx->pc = 0x2DC5F0u;
            goto label_2dc5f0;
        }
    }
    ctx->pc = 0x2DC570u;
label_2dc570:
    // 0x2dc570: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2dc570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dc574:
    // 0x2dc574: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_2dc578:
    if (ctx->pc == 0x2DC578u) {
        ctx->pc = 0x2DC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC574u;
        // 0x2dc578: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC57Cu;
        goto label_2dc57c;
    }
    ctx->pc = 0x2DC574u;
    {
        const bool branch_taken_0x2dc574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC574u;
        // 0x2dc578: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc574) {
            ctx->pc = 0x2DC5CCu;
            goto label_2dc5cc;
        }
    }
    ctx->pc = 0x2DC57Cu;
label_2dc57c:
    // 0x2dc57c: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
label_2dc580:
    if (ctx->pc == 0x2DC580u) {
        ctx->pc = 0x2DC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC57Cu;
        // 0x2dc580: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC584u;
        goto label_2dc584;
    }
    ctx->pc = 0x2DC57Cu;
    {
        const bool branch_taken_0x2dc57c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC57Cu;
        // 0x2dc580: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc57c) {
            ctx->pc = 0x2DC5C0u;
            goto label_2dc5c0;
        }
    }
    ctx->pc = 0x2DC584u;
label_2dc584:
    // 0x2dc584: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc588:
    // 0x2dc588: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc58c:
    // 0x2dc58c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc590:
    // 0x2dc590: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc594:
    // 0x2dc594: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc598:
    // 0x2dc598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc59c:
    // 0x2dc59c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dc59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dc5a0:
    // 0x2dc5a0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc5a4:
    // 0x2dc5a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dc5a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dc5a8:
    // 0x2dc5a8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dc5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dc5ac:
    // 0x2dc5ac: 0xa0f809  jalr        $a1
label_2dc5b0:
    if (ctx->pc == 0x2DC5B0u) {
        ctx->pc = 0x2DC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5ACu;
        // 0x2dc5b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC5B4u;
        goto label_2dc5b4;
    }
    ctx->pc = 0x2DC5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC5B4u);
        ctx->pc = 0x2DC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5ACu;
        // 0x2dc5b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC5ACu, 0x2DC5B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC5B4u;
label_2dc5b4:
    // 0x2dc5b4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2dc5b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dc5b8:
    // 0x2dc5b8: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2dc5bc:
    if (ctx->pc == 0x2DC5BCu) {
        ctx->pc = 0x2DC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5B8u;
        // 0x2dc5bc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC5C0u;
        goto label_2dc5c0;
    }
    ctx->pc = 0x2DC5B8u;
    {
        const bool branch_taken_0x2dc5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc5b8) {
            ctx->pc = 0x2DC5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC5B8u;
            // 0x2dc5bc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc588;
        }
    }
    ctx->pc = 0x2DC5C0u;
label_2dc5c0:
    // 0x2dc5c0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc5c4:
    // 0x2dc5c4: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2dc5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2dc5c8:
    // 0x2dc5c8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dc5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dc5cc:
    // 0x2dc5cc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dc5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc5d0:
    // 0x2dc5d0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dc5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc5d4:
    // 0x2dc5d4: 0x8e2543dc  lw          $a1, 0x43DC($s1)
    ctx->pc = 0x2dc5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17372)));
label_2dc5d8:
    // 0x2dc5d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dc5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dc5dc:
    // 0x2dc5dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dc5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dc5e0:
    // 0x2dc5e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dc5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dc5e4:
    // 0x2dc5e4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2dc5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2dc5e8:
    // 0x2dc5e8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dc5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dc5ec:
    // 0x2dc5ec: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x2dc5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2dc5f0:
    // 0x2dc5f0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_2dc5f4:
    if (ctx->pc == 0x2DC5F4u) {
        ctx->pc = 0x2DC5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5F0u;
        // 0x2dc5f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC5F8u;
        goto label_2dc5f8;
    }
    ctx->pc = 0x2DC5F0u;
    {
        const bool branch_taken_0x2dc5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5F0u;
        // 0x2dc5f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc5f0) {
            ctx->pc = 0x2DC664u;
            goto label_2dc664;
        }
    }
    ctx->pc = 0x2DC5F8u;
label_2dc5f8:
    // 0x2dc5f8: 0x2e3102a  slt         $v0, $s7, $v1
    ctx->pc = 0x2dc5f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2dc5fc:
    // 0x2dc5fc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2dc600:
    if (ctx->pc == 0x2DC600u) {
        ctx->pc = 0x2DC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5FCu;
        // 0x2dc600: 0x778823  subu        $s1, $v1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC604u;
        goto label_2dc604;
    }
    ctx->pc = 0x2DC5FCu;
    {
        const bool branch_taken_0x2dc5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5FCu;
        // 0x2dc600: 0x778823  subu        $s1, $v1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc5fc) {
            ctx->pc = 0x2DC664u;
            goto label_2dc664;
        }
    }
    ctx->pc = 0x2DC604u;
label_2dc604:
    // 0x2dc604: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x2dc604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2dc608:
    // 0x2dc608: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_2dc60c:
    if (ctx->pc == 0x2DC60Cu) {
        ctx->pc = 0x2DC60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC608u;
        // 0x2dc60c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC610u;
        goto label_2dc610;
    }
    ctx->pc = 0x2DC608u;
    {
        const bool branch_taken_0x2dc608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC608u;
        // 0x2dc60c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc608) {
            ctx->pc = 0x2DC668u;
            goto label_2dc668;
        }
    }
    ctx->pc = 0x2DC610u;
label_2dc610:
    // 0x2dc610: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
label_2dc614:
    if (ctx->pc == 0x2DC614u) {
        ctx->pc = 0x2DC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC610u;
        // 0x2dc614: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC618u;
        goto label_2dc618;
    }
    ctx->pc = 0x2DC610u;
    {
        const bool branch_taken_0x2dc610 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2DC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC610u;
        // 0x2dc614: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc610) {
            ctx->pc = 0x2DC658u;
            goto label_2dc658;
        }
    }
    ctx->pc = 0x2DC618u;
label_2dc618:
    // 0x2dc618: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc61c:
    // 0x2dc61c: 0x0  nop
    ctx->pc = 0x2dc61cu;
    // NOP
label_2dc620:
    // 0x2dc620: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc624:
    // 0x2dc624: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc624u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc628:
    // 0x2dc628: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc62c:
    // 0x2dc62c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc62cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc630:
    // 0x2dc630: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc634:
    // 0x2dc634: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dc634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dc638:
    // 0x2dc638: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dc638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dc63c:
    // 0x2dc63c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dc63cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dc640:
    // 0x2dc640: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dc640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dc644:
    // 0x2dc644: 0xa0f809  jalr        $a1
label_2dc648:
    if (ctx->pc == 0x2DC648u) {
        ctx->pc = 0x2DC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC644u;
        // 0x2dc648: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC64Cu;
        goto label_2dc64c;
    }
    ctx->pc = 0x2DC644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DC64Cu);
        ctx->pc = 0x2DC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC644u;
        // 0x2dc648: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC644u, 0x2DC64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DC64Cu;
label_2dc64c:
    // 0x2dc64c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dc64cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dc650:
    // 0x2dc650: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2dc654:
    if (ctx->pc == 0x2DC654u) {
        ctx->pc = 0x2DC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC650u;
        // 0x2dc654: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC658u;
        goto label_2dc658;
    }
    ctx->pc = 0x2DC650u;
    {
        const bool branch_taken_0x2dc650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc650) {
            ctx->pc = 0x2DC654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC650u;
            // 0x2dc654: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc620;
        }
    }
    ctx->pc = 0x2DC658u;
label_2dc658:
    // 0x2dc658: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc65c:
    // 0x2dc65c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2dc65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2dc660:
    // 0x2dc660: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dc660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dc664:
    // 0x2dc664: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2dc664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2dc668:
    // 0x2dc668: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2dc668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2dc66c:
    // 0x2dc66c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2dc66cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2dc670:
    // 0x2dc670: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2dc670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2dc674:
    // 0x2dc674: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2dc674u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2dc678:
    // 0x2dc678: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dc678u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2dc67c:
    // 0x2dc67c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2dc67cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dc680:
    // 0x2dc680: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2dc680u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dc684:
    // 0x2dc684: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2dc684u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dc688:
    // 0x2dc688: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2dc688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2dc68c:
    // 0x2dc68c: 0x3e00008  jr          $ra
label_2dc690:
    if (ctx->pc == 0x2DC690u) {
        ctx->pc = 0x2DC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC68Cu;
        // 0x2dc690: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC694u;
        goto label_2dc694;
    }
    ctx->pc = 0x2DC68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC68Cu;
        // 0x2dc690: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC694u;
label_2dc694:
    // 0x2dc694: 0x0  nop
    ctx->pc = 0x2dc694u;
    // NOP
label_2dc698:
    // 0x2dc698: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2dc698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dc69c:
    // 0x2dc69c: 0x0  nop
    ctx->pc = 0x2dc69cu;
    // NOP
}
