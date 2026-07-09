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

// Function: sub_007CB108
// Address: 0x7cb108 - 0x7cc4d0
void sub_007CB108_0x7cb108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CB108_0x7cb108");
#endif

    switch (ctx->pc) {
        case 0x7cb108u: goto label_7cb108;
        case 0x7cb10cu: goto label_7cb10c;
        case 0x7cb110u: goto label_7cb110;
        case 0x7cb114u: goto label_7cb114;
        case 0x7cb118u: goto label_7cb118;
        case 0x7cb11cu: goto label_7cb11c;
        case 0x7cb120u: goto label_7cb120;
        case 0x7cb124u: goto label_7cb124;
        case 0x7cb128u: goto label_7cb128;
        case 0x7cb12cu: goto label_7cb12c;
        case 0x7cb130u: goto label_7cb130;
        case 0x7cb134u: goto label_7cb134;
        case 0x7cb138u: goto label_7cb138;
        case 0x7cb13cu: goto label_7cb13c;
        case 0x7cb140u: goto label_7cb140;
        case 0x7cb144u: goto label_7cb144;
        case 0x7cb148u: goto label_7cb148;
        case 0x7cb14cu: goto label_7cb14c;
        case 0x7cb150u: goto label_7cb150;
        case 0x7cb154u: goto label_7cb154;
        case 0x7cb158u: goto label_7cb158;
        case 0x7cb15cu: goto label_7cb15c;
        case 0x7cb160u: goto label_7cb160;
        case 0x7cb164u: goto label_7cb164;
        case 0x7cb168u: goto label_7cb168;
        case 0x7cb16cu: goto label_7cb16c;
        case 0x7cb170u: goto label_7cb170;
        case 0x7cb174u: goto label_7cb174;
        case 0x7cb178u: goto label_7cb178;
        case 0x7cb17cu: goto label_7cb17c;
        case 0x7cb180u: goto label_7cb180;
        case 0x7cb184u: goto label_7cb184;
        case 0x7cb188u: goto label_7cb188;
        case 0x7cb18cu: goto label_7cb18c;
        case 0x7cb190u: goto label_7cb190;
        case 0x7cb194u: goto label_7cb194;
        case 0x7cb198u: goto label_7cb198;
        case 0x7cb19cu: goto label_7cb19c;
        case 0x7cb1a0u: goto label_7cb1a0;
        case 0x7cb1a4u: goto label_7cb1a4;
        case 0x7cb1a8u: goto label_7cb1a8;
        case 0x7cb1acu: goto label_7cb1ac;
        case 0x7cb1b0u: goto label_7cb1b0;
        case 0x7cb1b4u: goto label_7cb1b4;
        case 0x7cb1b8u: goto label_7cb1b8;
        case 0x7cb1bcu: goto label_7cb1bc;
        case 0x7cb1c0u: goto label_7cb1c0;
        case 0x7cb1c4u: goto label_7cb1c4;
        case 0x7cb1c8u: goto label_7cb1c8;
        case 0x7cb1ccu: goto label_7cb1cc;
        case 0x7cb1d0u: goto label_7cb1d0;
        case 0x7cb1d4u: goto label_7cb1d4;
        case 0x7cb1d8u: goto label_7cb1d8;
        case 0x7cb1dcu: goto label_7cb1dc;
        case 0x7cb1e0u: goto label_7cb1e0;
        case 0x7cb1e4u: goto label_7cb1e4;
        case 0x7cb1e8u: goto label_7cb1e8;
        case 0x7cb1ecu: goto label_7cb1ec;
        case 0x7cb1f0u: goto label_7cb1f0;
        case 0x7cb1f4u: goto label_7cb1f4;
        case 0x7cb1f8u: goto label_7cb1f8;
        case 0x7cb1fcu: goto label_7cb1fc;
        case 0x7cb200u: goto label_7cb200;
        case 0x7cb204u: goto label_7cb204;
        case 0x7cb208u: goto label_7cb208;
        case 0x7cb20cu: goto label_7cb20c;
        case 0x7cb210u: goto label_7cb210;
        case 0x7cb214u: goto label_7cb214;
        case 0x7cb218u: goto label_7cb218;
        case 0x7cb21cu: goto label_7cb21c;
        case 0x7cb220u: goto label_7cb220;
        case 0x7cb224u: goto label_7cb224;
        case 0x7cb228u: goto label_7cb228;
        case 0x7cb22cu: goto label_7cb22c;
        case 0x7cb230u: goto label_7cb230;
        case 0x7cb234u: goto label_7cb234;
        case 0x7cb238u: goto label_7cb238;
        case 0x7cb23cu: goto label_7cb23c;
        case 0x7cb240u: goto label_7cb240;
        case 0x7cb244u: goto label_7cb244;
        case 0x7cb248u: goto label_7cb248;
        case 0x7cb24cu: goto label_7cb24c;
        case 0x7cb250u: goto label_7cb250;
        case 0x7cb254u: goto label_7cb254;
        case 0x7cb258u: goto label_7cb258;
        case 0x7cb25cu: goto label_7cb25c;
        case 0x7cb260u: goto label_7cb260;
        case 0x7cb264u: goto label_7cb264;
        case 0x7cb268u: goto label_7cb268;
        case 0x7cb26cu: goto label_7cb26c;
        case 0x7cb270u: goto label_7cb270;
        case 0x7cb274u: goto label_7cb274;
        case 0x7cb278u: goto label_7cb278;
        case 0x7cb27cu: goto label_7cb27c;
        case 0x7cb280u: goto label_7cb280;
        case 0x7cb284u: goto label_7cb284;
        case 0x7cb288u: goto label_7cb288;
        case 0x7cb28cu: goto label_7cb28c;
        case 0x7cb290u: goto label_7cb290;
        case 0x7cb294u: goto label_7cb294;
        case 0x7cb298u: goto label_7cb298;
        case 0x7cb29cu: goto label_7cb29c;
        case 0x7cb2a0u: goto label_7cb2a0;
        case 0x7cb2a4u: goto label_7cb2a4;
        case 0x7cb2a8u: goto label_7cb2a8;
        case 0x7cb2acu: goto label_7cb2ac;
        case 0x7cb2b0u: goto label_7cb2b0;
        case 0x7cb2b4u: goto label_7cb2b4;
        case 0x7cb2b8u: goto label_7cb2b8;
        case 0x7cb2bcu: goto label_7cb2bc;
        case 0x7cb2c0u: goto label_7cb2c0;
        case 0x7cb2c4u: goto label_7cb2c4;
        case 0x7cb2c8u: goto label_7cb2c8;
        case 0x7cb2ccu: goto label_7cb2cc;
        case 0x7cb2d0u: goto label_7cb2d0;
        case 0x7cb2d4u: goto label_7cb2d4;
        case 0x7cb2d8u: goto label_7cb2d8;
        case 0x7cb2dcu: goto label_7cb2dc;
        case 0x7cb2e0u: goto label_7cb2e0;
        case 0x7cb2e4u: goto label_7cb2e4;
        case 0x7cb2e8u: goto label_7cb2e8;
        case 0x7cb2ecu: goto label_7cb2ec;
        case 0x7cb2f0u: goto label_7cb2f0;
        case 0x7cb2f4u: goto label_7cb2f4;
        case 0x7cb2f8u: goto label_7cb2f8;
        case 0x7cb2fcu: goto label_7cb2fc;
        case 0x7cb300u: goto label_7cb300;
        case 0x7cb304u: goto label_7cb304;
        case 0x7cb308u: goto label_7cb308;
        case 0x7cb30cu: goto label_7cb30c;
        case 0x7cb310u: goto label_7cb310;
        case 0x7cb314u: goto label_7cb314;
        case 0x7cb318u: goto label_7cb318;
        case 0x7cb31cu: goto label_7cb31c;
        case 0x7cb320u: goto label_7cb320;
        case 0x7cb324u: goto label_7cb324;
        case 0x7cb328u: goto label_7cb328;
        case 0x7cb32cu: goto label_7cb32c;
        case 0x7cb330u: goto label_7cb330;
        case 0x7cb334u: goto label_7cb334;
        case 0x7cb338u: goto label_7cb338;
        case 0x7cb33cu: goto label_7cb33c;
        case 0x7cb340u: goto label_7cb340;
        case 0x7cb344u: goto label_7cb344;
        case 0x7cb348u: goto label_7cb348;
        case 0x7cb34cu: goto label_7cb34c;
        case 0x7cb350u: goto label_7cb350;
        case 0x7cb354u: goto label_7cb354;
        case 0x7cb358u: goto label_7cb358;
        case 0x7cb35cu: goto label_7cb35c;
        case 0x7cb360u: goto label_7cb360;
        case 0x7cb364u: goto label_7cb364;
        case 0x7cb368u: goto label_7cb368;
        case 0x7cb36cu: goto label_7cb36c;
        case 0x7cb370u: goto label_7cb370;
        case 0x7cb374u: goto label_7cb374;
        case 0x7cb378u: goto label_7cb378;
        case 0x7cb37cu: goto label_7cb37c;
        case 0x7cb380u: goto label_7cb380;
        case 0x7cb384u: goto label_7cb384;
        case 0x7cb388u: goto label_7cb388;
        case 0x7cb38cu: goto label_7cb38c;
        case 0x7cb390u: goto label_7cb390;
        case 0x7cb394u: goto label_7cb394;
        case 0x7cb398u: goto label_7cb398;
        case 0x7cb39cu: goto label_7cb39c;
        case 0x7cb3a0u: goto label_7cb3a0;
        case 0x7cb3a4u: goto label_7cb3a4;
        case 0x7cb3a8u: goto label_7cb3a8;
        case 0x7cb3acu: goto label_7cb3ac;
        case 0x7cb3b0u: goto label_7cb3b0;
        case 0x7cb3b4u: goto label_7cb3b4;
        case 0x7cb3b8u: goto label_7cb3b8;
        case 0x7cb3bcu: goto label_7cb3bc;
        case 0x7cb3c0u: goto label_7cb3c0;
        case 0x7cb3c4u: goto label_7cb3c4;
        case 0x7cb3c8u: goto label_7cb3c8;
        case 0x7cb3ccu: goto label_7cb3cc;
        case 0x7cb3d0u: goto label_7cb3d0;
        case 0x7cb3d4u: goto label_7cb3d4;
        case 0x7cb3d8u: goto label_7cb3d8;
        case 0x7cb3dcu: goto label_7cb3dc;
        case 0x7cb3e0u: goto label_7cb3e0;
        case 0x7cb3e4u: goto label_7cb3e4;
        case 0x7cb3e8u: goto label_7cb3e8;
        case 0x7cb3ecu: goto label_7cb3ec;
        case 0x7cb3f0u: goto label_7cb3f0;
        case 0x7cb3f4u: goto label_7cb3f4;
        case 0x7cb3f8u: goto label_7cb3f8;
        case 0x7cb3fcu: goto label_7cb3fc;
        case 0x7cb400u: goto label_7cb400;
        case 0x7cb404u: goto label_7cb404;
        case 0x7cb408u: goto label_7cb408;
        case 0x7cb40cu: goto label_7cb40c;
        case 0x7cb410u: goto label_7cb410;
        case 0x7cb414u: goto label_7cb414;
        case 0x7cb418u: goto label_7cb418;
        case 0x7cb41cu: goto label_7cb41c;
        case 0x7cb420u: goto label_7cb420;
        case 0x7cb424u: goto label_7cb424;
        case 0x7cb428u: goto label_7cb428;
        case 0x7cb42cu: goto label_7cb42c;
        case 0x7cb430u: goto label_7cb430;
        case 0x7cb434u: goto label_7cb434;
        case 0x7cb438u: goto label_7cb438;
        case 0x7cb43cu: goto label_7cb43c;
        case 0x7cb440u: goto label_7cb440;
        case 0x7cb444u: goto label_7cb444;
        case 0x7cb448u: goto label_7cb448;
        case 0x7cb44cu: goto label_7cb44c;
        case 0x7cb450u: goto label_7cb450;
        case 0x7cb454u: goto label_7cb454;
        case 0x7cb458u: goto label_7cb458;
        case 0x7cb45cu: goto label_7cb45c;
        case 0x7cb460u: goto label_7cb460;
        case 0x7cb464u: goto label_7cb464;
        case 0x7cb468u: goto label_7cb468;
        case 0x7cb46cu: goto label_7cb46c;
        case 0x7cb470u: goto label_7cb470;
        case 0x7cb474u: goto label_7cb474;
        case 0x7cb478u: goto label_7cb478;
        case 0x7cb47cu: goto label_7cb47c;
        case 0x7cb480u: goto label_7cb480;
        case 0x7cb484u: goto label_7cb484;
        case 0x7cb488u: goto label_7cb488;
        case 0x7cb48cu: goto label_7cb48c;
        case 0x7cb490u: goto label_7cb490;
        case 0x7cb494u: goto label_7cb494;
        case 0x7cb498u: goto label_7cb498;
        case 0x7cb49cu: goto label_7cb49c;
        case 0x7cb4a0u: goto label_7cb4a0;
        case 0x7cb4a4u: goto label_7cb4a4;
        case 0x7cb4a8u: goto label_7cb4a8;
        case 0x7cb4acu: goto label_7cb4ac;
        case 0x7cb4b0u: goto label_7cb4b0;
        case 0x7cb4b4u: goto label_7cb4b4;
        case 0x7cb4b8u: goto label_7cb4b8;
        case 0x7cb4bcu: goto label_7cb4bc;
        case 0x7cb4c0u: goto label_7cb4c0;
        case 0x7cb4c4u: goto label_7cb4c4;
        case 0x7cb4c8u: goto label_7cb4c8;
        case 0x7cb4ccu: goto label_7cb4cc;
        case 0x7cb4d0u: goto label_7cb4d0;
        case 0x7cb4d4u: goto label_7cb4d4;
        case 0x7cb4d8u: goto label_7cb4d8;
        case 0x7cb4dcu: goto label_7cb4dc;
        case 0x7cb4e0u: goto label_7cb4e0;
        case 0x7cb4e4u: goto label_7cb4e4;
        case 0x7cb4e8u: goto label_7cb4e8;
        case 0x7cb4ecu: goto label_7cb4ec;
        case 0x7cb4f0u: goto label_7cb4f0;
        case 0x7cb4f4u: goto label_7cb4f4;
        case 0x7cb4f8u: goto label_7cb4f8;
        case 0x7cb4fcu: goto label_7cb4fc;
        case 0x7cb500u: goto label_7cb500;
        case 0x7cb504u: goto label_7cb504;
        case 0x7cb508u: goto label_7cb508;
        case 0x7cb50cu: goto label_7cb50c;
        case 0x7cb510u: goto label_7cb510;
        case 0x7cb514u: goto label_7cb514;
        case 0x7cb518u: goto label_7cb518;
        case 0x7cb51cu: goto label_7cb51c;
        case 0x7cb520u: goto label_7cb520;
        case 0x7cb524u: goto label_7cb524;
        case 0x7cb528u: goto label_7cb528;
        case 0x7cb52cu: goto label_7cb52c;
        case 0x7cb530u: goto label_7cb530;
        case 0x7cb534u: goto label_7cb534;
        case 0x7cb538u: goto label_7cb538;
        case 0x7cb53cu: goto label_7cb53c;
        case 0x7cb540u: goto label_7cb540;
        case 0x7cb544u: goto label_7cb544;
        case 0x7cb548u: goto label_7cb548;
        case 0x7cb54cu: goto label_7cb54c;
        case 0x7cb550u: goto label_7cb550;
        case 0x7cb554u: goto label_7cb554;
        case 0x7cb558u: goto label_7cb558;
        case 0x7cb55cu: goto label_7cb55c;
        case 0x7cb560u: goto label_7cb560;
        case 0x7cb564u: goto label_7cb564;
        case 0x7cb568u: goto label_7cb568;
        case 0x7cb56cu: goto label_7cb56c;
        case 0x7cb570u: goto label_7cb570;
        case 0x7cb574u: goto label_7cb574;
        case 0x7cb578u: goto label_7cb578;
        case 0x7cb57cu: goto label_7cb57c;
        case 0x7cb580u: goto label_7cb580;
        case 0x7cb584u: goto label_7cb584;
        case 0x7cb588u: goto label_7cb588;
        case 0x7cb58cu: goto label_7cb58c;
        case 0x7cb590u: goto label_7cb590;
        case 0x7cb594u: goto label_7cb594;
        case 0x7cb598u: goto label_7cb598;
        case 0x7cb59cu: goto label_7cb59c;
        case 0x7cb5a0u: goto label_7cb5a0;
        case 0x7cb5a4u: goto label_7cb5a4;
        case 0x7cb5a8u: goto label_7cb5a8;
        case 0x7cb5acu: goto label_7cb5ac;
        case 0x7cb5b0u: goto label_7cb5b0;
        case 0x7cb5b4u: goto label_7cb5b4;
        case 0x7cb5b8u: goto label_7cb5b8;
        case 0x7cb5bcu: goto label_7cb5bc;
        case 0x7cb5c0u: goto label_7cb5c0;
        case 0x7cb5c4u: goto label_7cb5c4;
        case 0x7cb5c8u: goto label_7cb5c8;
        case 0x7cb5ccu: goto label_7cb5cc;
        case 0x7cb5d0u: goto label_7cb5d0;
        case 0x7cb5d4u: goto label_7cb5d4;
        case 0x7cb5d8u: goto label_7cb5d8;
        case 0x7cb5dcu: goto label_7cb5dc;
        case 0x7cb5e0u: goto label_7cb5e0;
        case 0x7cb5e4u: goto label_7cb5e4;
        case 0x7cb5e8u: goto label_7cb5e8;
        case 0x7cb5ecu: goto label_7cb5ec;
        case 0x7cb5f0u: goto label_7cb5f0;
        case 0x7cb5f4u: goto label_7cb5f4;
        case 0x7cb5f8u: goto label_7cb5f8;
        case 0x7cb5fcu: goto label_7cb5fc;
        case 0x7cb600u: goto label_7cb600;
        case 0x7cb604u: goto label_7cb604;
        case 0x7cb608u: goto label_7cb608;
        case 0x7cb60cu: goto label_7cb60c;
        case 0x7cb610u: goto label_7cb610;
        case 0x7cb614u: goto label_7cb614;
        case 0x7cb618u: goto label_7cb618;
        case 0x7cb61cu: goto label_7cb61c;
        case 0x7cb620u: goto label_7cb620;
        case 0x7cb624u: goto label_7cb624;
        case 0x7cb628u: goto label_7cb628;
        case 0x7cb62cu: goto label_7cb62c;
        case 0x7cb630u: goto label_7cb630;
        case 0x7cb634u: goto label_7cb634;
        case 0x7cb638u: goto label_7cb638;
        case 0x7cb63cu: goto label_7cb63c;
        case 0x7cb640u: goto label_7cb640;
        case 0x7cb644u: goto label_7cb644;
        case 0x7cb648u: goto label_7cb648;
        case 0x7cb64cu: goto label_7cb64c;
        case 0x7cb650u: goto label_7cb650;
        case 0x7cb654u: goto label_7cb654;
        case 0x7cb658u: goto label_7cb658;
        case 0x7cb65cu: goto label_7cb65c;
        case 0x7cb660u: goto label_7cb660;
        case 0x7cb664u: goto label_7cb664;
        case 0x7cb668u: goto label_7cb668;
        case 0x7cb66cu: goto label_7cb66c;
        case 0x7cb670u: goto label_7cb670;
        case 0x7cb674u: goto label_7cb674;
        case 0x7cb678u: goto label_7cb678;
        case 0x7cb67cu: goto label_7cb67c;
        case 0x7cb680u: goto label_7cb680;
        case 0x7cb684u: goto label_7cb684;
        case 0x7cb688u: goto label_7cb688;
        case 0x7cb68cu: goto label_7cb68c;
        case 0x7cb690u: goto label_7cb690;
        case 0x7cb694u: goto label_7cb694;
        case 0x7cb698u: goto label_7cb698;
        case 0x7cb69cu: goto label_7cb69c;
        case 0x7cb6a0u: goto label_7cb6a0;
        case 0x7cb6a4u: goto label_7cb6a4;
        case 0x7cb6a8u: goto label_7cb6a8;
        case 0x7cb6acu: goto label_7cb6ac;
        case 0x7cb6b0u: goto label_7cb6b0;
        case 0x7cb6b4u: goto label_7cb6b4;
        case 0x7cb6b8u: goto label_7cb6b8;
        case 0x7cb6bcu: goto label_7cb6bc;
        case 0x7cb6c0u: goto label_7cb6c0;
        case 0x7cb6c4u: goto label_7cb6c4;
        case 0x7cb6c8u: goto label_7cb6c8;
        case 0x7cb6ccu: goto label_7cb6cc;
        case 0x7cb6d0u: goto label_7cb6d0;
        case 0x7cb6d4u: goto label_7cb6d4;
        case 0x7cb6d8u: goto label_7cb6d8;
        case 0x7cb6dcu: goto label_7cb6dc;
        case 0x7cb6e0u: goto label_7cb6e0;
        case 0x7cb6e4u: goto label_7cb6e4;
        case 0x7cb6e8u: goto label_7cb6e8;
        case 0x7cb6ecu: goto label_7cb6ec;
        case 0x7cb6f0u: goto label_7cb6f0;
        case 0x7cb6f4u: goto label_7cb6f4;
        case 0x7cb6f8u: goto label_7cb6f8;
        case 0x7cb6fcu: goto label_7cb6fc;
        case 0x7cb700u: goto label_7cb700;
        case 0x7cb704u: goto label_7cb704;
        case 0x7cb708u: goto label_7cb708;
        case 0x7cb70cu: goto label_7cb70c;
        case 0x7cb710u: goto label_7cb710;
        case 0x7cb714u: goto label_7cb714;
        case 0x7cb718u: goto label_7cb718;
        case 0x7cb71cu: goto label_7cb71c;
        case 0x7cb720u: goto label_7cb720;
        case 0x7cb724u: goto label_7cb724;
        case 0x7cb728u: goto label_7cb728;
        case 0x7cb72cu: goto label_7cb72c;
        case 0x7cb730u: goto label_7cb730;
        case 0x7cb734u: goto label_7cb734;
        case 0x7cb738u: goto label_7cb738;
        case 0x7cb73cu: goto label_7cb73c;
        case 0x7cb740u: goto label_7cb740;
        case 0x7cb744u: goto label_7cb744;
        case 0x7cb748u: goto label_7cb748;
        case 0x7cb74cu: goto label_7cb74c;
        case 0x7cb750u: goto label_7cb750;
        case 0x7cb754u: goto label_7cb754;
        case 0x7cb758u: goto label_7cb758;
        case 0x7cb75cu: goto label_7cb75c;
        case 0x7cb760u: goto label_7cb760;
        case 0x7cb764u: goto label_7cb764;
        case 0x7cb768u: goto label_7cb768;
        case 0x7cb76cu: goto label_7cb76c;
        case 0x7cb770u: goto label_7cb770;
        case 0x7cb774u: goto label_7cb774;
        case 0x7cb778u: goto label_7cb778;
        case 0x7cb77cu: goto label_7cb77c;
        case 0x7cb780u: goto label_7cb780;
        case 0x7cb784u: goto label_7cb784;
        case 0x7cb788u: goto label_7cb788;
        case 0x7cb78cu: goto label_7cb78c;
        case 0x7cb790u: goto label_7cb790;
        case 0x7cb794u: goto label_7cb794;
        case 0x7cb798u: goto label_7cb798;
        case 0x7cb79cu: goto label_7cb79c;
        case 0x7cb7a0u: goto label_7cb7a0;
        case 0x7cb7a4u: goto label_7cb7a4;
        case 0x7cb7a8u: goto label_7cb7a8;
        case 0x7cb7acu: goto label_7cb7ac;
        case 0x7cb7b0u: goto label_7cb7b0;
        case 0x7cb7b4u: goto label_7cb7b4;
        case 0x7cb7b8u: goto label_7cb7b8;
        case 0x7cb7bcu: goto label_7cb7bc;
        case 0x7cb7c0u: goto label_7cb7c0;
        case 0x7cb7c4u: goto label_7cb7c4;
        case 0x7cb7c8u: goto label_7cb7c8;
        case 0x7cb7ccu: goto label_7cb7cc;
        case 0x7cb7d0u: goto label_7cb7d0;
        case 0x7cb7d4u: goto label_7cb7d4;
        case 0x7cb7d8u: goto label_7cb7d8;
        case 0x7cb7dcu: goto label_7cb7dc;
        case 0x7cb7e0u: goto label_7cb7e0;
        case 0x7cb7e4u: goto label_7cb7e4;
        case 0x7cb7e8u: goto label_7cb7e8;
        case 0x7cb7ecu: goto label_7cb7ec;
        case 0x7cb7f0u: goto label_7cb7f0;
        case 0x7cb7f4u: goto label_7cb7f4;
        case 0x7cb7f8u: goto label_7cb7f8;
        case 0x7cb7fcu: goto label_7cb7fc;
        case 0x7cb800u: goto label_7cb800;
        case 0x7cb804u: goto label_7cb804;
        case 0x7cb808u: goto label_7cb808;
        case 0x7cb80cu: goto label_7cb80c;
        case 0x7cb810u: goto label_7cb810;
        case 0x7cb814u: goto label_7cb814;
        case 0x7cb818u: goto label_7cb818;
        case 0x7cb81cu: goto label_7cb81c;
        case 0x7cb820u: goto label_7cb820;
        case 0x7cb824u: goto label_7cb824;
        case 0x7cb828u: goto label_7cb828;
        case 0x7cb82cu: goto label_7cb82c;
        case 0x7cb830u: goto label_7cb830;
        case 0x7cb834u: goto label_7cb834;
        case 0x7cb838u: goto label_7cb838;
        case 0x7cb83cu: goto label_7cb83c;
        case 0x7cb840u: goto label_7cb840;
        case 0x7cb844u: goto label_7cb844;
        case 0x7cb848u: goto label_7cb848;
        case 0x7cb84cu: goto label_7cb84c;
        case 0x7cb850u: goto label_7cb850;
        case 0x7cb854u: goto label_7cb854;
        case 0x7cb858u: goto label_7cb858;
        case 0x7cb85cu: goto label_7cb85c;
        case 0x7cb860u: goto label_7cb860;
        case 0x7cb864u: goto label_7cb864;
        case 0x7cb868u: goto label_7cb868;
        case 0x7cb86cu: goto label_7cb86c;
        case 0x7cb870u: goto label_7cb870;
        case 0x7cb874u: goto label_7cb874;
        case 0x7cb878u: goto label_7cb878;
        case 0x7cb87cu: goto label_7cb87c;
        case 0x7cb880u: goto label_7cb880;
        case 0x7cb884u: goto label_7cb884;
        case 0x7cb888u: goto label_7cb888;
        case 0x7cb88cu: goto label_7cb88c;
        case 0x7cb890u: goto label_7cb890;
        case 0x7cb894u: goto label_7cb894;
        case 0x7cb898u: goto label_7cb898;
        case 0x7cb89cu: goto label_7cb89c;
        case 0x7cb8a0u: goto label_7cb8a0;
        case 0x7cb8a4u: goto label_7cb8a4;
        case 0x7cb8a8u: goto label_7cb8a8;
        case 0x7cb8acu: goto label_7cb8ac;
        case 0x7cb8b0u: goto label_7cb8b0;
        case 0x7cb8b4u: goto label_7cb8b4;
        case 0x7cb8b8u: goto label_7cb8b8;
        case 0x7cb8bcu: goto label_7cb8bc;
        case 0x7cb8c0u: goto label_7cb8c0;
        case 0x7cb8c4u: goto label_7cb8c4;
        case 0x7cb8c8u: goto label_7cb8c8;
        case 0x7cb8ccu: goto label_7cb8cc;
        case 0x7cb8d0u: goto label_7cb8d0;
        case 0x7cb8d4u: goto label_7cb8d4;
        case 0x7cb8d8u: goto label_7cb8d8;
        case 0x7cb8dcu: goto label_7cb8dc;
        case 0x7cb8e0u: goto label_7cb8e0;
        case 0x7cb8e4u: goto label_7cb8e4;
        case 0x7cb8e8u: goto label_7cb8e8;
        case 0x7cb8ecu: goto label_7cb8ec;
        case 0x7cb8f0u: goto label_7cb8f0;
        case 0x7cb8f4u: goto label_7cb8f4;
        case 0x7cb8f8u: goto label_7cb8f8;
        case 0x7cb8fcu: goto label_7cb8fc;
        case 0x7cb900u: goto label_7cb900;
        case 0x7cb904u: goto label_7cb904;
        case 0x7cb908u: goto label_7cb908;
        case 0x7cb90cu: goto label_7cb90c;
        case 0x7cb910u: goto label_7cb910;
        case 0x7cb914u: goto label_7cb914;
        case 0x7cb918u: goto label_7cb918;
        case 0x7cb91cu: goto label_7cb91c;
        case 0x7cb920u: goto label_7cb920;
        case 0x7cb924u: goto label_7cb924;
        case 0x7cb928u: goto label_7cb928;
        case 0x7cb92cu: goto label_7cb92c;
        case 0x7cb930u: goto label_7cb930;
        case 0x7cb934u: goto label_7cb934;
        case 0x7cb938u: goto label_7cb938;
        case 0x7cb93cu: goto label_7cb93c;
        case 0x7cb940u: goto label_7cb940;
        case 0x7cb944u: goto label_7cb944;
        case 0x7cb948u: goto label_7cb948;
        case 0x7cb94cu: goto label_7cb94c;
        case 0x7cb950u: goto label_7cb950;
        case 0x7cb954u: goto label_7cb954;
        case 0x7cb958u: goto label_7cb958;
        case 0x7cb95cu: goto label_7cb95c;
        case 0x7cb960u: goto label_7cb960;
        case 0x7cb964u: goto label_7cb964;
        case 0x7cb968u: goto label_7cb968;
        case 0x7cb96cu: goto label_7cb96c;
        case 0x7cb970u: goto label_7cb970;
        case 0x7cb974u: goto label_7cb974;
        case 0x7cb978u: goto label_7cb978;
        case 0x7cb97cu: goto label_7cb97c;
        case 0x7cb980u: goto label_7cb980;
        case 0x7cb984u: goto label_7cb984;
        case 0x7cb988u: goto label_7cb988;
        case 0x7cb98cu: goto label_7cb98c;
        case 0x7cb990u: goto label_7cb990;
        case 0x7cb994u: goto label_7cb994;
        case 0x7cb998u: goto label_7cb998;
        case 0x7cb99cu: goto label_7cb99c;
        case 0x7cb9a0u: goto label_7cb9a0;
        case 0x7cb9a4u: goto label_7cb9a4;
        case 0x7cb9a8u: goto label_7cb9a8;
        case 0x7cb9acu: goto label_7cb9ac;
        case 0x7cb9b0u: goto label_7cb9b0;
        case 0x7cb9b4u: goto label_7cb9b4;
        case 0x7cb9b8u: goto label_7cb9b8;
        case 0x7cb9bcu: goto label_7cb9bc;
        case 0x7cb9c0u: goto label_7cb9c0;
        case 0x7cb9c4u: goto label_7cb9c4;
        case 0x7cb9c8u: goto label_7cb9c8;
        case 0x7cb9ccu: goto label_7cb9cc;
        case 0x7cb9d0u: goto label_7cb9d0;
        case 0x7cb9d4u: goto label_7cb9d4;
        case 0x7cb9d8u: goto label_7cb9d8;
        case 0x7cb9dcu: goto label_7cb9dc;
        case 0x7cb9e0u: goto label_7cb9e0;
        case 0x7cb9e4u: goto label_7cb9e4;
        case 0x7cb9e8u: goto label_7cb9e8;
        case 0x7cb9ecu: goto label_7cb9ec;
        case 0x7cb9f0u: goto label_7cb9f0;
        case 0x7cb9f4u: goto label_7cb9f4;
        case 0x7cb9f8u: goto label_7cb9f8;
        case 0x7cb9fcu: goto label_7cb9fc;
        case 0x7cba00u: goto label_7cba00;
        case 0x7cba04u: goto label_7cba04;
        case 0x7cba08u: goto label_7cba08;
        case 0x7cba0cu: goto label_7cba0c;
        case 0x7cba10u: goto label_7cba10;
        case 0x7cba14u: goto label_7cba14;
        case 0x7cba18u: goto label_7cba18;
        case 0x7cba1cu: goto label_7cba1c;
        case 0x7cba20u: goto label_7cba20;
        case 0x7cba24u: goto label_7cba24;
        case 0x7cba28u: goto label_7cba28;
        case 0x7cba2cu: goto label_7cba2c;
        case 0x7cba30u: goto label_7cba30;
        case 0x7cba34u: goto label_7cba34;
        case 0x7cba38u: goto label_7cba38;
        case 0x7cba3cu: goto label_7cba3c;
        case 0x7cba40u: goto label_7cba40;
        case 0x7cba44u: goto label_7cba44;
        case 0x7cba48u: goto label_7cba48;
        case 0x7cba4cu: goto label_7cba4c;
        case 0x7cba50u: goto label_7cba50;
        case 0x7cba54u: goto label_7cba54;
        case 0x7cba58u: goto label_7cba58;
        case 0x7cba5cu: goto label_7cba5c;
        case 0x7cba60u: goto label_7cba60;
        case 0x7cba64u: goto label_7cba64;
        case 0x7cba68u: goto label_7cba68;
        case 0x7cba6cu: goto label_7cba6c;
        case 0x7cba70u: goto label_7cba70;
        case 0x7cba74u: goto label_7cba74;
        case 0x7cba78u: goto label_7cba78;
        case 0x7cba7cu: goto label_7cba7c;
        case 0x7cba80u: goto label_7cba80;
        case 0x7cba84u: goto label_7cba84;
        case 0x7cba88u: goto label_7cba88;
        case 0x7cba8cu: goto label_7cba8c;
        case 0x7cba90u: goto label_7cba90;
        case 0x7cba94u: goto label_7cba94;
        case 0x7cba98u: goto label_7cba98;
        case 0x7cba9cu: goto label_7cba9c;
        case 0x7cbaa0u: goto label_7cbaa0;
        case 0x7cbaa4u: goto label_7cbaa4;
        case 0x7cbaa8u: goto label_7cbaa8;
        case 0x7cbaacu: goto label_7cbaac;
        case 0x7cbab0u: goto label_7cbab0;
        case 0x7cbab4u: goto label_7cbab4;
        case 0x7cbab8u: goto label_7cbab8;
        case 0x7cbabcu: goto label_7cbabc;
        case 0x7cbac0u: goto label_7cbac0;
        case 0x7cbac4u: goto label_7cbac4;
        case 0x7cbac8u: goto label_7cbac8;
        case 0x7cbaccu: goto label_7cbacc;
        case 0x7cbad0u: goto label_7cbad0;
        case 0x7cbad4u: goto label_7cbad4;
        case 0x7cbad8u: goto label_7cbad8;
        case 0x7cbadcu: goto label_7cbadc;
        case 0x7cbae0u: goto label_7cbae0;
        case 0x7cbae4u: goto label_7cbae4;
        case 0x7cbae8u: goto label_7cbae8;
        case 0x7cbaecu: goto label_7cbaec;
        case 0x7cbaf0u: goto label_7cbaf0;
        case 0x7cbaf4u: goto label_7cbaf4;
        case 0x7cbaf8u: goto label_7cbaf8;
        case 0x7cbafcu: goto label_7cbafc;
        case 0x7cbb00u: goto label_7cbb00;
        case 0x7cbb04u: goto label_7cbb04;
        case 0x7cbb08u: goto label_7cbb08;
        case 0x7cbb0cu: goto label_7cbb0c;
        case 0x7cbb10u: goto label_7cbb10;
        case 0x7cbb14u: goto label_7cbb14;
        case 0x7cbb18u: goto label_7cbb18;
        case 0x7cbb1cu: goto label_7cbb1c;
        case 0x7cbb20u: goto label_7cbb20;
        case 0x7cbb24u: goto label_7cbb24;
        case 0x7cbb28u: goto label_7cbb28;
        case 0x7cbb2cu: goto label_7cbb2c;
        case 0x7cbb30u: goto label_7cbb30;
        case 0x7cbb34u: goto label_7cbb34;
        case 0x7cbb38u: goto label_7cbb38;
        case 0x7cbb3cu: goto label_7cbb3c;
        case 0x7cbb40u: goto label_7cbb40;
        case 0x7cbb44u: goto label_7cbb44;
        case 0x7cbb48u: goto label_7cbb48;
        case 0x7cbb4cu: goto label_7cbb4c;
        case 0x7cbb50u: goto label_7cbb50;
        case 0x7cbb54u: goto label_7cbb54;
        case 0x7cbb58u: goto label_7cbb58;
        case 0x7cbb5cu: goto label_7cbb5c;
        case 0x7cbb60u: goto label_7cbb60;
        case 0x7cbb64u: goto label_7cbb64;
        case 0x7cbb68u: goto label_7cbb68;
        case 0x7cbb6cu: goto label_7cbb6c;
        case 0x7cbb70u: goto label_7cbb70;
        case 0x7cbb74u: goto label_7cbb74;
        case 0x7cbb78u: goto label_7cbb78;
        case 0x7cbb7cu: goto label_7cbb7c;
        case 0x7cbb80u: goto label_7cbb80;
        case 0x7cbb84u: goto label_7cbb84;
        case 0x7cbb88u: goto label_7cbb88;
        case 0x7cbb8cu: goto label_7cbb8c;
        case 0x7cbb90u: goto label_7cbb90;
        case 0x7cbb94u: goto label_7cbb94;
        case 0x7cbb98u: goto label_7cbb98;
        case 0x7cbb9cu: goto label_7cbb9c;
        case 0x7cbba0u: goto label_7cbba0;
        case 0x7cbba4u: goto label_7cbba4;
        case 0x7cbba8u: goto label_7cbba8;
        case 0x7cbbacu: goto label_7cbbac;
        case 0x7cbbb0u: goto label_7cbbb0;
        case 0x7cbbb4u: goto label_7cbbb4;
        case 0x7cbbb8u: goto label_7cbbb8;
        case 0x7cbbbcu: goto label_7cbbbc;
        case 0x7cbbc0u: goto label_7cbbc0;
        case 0x7cbbc4u: goto label_7cbbc4;
        case 0x7cbbc8u: goto label_7cbbc8;
        case 0x7cbbccu: goto label_7cbbcc;
        case 0x7cbbd0u: goto label_7cbbd0;
        case 0x7cbbd4u: goto label_7cbbd4;
        case 0x7cbbd8u: goto label_7cbbd8;
        case 0x7cbbdcu: goto label_7cbbdc;
        case 0x7cbbe0u: goto label_7cbbe0;
        case 0x7cbbe4u: goto label_7cbbe4;
        case 0x7cbbe8u: goto label_7cbbe8;
        case 0x7cbbecu: goto label_7cbbec;
        case 0x7cbbf0u: goto label_7cbbf0;
        case 0x7cbbf4u: goto label_7cbbf4;
        case 0x7cbbf8u: goto label_7cbbf8;
        case 0x7cbbfcu: goto label_7cbbfc;
        case 0x7cbc00u: goto label_7cbc00;
        case 0x7cbc04u: goto label_7cbc04;
        case 0x7cbc08u: goto label_7cbc08;
        case 0x7cbc0cu: goto label_7cbc0c;
        case 0x7cbc10u: goto label_7cbc10;
        case 0x7cbc14u: goto label_7cbc14;
        case 0x7cbc18u: goto label_7cbc18;
        case 0x7cbc1cu: goto label_7cbc1c;
        case 0x7cbc20u: goto label_7cbc20;
        case 0x7cbc24u: goto label_7cbc24;
        case 0x7cbc28u: goto label_7cbc28;
        case 0x7cbc2cu: goto label_7cbc2c;
        case 0x7cbc30u: goto label_7cbc30;
        case 0x7cbc34u: goto label_7cbc34;
        case 0x7cbc38u: goto label_7cbc38;
        case 0x7cbc3cu: goto label_7cbc3c;
        case 0x7cbc40u: goto label_7cbc40;
        case 0x7cbc44u: goto label_7cbc44;
        case 0x7cbc48u: goto label_7cbc48;
        case 0x7cbc4cu: goto label_7cbc4c;
        case 0x7cbc50u: goto label_7cbc50;
        case 0x7cbc54u: goto label_7cbc54;
        case 0x7cbc58u: goto label_7cbc58;
        case 0x7cbc5cu: goto label_7cbc5c;
        case 0x7cbc60u: goto label_7cbc60;
        case 0x7cbc64u: goto label_7cbc64;
        case 0x7cbc68u: goto label_7cbc68;
        case 0x7cbc6cu: goto label_7cbc6c;
        case 0x7cbc70u: goto label_7cbc70;
        case 0x7cbc74u: goto label_7cbc74;
        case 0x7cbc78u: goto label_7cbc78;
        case 0x7cbc7cu: goto label_7cbc7c;
        case 0x7cbc80u: goto label_7cbc80;
        case 0x7cbc84u: goto label_7cbc84;
        case 0x7cbc88u: goto label_7cbc88;
        case 0x7cbc8cu: goto label_7cbc8c;
        case 0x7cbc90u: goto label_7cbc90;
        case 0x7cbc94u: goto label_7cbc94;
        case 0x7cbc98u: goto label_7cbc98;
        case 0x7cbc9cu: goto label_7cbc9c;
        case 0x7cbca0u: goto label_7cbca0;
        case 0x7cbca4u: goto label_7cbca4;
        case 0x7cbca8u: goto label_7cbca8;
        case 0x7cbcacu: goto label_7cbcac;
        case 0x7cbcb0u: goto label_7cbcb0;
        case 0x7cbcb4u: goto label_7cbcb4;
        case 0x7cbcb8u: goto label_7cbcb8;
        case 0x7cbcbcu: goto label_7cbcbc;
        case 0x7cbcc0u: goto label_7cbcc0;
        case 0x7cbcc4u: goto label_7cbcc4;
        case 0x7cbcc8u: goto label_7cbcc8;
        case 0x7cbcccu: goto label_7cbccc;
        case 0x7cbcd0u: goto label_7cbcd0;
        case 0x7cbcd4u: goto label_7cbcd4;
        case 0x7cbcd8u: goto label_7cbcd8;
        case 0x7cbcdcu: goto label_7cbcdc;
        case 0x7cbce0u: goto label_7cbce0;
        case 0x7cbce4u: goto label_7cbce4;
        case 0x7cbce8u: goto label_7cbce8;
        case 0x7cbcecu: goto label_7cbcec;
        case 0x7cbcf0u: goto label_7cbcf0;
        case 0x7cbcf4u: goto label_7cbcf4;
        case 0x7cbcf8u: goto label_7cbcf8;
        case 0x7cbcfcu: goto label_7cbcfc;
        case 0x7cbd00u: goto label_7cbd00;
        case 0x7cbd04u: goto label_7cbd04;
        case 0x7cbd08u: goto label_7cbd08;
        case 0x7cbd0cu: goto label_7cbd0c;
        case 0x7cbd10u: goto label_7cbd10;
        case 0x7cbd14u: goto label_7cbd14;
        case 0x7cbd18u: goto label_7cbd18;
        case 0x7cbd1cu: goto label_7cbd1c;
        case 0x7cbd20u: goto label_7cbd20;
        case 0x7cbd24u: goto label_7cbd24;
        case 0x7cbd28u: goto label_7cbd28;
        case 0x7cbd2cu: goto label_7cbd2c;
        case 0x7cbd30u: goto label_7cbd30;
        case 0x7cbd34u: goto label_7cbd34;
        case 0x7cbd38u: goto label_7cbd38;
        case 0x7cbd3cu: goto label_7cbd3c;
        case 0x7cbd40u: goto label_7cbd40;
        case 0x7cbd44u: goto label_7cbd44;
        case 0x7cbd48u: goto label_7cbd48;
        case 0x7cbd4cu: goto label_7cbd4c;
        case 0x7cbd50u: goto label_7cbd50;
        case 0x7cbd54u: goto label_7cbd54;
        case 0x7cbd58u: goto label_7cbd58;
        case 0x7cbd5cu: goto label_7cbd5c;
        case 0x7cbd60u: goto label_7cbd60;
        case 0x7cbd64u: goto label_7cbd64;
        case 0x7cbd68u: goto label_7cbd68;
        case 0x7cbd6cu: goto label_7cbd6c;
        case 0x7cbd70u: goto label_7cbd70;
        case 0x7cbd74u: goto label_7cbd74;
        case 0x7cbd78u: goto label_7cbd78;
        case 0x7cbd7cu: goto label_7cbd7c;
        case 0x7cbd80u: goto label_7cbd80;
        case 0x7cbd84u: goto label_7cbd84;
        case 0x7cbd88u: goto label_7cbd88;
        case 0x7cbd8cu: goto label_7cbd8c;
        case 0x7cbd90u: goto label_7cbd90;
        case 0x7cbd94u: goto label_7cbd94;
        case 0x7cbd98u: goto label_7cbd98;
        case 0x7cbd9cu: goto label_7cbd9c;
        case 0x7cbda0u: goto label_7cbda0;
        case 0x7cbda4u: goto label_7cbda4;
        case 0x7cbda8u: goto label_7cbda8;
        case 0x7cbdacu: goto label_7cbdac;
        case 0x7cbdb0u: goto label_7cbdb0;
        case 0x7cbdb4u: goto label_7cbdb4;
        case 0x7cbdb8u: goto label_7cbdb8;
        case 0x7cbdbcu: goto label_7cbdbc;
        case 0x7cbdc0u: goto label_7cbdc0;
        case 0x7cbdc4u: goto label_7cbdc4;
        case 0x7cbdc8u: goto label_7cbdc8;
        case 0x7cbdccu: goto label_7cbdcc;
        case 0x7cbdd0u: goto label_7cbdd0;
        case 0x7cbdd4u: goto label_7cbdd4;
        case 0x7cbdd8u: goto label_7cbdd8;
        case 0x7cbddcu: goto label_7cbddc;
        case 0x7cbde0u: goto label_7cbde0;
        case 0x7cbde4u: goto label_7cbde4;
        case 0x7cbde8u: goto label_7cbde8;
        case 0x7cbdecu: goto label_7cbdec;
        case 0x7cbdf0u: goto label_7cbdf0;
        case 0x7cbdf4u: goto label_7cbdf4;
        case 0x7cbdf8u: goto label_7cbdf8;
        case 0x7cbdfcu: goto label_7cbdfc;
        case 0x7cbe00u: goto label_7cbe00;
        case 0x7cbe04u: goto label_7cbe04;
        case 0x7cbe08u: goto label_7cbe08;
        case 0x7cbe0cu: goto label_7cbe0c;
        case 0x7cbe10u: goto label_7cbe10;
        case 0x7cbe14u: goto label_7cbe14;
        case 0x7cbe18u: goto label_7cbe18;
        case 0x7cbe1cu: goto label_7cbe1c;
        case 0x7cbe20u: goto label_7cbe20;
        case 0x7cbe24u: goto label_7cbe24;
        case 0x7cbe28u: goto label_7cbe28;
        case 0x7cbe2cu: goto label_7cbe2c;
        case 0x7cbe30u: goto label_7cbe30;
        case 0x7cbe34u: goto label_7cbe34;
        case 0x7cbe38u: goto label_7cbe38;
        case 0x7cbe3cu: goto label_7cbe3c;
        case 0x7cbe40u: goto label_7cbe40;
        case 0x7cbe44u: goto label_7cbe44;
        case 0x7cbe48u: goto label_7cbe48;
        case 0x7cbe4cu: goto label_7cbe4c;
        case 0x7cbe50u: goto label_7cbe50;
        case 0x7cbe54u: goto label_7cbe54;
        case 0x7cbe58u: goto label_7cbe58;
        case 0x7cbe5cu: goto label_7cbe5c;
        case 0x7cbe60u: goto label_7cbe60;
        case 0x7cbe64u: goto label_7cbe64;
        case 0x7cbe68u: goto label_7cbe68;
        case 0x7cbe6cu: goto label_7cbe6c;
        case 0x7cbe70u: goto label_7cbe70;
        case 0x7cbe74u: goto label_7cbe74;
        case 0x7cbe78u: goto label_7cbe78;
        case 0x7cbe7cu: goto label_7cbe7c;
        case 0x7cbe80u: goto label_7cbe80;
        case 0x7cbe84u: goto label_7cbe84;
        case 0x7cbe88u: goto label_7cbe88;
        case 0x7cbe8cu: goto label_7cbe8c;
        case 0x7cbe90u: goto label_7cbe90;
        case 0x7cbe94u: goto label_7cbe94;
        case 0x7cbe98u: goto label_7cbe98;
        case 0x7cbe9cu: goto label_7cbe9c;
        case 0x7cbea0u: goto label_7cbea0;
        case 0x7cbea4u: goto label_7cbea4;
        case 0x7cbea8u: goto label_7cbea8;
        case 0x7cbeacu: goto label_7cbeac;
        case 0x7cbeb0u: goto label_7cbeb0;
        case 0x7cbeb4u: goto label_7cbeb4;
        case 0x7cbeb8u: goto label_7cbeb8;
        case 0x7cbebcu: goto label_7cbebc;
        case 0x7cbec0u: goto label_7cbec0;
        case 0x7cbec4u: goto label_7cbec4;
        case 0x7cbec8u: goto label_7cbec8;
        case 0x7cbeccu: goto label_7cbecc;
        case 0x7cbed0u: goto label_7cbed0;
        case 0x7cbed4u: goto label_7cbed4;
        case 0x7cbed8u: goto label_7cbed8;
        case 0x7cbedcu: goto label_7cbedc;
        case 0x7cbee0u: goto label_7cbee0;
        case 0x7cbee4u: goto label_7cbee4;
        case 0x7cbee8u: goto label_7cbee8;
        case 0x7cbeecu: goto label_7cbeec;
        case 0x7cbef0u: goto label_7cbef0;
        case 0x7cbef4u: goto label_7cbef4;
        case 0x7cbef8u: goto label_7cbef8;
        case 0x7cbefcu: goto label_7cbefc;
        case 0x7cbf00u: goto label_7cbf00;
        case 0x7cbf04u: goto label_7cbf04;
        case 0x7cbf08u: goto label_7cbf08;
        case 0x7cbf0cu: goto label_7cbf0c;
        case 0x7cbf10u: goto label_7cbf10;
        case 0x7cbf14u: goto label_7cbf14;
        case 0x7cbf18u: goto label_7cbf18;
        case 0x7cbf1cu: goto label_7cbf1c;
        case 0x7cbf20u: goto label_7cbf20;
        case 0x7cbf24u: goto label_7cbf24;
        case 0x7cbf28u: goto label_7cbf28;
        case 0x7cbf2cu: goto label_7cbf2c;
        case 0x7cbf30u: goto label_7cbf30;
        case 0x7cbf34u: goto label_7cbf34;
        case 0x7cbf38u: goto label_7cbf38;
        case 0x7cbf3cu: goto label_7cbf3c;
        case 0x7cbf40u: goto label_7cbf40;
        case 0x7cbf44u: goto label_7cbf44;
        case 0x7cbf48u: goto label_7cbf48;
        case 0x7cbf4cu: goto label_7cbf4c;
        case 0x7cbf50u: goto label_7cbf50;
        case 0x7cbf54u: goto label_7cbf54;
        case 0x7cbf58u: goto label_7cbf58;
        case 0x7cbf5cu: goto label_7cbf5c;
        case 0x7cbf60u: goto label_7cbf60;
        case 0x7cbf64u: goto label_7cbf64;
        case 0x7cbf68u: goto label_7cbf68;
        case 0x7cbf6cu: goto label_7cbf6c;
        case 0x7cbf70u: goto label_7cbf70;
        case 0x7cbf74u: goto label_7cbf74;
        case 0x7cbf78u: goto label_7cbf78;
        case 0x7cbf7cu: goto label_7cbf7c;
        case 0x7cbf80u: goto label_7cbf80;
        case 0x7cbf84u: goto label_7cbf84;
        case 0x7cbf88u: goto label_7cbf88;
        case 0x7cbf8cu: goto label_7cbf8c;
        case 0x7cbf90u: goto label_7cbf90;
        case 0x7cbf94u: goto label_7cbf94;
        case 0x7cbf98u: goto label_7cbf98;
        case 0x7cbf9cu: goto label_7cbf9c;
        case 0x7cbfa0u: goto label_7cbfa0;
        case 0x7cbfa4u: goto label_7cbfa4;
        case 0x7cbfa8u: goto label_7cbfa8;
        case 0x7cbfacu: goto label_7cbfac;
        case 0x7cbfb0u: goto label_7cbfb0;
        case 0x7cbfb4u: goto label_7cbfb4;
        case 0x7cbfb8u: goto label_7cbfb8;
        case 0x7cbfbcu: goto label_7cbfbc;
        case 0x7cbfc0u: goto label_7cbfc0;
        case 0x7cbfc4u: goto label_7cbfc4;
        case 0x7cbfc8u: goto label_7cbfc8;
        case 0x7cbfccu: goto label_7cbfcc;
        case 0x7cbfd0u: goto label_7cbfd0;
        case 0x7cbfd4u: goto label_7cbfd4;
        case 0x7cbfd8u: goto label_7cbfd8;
        case 0x7cbfdcu: goto label_7cbfdc;
        case 0x7cbfe0u: goto label_7cbfe0;
        case 0x7cbfe4u: goto label_7cbfe4;
        case 0x7cbfe8u: goto label_7cbfe8;
        case 0x7cbfecu: goto label_7cbfec;
        case 0x7cbff0u: goto label_7cbff0;
        case 0x7cbff4u: goto label_7cbff4;
        case 0x7cbff8u: goto label_7cbff8;
        case 0x7cbffcu: goto label_7cbffc;
        case 0x7cc000u: goto label_7cc000;
        case 0x7cc004u: goto label_7cc004;
        case 0x7cc008u: goto label_7cc008;
        case 0x7cc00cu: goto label_7cc00c;
        case 0x7cc010u: goto label_7cc010;
        case 0x7cc014u: goto label_7cc014;
        case 0x7cc018u: goto label_7cc018;
        case 0x7cc01cu: goto label_7cc01c;
        case 0x7cc020u: goto label_7cc020;
        case 0x7cc024u: goto label_7cc024;
        case 0x7cc028u: goto label_7cc028;
        case 0x7cc02cu: goto label_7cc02c;
        case 0x7cc030u: goto label_7cc030;
        case 0x7cc034u: goto label_7cc034;
        case 0x7cc038u: goto label_7cc038;
        case 0x7cc03cu: goto label_7cc03c;
        case 0x7cc040u: goto label_7cc040;
        case 0x7cc044u: goto label_7cc044;
        case 0x7cc048u: goto label_7cc048;
        case 0x7cc04cu: goto label_7cc04c;
        case 0x7cc050u: goto label_7cc050;
        case 0x7cc054u: goto label_7cc054;
        case 0x7cc058u: goto label_7cc058;
        case 0x7cc05cu: goto label_7cc05c;
        case 0x7cc060u: goto label_7cc060;
        case 0x7cc064u: goto label_7cc064;
        case 0x7cc068u: goto label_7cc068;
        case 0x7cc06cu: goto label_7cc06c;
        case 0x7cc070u: goto label_7cc070;
        case 0x7cc074u: goto label_7cc074;
        case 0x7cc078u: goto label_7cc078;
        case 0x7cc07cu: goto label_7cc07c;
        case 0x7cc080u: goto label_7cc080;
        case 0x7cc084u: goto label_7cc084;
        case 0x7cc088u: goto label_7cc088;
        case 0x7cc08cu: goto label_7cc08c;
        case 0x7cc090u: goto label_7cc090;
        case 0x7cc094u: goto label_7cc094;
        case 0x7cc098u: goto label_7cc098;
        case 0x7cc09cu: goto label_7cc09c;
        case 0x7cc0a0u: goto label_7cc0a0;
        case 0x7cc0a4u: goto label_7cc0a4;
        case 0x7cc0a8u: goto label_7cc0a8;
        case 0x7cc0acu: goto label_7cc0ac;
        case 0x7cc0b0u: goto label_7cc0b0;
        case 0x7cc0b4u: goto label_7cc0b4;
        case 0x7cc0b8u: goto label_7cc0b8;
        case 0x7cc0bcu: goto label_7cc0bc;
        case 0x7cc0c0u: goto label_7cc0c0;
        case 0x7cc0c4u: goto label_7cc0c4;
        case 0x7cc0c8u: goto label_7cc0c8;
        case 0x7cc0ccu: goto label_7cc0cc;
        case 0x7cc0d0u: goto label_7cc0d0;
        case 0x7cc0d4u: goto label_7cc0d4;
        case 0x7cc0d8u: goto label_7cc0d8;
        case 0x7cc0dcu: goto label_7cc0dc;
        case 0x7cc0e0u: goto label_7cc0e0;
        case 0x7cc0e4u: goto label_7cc0e4;
        case 0x7cc0e8u: goto label_7cc0e8;
        case 0x7cc0ecu: goto label_7cc0ec;
        case 0x7cc0f0u: goto label_7cc0f0;
        case 0x7cc0f4u: goto label_7cc0f4;
        case 0x7cc0f8u: goto label_7cc0f8;
        case 0x7cc0fcu: goto label_7cc0fc;
        case 0x7cc100u: goto label_7cc100;
        case 0x7cc104u: goto label_7cc104;
        case 0x7cc108u: goto label_7cc108;
        case 0x7cc10cu: goto label_7cc10c;
        case 0x7cc110u: goto label_7cc110;
        case 0x7cc114u: goto label_7cc114;
        case 0x7cc118u: goto label_7cc118;
        case 0x7cc11cu: goto label_7cc11c;
        case 0x7cc120u: goto label_7cc120;
        case 0x7cc124u: goto label_7cc124;
        case 0x7cc128u: goto label_7cc128;
        case 0x7cc12cu: goto label_7cc12c;
        case 0x7cc130u: goto label_7cc130;
        case 0x7cc134u: goto label_7cc134;
        case 0x7cc138u: goto label_7cc138;
        case 0x7cc13cu: goto label_7cc13c;
        case 0x7cc140u: goto label_7cc140;
        case 0x7cc144u: goto label_7cc144;
        case 0x7cc148u: goto label_7cc148;
        case 0x7cc14cu: goto label_7cc14c;
        case 0x7cc150u: goto label_7cc150;
        case 0x7cc154u: goto label_7cc154;
        case 0x7cc158u: goto label_7cc158;
        case 0x7cc15cu: goto label_7cc15c;
        case 0x7cc160u: goto label_7cc160;
        case 0x7cc164u: goto label_7cc164;
        case 0x7cc168u: goto label_7cc168;
        case 0x7cc16cu: goto label_7cc16c;
        case 0x7cc170u: goto label_7cc170;
        case 0x7cc174u: goto label_7cc174;
        case 0x7cc178u: goto label_7cc178;
        case 0x7cc17cu: goto label_7cc17c;
        case 0x7cc180u: goto label_7cc180;
        case 0x7cc184u: goto label_7cc184;
        case 0x7cc188u: goto label_7cc188;
        case 0x7cc18cu: goto label_7cc18c;
        case 0x7cc190u: goto label_7cc190;
        case 0x7cc194u: goto label_7cc194;
        case 0x7cc198u: goto label_7cc198;
        case 0x7cc19cu: goto label_7cc19c;
        case 0x7cc1a0u: goto label_7cc1a0;
        case 0x7cc1a4u: goto label_7cc1a4;
        case 0x7cc1a8u: goto label_7cc1a8;
        case 0x7cc1acu: goto label_7cc1ac;
        case 0x7cc1b0u: goto label_7cc1b0;
        case 0x7cc1b4u: goto label_7cc1b4;
        case 0x7cc1b8u: goto label_7cc1b8;
        case 0x7cc1bcu: goto label_7cc1bc;
        case 0x7cc1c0u: goto label_7cc1c0;
        case 0x7cc1c4u: goto label_7cc1c4;
        case 0x7cc1c8u: goto label_7cc1c8;
        case 0x7cc1ccu: goto label_7cc1cc;
        case 0x7cc1d0u: goto label_7cc1d0;
        case 0x7cc1d4u: goto label_7cc1d4;
        case 0x7cc1d8u: goto label_7cc1d8;
        case 0x7cc1dcu: goto label_7cc1dc;
        case 0x7cc1e0u: goto label_7cc1e0;
        case 0x7cc1e4u: goto label_7cc1e4;
        case 0x7cc1e8u: goto label_7cc1e8;
        case 0x7cc1ecu: goto label_7cc1ec;
        case 0x7cc1f0u: goto label_7cc1f0;
        case 0x7cc1f4u: goto label_7cc1f4;
        case 0x7cc1f8u: goto label_7cc1f8;
        case 0x7cc1fcu: goto label_7cc1fc;
        case 0x7cc200u: goto label_7cc200;
        case 0x7cc204u: goto label_7cc204;
        case 0x7cc208u: goto label_7cc208;
        case 0x7cc20cu: goto label_7cc20c;
        case 0x7cc210u: goto label_7cc210;
        case 0x7cc214u: goto label_7cc214;
        case 0x7cc218u: goto label_7cc218;
        case 0x7cc21cu: goto label_7cc21c;
        case 0x7cc220u: goto label_7cc220;
        case 0x7cc224u: goto label_7cc224;
        case 0x7cc228u: goto label_7cc228;
        case 0x7cc22cu: goto label_7cc22c;
        case 0x7cc230u: goto label_7cc230;
        case 0x7cc234u: goto label_7cc234;
        case 0x7cc238u: goto label_7cc238;
        case 0x7cc23cu: goto label_7cc23c;
        case 0x7cc240u: goto label_7cc240;
        case 0x7cc244u: goto label_7cc244;
        case 0x7cc248u: goto label_7cc248;
        case 0x7cc24cu: goto label_7cc24c;
        case 0x7cc250u: goto label_7cc250;
        case 0x7cc254u: goto label_7cc254;
        case 0x7cc258u: goto label_7cc258;
        case 0x7cc25cu: goto label_7cc25c;
        case 0x7cc260u: goto label_7cc260;
        case 0x7cc264u: goto label_7cc264;
        case 0x7cc268u: goto label_7cc268;
        case 0x7cc26cu: goto label_7cc26c;
        case 0x7cc270u: goto label_7cc270;
        case 0x7cc274u: goto label_7cc274;
        case 0x7cc278u: goto label_7cc278;
        case 0x7cc27cu: goto label_7cc27c;
        case 0x7cc280u: goto label_7cc280;
        case 0x7cc284u: goto label_7cc284;
        case 0x7cc288u: goto label_7cc288;
        case 0x7cc28cu: goto label_7cc28c;
        case 0x7cc290u: goto label_7cc290;
        case 0x7cc294u: goto label_7cc294;
        case 0x7cc298u: goto label_7cc298;
        case 0x7cc29cu: goto label_7cc29c;
        case 0x7cc2a0u: goto label_7cc2a0;
        case 0x7cc2a4u: goto label_7cc2a4;
        case 0x7cc2a8u: goto label_7cc2a8;
        case 0x7cc2acu: goto label_7cc2ac;
        case 0x7cc2b0u: goto label_7cc2b0;
        case 0x7cc2b4u: goto label_7cc2b4;
        case 0x7cc2b8u: goto label_7cc2b8;
        case 0x7cc2bcu: goto label_7cc2bc;
        case 0x7cc2c0u: goto label_7cc2c0;
        case 0x7cc2c4u: goto label_7cc2c4;
        case 0x7cc2c8u: goto label_7cc2c8;
        case 0x7cc2ccu: goto label_7cc2cc;
        case 0x7cc2d0u: goto label_7cc2d0;
        case 0x7cc2d4u: goto label_7cc2d4;
        case 0x7cc2d8u: goto label_7cc2d8;
        case 0x7cc2dcu: goto label_7cc2dc;
        case 0x7cc2e0u: goto label_7cc2e0;
        case 0x7cc2e4u: goto label_7cc2e4;
        case 0x7cc2e8u: goto label_7cc2e8;
        case 0x7cc2ecu: goto label_7cc2ec;
        case 0x7cc2f0u: goto label_7cc2f0;
        case 0x7cc2f4u: goto label_7cc2f4;
        case 0x7cc2f8u: goto label_7cc2f8;
        case 0x7cc2fcu: goto label_7cc2fc;
        case 0x7cc300u: goto label_7cc300;
        case 0x7cc304u: goto label_7cc304;
        case 0x7cc308u: goto label_7cc308;
        case 0x7cc30cu: goto label_7cc30c;
        case 0x7cc310u: goto label_7cc310;
        case 0x7cc314u: goto label_7cc314;
        case 0x7cc318u: goto label_7cc318;
        case 0x7cc31cu: goto label_7cc31c;
        case 0x7cc320u: goto label_7cc320;
        case 0x7cc324u: goto label_7cc324;
        case 0x7cc328u: goto label_7cc328;
        case 0x7cc32cu: goto label_7cc32c;
        case 0x7cc330u: goto label_7cc330;
        case 0x7cc334u: goto label_7cc334;
        case 0x7cc338u: goto label_7cc338;
        case 0x7cc33cu: goto label_7cc33c;
        case 0x7cc340u: goto label_7cc340;
        case 0x7cc344u: goto label_7cc344;
        case 0x7cc348u: goto label_7cc348;
        case 0x7cc34cu: goto label_7cc34c;
        case 0x7cc350u: goto label_7cc350;
        case 0x7cc354u: goto label_7cc354;
        case 0x7cc358u: goto label_7cc358;
        case 0x7cc35cu: goto label_7cc35c;
        case 0x7cc360u: goto label_7cc360;
        case 0x7cc364u: goto label_7cc364;
        case 0x7cc368u: goto label_7cc368;
        case 0x7cc36cu: goto label_7cc36c;
        case 0x7cc370u: goto label_7cc370;
        case 0x7cc374u: goto label_7cc374;
        case 0x7cc378u: goto label_7cc378;
        case 0x7cc37cu: goto label_7cc37c;
        case 0x7cc380u: goto label_7cc380;
        case 0x7cc384u: goto label_7cc384;
        case 0x7cc388u: goto label_7cc388;
        case 0x7cc38cu: goto label_7cc38c;
        case 0x7cc390u: goto label_7cc390;
        case 0x7cc394u: goto label_7cc394;
        case 0x7cc398u: goto label_7cc398;
        case 0x7cc39cu: goto label_7cc39c;
        case 0x7cc3a0u: goto label_7cc3a0;
        case 0x7cc3a4u: goto label_7cc3a4;
        case 0x7cc3a8u: goto label_7cc3a8;
        case 0x7cc3acu: goto label_7cc3ac;
        case 0x7cc3b0u: goto label_7cc3b0;
        case 0x7cc3b4u: goto label_7cc3b4;
        case 0x7cc3b8u: goto label_7cc3b8;
        case 0x7cc3bcu: goto label_7cc3bc;
        case 0x7cc3c0u: goto label_7cc3c0;
        case 0x7cc3c4u: goto label_7cc3c4;
        case 0x7cc3c8u: goto label_7cc3c8;
        case 0x7cc3ccu: goto label_7cc3cc;
        case 0x7cc3d0u: goto label_7cc3d0;
        case 0x7cc3d4u: goto label_7cc3d4;
        case 0x7cc3d8u: goto label_7cc3d8;
        case 0x7cc3dcu: goto label_7cc3dc;
        case 0x7cc3e0u: goto label_7cc3e0;
        case 0x7cc3e4u: goto label_7cc3e4;
        case 0x7cc3e8u: goto label_7cc3e8;
        case 0x7cc3ecu: goto label_7cc3ec;
        case 0x7cc3f0u: goto label_7cc3f0;
        case 0x7cc3f4u: goto label_7cc3f4;
        case 0x7cc3f8u: goto label_7cc3f8;
        case 0x7cc3fcu: goto label_7cc3fc;
        case 0x7cc400u: goto label_7cc400;
        case 0x7cc404u: goto label_7cc404;
        case 0x7cc408u: goto label_7cc408;
        case 0x7cc40cu: goto label_7cc40c;
        case 0x7cc410u: goto label_7cc410;
        case 0x7cc414u: goto label_7cc414;
        case 0x7cc418u: goto label_7cc418;
        case 0x7cc41cu: goto label_7cc41c;
        case 0x7cc420u: goto label_7cc420;
        case 0x7cc424u: goto label_7cc424;
        case 0x7cc428u: goto label_7cc428;
        case 0x7cc42cu: goto label_7cc42c;
        case 0x7cc430u: goto label_7cc430;
        case 0x7cc434u: goto label_7cc434;
        case 0x7cc438u: goto label_7cc438;
        case 0x7cc43cu: goto label_7cc43c;
        case 0x7cc440u: goto label_7cc440;
        case 0x7cc444u: goto label_7cc444;
        case 0x7cc448u: goto label_7cc448;
        case 0x7cc44cu: goto label_7cc44c;
        case 0x7cc450u: goto label_7cc450;
        case 0x7cc454u: goto label_7cc454;
        case 0x7cc458u: goto label_7cc458;
        case 0x7cc45cu: goto label_7cc45c;
        case 0x7cc460u: goto label_7cc460;
        case 0x7cc464u: goto label_7cc464;
        case 0x7cc468u: goto label_7cc468;
        case 0x7cc46cu: goto label_7cc46c;
        case 0x7cc470u: goto label_7cc470;
        case 0x7cc474u: goto label_7cc474;
        case 0x7cc478u: goto label_7cc478;
        case 0x7cc47cu: goto label_7cc47c;
        case 0x7cc480u: goto label_7cc480;
        case 0x7cc484u: goto label_7cc484;
        case 0x7cc488u: goto label_7cc488;
        case 0x7cc48cu: goto label_7cc48c;
        case 0x7cc490u: goto label_7cc490;
        case 0x7cc494u: goto label_7cc494;
        case 0x7cc498u: goto label_7cc498;
        case 0x7cc49cu: goto label_7cc49c;
        case 0x7cc4a0u: goto label_7cc4a0;
        case 0x7cc4a4u: goto label_7cc4a4;
        case 0x7cc4a8u: goto label_7cc4a8;
        case 0x7cc4acu: goto label_7cc4ac;
        case 0x7cc4b0u: goto label_7cc4b0;
        case 0x7cc4b4u: goto label_7cc4b4;
        case 0x7cc4b8u: goto label_7cc4b8;
        case 0x7cc4bcu: goto label_7cc4bc;
        case 0x7cc4c0u: goto label_7cc4c0;
        case 0x7cc4c4u: goto label_7cc4c4;
        case 0x7cc4c8u: goto label_7cc4c8;
        case 0x7cc4ccu: goto label_7cc4cc;
        default: break;
    }

    ctx->pc = 0x7cb108u;

label_7cb108:
    // 0x7cb108: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7cb108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7cb10c:
    // 0x7cb10c: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7cb10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
label_7cb110:
    // 0x7cb110: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7cb110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7cb114:
    // 0x7cb114: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x7cb114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7cb118:
    // 0x7cb118: 0x2463f000  addiu       $v1, $v1, -0x1000
    ctx->pc = 0x7cb118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963200));
label_7cb11c:
    // 0x7cb11c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7cb11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7cb120:
    // 0x7cb120: 0x2c62003b  sltiu       $v0, $v1, 0x3B
    ctx->pc = 0x7cb120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_7cb124:
    // 0x7cb124: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7cb124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7cb128:
    // 0x7cb128: 0x104004e3  beqz        $v0, . + 4 + (0x4E3 << 2)
label_7cb12c:
    if (ctx->pc == 0x7CB12Cu) {
        ctx->pc = 0x7CB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB128u;
        // 0x7cb12c: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB130u;
        goto label_7cb130;
    }
    ctx->pc = 0x7CB128u;
    {
        const bool branch_taken_0x7cb128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB128u;
        // 0x7cb12c: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb128) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB130u;
label_7cb130:
    // 0x7cb130: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7cb130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7cb134:
    // 0x7cb134: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7cb134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7cb138:
    // 0x7cb138: 0x24420e20  addiu       $v0, $v0, 0xE20
    ctx->pc = 0x7cb138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3616));
label_7cb13c:
    // 0x7cb13c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7cb13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7cb140:
    // 0x7cb140: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7cb140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7cb144:
    // 0x7cb144: 0x800008  jr          $a0
label_7cb148:
    if (ctx->pc == 0x7CB148u) {
        ctx->pc = 0x7CB14Cu;
        goto label_7cb14c;
    }
    ctx->pc = 0x7CB144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7CB14Cu: goto label_7cb14c;
            case 0x7CB1E4u: goto label_7cb1e4;
            case 0x7CB300u: goto label_7cb300;
            case 0x7CB360u: goto label_7cb360;
            case 0x7CB39Cu: goto label_7cb39c;
            case 0x7CB408u: goto label_7cb408;
            case 0x7CB438u: goto label_7cb438;
            case 0x7CB4B0u: goto label_7cb4b0;
            case 0x7CB500u: goto label_7cb500;
            case 0x7CB538u: goto label_7cb538;
            case 0x7CB578u: goto label_7cb578;
            case 0x7CB5F0u: goto label_7cb5f0;
            case 0x7CB650u: goto label_7cb650;
            case 0x7CB680u: goto label_7cb680;
            case 0x7CB6F4u: goto label_7cb6f4;
            case 0x7CB74Cu: goto label_7cb74c;
            case 0x7CB7A4u: goto label_7cb7a4;
            case 0x7CB7D4u: goto label_7cb7d4;
            case 0x7CB824u: goto label_7cb824;
            case 0x7CB854u: goto label_7cb854;
            case 0x7CB8D4u: goto label_7cb8d4;
            case 0x7CB938u: goto label_7cb938;
            case 0x7CB998u: goto label_7cb998;
            case 0x7CB9C8u: goto label_7cb9c8;
            case 0x7CBA4Cu: goto label_7cba4c;
            case 0x7CBA88u: goto label_7cba88;
            case 0x7CBAD8u: goto label_7cbad8;
            case 0x7CBB38u: goto label_7cbb38;
            case 0x7CBB94u: goto label_7cbb94;
            case 0x7CBBE4u: goto label_7cbbe4;
            case 0x7CBC24u: goto label_7cbc24;
            case 0x7CBC78u: goto label_7cbc78;
            case 0x7CBCE0u: goto label_7cbce0;
            case 0x7CBD38u: goto label_7cbd38;
            case 0x7CBD8Cu: goto label_7cbd8c;
            case 0x7CBDE0u: goto label_7cbde0;
            case 0x7CBE38u: goto label_7cbe38;
            case 0x7CBF04u: goto label_7cbf04;
            case 0x7CBF54u: goto label_7cbf54;
            case 0x7CBFE4u: goto label_7cbfe4;
            case 0x7CC03Cu: goto label_7cc03c;
            case 0x7CC0D4u: goto label_7cc0d4;
            case 0x7CC128u: goto label_7cc128;
            case 0x7CC160u: goto label_7cc160;
            case 0x7CC170u: goto label_7cc170;
            case 0x7CC1C8u: goto label_7cc1c8;
            case 0x7CC220u: goto label_7cc220;
            case 0x7CC27Cu: goto label_7cc27c;
            case 0x7CC2B4u: goto label_7cc2b4;
            case 0x7CC30Cu: goto label_7cc30c;
            case 0x7CC344u: goto label_7cc344;
            case 0x7CC39Cu: goto label_7cc39c;
            case 0x7CC404u: goto label_7cc404;
            case 0x7CC45Cu: goto label_7cc45c;
            case 0x7CC4B8u: goto label_7cc4b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB144u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7CB14Cu;
label_7cb14c:
    // 0x7cb14c: 0x83831d20  lb          $v1, 0x1D20($gp)
    ctx->pc = 0x7cb14cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7456)));
label_7cb150:
    // 0x7cb150: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
label_7cb154:
    if (ctx->pc == 0x7CB154u) {
        ctx->pc = 0x7CB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB150u;
        // 0x7cb154: 0x93821d20  lbu         $v0, 0x1D20($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB158u;
        goto label_7cb158;
    }
    ctx->pc = 0x7CB150u;
    {
        const bool branch_taken_0x7cb150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB150u;
        // 0x7cb154: 0x93821d20  lbu         $v0, 0x1D20($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb150) {
            ctx->pc = 0x7CB1D4u;
            goto label_7cb1d4;
        }
    }
    ctx->pc = 0x7CB158u;
label_7cb158:
    // 0x7cb158: 0xc1f2602  jal         func_7C9808
label_7cb15c:
    if (ctx->pc == 0x7CB15Cu) {
        ctx->pc = 0x7CB15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB158u;
        // 0x7cb15c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB160u;
        goto label_7cb160;
    }
    ctx->pc = 0x7CB158u;
    SET_GPR_U32(ctx, 31, 0x7CB160u);
    ctx->pc = 0x7CB15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB158u;
    // 0x7cb15c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB158u, 0x7CB160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB160u;
label_7cb160:
    // 0x7cb160: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb164:
    // 0x7cb164: 0x93831d31  lbu         $v1, 0x1D31($gp)
    ctx->pc = 0x7cb164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7473)));
label_7cb168:
    // 0x7cb168: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_7cb16c:
    if (ctx->pc == 0x7CB16Cu) {
        ctx->pc = 0x7CB16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB168u;
        // 0x7cb16c: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB170u;
        goto label_7cb170;
    }
    ctx->pc = 0x7CB168u;
    {
        const bool branch_taken_0x7cb168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB168u;
        // 0x7cb16c: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb168) {
            ctx->pc = 0x7CB17Cu;
            goto label_7cb17c;
        }
    }
    ctx->pc = 0x7CB170u;
label_7cb170:
    // 0x7cb170: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7cb170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7cb174:
    // 0x7cb174: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x7cb174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_7cb178:
    // 0x7cb178: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7cb178u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7cb17c:
    // 0x7cb17c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb180:
    // 0x7cb180: 0x16030009  bne         $s0, $v1, . + 4 + (0x9 << 2)
label_7cb184:
    if (ctx->pc == 0x7CB184u) {
        ctx->pc = 0x7CB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB180u;
        // 0x7cb184: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB188u;
        goto label_7cb188;
    }
    ctx->pc = 0x7CB180u;
    {
        const bool branch_taken_0x7cb180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB180u;
        // 0x7cb184: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb180) {
            ctx->pc = 0x7CB1A8u;
            goto label_7cb1a8;
        }
    }
    ctx->pc = 0x7CB188u;
label_7cb188:
    // 0x7cb188: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cb188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cb18c:
    // 0x7cb18c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x7cb18cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7cb190:
    // 0x7cb190: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7cb194:
    if (ctx->pc == 0x7CB194u) {
        ctx->pc = 0x7CB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB190u;
        // 0x7cb194: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB198u;
        goto label_7cb198;
    }
    ctx->pc = 0x7CB190u;
    {
        const bool branch_taken_0x7cb190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB190u;
        // 0x7cb194: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb190) {
            ctx->pc = 0x7CB1CCu;
            goto label_7cb1cc;
        }
    }
    ctx->pc = 0x7CB198u;
label_7cb198:
    // 0x7cb198: 0xc1f2218  jal         func_7C8860
label_7cb19c:
    if (ctx->pc == 0x7CB19Cu) {
        ctx->pc = 0x7CB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB198u;
        // 0x7cb19c: 0xa3901d31  sb          $s0, 0x1D31($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7473), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1A0u;
        goto label_7cb1a0;
    }
    ctx->pc = 0x7CB198u;
    SET_GPR_U32(ctx, 31, 0x7CB1A0u);
    ctx->pc = 0x7CB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB198u;
    // 0x7cb19c: 0xa3901d31  sb          $s0, 0x1D31($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7473), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x7CB198u, 0x7CB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB1A0u;
label_7cb1a0:
    // 0x7cb1a0: 0x1000000a  b           . + 4 + (0xA << 2)
label_7cb1a4:
    if (ctx->pc == 0x7CB1A4u) {
        ctx->pc = 0x7CB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1A0u;
        // 0x7cb1a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1A8u;
        goto label_7cb1a8;
    }
    ctx->pc = 0x7CB1A0u;
    {
        const bool branch_taken_0x7cb1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1A0u;
        // 0x7cb1a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb1a0) {
            ctx->pc = 0x7CB1CCu;
            goto label_7cb1cc;
        }
    }
    ctx->pc = 0x7CB1A8u;
label_7cb1a8:
    // 0x7cb1a8: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_7cb1ac:
    if (ctx->pc == 0x7CB1ACu) {
        ctx->pc = 0x7CB1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1A8u;
        // 0x7cb1ac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1B0u;
        goto label_7cb1b0;
    }
    ctx->pc = 0x7CB1A8u;
    {
        const bool branch_taken_0x7cb1a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CB1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1A8u;
        // 0x7cb1ac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb1a8) {
            ctx->pc = 0x7CB1CCu;
            goto label_7cb1cc;
        }
    }
    ctx->pc = 0x7CB1B0u;
label_7cb1b0:
    // 0x7cb1b0: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cb1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cb1b4:
    // 0x7cb1b4: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x7cb1b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7cb1b8:
    // 0x7cb1b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7cb1bc:
    if (ctx->pc == 0x7CB1BCu) {
        ctx->pc = 0x7CB1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1B8u;
        // 0x7cb1bc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1C0u;
        goto label_7cb1c0;
    }
    ctx->pc = 0x7CB1B8u;
    {
        const bool branch_taken_0x7cb1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1B8u;
        // 0x7cb1bc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb1b8) {
            ctx->pc = 0x7CB1CCu;
            goto label_7cb1cc;
        }
    }
    ctx->pc = 0x7CB1C0u;
label_7cb1c0:
    // 0x7cb1c0: 0xc1f2218  jal         func_7C8860
label_7cb1c4:
    if (ctx->pc == 0x7CB1C4u) {
        ctx->pc = 0x7CB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1C0u;
        // 0x7cb1c4: 0xa3831d31  sb          $v1, 0x1D31($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7473), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1C8u;
        goto label_7cb1c8;
    }
    ctx->pc = 0x7CB1C0u;
    SET_GPR_U32(ctx, 31, 0x7CB1C8u);
    ctx->pc = 0x7CB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB1C0u;
    // 0x7cb1c4: 0xa3831d31  sb          $v1, 0x1D31($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7473), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x7CB1C0u, 0x7CB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB1C8u;
label_7cb1c8:
    // 0x7cb1c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7cb1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7cb1cc:
    // 0x7cb1cc: 0x100004ba  b           . + 4 + (0x4BA << 2)
label_7cb1d0:
    if (ctx->pc == 0x7CB1D0u) {
        ctx->pc = 0x7CB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1CCu;
        // 0x7cb1d0: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1D4u;
        goto label_7cb1d4;
    }
    ctx->pc = 0x7CB1CCu;
    {
        const bool branch_taken_0x7cb1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1CCu;
        // 0x7cb1d0: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb1cc) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB1D4u;
label_7cb1d4:
    // 0x7cb1d4: 0x186004b8  blez        $v1, . + 4 + (0x4B8 << 2)
label_7cb1d8:
    if (ctx->pc == 0x7CB1D8u) {
        ctx->pc = 0x7CB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1D4u;
        // 0x7cb1d8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1DCu;
        goto label_7cb1dc;
    }
    ctx->pc = 0x7CB1D4u;
    {
        const bool branch_taken_0x7cb1d4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7CB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1D4u;
        // 0x7cb1d8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb1d4) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB1DCu;
label_7cb1dc:
    // 0x7cb1dc: 0x100004b6  b           . + 4 + (0x4B6 << 2)
label_7cb1e0:
    if (ctx->pc == 0x7CB1E0u) {
        ctx->pc = 0x7CB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1DCu;
        // 0x7cb1e0: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB1E4u;
        goto label_7cb1e4;
    }
    ctx->pc = 0x7CB1DCu;
    {
        const bool branch_taken_0x7cb1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB1DCu;
        // 0x7cb1e0: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb1dc) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB1E4u;
label_7cb1e4:
    // 0x7cb1e4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7cb1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7cb1e8:
    // 0x7cb1e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cb1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7cb1ec:
    // 0x7cb1ec: 0x83841d20  lb          $a0, 0x1D20($gp)
    ctx->pc = 0x7cb1ecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7456)));
label_7cb1f0:
    // 0x7cb1f0: 0x93851d20  lbu         $a1, 0x1D20($gp)
    ctx->pc = 0x7cb1f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7456)));
label_7cb1f4:
    // 0x7cb1f4: 0x2449f4c8  addiu       $t1, $v0, -0xB38
    ctx->pc = 0x7cb1f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964424));
label_7cb1f8:
    // 0x7cb1f8: 0x24688832  addiu       $t0, $v1, -0x77CE
    ctx->pc = 0x7cb1f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
label_7cb1fc:
    // 0x7cb1fc: 0x89260003  lwl         $a2, 0x3($t1)
    ctx->pc = 0x7cb1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_7cb200:
    // 0x7cb200: 0x99260000  lwr         $a2, 0x0($t1)
    ctx->pc = 0x7cb200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_7cb204:
    // 0x7cb204: 0x85270004  lh          $a3, 0x4($t1)
    ctx->pc = 0x7cb204u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
label_7cb208:
    // 0x7cb208: 0xa9060003  swl         $a2, 0x3($t0)
    ctx->pc = 0x7cb208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb20c:
    // 0x7cb20c: 0xb9060000  swr         $a2, 0x0($t0)
    ctx->pc = 0x7cb20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb210:
    // 0x7cb210: 0xa5070004  sh          $a3, 0x4($t0)
    ctx->pc = 0x7cb210u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 7));
label_7cb214:
    // 0x7cb214: 0x14800036  bnez        $a0, . + 4 + (0x36 << 2)
label_7cb218:
    if (ctx->pc == 0x7CB218u) {
        ctx->pc = 0x7CB21Cu;
        goto label_7cb21c;
    }
    ctx->pc = 0x7CB214u;
    {
        const bool branch_taken_0x7cb214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb214) {
            ctx->pc = 0x7CB2F0u;
            goto label_7cb2f0;
        }
    }
    ctx->pc = 0x7CB21Cu;
label_7cb21c:
    // 0x7cb21c: 0xc1f2602  jal         func_7C9808
label_7cb220:
    if (ctx->pc == 0x7CB220u) {
        ctx->pc = 0x7CB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB21Cu;
        // 0x7cb220: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB224u;
        goto label_7cb224;
    }
    ctx->pc = 0x7CB21Cu;
    SET_GPR_U32(ctx, 31, 0x7CB224u);
    ctx->pc = 0x7CB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB21Cu;
    // 0x7cb220: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB21Cu, 0x7CB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB224u;
label_7cb224:
    // 0x7cb224: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb228:
    // 0x7cb228: 0x93831d30  lbu         $v1, 0x1D30($gp)
    ctx->pc = 0x7cb228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7472)));
label_7cb22c:
    // 0x7cb22c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_7cb230:
    if (ctx->pc == 0x7CB230u) {
        ctx->pc = 0x7CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB22Cu;
        // 0x7cb230: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB234u;
        goto label_7cb234;
    }
    ctx->pc = 0x7CB22Cu;
    {
        const bool branch_taken_0x7cb22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB22Cu;
        // 0x7cb230: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb22c) {
            ctx->pc = 0x7CB240u;
            goto label_7cb240;
        }
    }
    ctx->pc = 0x7CB234u;
label_7cb234:
    // 0x7cb234: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7cb234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7cb238:
    // 0x7cb238: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x7cb238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_7cb23c:
    // 0x7cb23c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7cb23cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7cb240:
    // 0x7cb240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb244:
    // 0x7cb244: 0x16030021  bne         $s0, $v1, . + 4 + (0x21 << 2)
label_7cb248:
    if (ctx->pc == 0x7CB248u) {
        ctx->pc = 0x7CB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB244u;
        // 0x7cb248: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB24Cu;
        goto label_7cb24c;
    }
    ctx->pc = 0x7CB244u;
    {
        const bool branch_taken_0x7cb244 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB244u;
        // 0x7cb248: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb244) {
            ctx->pc = 0x7CB2CCu;
            goto label_7cb2cc;
        }
    }
    ctx->pc = 0x7CB24Cu;
label_7cb24c:
    // 0x7cb24c: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x7cb24cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb250:
    // 0x7cb250: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7cb250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7cb254:
    // 0x7cb254: 0x14e2000c  bne         $a3, $v0, . + 4 + (0xC << 2)
label_7cb258:
    if (ctx->pc == 0x7CB258u) {
        ctx->pc = 0x7CB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB254u;
        // 0x7cb258: 0x8f83595c  lw          $v1, 0x595C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB25Cu;
        goto label_7cb25c;
    }
    ctx->pc = 0x7CB254u;
    {
        const bool branch_taken_0x7cb254 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB254u;
        // 0x7cb258: 0x8f83595c  lw          $v1, 0x595C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb254) {
            ctx->pc = 0x7CB288u;
            goto label_7cb288;
        }
    }
    ctx->pc = 0x7CB25Cu;
label_7cb25c:
    // 0x7cb25c: 0x8f86595c  lw          $a2, 0x595C($gp)
    ctx->pc = 0x7cb25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22876)));
label_7cb260:
    // 0x7cb260: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cb264:
    // 0x7cb264: 0x24428760  addiu       $v0, $v0, -0x78A0
    ctx->pc = 0x7cb264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
label_7cb268:
    // 0x7cb268: 0x8f855960  lw          $a1, 0x5960($gp)
    ctx->pc = 0x7cb268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cb26c:
    // 0x7cb26c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7cb26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7cb270:
    // 0x7cb270: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7cb270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7cb274:
    // 0x7cb274: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cb274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cb278:
    // 0x7cb278: 0x14a40008  bne         $a1, $a0, . + 4 + (0x8 << 2)
label_7cb27c:
    if (ctx->pc == 0x7CB27Cu) {
        ctx->pc = 0x7CB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB278u;
        // 0x7cb27c: 0xac470008  sw          $a3, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB280u;
        goto label_7cb280;
    }
    ctx->pc = 0x7CB278u;
    {
        const bool branch_taken_0x7cb278 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x7CB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB278u;
        // 0x7cb27c: 0xac470008  sw          $a3, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb278) {
            ctx->pc = 0x7CB29Cu;
            goto label_7cb29c;
        }
    }
    ctx->pc = 0x7CB280u;
label_7cb280:
    // 0x7cb280: 0x10000006  b           . + 4 + (0x6 << 2)
label_7cb284:
    if (ctx->pc == 0x7CB284u) {
        ctx->pc = 0x7CB284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB280u;
        // 0x7cb284: 0xaf865960  sw          $a2, 0x5960($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22880), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB288u;
        goto label_7cb288;
    }
    ctx->pc = 0x7CB280u;
    {
        const bool branch_taken_0x7cb280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB280u;
        // 0x7cb284: 0xaf865960  sw          $a2, 0x5960($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22880), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb280) {
            ctx->pc = 0x7CB29Cu;
            goto label_7cb29c;
        }
    }
    ctx->pc = 0x7CB288u;
label_7cb288:
    // 0x7cb288: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cb28c:
    // 0x7cb28c: 0x24428760  addiu       $v0, $v0, -0x78A0
    ctx->pc = 0x7cb28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
label_7cb290:
    // 0x7cb290: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7cb290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7cb294:
    // 0x7cb294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cb294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cb298:
    // 0x7cb298: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7cb298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_7cb29c:
    // 0x7cb29c: 0x8f82595c  lw          $v0, 0x595C($gp)
    ctx->pc = 0x7cb29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22876)));
label_7cb2a0:
    // 0x7cb2a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7cb2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7cb2a4:
    // 0x7cb2a4: 0x2c430008  sltiu       $v1, $v0, 0x8
    ctx->pc = 0x7cb2a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7cb2a8:
    // 0x7cb2a8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_7cb2ac:
    if (ctx->pc == 0x7CB2ACu) {
        ctx->pc = 0x7CB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2A8u;
        // 0x7cb2ac: 0xaf82595c  sw          $v0, 0x595C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2B0u;
        goto label_7cb2b0;
    }
    ctx->pc = 0x7CB2A8u;
    {
        const bool branch_taken_0x7cb2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2A8u;
        // 0x7cb2ac: 0xaf82595c  sw          $v0, 0x595C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb2a8) {
            ctx->pc = 0x7CB2B4u;
            goto label_7cb2b4;
        }
    }
    ctx->pc = 0x7CB2B0u;
label_7cb2b0:
    // 0x7cb2b0: 0xaf80595c  sw          $zero, 0x595C($gp)
    ctx->pc = 0x7cb2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22876), GPR_U32(ctx, 0));
label_7cb2b4:
    // 0x7cb2b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb2b8:
    // 0x7cb2b8: 0x8f84595c  lw          $a0, 0x595C($gp)
    ctx->pc = 0x7cb2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22876)));
label_7cb2bc:
    // 0x7cb2bc: 0xc1f2218  jal         func_7C8860
label_7cb2c0:
    if (ctx->pc == 0x7CB2C0u) {
        ctx->pc = 0x7CB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2BCu;
        // 0x7cb2c0: 0xa3821d30  sb          $v0, 0x1D30($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7472), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2C4u;
        goto label_7cb2c4;
    }
    ctx->pc = 0x7CB2BCu;
    SET_GPR_U32(ctx, 31, 0x7CB2C4u);
    ctx->pc = 0x7CB2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB2BCu;
    // 0x7cb2c0: 0xa3821d30  sb          $v0, 0x1D30($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7472), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x7CB2BCu, 0x7CB2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB2C4u;
label_7cb2c4:
    // 0x7cb2c4: 0x10000008  b           . + 4 + (0x8 << 2)
label_7cb2c8:
    if (ctx->pc == 0x7CB2C8u) {
        ctx->pc = 0x7CB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2C4u;
        // 0x7cb2c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2CCu;
        goto label_7cb2cc;
    }
    ctx->pc = 0x7CB2C4u;
    {
        const bool branch_taken_0x7cb2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2C4u;
        // 0x7cb2c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb2c4) {
            ctx->pc = 0x7CB2E8u;
            goto label_7cb2e8;
        }
    }
    ctx->pc = 0x7CB2CCu;
label_7cb2cc:
    // 0x7cb2cc: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_7cb2d0:
    if (ctx->pc == 0x7CB2D0u) {
        ctx->pc = 0x7CB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2CCu;
        // 0x7cb2d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2D4u;
        goto label_7cb2d4;
    }
    ctx->pc = 0x7CB2CCu;
    {
        const bool branch_taken_0x7cb2cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2CCu;
        // 0x7cb2d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb2cc) {
            ctx->pc = 0x7CB2E8u;
            goto label_7cb2e8;
        }
    }
    ctx->pc = 0x7CB2D4u;
label_7cb2d4:
    // 0x7cb2d4: 0xa3831d30  sb          $v1, 0x1D30($gp)
    ctx->pc = 0x7cb2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7472), (uint8_t)GPR_U32(ctx, 3));
label_7cb2d8:
    // 0x7cb2d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7cb2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cb2dc:
    // 0x7cb2dc: 0xc1f2218  jal         func_7C8860
label_7cb2e0:
    if (ctx->pc == 0x7CB2E0u) {
        ctx->pc = 0x7CB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2DCu;
        // 0x7cb2e0: 0xaf80595c  sw          $zero, 0x595C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22876), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2E4u;
        goto label_7cb2e4;
    }
    ctx->pc = 0x7CB2DCu;
    SET_GPR_U32(ctx, 31, 0x7CB2E4u);
    ctx->pc = 0x7CB2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB2DCu;
    // 0x7cb2e0: 0xaf80595c  sw          $zero, 0x595C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22876), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x7CB2DCu, 0x7CB2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB2E4u;
label_7cb2e4:
    // 0x7cb2e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cb2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb2e8:
    // 0x7cb2e8: 0x10000473  b           . + 4 + (0x473 << 2)
label_7cb2ec:
    if (ctx->pc == 0x7CB2ECu) {
        ctx->pc = 0x7CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2E8u;
        // 0x7cb2ec: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2F0u;
        goto label_7cb2f0;
    }
    ctx->pc = 0x7CB2E8u;
    {
        const bool branch_taken_0x7cb2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2E8u;
        // 0x7cb2ec: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb2e8) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB2F0u;
label_7cb2f0:
    // 0x7cb2f0: 0x18800471  blez        $a0, . + 4 + (0x471 << 2)
label_7cb2f4:
    if (ctx->pc == 0x7CB2F4u) {
        ctx->pc = 0x7CB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2F0u;
        // 0x7cb2f4: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB2F8u;
        goto label_7cb2f8;
    }
    ctx->pc = 0x7CB2F0u;
    {
        const bool branch_taken_0x7cb2f0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7CB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2F0u;
        // 0x7cb2f4: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb2f0) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB2F8u;
label_7cb2f8:
    // 0x7cb2f8: 0x1000046f  b           . + 4 + (0x46F << 2)
label_7cb2fc:
    if (ctx->pc == 0x7CB2FCu) {
        ctx->pc = 0x7CB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2F8u;
        // 0x7cb2fc: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB300u;
        goto label_7cb300;
    }
    ctx->pc = 0x7CB2F8u;
    {
        const bool branch_taken_0x7cb2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB2F8u;
        // 0x7cb2fc: 0xa3821d20  sb          $v0, 0x1D20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb2f8) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB300u;
label_7cb300:
    // 0x7cb300: 0xc1f2602  jal         func_7C9808
label_7cb304:
    if (ctx->pc == 0x7CB304u) {
        ctx->pc = 0x7CB304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB300u;
        // 0x7cb304: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB308u;
        goto label_7cb308;
    }
    ctx->pc = 0x7CB300u;
    SET_GPR_U32(ctx, 31, 0x7CB308u);
    ctx->pc = 0x7CB304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB300u;
    // 0x7cb304: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB300u, 0x7CB308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB308u;
label_7cb308:
    // 0x7cb308: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb30c:
    // 0x7cb30c: 0x1040046a  beqz        $v0, . + 4 + (0x46A << 2)
label_7cb310:
    if (ctx->pc == 0x7CB310u) {
        ctx->pc = 0x7CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB30Cu;
        // 0x7cb310: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB314u;
        goto label_7cb314;
    }
    ctx->pc = 0x7CB30Cu;
    {
        const bool branch_taken_0x7cb30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB30Cu;
        // 0x7cb310: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb30c) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB314u;
label_7cb314:
    // 0x7cb314: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cb314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cb318:
    // 0x7cb318: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cb318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7cb31c:
    // 0x7cb31c: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cb31cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cb320:
    // 0x7cb320: 0x2446f4e8  addiu       $a2, $v0, -0xB18
    ctx->pc = 0x7cb320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964456));
label_7cb324:
    // 0x7cb324: 0x24658832  addiu       $a1, $v1, -0x77CE
    ctx->pc = 0x7cb324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
label_7cb328:
    // 0x7cb328: 0x88ca0003  lwl         $t2, 0x3($a2)
    ctx->pc = 0x7cb328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_7cb32c:
    // 0x7cb32c: 0x98ca0000  lwr         $t2, 0x0($a2)
    ctx->pc = 0x7cb32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_7cb330:
    // 0x7cb330: 0x84cb0004  lh          $t3, 0x4($a2)
    ctx->pc = 0x7cb330u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_7cb334:
    // 0x7cb334: 0xa8aa0003  swl         $t2, 0x3($a1)
    ctx->pc = 0x7cb334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb338:
    // 0x7cb338: 0xb8aa0000  swr         $t2, 0x0($a1)
    ctx->pc = 0x7cb338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb33c:
    // 0x7cb33c: 0xa4ab0004  sh          $t3, 0x4($a1)
    ctx->pc = 0x7cb33cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 11));
label_7cb340:
    // 0x7cb340: 0x80ca0006  lb          $t2, 0x6($a2)
    ctx->pc = 0x7cb340u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
label_7cb344:
    // 0x7cb344: 0xa0aa0006  sb          $t2, 0x6($a1)
    ctx->pc = 0x7cb344u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 10));
label_7cb348:
    // 0x7cb348: 0xc1f2250  jal         func_7C8940
label_7cb34c:
    if (ctx->pc == 0x7CB34Cu) {
        ctx->pc = 0x7CB350u;
        goto label_7cb350;
    }
    ctx->pc = 0x7CB348u;
    SET_GPR_U32(ctx, 31, 0x7CB350u);
    ctx->pc = 0x7C8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8940u, 0x7CB348u, 0x7CB350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB350u;
label_7cb350:
    // 0x7cb350: 0xc1f2742  jal         func_7C9D08
label_7cb354:
    if (ctx->pc == 0x7CB354u) {
        ctx->pc = 0x7CB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB350u;
        // 0x7cb354: 0x24041003  addiu       $a0, $zero, 0x1003 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4099));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB358u;
        goto label_7cb358;
    }
    ctx->pc = 0x7CB350u;
    SET_GPR_U32(ctx, 31, 0x7CB358u);
    ctx->pc = 0x7CB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB350u;
    // 0x7cb354: 0x24041003  addiu       $a0, $zero, 0x1003 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4099));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB350u, 0x7CB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB358u;
label_7cb358:
    // 0x7cb358: 0x10000458  b           . + 4 + (0x458 << 2)
label_7cb35c:
    if (ctx->pc == 0x7CB35Cu) {
        ctx->pc = 0x7CB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB358u;
        // 0x7cb35c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB360u;
        goto label_7cb360;
    }
    ctx->pc = 0x7CB358u;
    {
        const bool branch_taken_0x7cb358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB358u;
        // 0x7cb35c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb358) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB360u;
label_7cb360:
    // 0x7cb360: 0xc1f2602  jal         func_7C9808
label_7cb364:
    if (ctx->pc == 0x7CB364u) {
        ctx->pc = 0x7CB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB360u;
        // 0x7cb364: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB368u;
        goto label_7cb368;
    }
    ctx->pc = 0x7CB360u;
    SET_GPR_U32(ctx, 31, 0x7CB368u);
    ctx->pc = 0x7CB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB360u;
    // 0x7cb364: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB360u, 0x7CB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB368u;
label_7cb368:
    // 0x7cb368: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb36c:
    // 0x7cb36c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb370:
    // 0x7cb370: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb370u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb374:
    // 0x7cb374: 0x56030451  bnel        $s0, $v1, . + 4 + (0x451 << 2)
label_7cb378:
    if (ctx->pc == 0x7CB378u) {
        ctx->pc = 0x7CB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB374u;
        // 0x7cb378: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB37Cu;
        goto label_7cb37c;
    }
    ctx->pc = 0x7CB374u;
    {
        const bool branch_taken_0x7cb374 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cb374) {
            ctx->pc = 0x7CB378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB374u;
            // 0x7cb378: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB37Cu;
label_7cb37c:
    // 0x7cb37c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb380:
    // 0x7cb380: 0x4800104  bltz        $a0, . + 4 + (0x104 << 2)
label_7cb384:
    if (ctx->pc == 0x7CB384u) {
        ctx->pc = 0x7CB388u;
        goto label_7cb388;
    }
    ctx->pc = 0x7CB380u;
    {
        const bool branch_taken_0x7cb380 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7cb380) {
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB388u;
label_7cb388:
    // 0x7cb388: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cb388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cb38c:
    // 0x7cb38c: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cb38cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cb390:
    // 0x7cb390: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cb390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cb394:
    // 0x7cb394: 0x10000414  b           . + 4 + (0x414 << 2)
label_7cb398:
    if (ctx->pc == 0x7CB398u) {
        ctx->pc = 0x7CB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB394u;
        // 0x7cb398: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB39Cu;
        goto label_7cb39c;
    }
    ctx->pc = 0x7CB394u;
    {
        const bool branch_taken_0x7cb394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB394u;
        // 0x7cb398: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb394) {
            ctx->pc = 0x7CC3E8u;
            goto label_7cc3e8;
        }
    }
    ctx->pc = 0x7CB39Cu;
label_7cb39c:
    // 0x7cb39c: 0xc1f2602  jal         func_7C9808
label_7cb3a0:
    if (ctx->pc == 0x7CB3A0u) {
        ctx->pc = 0x7CB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB39Cu;
        // 0x7cb3a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB3A4u;
        goto label_7cb3a4;
    }
    ctx->pc = 0x7CB39Cu;
    SET_GPR_U32(ctx, 31, 0x7CB3A4u);
    ctx->pc = 0x7CB3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB39Cu;
    // 0x7cb3a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB39Cu, 0x7CB3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB3A4u;
label_7cb3a4:
    // 0x7cb3a4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb3a8:
    // 0x7cb3a8: 0x10400443  beqz        $v0, . + 4 + (0x443 << 2)
label_7cb3ac:
    if (ctx->pc == 0x7CB3ACu) {
        ctx->pc = 0x7CB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB3A8u;
        // 0x7cb3ac: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB3B0u;
        goto label_7cb3b0;
    }
    ctx->pc = 0x7CB3A8u;
    {
        const bool branch_taken_0x7cb3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB3A8u;
        // 0x7cb3ac: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb3a8) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB3B0u;
label_7cb3b0:
    // 0x7cb3b0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7cb3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7cb3b4:
    // 0x7cb3b4: 0x24448832  addiu       $a0, $v0, -0x77CE
    ctx->pc = 0x7cb3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cb3b8:
    // 0x7cb3b8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7cb3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7cb3bc:
    // 0x7cb3bc: 0x2486ffb3  addiu       $a2, $a0, -0x4D
    ctx->pc = 0x7cb3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967219));
label_7cb3c0:
    // 0x7cb3c0: 0x246bf4f0  addiu       $t3, $v1, -0xB10
    ctx->pc = 0x7cb3c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964464));
label_7cb3c4:
    // 0x7cb3c4: 0x244a8832  addiu       $t2, $v0, -0x77CE
    ctx->pc = 0x7cb3c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cb3c8:
    // 0x7cb3c8: 0x89680003  lwl         $t0, 0x3($t3)
    ctx->pc = 0x7cb3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_7cb3cc:
    // 0x7cb3cc: 0x99680000  lwr         $t0, 0x0($t3)
    ctx->pc = 0x7cb3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_7cb3d0:
    // 0x7cb3d0: 0x81690004  lb          $t1, 0x4($t3)
    ctx->pc = 0x7cb3d0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
label_7cb3d4:
    // 0x7cb3d4: 0xa9480003  swl         $t0, 0x3($t2)
    ctx->pc = 0x7cb3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb3d8:
    // 0x7cb3d8: 0xb9480000  swr         $t0, 0x0($t2)
    ctx->pc = 0x7cb3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb3dc:
    // 0x7cb3dc: 0xa1490004  sb          $t1, 0x4($t2)
    ctx->pc = 0x7cb3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4), (uint8_t)GPR_U32(ctx, 9));
label_7cb3e0:
    // 0x7cb3e0: 0x2484ffc8  addiu       $a0, $a0, -0x38
    ctx->pc = 0x7cb3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967240));
label_7cb3e4:
    // 0x7cb3e4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7cb3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7cb3e8:
    // 0x7cb3e8: 0xc1f320c  jal         func_7CC830
label_7cb3ec:
    if (ctx->pc == 0x7CB3ECu) {
        ctx->pc = 0x7CB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB3E8u;
        // 0x7cb3ec: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB3F0u;
        goto label_7cb3f0;
    }
    ctx->pc = 0x7CB3E8u;
    SET_GPR_U32(ctx, 31, 0x7CB3F0u);
    ctx->pc = 0x7CB3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB3E8u;
    // 0x7cb3ec: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC830u, 0x7CB3E8u, 0x7CB3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB3F0u;
label_7cb3f0:
    // 0x7cb3f0: 0xc1f2900  jal         func_7CA400
label_7cb3f4:
    if (ctx->pc == 0x7CB3F4u) {
        ctx->pc = 0x7CB3F8u;
        goto label_7cb3f8;
    }
    ctx->pc = 0x7CB3F0u;
    SET_GPR_U32(ctx, 31, 0x7CB3F8u);
    ctx->pc = 0x7CA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA400u, 0x7CB3F0u, 0x7CB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB3F8u;
label_7cb3f8:
    // 0x7cb3f8: 0xc1f2742  jal         func_7C9D08
label_7cb3fc:
    if (ctx->pc == 0x7CB3FCu) {
        ctx->pc = 0x7CB3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB3F8u;
        // 0x7cb3fc: 0x24041005  addiu       $a0, $zero, 0x1005 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB400u;
        goto label_7cb400;
    }
    ctx->pc = 0x7CB3F8u;
    SET_GPR_U32(ctx, 31, 0x7CB400u);
    ctx->pc = 0x7CB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB3F8u;
    // 0x7cb3fc: 0x24041005  addiu       $a0, $zero, 0x1005 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB3F8u, 0x7CB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB400u;
label_7cb400:
    // 0x7cb400: 0x1000042e  b           . + 4 + (0x42E << 2)
label_7cb404:
    if (ctx->pc == 0x7CB404u) {
        ctx->pc = 0x7CB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB400u;
        // 0x7cb404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB408u;
        goto label_7cb408;
    }
    ctx->pc = 0x7CB400u;
    {
        const bool branch_taken_0x7cb400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB400u;
        // 0x7cb404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb400) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB408u;
label_7cb408:
    // 0x7cb408: 0xc1f2602  jal         func_7C9808
label_7cb40c:
    if (ctx->pc == 0x7CB40Cu) {
        ctx->pc = 0x7CB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB408u;
        // 0x7cb40c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB410u;
        goto label_7cb410;
    }
    ctx->pc = 0x7CB408u;
    SET_GPR_U32(ctx, 31, 0x7CB410u);
    ctx->pc = 0x7CB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB408u;
    // 0x7cb40c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB408u, 0x7CB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB410u;
label_7cb410:
    // 0x7cb410: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb414:
    // 0x7cb414: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb418:
    // 0x7cb418: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb418u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb41c:
    // 0x7cb41c: 0x16030427  bne         $s0, $v1, . + 4 + (0x427 << 2)
label_7cb420:
    if (ctx->pc == 0x7CB420u) {
        ctx->pc = 0x7CB420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB41Cu;
        // 0x7cb420: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB424u;
        goto label_7cb424;
    }
    ctx->pc = 0x7CB41Cu;
    {
        const bool branch_taken_0x7cb41c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB41Cu;
        // 0x7cb420: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb41c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB424u;
label_7cb424:
    // 0x7cb424: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x7cb424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb428:
    // 0x7cb428: 0x4a000d9  bltz        $a1, . + 4 + (0xD9 << 2)
label_7cb42c:
    if (ctx->pc == 0x7CB42Cu) {
        ctx->pc = 0x7CB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB428u;
        // 0x7cb42c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB430u;
        goto label_7cb430;
    }
    ctx->pc = 0x7CB428u;
    {
        const bool branch_taken_0x7cb428 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7CB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB428u;
        // 0x7cb42c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb428) {
            ctx->pc = 0x7CB790u;
            goto label_7cb790;
        }
    }
    ctx->pc = 0x7CB430u;
label_7cb430:
    // 0x7cb430: 0x100000d1  b           . + 4 + (0xD1 << 2)
label_7cb434:
    if (ctx->pc == 0x7CB434u) {
        ctx->pc = 0x7CB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB430u;
        // 0x7cb434: 0x24041006  addiu       $a0, $zero, 0x1006 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB438u;
        goto label_7cb438;
    }
    ctx->pc = 0x7CB430u;
    {
        const bool branch_taken_0x7cb430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB430u;
        // 0x7cb434: 0x24041006  addiu       $a0, $zero, 0x1006 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb430) {
            ctx->pc = 0x7CB778u;
            goto label_7cb778;
        }
    }
    ctx->pc = 0x7CB438u;
label_7cb438:
    // 0x7cb438: 0xc1f2602  jal         func_7C9808
label_7cb43c:
    if (ctx->pc == 0x7CB43Cu) {
        ctx->pc = 0x7CB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB438u;
        // 0x7cb43c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB440u;
        goto label_7cb440;
    }
    ctx->pc = 0x7CB438u;
    SET_GPR_U32(ctx, 31, 0x7CB440u);
    ctx->pc = 0x7CB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB438u;
    // 0x7cb43c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB438u, 0x7CB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB440u;
label_7cb440:
    // 0x7cb440: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb444:
    // 0x7cb444: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb448:
    // 0x7cb448: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb448u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb44c:
    // 0x7cb44c: 0x5603041b  bnel        $s0, $v1, . + 4 + (0x41B << 2)
label_7cb450:
    if (ctx->pc == 0x7CB450u) {
        ctx->pc = 0x7CB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB44Cu;
        // 0x7cb450: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB454u;
        goto label_7cb454;
    }
    ctx->pc = 0x7CB44Cu;
    {
        const bool branch_taken_0x7cb44c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cb44c) {
            ctx->pc = 0x7CB450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB44Cu;
            // 0x7cb450: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB454u;
label_7cb454:
    // 0x7cb454: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb458:
    // 0x7cb458: 0x4800013  bltz        $a0, . + 4 + (0x13 << 2)
label_7cb45c:
    if (ctx->pc == 0x7CB45Cu) {
        ctx->pc = 0x7CB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB458u;
        // 0x7cb45c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB460u;
        goto label_7cb460;
    }
    ctx->pc = 0x7CB458u;
    {
        const bool branch_taken_0x7cb458 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB458u;
        // 0x7cb45c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb458) {
            ctx->pc = 0x7CB4A8u;
            goto label_7cb4a8;
        }
    }
    ctx->pc = 0x7CB460u;
label_7cb460:
    // 0x7cb460: 0x244587a0  addiu       $a1, $v0, -0x7860
    ctx->pc = 0x7cb460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
label_7cb464:
    // 0x7cb464: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x7cb464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_7cb468:
    // 0x7cb468: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
label_7cb46c:
    if (ctx->pc == 0x7CB46Cu) {
        ctx->pc = 0x7CB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB468u;
        // 0x7cb46c: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB470u;
        goto label_7cb470;
    }
    ctx->pc = 0x7CB468u;
    {
        const bool branch_taken_0x7cb468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7CB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB468u;
        // 0x7cb46c: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb468) {
            ctx->pc = 0x7CB528u;
            goto label_7cb528;
        }
    }
    ctx->pc = 0x7CB470u;
label_7cb470:
    // 0x7cb470: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x7cb470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7cb474:
    // 0x7cb474: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7cb474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7cb478:
    // 0x7cb478: 0x8f851d44  lw          $a1, 0x1D44($gp)
    ctx->pc = 0x7cb478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
label_7cb47c:
    // 0x7cb47c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7cb47cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7cb480:
    // 0x7cb480: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7cb480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_7cb484:
    // 0x7cb484: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7cb484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7cb488:
    // 0x7cb488: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7cb488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7cb48c:
    // 0x7cb48c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7cb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7cb490:
    // 0x7cb490: 0xc1f28da  jal         func_7CA368
label_7cb494:
    if (ctx->pc == 0x7CB494u) {
        ctx->pc = 0x7CB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB490u;
        // 0x7cb494: 0xa0500001  sb          $s0, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB498u;
        goto label_7cb498;
    }
    ctx->pc = 0x7CB490u;
    SET_GPR_U32(ctx, 31, 0x7CB498u);
    ctx->pc = 0x7CB494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB490u;
    // 0x7cb494: 0xa0500001  sb          $s0, 0x1($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CB490u, 0x7CB498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB498u;
label_7cb498:
    // 0x7cb498: 0xc1f2742  jal         func_7C9D08
label_7cb49c:
    if (ctx->pc == 0x7CB49Cu) {
        ctx->pc = 0x7CB49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB498u;
        // 0x7cb49c: 0x2404100a  addiu       $a0, $zero, 0x100A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4A0u;
        goto label_7cb4a0;
    }
    ctx->pc = 0x7CB498u;
    SET_GPR_U32(ctx, 31, 0x7CB4A0u);
    ctx->pc = 0x7CB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB498u;
    // 0x7cb49c: 0x2404100a  addiu       $a0, $zero, 0x100A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB498u, 0x7CB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB4A0u;
label_7cb4a0:
    // 0x7cb4a0: 0x10000406  b           . + 4 + (0x406 << 2)
label_7cb4a4:
    if (ctx->pc == 0x7CB4A4u) {
        ctx->pc = 0x7CB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4A0u;
        // 0x7cb4a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4A8u;
        goto label_7cb4a8;
    }
    ctx->pc = 0x7CB4A0u;
    {
        const bool branch_taken_0x7cb4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4A0u;
        // 0x7cb4a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb4a0) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB4A8u;
label_7cb4a8:
    // 0x7cb4a8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_7cb4ac:
    if (ctx->pc == 0x7CB4ACu) {
        ctx->pc = 0x7CB4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4A8u;
        // 0x7cb4ac: 0xaf841d24  sw          $a0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4B0u;
        goto label_7cb4b0;
    }
    ctx->pc = 0x7CB4A8u;
    {
        const bool branch_taken_0x7cb4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4A8u;
        // 0x7cb4ac: 0xaf841d24  sw          $a0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb4a8) {
            ctx->pc = 0x7CB560u;
            goto label_7cb560;
        }
    }
    ctx->pc = 0x7CB4B0u;
label_7cb4b0:
    // 0x7cb4b0: 0xc1f2602  jal         func_7C9808
label_7cb4b4:
    if (ctx->pc == 0x7CB4B4u) {
        ctx->pc = 0x7CB4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4B0u;
        // 0x7cb4b4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4B8u;
        goto label_7cb4b8;
    }
    ctx->pc = 0x7CB4B0u;
    SET_GPR_U32(ctx, 31, 0x7CB4B8u);
    ctx->pc = 0x7CB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB4B0u;
    // 0x7cb4b4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB4B0u, 0x7CB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB4B8u;
label_7cb4b8:
    // 0x7cb4b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb4bc:
    // 0x7cb4bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb4c0:
    // 0x7cb4c0: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb4c0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb4c4:
    // 0x7cb4c4: 0x160303fd  bne         $s0, $v1, . + 4 + (0x3FD << 2)
label_7cb4c8:
    if (ctx->pc == 0x7CB4C8u) {
        ctx->pc = 0x7CB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4C4u;
        // 0x7cb4c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4CCu;
        goto label_7cb4cc;
    }
    ctx->pc = 0x7CB4C4u;
    {
        const bool branch_taken_0x7cb4c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4C4u;
        // 0x7cb4c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb4c4) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB4CCu;
label_7cb4cc:
    // 0x7cb4cc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb4d0:
    // 0x7cb4d0: 0x4420023  bltzl       $v0, . + 4 + (0x23 << 2)
label_7cb4d4:
    if (ctx->pc == 0x7CB4D4u) {
        ctx->pc = 0x7CB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4D0u;
        // 0x7cb4d4: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4D8u;
        goto label_7cb4d8;
    }
    ctx->pc = 0x7CB4D0u;
    {
        const bool branch_taken_0x7cb4d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cb4d0) {
            ctx->pc = 0x7CB4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB4D0u;
            // 0x7cb4d4: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB560u;
            goto label_7cb560;
        }
    }
    ctx->pc = 0x7CB4D8u;
label_7cb4d8:
    // 0x7cb4d8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cb4dc:
    // 0x7cb4dc: 0x244387a0  addiu       $v1, $v0, -0x7860
    ctx->pc = 0x7cb4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
label_7cb4e0:
    // 0x7cb4e0: 0x8c4487a0  lw          $a0, -0x7860($v0)
    ctx->pc = 0x7cb4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936480)));
label_7cb4e4:
    // 0x7cb4e4: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x7cb4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7cb4e8:
    // 0x7cb4e8: 0xc1f2462  jal         func_7C9188
label_7cb4ec:
    if (ctx->pc == 0x7CB4ECu) {
        ctx->pc = 0x7CB4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4E8u;
        // 0x7cb4ec: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4F0u;
        goto label_7cb4f0;
    }
    ctx->pc = 0x7CB4E8u;
    SET_GPR_U32(ctx, 31, 0x7CB4F0u);
    ctx->pc = 0x7CB4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB4E8u;
    // 0x7cb4ec: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9188u, 0x7CB4E8u, 0x7CB4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB4F0u;
label_7cb4f0:
    // 0x7cb4f0: 0xc1f2742  jal         func_7C9D08
label_7cb4f4:
    if (ctx->pc == 0x7CB4F4u) {
        ctx->pc = 0x7CB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4F0u;
        // 0x7cb4f4: 0x24041009  addiu       $a0, $zero, 0x1009 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB4F8u;
        goto label_7cb4f8;
    }
    ctx->pc = 0x7CB4F0u;
    SET_GPR_U32(ctx, 31, 0x7CB4F8u);
    ctx->pc = 0x7CB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB4F0u;
    // 0x7cb4f4: 0x24041009  addiu       $a0, $zero, 0x1009 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB4F0u, 0x7CB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB4F8u;
label_7cb4f8:
    // 0x7cb4f8: 0x100003f0  b           . + 4 + (0x3F0 << 2)
label_7cb4fc:
    if (ctx->pc == 0x7CB4FCu) {
        ctx->pc = 0x7CB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4F8u;
        // 0x7cb4fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB500u;
        goto label_7cb500;
    }
    ctx->pc = 0x7CB4F8u;
    {
        const bool branch_taken_0x7cb4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB4F8u;
        // 0x7cb4fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb4f8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB500u;
label_7cb500:
    // 0x7cb500: 0xc1f2602  jal         func_7C9808
label_7cb504:
    if (ctx->pc == 0x7CB504u) {
        ctx->pc = 0x7CB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB500u;
        // 0x7cb504: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB508u;
        goto label_7cb508;
    }
    ctx->pc = 0x7CB500u;
    SET_GPR_U32(ctx, 31, 0x7CB508u);
    ctx->pc = 0x7CB504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB500u;
    // 0x7cb504: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB500u, 0x7CB508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB508u;
label_7cb508:
    // 0x7cb508: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb50c:
    // 0x7cb50c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb510:
    // 0x7cb510: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb510u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb514:
    // 0x7cb514: 0x160303e9  bne         $s0, $v1, . + 4 + (0x3E9 << 2)
label_7cb518:
    if (ctx->pc == 0x7CB518u) {
        ctx->pc = 0x7CB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB514u;
        // 0x7cb518: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB51Cu;
        goto label_7cb51c;
    }
    ctx->pc = 0x7CB514u;
    {
        const bool branch_taken_0x7cb514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB514u;
        // 0x7cb518: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb514) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB51Cu;
label_7cb51c:
    // 0x7cb51c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb520:
    // 0x7cb520: 0x442000f  bltzl       $v0, . + 4 + (0xF << 2)
label_7cb524:
    if (ctx->pc == 0x7CB524u) {
        ctx->pc = 0x7CB524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB520u;
        // 0x7cb524: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB528u;
        goto label_7cb528;
    }
    ctx->pc = 0x7CB520u;
    {
        const bool branch_taken_0x7cb520 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cb520) {
            ctx->pc = 0x7CB524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB520u;
            // 0x7cb524: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB560u;
            goto label_7cb560;
        }
    }
    ctx->pc = 0x7CB528u;
label_7cb528:
    // 0x7cb528: 0xc1f2742  jal         func_7C9D08
label_7cb52c:
    if (ctx->pc == 0x7CB52Cu) {
        ctx->pc = 0x7CB52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB528u;
        // 0x7cb52c: 0x24041006  addiu       $a0, $zero, 0x1006 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB530u;
        goto label_7cb530;
    }
    ctx->pc = 0x7CB528u;
    SET_GPR_U32(ctx, 31, 0x7CB530u);
    ctx->pc = 0x7CB52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB528u;
    // 0x7cb52c: 0x24041006  addiu       $a0, $zero, 0x1006 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB528u, 0x7CB530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB530u;
label_7cb530:
    // 0x7cb530: 0x100003e2  b           . + 4 + (0x3E2 << 2)
label_7cb534:
    if (ctx->pc == 0x7CB534u) {
        ctx->pc = 0x7CB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB530u;
        // 0x7cb534: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB538u;
        goto label_7cb538;
    }
    ctx->pc = 0x7CB530u;
    {
        const bool branch_taken_0x7cb530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB530u;
        // 0x7cb534: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb530) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB538u;
label_7cb538:
    // 0x7cb538: 0xc1f2602  jal         func_7C9808
label_7cb53c:
    if (ctx->pc == 0x7CB53Cu) {
        ctx->pc = 0x7CB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB538u;
        // 0x7cb53c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB540u;
        goto label_7cb540;
    }
    ctx->pc = 0x7CB538u;
    SET_GPR_U32(ctx, 31, 0x7CB540u);
    ctx->pc = 0x7CB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB538u;
    // 0x7cb53c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB538u, 0x7CB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB540u;
label_7cb540:
    // 0x7cb540: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb544:
    // 0x7cb544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb548:
    // 0x7cb548: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb548u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb54c:
    // 0x7cb54c: 0x160303db  bne         $s0, $v1, . + 4 + (0x3DB << 2)
label_7cb550:
    if (ctx->pc == 0x7CB550u) {
        ctx->pc = 0x7CB550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB54Cu;
        // 0x7cb550: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB554u;
        goto label_7cb554;
    }
    ctx->pc = 0x7CB54Cu;
    {
        const bool branch_taken_0x7cb54c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB54Cu;
        // 0x7cb550: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb54c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB554u;
label_7cb554:
    // 0x7cb554: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb558:
    // 0x7cb558: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_7cb55c:
    if (ctx->pc == 0x7CB55Cu) {
        ctx->pc = 0x7CB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB558u;
        // 0x7cb55c: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB560u;
        goto label_7cb560;
    }
    ctx->pc = 0x7CB558u;
    {
        const bool branch_taken_0x7cb558 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cb558) {
            ctx->pc = 0x7CB55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB558u;
            // 0x7cb55c: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB560u;
            goto label_7cb560;
        }
    }
    ctx->pc = 0x7CB560u;
label_7cb560:
    // 0x7cb560: 0xc1f28e4  jal         func_7CA390
label_7cb564:
    if (ctx->pc == 0x7CB564u) {
        ctx->pc = 0x7CB568u;
        goto label_7cb568;
    }
    ctx->pc = 0x7CB560u;
    SET_GPR_U32(ctx, 31, 0x7CB568u);
    ctx->pc = 0x7CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA390u, 0x7CB560u, 0x7CB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB568u;
label_7cb568:
    // 0x7cb568: 0xc1f2742  jal         func_7C9D08
label_7cb56c:
    if (ctx->pc == 0x7CB56Cu) {
        ctx->pc = 0x7CB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB568u;
        // 0x7cb56c: 0x2404100b  addiu       $a0, $zero, 0x100B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4107));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB570u;
        goto label_7cb570;
    }
    ctx->pc = 0x7CB568u;
    SET_GPR_U32(ctx, 31, 0x7CB570u);
    ctx->pc = 0x7CB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB568u;
    // 0x7cb56c: 0x2404100b  addiu       $a0, $zero, 0x100B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB568u, 0x7CB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB570u;
label_7cb570:
    // 0x7cb570: 0x100003d2  b           . + 4 + (0x3D2 << 2)
label_7cb574:
    if (ctx->pc == 0x7CB574u) {
        ctx->pc = 0x7CB574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB570u;
        // 0x7cb574: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB578u;
        goto label_7cb578;
    }
    ctx->pc = 0x7CB570u;
    {
        const bool branch_taken_0x7cb570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB570u;
        // 0x7cb574: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb570) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB578u;
label_7cb578:
    // 0x7cb578: 0xc1f2602  jal         func_7C9808
label_7cb57c:
    if (ctx->pc == 0x7CB57Cu) {
        ctx->pc = 0x7CB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB578u;
        // 0x7cb57c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB580u;
        goto label_7cb580;
    }
    ctx->pc = 0x7CB578u;
    SET_GPR_U32(ctx, 31, 0x7CB580u);
    ctx->pc = 0x7CB57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB578u;
    // 0x7cb57c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB578u, 0x7CB580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB580u;
label_7cb580:
    // 0x7cb580: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb584:
    // 0x7cb584: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb588:
    // 0x7cb588: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb588u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb58c:
    // 0x7cb58c: 0x560303cb  bnel        $s0, $v1, . + 4 + (0x3CB << 2)
label_7cb590:
    if (ctx->pc == 0x7CB590u) {
        ctx->pc = 0x7CB590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB58Cu;
        // 0x7cb590: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB594u;
        goto label_7cb594;
    }
    ctx->pc = 0x7CB58Cu;
    {
        const bool branch_taken_0x7cb58c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cb58c) {
            ctx->pc = 0x7CB590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB58Cu;
            // 0x7cb590: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB594u;
label_7cb594:
    // 0x7cb594: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb598:
    // 0x7cb598: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
label_7cb59c:
    if (ctx->pc == 0x7CB59Cu) {
        ctx->pc = 0x7CB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB598u;
        // 0x7cb59c: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5A0u;
        goto label_7cb5a0;
    }
    ctx->pc = 0x7CB598u;
    {
        const bool branch_taken_0x7cb598 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB598u;
        // 0x7cb59c: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb598) {
            ctx->pc = 0x7CB5E0u;
            goto label_7cb5e0;
        }
    }
    ctx->pc = 0x7CB5A0u;
label_7cb5a0:
    // 0x7cb5a0: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
label_7cb5a4:
    if (ctx->pc == 0x7CB5A4u) {
        ctx->pc = 0x7CB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5A0u;
        // 0x7cb5a4: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5A8u;
        goto label_7cb5a8;
    }
    ctx->pc = 0x7CB5A0u;
    {
        const bool branch_taken_0x7cb5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5A0u;
        // 0x7cb5a4: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb5a0) {
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB5A8u;
label_7cb5a8:
    // 0x7cb5a8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cb5ac:
    // 0x7cb5ac: 0x244287a0  addiu       $v0, $v0, -0x7860
    ctx->pc = 0x7cb5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
label_7cb5b0:
    // 0x7cb5b0: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x7cb5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_7cb5b4:
    // 0x7cb5b4: 0x14800077  bnez        $a0, . + 4 + (0x77 << 2)
label_7cb5b8:
    if (ctx->pc == 0x7CB5B8u) {
        ctx->pc = 0x7CB5BCu;
        goto label_7cb5bc;
    }
    ctx->pc = 0x7CB5B4u;
    {
        const bool branch_taken_0x7cb5b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb5b4) {
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB5BCu;
label_7cb5bc:
    // 0x7cb5bc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7cb5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7cb5c0:
    // 0x7cb5c0: 0xc1f2b88  jal         func_7CAE20
label_7cb5c4:
    if (ctx->pc == 0x7CB5C4u) {
        ctx->pc = 0x7CB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5C0u;
        // 0x7cb5c4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5C8u;
        goto label_7cb5c8;
    }
    ctx->pc = 0x7CB5C0u;
    SET_GPR_U32(ctx, 31, 0x7CB5C8u);
    ctx->pc = 0x7CB5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB5C0u;
    // 0x7cb5c4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x7CB5C0u, 0x7CB5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB5C8u;
label_7cb5c8:
    // 0x7cb5c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7cb5cc:
    if (ctx->pc == 0x7CB5CCu) {
        ctx->pc = 0x7CB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5C8u;
        // 0x7cb5cc: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5D0u;
        goto label_7cb5d0;
    }
    ctx->pc = 0x7CB5C8u;
    {
        const bool branch_taken_0x7cb5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5C8u;
        // 0x7cb5cc: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb5c8) {
            ctx->pc = 0x7CB5D8u;
            goto label_7cb5d8;
        }
    }
    ctx->pc = 0x7CB5D0u;
label_7cb5d0:
    // 0x7cb5d0: 0x10000381  b           . + 4 + (0x381 << 2)
label_7cb5d4:
    if (ctx->pc == 0x7CB5D4u) {
        ctx->pc = 0x7CB5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5D0u;
        // 0x7cb5d4: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5D8u;
        goto label_7cb5d8;
    }
    ctx->pc = 0x7CB5D0u;
    {
        const bool branch_taken_0x7cb5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5D0u;
        // 0x7cb5d4: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb5d0) {
            ctx->pc = 0x7CC3D8u;
            goto label_7cc3d8;
        }
    }
    ctx->pc = 0x7CB5D8u;
label_7cb5d8:
    // 0x7cb5d8: 0x1000037f  b           . + 4 + (0x37F << 2)
label_7cb5dc:
    if (ctx->pc == 0x7CB5DCu) {
        ctx->pc = 0x7CB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5D8u;
        // 0x7cb5dc: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5E0u;
        goto label_7cb5e0;
    }
    ctx->pc = 0x7CB5D8u;
    {
        const bool branch_taken_0x7cb5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5D8u;
        // 0x7cb5dc: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb5d8) {
            ctx->pc = 0x7CC3D8u;
            goto label_7cc3d8;
        }
    }
    ctx->pc = 0x7CB5E0u;
label_7cb5e0:
    // 0x7cb5e0: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
label_7cb5e4:
    if (ctx->pc == 0x7CB5E4u) {
        ctx->pc = 0x7CB5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5E0u;
        // 0x7cb5e4: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5E8u;
        goto label_7cb5e8;
    }
    ctx->pc = 0x7CB5E0u;
    {
        const bool branch_taken_0x7cb5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb5e0) {
            ctx->pc = 0x7CB5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB5E0u;
            // 0x7cb5e4: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB5E8u;
label_7cb5e8:
    // 0x7cb5e8: 0x1000006a  b           . + 4 + (0x6A << 2)
label_7cb5ec:
    if (ctx->pc == 0x7CB5ECu) {
        ctx->pc = 0x7CB5F0u;
        goto label_7cb5f0;
    }
    ctx->pc = 0x7CB5E8u;
    {
        const bool branch_taken_0x7cb5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cb5e8) {
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB5F0u;
label_7cb5f0:
    // 0x7cb5f0: 0xc1f2602  jal         func_7C9808
label_7cb5f4:
    if (ctx->pc == 0x7CB5F4u) {
        ctx->pc = 0x7CB5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5F0u;
        // 0x7cb5f4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB5F8u;
        goto label_7cb5f8;
    }
    ctx->pc = 0x7CB5F0u;
    SET_GPR_U32(ctx, 31, 0x7CB5F8u);
    ctx->pc = 0x7CB5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB5F0u;
    // 0x7cb5f4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB5F0u, 0x7CB5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB5F8u;
label_7cb5f8:
    // 0x7cb5f8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb5fc:
    // 0x7cb5fc: 0x104003ae  beqz        $v0, . + 4 + (0x3AE << 2)
label_7cb600:
    if (ctx->pc == 0x7CB600u) {
        ctx->pc = 0x7CB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5FCu;
        // 0x7cb600: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB604u;
        goto label_7cb604;
    }
    ctx->pc = 0x7CB5FCu;
    {
        const bool branch_taken_0x7cb5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB5FCu;
        // 0x7cb600: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb5fc) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB604u;
label_7cb604:
    // 0x7cb604: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7cb604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7cb608:
    // 0x7cb608: 0x24448832  addiu       $a0, $v0, -0x77CE
    ctx->pc = 0x7cb608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cb60c:
    // 0x7cb60c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7cb60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7cb610:
    // 0x7cb610: 0x2484ffb3  addiu       $a0, $a0, -0x4D
    ctx->pc = 0x7cb610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967219));
label_7cb614:
    // 0x7cb614: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cb614u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cb618:
    // 0x7cb618: 0x2469f4f8  addiu       $t1, $v1, -0xB08
    ctx->pc = 0x7cb618u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964472));
label_7cb61c:
    // 0x7cb61c: 0x24488832  addiu       $t0, $v0, -0x77CE
    ctx->pc = 0x7cb61cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cb620:
    // 0x7cb620: 0x89260003  lwl         $a2, 0x3($t1)
    ctx->pc = 0x7cb620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_7cb624:
    // 0x7cb624: 0x99260000  lwr         $a2, 0x0($t1)
    ctx->pc = 0x7cb624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_7cb628:
    // 0x7cb628: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x7cb628u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
label_7cb62c:
    // 0x7cb62c: 0xa9060003  swl         $a2, 0x3($t0)
    ctx->pc = 0x7cb62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb630:
    // 0x7cb630: 0xb9060000  swr         $a2, 0x0($t0)
    ctx->pc = 0x7cb630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb634:
    // 0x7cb634: 0xa1070004  sb          $a3, 0x4($t0)
    ctx->pc = 0x7cb634u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 7));
label_7cb638:
    // 0x7cb638: 0xc1f28ee  jal         func_7CA3B8
label_7cb63c:
    if (ctx->pc == 0x7CB63Cu) {
        ctx->pc = 0x7CB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB638u;
        // 0x7cb63c: 0x24a50e00  addiu       $a1, $a1, 0xE00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB640u;
        goto label_7cb640;
    }
    ctx->pc = 0x7CB638u;
    SET_GPR_U32(ctx, 31, 0x7CB640u);
    ctx->pc = 0x7CB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB638u;
    // 0x7cb63c: 0x24a50e00  addiu       $a1, $a1, 0xE00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA3B8u, 0x7CB638u, 0x7CB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB640u;
label_7cb640:
    // 0x7cb640: 0xc1f2742  jal         func_7C9D08
label_7cb644:
    if (ctx->pc == 0x7CB644u) {
        ctx->pc = 0x7CB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB640u;
        // 0x7cb644: 0x2404100d  addiu       $a0, $zero, 0x100D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4109));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB648u;
        goto label_7cb648;
    }
    ctx->pc = 0x7CB640u;
    SET_GPR_U32(ctx, 31, 0x7CB648u);
    ctx->pc = 0x7CB644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB640u;
    // 0x7cb644: 0x2404100d  addiu       $a0, $zero, 0x100D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB640u, 0x7CB648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB648u;
label_7cb648:
    // 0x7cb648: 0x1000039c  b           . + 4 + (0x39C << 2)
label_7cb64c:
    if (ctx->pc == 0x7CB64Cu) {
        ctx->pc = 0x7CB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB648u;
        // 0x7cb64c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB650u;
        goto label_7cb650;
    }
    ctx->pc = 0x7CB648u;
    {
        const bool branch_taken_0x7cb648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB648u;
        // 0x7cb64c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb648) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB650u;
label_7cb650:
    // 0x7cb650: 0xc1f2602  jal         func_7C9808
label_7cb654:
    if (ctx->pc == 0x7CB654u) {
        ctx->pc = 0x7CB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB650u;
        // 0x7cb654: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB658u;
        goto label_7cb658;
    }
    ctx->pc = 0x7CB650u;
    SET_GPR_U32(ctx, 31, 0x7CB658u);
    ctx->pc = 0x7CB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB650u;
    // 0x7cb654: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB650u, 0x7CB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB658u;
label_7cb658:
    // 0x7cb658: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb65c:
    // 0x7cb65c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb660:
    // 0x7cb660: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb660u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb664:
    // 0x7cb664: 0x16030395  bne         $s0, $v1, . + 4 + (0x395 << 2)
label_7cb668:
    if (ctx->pc == 0x7CB668u) {
        ctx->pc = 0x7CB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB664u;
        // 0x7cb668: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB66Cu;
        goto label_7cb66c;
    }
    ctx->pc = 0x7CB664u;
    {
        const bool branch_taken_0x7cb664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB664u;
        // 0x7cb668: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb664) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB66Cu;
label_7cb66c:
    // 0x7cb66c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb670:
    // 0x7cb670: 0x481002a  bgez        $a0, . + 4 + (0x2A << 2)
label_7cb674:
    if (ctx->pc == 0x7CB674u) {
        ctx->pc = 0x7CB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB670u;
        // 0x7cb674: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB678u;
        goto label_7cb678;
    }
    ctx->pc = 0x7CB670u;
    {
        const bool branch_taken_0x7cb670 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7CB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB670u;
        // 0x7cb674: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb670) {
            ctx->pc = 0x7CB71Cu;
            goto label_7cb71c;
        }
    }
    ctx->pc = 0x7CB678u;
label_7cb678:
    // 0x7cb678: 0x10000046  b           . + 4 + (0x46 << 2)
label_7cb67c:
    if (ctx->pc == 0x7CB67Cu) {
        ctx->pc = 0x7CB680u;
        goto label_7cb680;
    }
    ctx->pc = 0x7CB678u;
    {
        const bool branch_taken_0x7cb678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cb678) {
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB680u;
label_7cb680:
    // 0x7cb680: 0xc1f2602  jal         func_7C9808
label_7cb684:
    if (ctx->pc == 0x7CB684u) {
        ctx->pc = 0x7CB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB680u;
        // 0x7cb684: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB688u;
        goto label_7cb688;
    }
    ctx->pc = 0x7CB680u;
    SET_GPR_U32(ctx, 31, 0x7CB688u);
    ctx->pc = 0x7CB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB680u;
    // 0x7cb684: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB680u, 0x7CB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB688u;
label_7cb688:
    // 0x7cb688: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb68c:
    // 0x7cb68c: 0x1040038a  beqz        $v0, . + 4 + (0x38A << 2)
label_7cb690:
    if (ctx->pc == 0x7CB690u) {
        ctx->pc = 0x7CB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB68Cu;
        // 0x7cb690: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB694u;
        goto label_7cb694;
    }
    ctx->pc = 0x7CB68Cu;
    {
        const bool branch_taken_0x7cb68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB68Cu;
        // 0x7cb690: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb68c) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CB694u;
label_7cb694:
    // 0x7cb694: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7cb694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7cb698:
    // 0x7cb698: 0x24468832  addiu       $a2, $v0, -0x77CE
    ctx->pc = 0x7cb698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cb69c:
    // 0x7cb69c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7cb69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7cb6a0:
    // 0x7cb6a0: 0x24d0ffc8  addiu       $s0, $a2, -0x38
    ctx->pc = 0x7cb6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967240));
label_7cb6a4:
    // 0x7cb6a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7cb6a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cb6a8:
    // 0x7cb6a8: 0x24c6ffb3  addiu       $a2, $a2, -0x4D
    ctx->pc = 0x7cb6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967219));
label_7cb6ac:
    // 0x7cb6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cb6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cb6b0:
    // 0x7cb6b0: 0x2469f4f8  addiu       $t1, $v1, -0xB08
    ctx->pc = 0x7cb6b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964472));
label_7cb6b4:
    // 0x7cb6b4: 0x24488832  addiu       $t0, $v0, -0x77CE
    ctx->pc = 0x7cb6b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cb6b8:
    // 0x7cb6b8: 0x892a0003  lwl         $t2, 0x3($t1)
    ctx->pc = 0x7cb6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_7cb6bc:
    // 0x7cb6bc: 0x992a0000  lwr         $t2, 0x0($t1)
    ctx->pc = 0x7cb6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_7cb6c0:
    // 0x7cb6c0: 0x812b0004  lb          $t3, 0x4($t1)
    ctx->pc = 0x7cb6c0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
label_7cb6c4:
    // 0x7cb6c4: 0xa90a0003  swl         $t2, 0x3($t0)
    ctx->pc = 0x7cb6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb6c8:
    // 0x7cb6c8: 0xb90a0000  swr         $t2, 0x0($t0)
    ctx->pc = 0x7cb6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cb6cc:
    // 0x7cb6cc: 0xa10b0004  sb          $t3, 0x4($t0)
    ctx->pc = 0x7cb6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 11));
label_7cb6d0:
    // 0x7cb6d0: 0xc1f320c  jal         func_7CC830
label_7cb6d4:
    if (ctx->pc == 0x7CB6D4u) {
        ctx->pc = 0x7CB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6D0u;
        // 0x7cb6d4: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB6D8u;
        goto label_7cb6d8;
    }
    ctx->pc = 0x7CB6D0u;
    SET_GPR_U32(ctx, 31, 0x7CB6D8u);
    ctx->pc = 0x7CB6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB6D0u;
    // 0x7cb6d4: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC830u, 0x7CB6D0u, 0x7CB6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB6D8u;
label_7cb6d8:
    // 0x7cb6d8: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cb6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cb6dc:
    // 0x7cb6dc: 0xc1f2304  jal         func_7C8C10
label_7cb6e0:
    if (ctx->pc == 0x7CB6E0u) {
        ctx->pc = 0x7CB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6DCu;
        // 0x7cb6e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB6E4u;
        goto label_7cb6e4;
    }
    ctx->pc = 0x7CB6DCu;
    SET_GPR_U32(ctx, 31, 0x7CB6E4u);
    ctx->pc = 0x7CB6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB6DCu;
    // 0x7cb6e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8C10u, 0x7CB6DCu, 0x7CB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB6E4u;
label_7cb6e4:
    // 0x7cb6e4: 0xc1f2742  jal         func_7C9D08
label_7cb6e8:
    if (ctx->pc == 0x7CB6E8u) {
        ctx->pc = 0x7CB6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6E4u;
        // 0x7cb6e8: 0x2404100f  addiu       $a0, $zero, 0x100F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4111));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB6ECu;
        goto label_7cb6ec;
    }
    ctx->pc = 0x7CB6E4u;
    SET_GPR_U32(ctx, 31, 0x7CB6ECu);
    ctx->pc = 0x7CB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB6E4u;
    // 0x7cb6e8: 0x2404100f  addiu       $a0, $zero, 0x100F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB6E4u, 0x7CB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB6ECu;
label_7cb6ec:
    // 0x7cb6ec: 0x10000373  b           . + 4 + (0x373 << 2)
label_7cb6f0:
    if (ctx->pc == 0x7CB6F0u) {
        ctx->pc = 0x7CB6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6ECu;
        // 0x7cb6f0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB6F4u;
        goto label_7cb6f4;
    }
    ctx->pc = 0x7CB6ECu;
    {
        const bool branch_taken_0x7cb6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6ECu;
        // 0x7cb6f0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb6ec) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB6F4u;
label_7cb6f4:
    // 0x7cb6f4: 0xc1f2602  jal         func_7C9808
label_7cb6f8:
    if (ctx->pc == 0x7CB6F8u) {
        ctx->pc = 0x7CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6F4u;
        // 0x7cb6f8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB6FCu;
        goto label_7cb6fc;
    }
    ctx->pc = 0x7CB6F4u;
    SET_GPR_U32(ctx, 31, 0x7CB6FCu);
    ctx->pc = 0x7CB6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB6F4u;
    // 0x7cb6f8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB6F4u, 0x7CB6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB6FCu;
label_7cb6fc:
    // 0x7cb6fc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb700:
    // 0x7cb700: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb704:
    // 0x7cb704: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb704u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb708:
    // 0x7cb708: 0x1603036c  bne         $s0, $v1, . + 4 + (0x36C << 2)
label_7cb70c:
    if (ctx->pc == 0x7CB70Cu) {
        ctx->pc = 0x7CB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB708u;
        // 0x7cb70c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB710u;
        goto label_7cb710;
    }
    ctx->pc = 0x7CB708u;
    {
        const bool branch_taken_0x7cb708 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB708u;
        // 0x7cb70c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb708) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB710u;
label_7cb710:
    // 0x7cb710: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb714:
    // 0x7cb714: 0x480001f  bltz        $a0, . + 4 + (0x1F << 2)
label_7cb718:
    if (ctx->pc == 0x7CB718u) {
        ctx->pc = 0x7CB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB714u;
        // 0x7cb718: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB71Cu;
        goto label_7cb71c;
    }
    ctx->pc = 0x7CB714u;
    {
        const bool branch_taken_0x7cb714 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB714u;
        // 0x7cb718: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb714) {
            ctx->pc = 0x7CB794u;
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB71Cu;
label_7cb71c:
    // 0x7cb71c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7cb71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7cb720:
    // 0x7cb720: 0x261087fa  addiu       $s0, $s0, -0x7806
    ctx->pc = 0x7cb720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936570));
label_7cb724:
    // 0x7cb724: 0x2606ffeb  addiu       $a2, $s0, -0x15
    ctx->pc = 0x7cb724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967275));
label_7cb728:
    // 0x7cb728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cb728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cb72c:
    // 0x7cb72c: 0xc1f320c  jal         func_7CC830
label_7cb730:
    if (ctx->pc == 0x7CB730u) {
        ctx->pc = 0x7CB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB72Cu;
        // 0x7cb730: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB734u;
        goto label_7cb734;
    }
    ctx->pc = 0x7CB72Cu;
    SET_GPR_U32(ctx, 31, 0x7CB734u);
    ctx->pc = 0x7CB730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB72Cu;
    // 0x7cb730: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC830u, 0x7CB72Cu, 0x7CB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB734u;
label_7cb734:
    // 0x7cb734: 0xc1f290c  jal         func_7CA430
label_7cb738:
    if (ctx->pc == 0x7CB738u) {
        ctx->pc = 0x7CB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB734u;
        // 0x7cb738: 0x8e04ffae  lw          $a0, -0x52($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967214)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB73Cu;
        goto label_7cb73c;
    }
    ctx->pc = 0x7CB734u;
    SET_GPR_U32(ctx, 31, 0x7CB73Cu);
    ctx->pc = 0x7CB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB734u;
    // 0x7cb738: 0x8e04ffae  lw          $a0, -0x52($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967214)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA430u, 0x7CB734u, 0x7CB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB73Cu;
label_7cb73c:
    // 0x7cb73c: 0xc1f2742  jal         func_7C9D08
label_7cb740:
    if (ctx->pc == 0x7CB740u) {
        ctx->pc = 0x7CB740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB73Cu;
        // 0x7cb740: 0x24041010  addiu       $a0, $zero, 0x1010 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB744u;
        goto label_7cb744;
    }
    ctx->pc = 0x7CB73Cu;
    SET_GPR_U32(ctx, 31, 0x7CB744u);
    ctx->pc = 0x7CB740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB73Cu;
    // 0x7cb740: 0x24041010  addiu       $a0, $zero, 0x1010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB73Cu, 0x7CB744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB744u;
label_7cb744:
    // 0x7cb744: 0x1000035d  b           . + 4 + (0x35D << 2)
label_7cb748:
    if (ctx->pc == 0x7CB748u) {
        ctx->pc = 0x7CB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB744u;
        // 0x7cb748: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB74Cu;
        goto label_7cb74c;
    }
    ctx->pc = 0x7CB744u;
    {
        const bool branch_taken_0x7cb744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB744u;
        // 0x7cb748: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb744) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB74Cu;
label_7cb74c:
    // 0x7cb74c: 0xc1f2602  jal         func_7C9808
label_7cb750:
    if (ctx->pc == 0x7CB750u) {
        ctx->pc = 0x7CB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB74Cu;
        // 0x7cb750: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB754u;
        goto label_7cb754;
    }
    ctx->pc = 0x7CB74Cu;
    SET_GPR_U32(ctx, 31, 0x7CB754u);
    ctx->pc = 0x7CB750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB74Cu;
    // 0x7cb750: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB74Cu, 0x7CB754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB754u;
label_7cb754:
    // 0x7cb754: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb758:
    // 0x7cb758: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb75c:
    // 0x7cb75c: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb75cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb760:
    // 0x7cb760: 0x16030356  bne         $s0, $v1, . + 4 + (0x356 << 2)
label_7cb764:
    if (ctx->pc == 0x7CB764u) {
        ctx->pc = 0x7CB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB760u;
        // 0x7cb764: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB768u;
        goto label_7cb768;
    }
    ctx->pc = 0x7CB760u;
    {
        const bool branch_taken_0x7cb760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB760u;
        // 0x7cb764: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb760) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB768u;
label_7cb768:
    // 0x7cb768: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x7cb768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb76c:
    // 0x7cb76c: 0x4a00008  bltz        $a1, . + 4 + (0x8 << 2)
label_7cb770:
    if (ctx->pc == 0x7CB770u) {
        ctx->pc = 0x7CB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB76Cu;
        // 0x7cb770: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB774u;
        goto label_7cb774;
    }
    ctx->pc = 0x7CB76Cu;
    {
        const bool branch_taken_0x7cb76c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7CB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB76Cu;
        // 0x7cb770: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb76c) {
            ctx->pc = 0x7CB790u;
            goto label_7cb790;
        }
    }
    ctx->pc = 0x7CB774u;
label_7cb774:
    // 0x7cb774: 0x24041011  addiu       $a0, $zero, 0x1011
    ctx->pc = 0x7cb774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
label_7cb778:
    // 0x7cb778: 0x244387a0  addiu       $v1, $v0, -0x7860
    ctx->pc = 0x7cb778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
label_7cb77c:
    // 0x7cb77c: 0xac4587a0  sw          $a1, -0x7860($v0)
    ctx->pc = 0x7cb77cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936480), GPR_U32(ctx, 5));
label_7cb780:
    // 0x7cb780: 0xc1f2742  jal         func_7C9D08
label_7cb784:
    if (ctx->pc == 0x7CB784u) {
        ctx->pc = 0x7CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB780u;
        // 0x7cb784: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB788u;
        goto label_7cb788;
    }
    ctx->pc = 0x7CB780u;
    SET_GPR_U32(ctx, 31, 0x7CB788u);
    ctx->pc = 0x7CB784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB780u;
    // 0x7cb784: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB780u, 0x7CB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB788u;
label_7cb788:
    // 0x7cb788: 0x1000034c  b           . + 4 + (0x34C << 2)
label_7cb78c:
    if (ctx->pc == 0x7CB78Cu) {
        ctx->pc = 0x7CB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB788u;
        // 0x7cb78c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB790u;
        goto label_7cb790;
    }
    ctx->pc = 0x7CB788u;
    {
        const bool branch_taken_0x7cb788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB788u;
        // 0x7cb78c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb788) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB790u;
label_7cb790:
    // 0x7cb790: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7cb790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7cb794:
    // 0x7cb794: 0xc1f28be  jal         func_7CA2F8
label_7cb798:
    if (ctx->pc == 0x7CB798u) {
        ctx->pc = 0x7CB79Cu;
        goto label_7cb79c;
    }
    ctx->pc = 0x7CB794u;
    SET_GPR_U32(ctx, 31, 0x7CB79Cu);
    ctx->pc = 0x7CA2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA2F8u, 0x7CB794u, 0x7CB79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB79Cu;
label_7cb79c:
    // 0x7cb79c: 0x10000347  b           . + 4 + (0x347 << 2)
label_7cb7a0:
    if (ctx->pc == 0x7CB7A0u) {
        ctx->pc = 0x7CB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB79Cu;
        // 0x7cb7a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7A4u;
        goto label_7cb7a4;
    }
    ctx->pc = 0x7CB79Cu;
    {
        const bool branch_taken_0x7cb79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB79Cu;
        // 0x7cb7a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb79c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB7A4u;
label_7cb7a4:
    // 0x7cb7a4: 0xc1f2602  jal         func_7C9808
label_7cb7a8:
    if (ctx->pc == 0x7CB7A8u) {
        ctx->pc = 0x7CB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7A4u;
        // 0x7cb7a8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7ACu;
        goto label_7cb7ac;
    }
    ctx->pc = 0x7CB7A4u;
    SET_GPR_U32(ctx, 31, 0x7CB7ACu);
    ctx->pc = 0x7CB7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB7A4u;
    // 0x7cb7a8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB7A4u, 0x7CB7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB7ACu;
label_7cb7ac:
    // 0x7cb7ac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb7b0:
    // 0x7cb7b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb7b4:
    // 0x7cb7b4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb7b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb7b8:
    // 0x7cb7b8: 0x16030340  bne         $s0, $v1, . + 4 + (0x340 << 2)
label_7cb7bc:
    if (ctx->pc == 0x7CB7BCu) {
        ctx->pc = 0x7CB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7B8u;
        // 0x7cb7bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7C0u;
        goto label_7cb7c0;
    }
    ctx->pc = 0x7CB7B8u;
    {
        const bool branch_taken_0x7cb7b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7B8u;
        // 0x7cb7bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb7b8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB7C0u;
label_7cb7c0:
    // 0x7cb7c0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb7c4:
    // 0x7cb7c4: 0x44100fd  bgez        $v0, . + 4 + (0xFD << 2)
label_7cb7c8:
    if (ctx->pc == 0x7CB7C8u) {
        ctx->pc = 0x7CB7CCu;
        goto label_7cb7cc;
    }
    ctx->pc = 0x7CB7C4u;
    {
        const bool branch_taken_0x7cb7c4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7cb7c4) {
            ctx->pc = 0x7CBBBCu;
            goto label_7cbbbc;
        }
    }
    ctx->pc = 0x7CB7CCu;
label_7cb7cc:
    // 0x7cb7cc: 0x100000ff  b           . + 4 + (0xFF << 2)
label_7cb7d0:
    if (ctx->pc == 0x7CB7D0u) {
        ctx->pc = 0x7CB7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7CCu;
        // 0x7cb7d0: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7D4u;
        goto label_7cb7d4;
    }
    ctx->pc = 0x7CB7CCu;
    {
        const bool branch_taken_0x7cb7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7CCu;
        // 0x7cb7d0: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb7cc) {
            ctx->pc = 0x7CBBCCu;
            goto label_7cbbcc;
        }
    }
    ctx->pc = 0x7CB7D4u;
label_7cb7d4:
    // 0x7cb7d4: 0xc1f2602  jal         func_7C9808
label_7cb7d8:
    if (ctx->pc == 0x7CB7D8u) {
        ctx->pc = 0x7CB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7D4u;
        // 0x7cb7d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7DCu;
        goto label_7cb7dc;
    }
    ctx->pc = 0x7CB7D4u;
    SET_GPR_U32(ctx, 31, 0x7CB7DCu);
    ctx->pc = 0x7CB7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB7D4u;
    // 0x7cb7d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB7D4u, 0x7CB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB7DCu;
label_7cb7dc:
    // 0x7cb7dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb7e0:
    // 0x7cb7e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb7e4:
    // 0x7cb7e4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb7e4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb7e8:
    // 0x7cb7e8: 0x16030334  bne         $s0, $v1, . + 4 + (0x334 << 2)
label_7cb7ec:
    if (ctx->pc == 0x7CB7ECu) {
        ctx->pc = 0x7CB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7E8u;
        // 0x7cb7ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7F0u;
        goto label_7cb7f0;
    }
    ctx->pc = 0x7CB7E8u;
    {
        const bool branch_taken_0x7cb7e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7E8u;
        // 0x7cb7ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb7e8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB7F0u;
label_7cb7f0:
    // 0x7cb7f0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb7f4:
    // 0x7cb7f4: 0x44200f5  bltzl       $v0, . + 4 + (0xF5 << 2)
label_7cb7f8:
    if (ctx->pc == 0x7CB7F8u) {
        ctx->pc = 0x7CB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB7F4u;
        // 0x7cb7f8: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB7FCu;
        goto label_7cb7fc;
    }
    ctx->pc = 0x7CB7F4u;
    {
        const bool branch_taken_0x7cb7f4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cb7f4) {
            ctx->pc = 0x7CB7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB7F4u;
            // 0x7cb7f8: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBBCCu;
            goto label_7cbbcc;
        }
    }
    ctx->pc = 0x7CB7FCu;
label_7cb7fc:
    // 0x7cb7fc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cb800:
    // 0x7cb800: 0x244387a0  addiu       $v1, $v0, -0x7860
    ctx->pc = 0x7cb800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
label_7cb804:
    // 0x7cb804: 0x8c4487a0  lw          $a0, -0x7860($v0)
    ctx->pc = 0x7cb804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936480)));
label_7cb808:
    // 0x7cb808: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x7cb808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7cb80c:
    // 0x7cb80c: 0xc1f2462  jal         func_7C9188
label_7cb810:
    if (ctx->pc == 0x7CB810u) {
        ctx->pc = 0x7CB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB80Cu;
        // 0x7cb810: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB814u;
        goto label_7cb814;
    }
    ctx->pc = 0x7CB80Cu;
    SET_GPR_U32(ctx, 31, 0x7CB814u);
    ctx->pc = 0x7CB810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB80Cu;
    // 0x7cb810: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9188u, 0x7CB80Cu, 0x7CB814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB814u;
label_7cb814:
    // 0x7cb814: 0xc1f2742  jal         func_7C9D08
label_7cb818:
    if (ctx->pc == 0x7CB818u) {
        ctx->pc = 0x7CB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB814u;
        // 0x7cb818: 0x24041014  addiu       $a0, $zero, 0x1014 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB81Cu;
        goto label_7cb81c;
    }
    ctx->pc = 0x7CB814u;
    SET_GPR_U32(ctx, 31, 0x7CB81Cu);
    ctx->pc = 0x7CB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB814u;
    // 0x7cb818: 0x24041014  addiu       $a0, $zero, 0x1014 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB814u, 0x7CB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB81Cu;
label_7cb81c:
    // 0x7cb81c: 0x10000327  b           . + 4 + (0x327 << 2)
label_7cb820:
    if (ctx->pc == 0x7CB820u) {
        ctx->pc = 0x7CB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB81Cu;
        // 0x7cb820: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB824u;
        goto label_7cb824;
    }
    ctx->pc = 0x7CB81Cu;
    {
        const bool branch_taken_0x7cb81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB81Cu;
        // 0x7cb820: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb81c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB824u;
label_7cb824:
    // 0x7cb824: 0xc1f2602  jal         func_7C9808
label_7cb828:
    if (ctx->pc == 0x7CB828u) {
        ctx->pc = 0x7CB828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB824u;
        // 0x7cb828: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB82Cu;
        goto label_7cb82c;
    }
    ctx->pc = 0x7CB824u;
    SET_GPR_U32(ctx, 31, 0x7CB82Cu);
    ctx->pc = 0x7CB828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB824u;
    // 0x7cb828: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB824u, 0x7CB82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB82Cu;
label_7cb82c:
    // 0x7cb82c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb830:
    // 0x7cb830: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb834:
    // 0x7cb834: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb834u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb838:
    // 0x7cb838: 0x16030320  bne         $s0, $v1, . + 4 + (0x320 << 2)
label_7cb83c:
    if (ctx->pc == 0x7CB83Cu) {
        ctx->pc = 0x7CB83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB838u;
        // 0x7cb83c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB840u;
        goto label_7cb840;
    }
    ctx->pc = 0x7CB838u;
    {
        const bool branch_taken_0x7cb838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB838u;
        // 0x7cb83c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb838) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB840u;
label_7cb840:
    // 0x7cb840: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb844:
    // 0x7cb844: 0x44100e1  bgez        $v0, . + 4 + (0xE1 << 2)
label_7cb848:
    if (ctx->pc == 0x7CB848u) {
        ctx->pc = 0x7CB84Cu;
        goto label_7cb84c;
    }
    ctx->pc = 0x7CB844u;
    {
        const bool branch_taken_0x7cb844 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7cb844) {
            ctx->pc = 0x7CBBCCu;
            goto label_7cbbcc;
        }
    }
    ctx->pc = 0x7CB84Cu;
label_7cb84c:
    // 0x7cb84c: 0x100000df  b           . + 4 + (0xDF << 2)
label_7cb850:
    if (ctx->pc == 0x7CB850u) {
        ctx->pc = 0x7CB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB84Cu;
        // 0x7cb850: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB854u;
        goto label_7cb854;
    }
    ctx->pc = 0x7CB84Cu;
    {
        const bool branch_taken_0x7cb84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB84Cu;
        // 0x7cb850: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb84c) {
            ctx->pc = 0x7CBBCCu;
            goto label_7cbbcc;
        }
    }
    ctx->pc = 0x7CB854u;
label_7cb854:
    // 0x7cb854: 0xc1f2602  jal         func_7C9808
label_7cb858:
    if (ctx->pc == 0x7CB858u) {
        ctx->pc = 0x7CB858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB854u;
        // 0x7cb858: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB85Cu;
        goto label_7cb85c;
    }
    ctx->pc = 0x7CB854u;
    SET_GPR_U32(ctx, 31, 0x7CB85Cu);
    ctx->pc = 0x7CB858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB854u;
    // 0x7cb858: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB854u, 0x7CB85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB85Cu;
label_7cb85c:
    // 0x7cb85c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb860:
    // 0x7cb860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb864:
    // 0x7cb864: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb864u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb868:
    // 0x7cb868: 0x56030314  bnel        $s0, $v1, . + 4 + (0x314 << 2)
label_7cb86c:
    if (ctx->pc == 0x7CB86Cu) {
        ctx->pc = 0x7CB86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB868u;
        // 0x7cb86c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB870u;
        goto label_7cb870;
    }
    ctx->pc = 0x7CB868u;
    {
        const bool branch_taken_0x7cb868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cb868) {
            ctx->pc = 0x7CB86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB868u;
            // 0x7cb86c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB870u;
label_7cb870:
    // 0x7cb870: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb874:
    // 0x7cb874: 0x4800013  bltz        $a0, . + 4 + (0x13 << 2)
label_7cb878:
    if (ctx->pc == 0x7CB878u) {
        ctx->pc = 0x7CB878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB874u;
        // 0x7cb878: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB87Cu;
        goto label_7cb87c;
    }
    ctx->pc = 0x7CB874u;
    {
        const bool branch_taken_0x7cb874 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CB878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB874u;
        // 0x7cb878: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb874) {
            ctx->pc = 0x7CB8C4u;
            goto label_7cb8c4;
        }
    }
    ctx->pc = 0x7CB87Cu;
label_7cb87c:
    // 0x7cb87c: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
label_7cb880:
    if (ctx->pc == 0x7CB880u) {
        ctx->pc = 0x7CB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB87Cu;
        // 0x7cb880: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB884u;
        goto label_7cb884;
    }
    ctx->pc = 0x7CB87Cu;
    {
        const bool branch_taken_0x7cb87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB87Cu;
        // 0x7cb880: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb87c) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB884u;
label_7cb884:
    // 0x7cb884: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cb888:
    // 0x7cb888: 0x244287a0  addiu       $v0, $v0, -0x7860
    ctx->pc = 0x7cb888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
label_7cb88c:
    // 0x7cb88c: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x7cb88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_7cb890:
    // 0x7cb890: 0x1480ffc0  bnez        $a0, . + 4 + (-0x40 << 2)
label_7cb894:
    if (ctx->pc == 0x7CB894u) {
        ctx->pc = 0x7CB894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB890u;
        // 0x7cb894: 0x3c070090  lui         $a3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB898u;
        goto label_7cb898;
    }
    ctx->pc = 0x7CB890u;
    {
        const bool branch_taken_0x7cb890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB890u;
        // 0x7cb894: 0x3c070090  lui         $a3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb890) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB898u;
label_7cb898:
    // 0x7cb898: 0x2444005a  addiu       $a0, $v0, 0x5A
    ctx->pc = 0x7cb898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 90));
label_7cb89c:
    // 0x7cb89c: 0x24460045  addiu       $a2, $v0, 0x45
    ctx->pc = 0x7cb89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 69));
label_7cb8a0:
    // 0x7cb8a0: 0x24e70e10  addiu       $a3, $a3, 0xE10
    ctx->pc = 0x7cb8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3600));
label_7cb8a4:
    // 0x7cb8a4: 0xc1f320c  jal         func_7CC830
label_7cb8a8:
    if (ctx->pc == 0x7CB8A8u) {
        ctx->pc = 0x7CB8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8A4u;
        // 0x7cb8a8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8ACu;
        goto label_7cb8ac;
    }
    ctx->pc = 0x7CB8A4u;
    SET_GPR_U32(ctx, 31, 0x7CB8ACu);
    ctx->pc = 0x7CB8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB8A4u;
    // 0x7cb8a8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC830u, 0x7CB8A4u, 0x7CB8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB8ACu;
label_7cb8ac:
    // 0x7cb8ac: 0xc1f290c  jal         func_7CA430
label_7cb8b0:
    if (ctx->pc == 0x7CB8B0u) {
        ctx->pc = 0x7CB8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8ACu;
        // 0x7cb8b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8B4u;
        goto label_7cb8b4;
    }
    ctx->pc = 0x7CB8ACu;
    SET_GPR_U32(ctx, 31, 0x7CB8B4u);
    ctx->pc = 0x7CB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB8ACu;
    // 0x7cb8b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA430u, 0x7CB8ACu, 0x7CB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB8B4u;
label_7cb8b4:
    // 0x7cb8b4: 0xc1f2742  jal         func_7C9D08
label_7cb8b8:
    if (ctx->pc == 0x7CB8B8u) {
        ctx->pc = 0x7CB8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8B4u;
        // 0x7cb8b8: 0x24041017  addiu       $a0, $zero, 0x1017 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4119));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8BCu;
        goto label_7cb8bc;
    }
    ctx->pc = 0x7CB8B4u;
    SET_GPR_U32(ctx, 31, 0x7CB8BCu);
    ctx->pc = 0x7CB8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB8B4u;
    // 0x7cb8b8: 0x24041017  addiu       $a0, $zero, 0x1017 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB8B4u, 0x7CB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB8BCu;
label_7cb8bc:
    // 0x7cb8bc: 0x100002ff  b           . + 4 + (0x2FF << 2)
label_7cb8c0:
    if (ctx->pc == 0x7CB8C0u) {
        ctx->pc = 0x7CB8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8BCu;
        // 0x7cb8c0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8C4u;
        goto label_7cb8c4;
    }
    ctx->pc = 0x7CB8BCu;
    {
        const bool branch_taken_0x7cb8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8BCu;
        // 0x7cb8c0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb8bc) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB8C4u;
label_7cb8c4:
    // 0x7cb8c4: 0x5440ffb3  bnel        $v0, $zero, . + 4 + (-0x4D << 2)
label_7cb8c8:
    if (ctx->pc == 0x7CB8C8u) {
        ctx->pc = 0x7CB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8C4u;
        // 0x7cb8c8: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8CCu;
        goto label_7cb8cc;
    }
    ctx->pc = 0x7CB8C4u;
    {
        const bool branch_taken_0x7cb8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb8c4) {
            ctx->pc = 0x7CB8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB8C4u;
            // 0x7cb8c8: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB8CCu;
label_7cb8cc:
    // 0x7cb8cc: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_7cb8d0:
    if (ctx->pc == 0x7CB8D0u) {
        ctx->pc = 0x7CB8D4u;
        goto label_7cb8d4;
    }
    ctx->pc = 0x7CB8CCu;
    {
        const bool branch_taken_0x7cb8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cb8cc) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB8D4u;
label_7cb8d4:
    // 0x7cb8d4: 0xc1f2602  jal         func_7C9808
label_7cb8d8:
    if (ctx->pc == 0x7CB8D8u) {
        ctx->pc = 0x7CB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8D4u;
        // 0x7cb8d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8DCu;
        goto label_7cb8dc;
    }
    ctx->pc = 0x7CB8D4u;
    SET_GPR_U32(ctx, 31, 0x7CB8DCu);
    ctx->pc = 0x7CB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB8D4u;
    // 0x7cb8d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB8D4u, 0x7CB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB8DCu;
label_7cb8dc:
    // 0x7cb8dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb8e0:
    // 0x7cb8e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb8e4:
    // 0x7cb8e4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb8e4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb8e8:
    // 0x7cb8e8: 0x160302f4  bne         $s0, $v1, . + 4 + (0x2F4 << 2)
label_7cb8ec:
    if (ctx->pc == 0x7CB8ECu) {
        ctx->pc = 0x7CB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8E8u;
        // 0x7cb8ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8F0u;
        goto label_7cb8f0;
    }
    ctx->pc = 0x7CB8E8u;
    {
        const bool branch_taken_0x7cb8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8E8u;
        // 0x7cb8ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb8e8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB8F0u;
label_7cb8f0:
    // 0x7cb8f0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cb8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb8f4:
    // 0x7cb8f4: 0x480ffa7  bltz        $a0, . + 4 + (-0x59 << 2)
label_7cb8f8:
    if (ctx->pc == 0x7CB8F8u) {
        ctx->pc = 0x7CB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8F4u;
        // 0x7cb8f8: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB8FCu;
        goto label_7cb8fc;
    }
    ctx->pc = 0x7CB8F4u;
    {
        const bool branch_taken_0x7cb8f4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8F4u;
        // 0x7cb8f8: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb8f4) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CB8FCu;
label_7cb8fc:
    // 0x7cb8fc: 0x8f821d50  lw          $v0, 0x1D50($gp)
    ctx->pc = 0x7cb8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7504)));
label_7cb900:
    // 0x7cb900: 0x261187a0  addiu       $s1, $s0, -0x7860
    ctx->pc = 0x7cb900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936480));
label_7cb904:
    // 0x7cb904: 0xae0487a0  sw          $a0, -0x7860($s0)
    ctx->pc = 0x7cb904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294936480), GPR_U32(ctx, 4));
label_7cb908:
    // 0x7cb908: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7cb908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7cb90c:
    // 0x7cb90c: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x7cb90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_7cb910:
    // 0x7cb910: 0x40f809  jalr        $v0
label_7cb914:
    if (ctx->pc == 0x7CB914u) {
        ctx->pc = 0x7CB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB910u;
        // 0x7cb914: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB918u;
        goto label_7cb918;
    }
    ctx->pc = 0x7CB910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CB918u);
        ctx->pc = 0x7CB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB910u;
        // 0x7cb914: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB910u, 0x7CB918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CB918u;
label_7cb918:
    // 0x7cb918: 0x8e0487a0  lw          $a0, -0x7860($s0)
    ctx->pc = 0x7cb918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294936480)));
label_7cb91c:
    // 0x7cb91c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x7cb91cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7cb920:
    // 0x7cb920: 0xc1f2570  jal         func_7C95C0
label_7cb924:
    if (ctx->pc == 0x7CB924u) {
        ctx->pc = 0x7CB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB920u;
        // 0x7cb924: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB928u;
        goto label_7cb928;
    }
    ctx->pc = 0x7CB920u;
    SET_GPR_U32(ctx, 31, 0x7CB928u);
    ctx->pc = 0x7CB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB920u;
    // 0x7cb924: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C95C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C95C0u, 0x7CB920u, 0x7CB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB928u;
label_7cb928:
    // 0x7cb928: 0xc1f2742  jal         func_7C9D08
label_7cb92c:
    if (ctx->pc == 0x7CB92Cu) {
        ctx->pc = 0x7CB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB928u;
        // 0x7cb92c: 0x24041018  addiu       $a0, $zero, 0x1018 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB930u;
        goto label_7cb930;
    }
    ctx->pc = 0x7CB928u;
    SET_GPR_U32(ctx, 31, 0x7CB930u);
    ctx->pc = 0x7CB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB928u;
    // 0x7cb92c: 0x24041018  addiu       $a0, $zero, 0x1018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB928u, 0x7CB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB930u;
label_7cb930:
    // 0x7cb930: 0x100002e2  b           . + 4 + (0x2E2 << 2)
label_7cb934:
    if (ctx->pc == 0x7CB934u) {
        ctx->pc = 0x7CB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB930u;
        // 0x7cb934: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB938u;
        goto label_7cb938;
    }
    ctx->pc = 0x7CB930u;
    {
        const bool branch_taken_0x7cb930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB930u;
        // 0x7cb934: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb930) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB938u;
label_7cb938:
    // 0x7cb938: 0xc1f2602  jal         func_7C9808
label_7cb93c:
    if (ctx->pc == 0x7CB93Cu) {
        ctx->pc = 0x7CB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB938u;
        // 0x7cb93c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB940u;
        goto label_7cb940;
    }
    ctx->pc = 0x7CB938u;
    SET_GPR_U32(ctx, 31, 0x7CB940u);
    ctx->pc = 0x7CB93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB938u;
    // 0x7cb93c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB938u, 0x7CB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB940u;
label_7cb940:
    // 0x7cb940: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb944:
    // 0x7cb944: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb948:
    // 0x7cb948: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb948u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb94c:
    // 0x7cb94c: 0x160302db  bne         $s0, $v1, . + 4 + (0x2DB << 2)
label_7cb950:
    if (ctx->pc == 0x7CB950u) {
        ctx->pc = 0x7CB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB94Cu;
        // 0x7cb950: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB954u;
        goto label_7cb954;
    }
    ctx->pc = 0x7CB94Cu;
    {
        const bool branch_taken_0x7cb94c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB94Cu;
        // 0x7cb950: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb94c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB954u;
label_7cb954:
    // 0x7cb954: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb958:
    // 0x7cb958: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
label_7cb95c:
    if (ctx->pc == 0x7CB95Cu) {
        ctx->pc = 0x7CB95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB958u;
        // 0x7cb95c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB960u;
        goto label_7cb960;
    }
    ctx->pc = 0x7CB958u;
    {
        const bool branch_taken_0x7cb958 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7CB95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB958u;
        // 0x7cb95c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb958) {
            ctx->pc = 0x7CB978u;
            goto label_7cb978;
        }
    }
    ctx->pc = 0x7CB960u;
label_7cb960:
    // 0x7cb960: 0xc1f28da  jal         func_7CA368
label_7cb964:
    if (ctx->pc == 0x7CB964u) {
        ctx->pc = 0x7CB968u;
        goto label_7cb968;
    }
    ctx->pc = 0x7CB960u;
    SET_GPR_U32(ctx, 31, 0x7CB968u);
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CB960u, 0x7CB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB968u;
label_7cb968:
    // 0x7cb968: 0xc1f2742  jal         func_7C9D08
label_7cb96c:
    if (ctx->pc == 0x7CB96Cu) {
        ctx->pc = 0x7CB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB968u;
        // 0x7cb96c: 0x24041019  addiu       $a0, $zero, 0x1019 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4121));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB970u;
        goto label_7cb970;
    }
    ctx->pc = 0x7CB968u;
    SET_GPR_U32(ctx, 31, 0x7CB970u);
    ctx->pc = 0x7CB96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB968u;
    // 0x7cb96c: 0x24041019  addiu       $a0, $zero, 0x1019 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB968u, 0x7CB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB970u;
label_7cb970:
    // 0x7cb970: 0x100002d2  b           . + 4 + (0x2D2 << 2)
label_7cb974:
    if (ctx->pc == 0x7CB974u) {
        ctx->pc = 0x7CB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB970u;
        // 0x7cb974: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB978u;
        goto label_7cb978;
    }
    ctx->pc = 0x7CB970u;
    {
        const bool branch_taken_0x7cb970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB970u;
        // 0x7cb974: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb970) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB978u;
label_7cb978:
    // 0x7cb978: 0x8f831d54  lw          $v1, 0x1D54($gp)
    ctx->pc = 0x7cb978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7508)));
label_7cb97c:
    // 0x7cb97c: 0x261087a0  addiu       $s0, $s0, -0x7860
    ctx->pc = 0x7cb97cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936480));
label_7cb980:
    // 0x7cb980: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7cb980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7cb984:
    // 0x7cb984: 0x60f809  jalr        $v1
label_7cb988:
    if (ctx->pc == 0x7CB988u) {
        ctx->pc = 0x7CB988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB984u;
        // 0x7cb988: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB98Cu;
        goto label_7cb98c;
    }
    ctx->pc = 0x7CB984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7CB98Cu);
        ctx->pc = 0x7CB988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB984u;
        // 0x7cb988: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB984u, 0x7CB98Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CB98Cu;
label_7cb98c:
    // 0x7cb98c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb990:
    // 0x7cb990: 0x10000079  b           . + 4 + (0x79 << 2)
label_7cb994:
    if (ctx->pc == 0x7CB994u) {
        ctx->pc = 0x7CB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB990u;
        // 0x7cb994: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB998u;
        goto label_7cb998;
    }
    ctx->pc = 0x7CB990u;
    {
        const bool branch_taken_0x7cb990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB990u;
        // 0x7cb994: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb990) {
            ctx->pc = 0x7CBB78u;
            goto label_7cbb78;
        }
    }
    ctx->pc = 0x7CB998u;
label_7cb998:
    // 0x7cb998: 0xc1f2602  jal         func_7C9808
label_7cb99c:
    if (ctx->pc == 0x7CB99Cu) {
        ctx->pc = 0x7CB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB998u;
        // 0x7cb99c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9A0u;
        goto label_7cb9a0;
    }
    ctx->pc = 0x7CB998u;
    SET_GPR_U32(ctx, 31, 0x7CB9A0u);
    ctx->pc = 0x7CB99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB998u;
    // 0x7cb99c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB998u, 0x7CB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB9A0u;
label_7cb9a0:
    // 0x7cb9a0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb9a4:
    // 0x7cb9a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb9a8:
    // 0x7cb9a8: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb9a8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb9ac:
    // 0x7cb9ac: 0x160302c3  bne         $s0, $v1, . + 4 + (0x2C3 << 2)
label_7cb9b0:
    if (ctx->pc == 0x7CB9B0u) {
        ctx->pc = 0x7CB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9ACu;
        // 0x7cb9b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9B4u;
        goto label_7cb9b4;
    }
    ctx->pc = 0x7CB9ACu;
    {
        const bool branch_taken_0x7cb9ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9ACu;
        // 0x7cb9b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb9ac) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB9B4u;
label_7cb9b4:
    // 0x7cb9b4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb9b8:
    // 0x7cb9b8: 0x4410070  bgez        $v0, . + 4 + (0x70 << 2)
label_7cb9bc:
    if (ctx->pc == 0x7CB9BCu) {
        ctx->pc = 0x7CB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9B8u;
        // 0x7cb9bc: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9C0u;
        goto label_7cb9c0;
    }
    ctx->pc = 0x7CB9B8u;
    {
        const bool branch_taken_0x7cb9b8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7CB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9B8u;
        // 0x7cb9bc: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb9b8) {
            ctx->pc = 0x7CBB7Cu;
            goto label_7cbb7c;
        }
    }
    ctx->pc = 0x7CB9C0u;
label_7cb9c0:
    // 0x7cb9c0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_7cb9c4:
    if (ctx->pc == 0x7CB9C4u) {
        ctx->pc = 0x7CB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9C0u;
        // 0x7cb9c4: 0x8f831d54  lw          $v1, 0x1D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9C8u;
        goto label_7cb9c8;
    }
    ctx->pc = 0x7CB9C0u;
    {
        const bool branch_taken_0x7cb9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9C0u;
        // 0x7cb9c4: 0x8f831d54  lw          $v1, 0x1D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb9c0) {
            ctx->pc = 0x7CB97Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb97c;
        }
    }
    ctx->pc = 0x7CB9C8u;
label_7cb9c8:
    // 0x7cb9c8: 0xc1f2602  jal         func_7C9808
label_7cb9cc:
    if (ctx->pc == 0x7CB9CCu) {
        ctx->pc = 0x7CB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9C8u;
        // 0x7cb9cc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9D0u;
        goto label_7cb9d0;
    }
    ctx->pc = 0x7CB9C8u;
    SET_GPR_U32(ctx, 31, 0x7CB9D0u);
    ctx->pc = 0x7CB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB9C8u;
    // 0x7cb9cc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CB9C8u, 0x7CB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB9D0u;
label_7cb9d0:
    // 0x7cb9d0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cb9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cb9d4:
    // 0x7cb9d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cb9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb9d8:
    // 0x7cb9d8: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cb9d8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cb9dc:
    // 0x7cb9dc: 0x560302b7  bnel        $s0, $v1, . + 4 + (0x2B7 << 2)
label_7cb9e0:
    if (ctx->pc == 0x7CB9E0u) {
        ctx->pc = 0x7CB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9DCu;
        // 0x7cb9e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9E4u;
        goto label_7cb9e4;
    }
    ctx->pc = 0x7CB9DCu;
    {
        const bool branch_taken_0x7cb9dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cb9dc) {
            ctx->pc = 0x7CB9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB9DCu;
            // 0x7cb9e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CB9E4u;
label_7cb9e4:
    // 0x7cb9e4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cb9e8:
    // 0x7cb9e8: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
label_7cb9ec:
    if (ctx->pc == 0x7CB9ECu) {
        ctx->pc = 0x7CB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9E8u;
        // 0x7cb9ec: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9F0u;
        goto label_7cb9f0;
    }
    ctx->pc = 0x7CB9E8u;
    {
        const bool branch_taken_0x7cb9e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7CB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9E8u;
        // 0x7cb9ec: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb9e8) {
            ctx->pc = 0x7CBA20u;
            goto label_7cba20;
        }
    }
    ctx->pc = 0x7CB9F0u;
label_7cb9f0:
    // 0x7cb9f0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_7cb9f4:
    if (ctx->pc == 0x7CB9F4u) {
        ctx->pc = 0x7CB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9F0u;
        // 0x7cb9f4: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CB9F8u;
        goto label_7cb9f8;
    }
    ctx->pc = 0x7CB9F0u;
    {
        const bool branch_taken_0x7cb9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB9F0u;
        // 0x7cb9f4: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb9f0) {
            ctx->pc = 0x7CBA24u;
            goto label_7cba24;
        }
    }
    ctx->pc = 0x7CB9F8u;
label_7cb9f8:
    // 0x7cb9f8: 0x8f821d54  lw          $v0, 0x1D54($gp)
    ctx->pc = 0x7cb9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7508)));
label_7cb9fc:
    // 0x7cb9fc: 0x261087a0  addiu       $s0, $s0, -0x7860
    ctx->pc = 0x7cb9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936480));
label_7cba00:
    // 0x7cba00: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7cba00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7cba04:
    // 0x7cba04: 0x40f809  jalr        $v0
label_7cba08:
    if (ctx->pc == 0x7CBA08u) {
        ctx->pc = 0x7CBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA04u;
        // 0x7cba08: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA0Cu;
        goto label_7cba0c;
    }
    ctx->pc = 0x7CBA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CBA0Cu);
        ctx->pc = 0x7CBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA04u;
        // 0x7cba08: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CBA04u, 0x7CBA0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CBA0Cu;
label_7cba0c:
    // 0x7cba0c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x7cba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_7cba10:
    // 0x7cba10: 0xc1f2742  jal         func_7C9D08
label_7cba14:
    if (ctx->pc == 0x7CBA14u) {
        ctx->pc = 0x7CBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA10u;
        // 0x7cba14: 0x2404101c  addiu       $a0, $zero, 0x101C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA18u;
        goto label_7cba18;
    }
    ctx->pc = 0x7CBA10u;
    SET_GPR_U32(ctx, 31, 0x7CBA18u);
    ctx->pc = 0x7CBA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBA10u;
    // 0x7cba14: 0x2404101c  addiu       $a0, $zero, 0x101C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBA10u, 0x7CBA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBA18u;
label_7cba18:
    // 0x7cba18: 0x100002a8  b           . + 4 + (0x2A8 << 2)
label_7cba1c:
    if (ctx->pc == 0x7CBA1Cu) {
        ctx->pc = 0x7CBA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA18u;
        // 0x7cba1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA20u;
        goto label_7cba20;
    }
    ctx->pc = 0x7CBA18u;
    {
        const bool branch_taken_0x7cba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA18u;
        // 0x7cba1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cba18) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBA20u;
label_7cba20:
    // 0x7cba20: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7cba20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7cba24:
    // 0x7cba24: 0x8f821d54  lw          $v0, 0x1D54($gp)
    ctx->pc = 0x7cba24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7508)));
label_7cba28:
    // 0x7cba28: 0x261087a0  addiu       $s0, $s0, -0x7860
    ctx->pc = 0x7cba28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936480));
label_7cba2c:
    // 0x7cba2c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7cba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7cba30:
    // 0x7cba30: 0x40f809  jalr        $v0
label_7cba34:
    if (ctx->pc == 0x7CBA34u) {
        ctx->pc = 0x7CBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA30u;
        // 0x7cba34: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA38u;
        goto label_7cba38;
    }
    ctx->pc = 0x7CBA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CBA38u);
        ctx->pc = 0x7CBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA30u;
        // 0x7cba34: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CBA30u, 0x7CBA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CBA38u;
label_7cba38:
    // 0x7cba38: 0x8f841d24  lw          $a0, 0x1D24($gp)
    ctx->pc = 0x7cba38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
label_7cba3c:
    // 0x7cba3c: 0x1480ff55  bnez        $a0, . + 4 + (-0xAB << 2)
label_7cba40:
    if (ctx->pc == 0x7CBA40u) {
        ctx->pc = 0x7CBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA3Cu;
        // 0x7cba40: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA44u;
        goto label_7cba44;
    }
    ctx->pc = 0x7CBA3Cu;
    {
        const bool branch_taken_0x7cba3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA3Cu;
        // 0x7cba40: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cba3c) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBA44u;
label_7cba44:
    // 0x7cba44: 0x1000ff53  b           . + 4 + (-0xAD << 2)
label_7cba48:
    if (ctx->pc == 0x7CBA48u) {
        ctx->pc = 0x7CBA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA44u;
        // 0x7cba48: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA4Cu;
        goto label_7cba4c;
    }
    ctx->pc = 0x7CBA44u;
    {
        const bool branch_taken_0x7cba44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA44u;
        // 0x7cba48: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cba44) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBA4Cu;
label_7cba4c:
    // 0x7cba4c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7cba4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7cba50:
    // 0x7cba50: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7cba50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7cba54:
    // 0x7cba54: 0x261087fa  addiu       $s0, $s0, -0x7806
    ctx->pc = 0x7cba54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936570));
label_7cba58:
    // 0x7cba58: 0x2606ffeb  addiu       $a2, $s0, -0x15
    ctx->pc = 0x7cba58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967275));
label_7cba5c:
    // 0x7cba5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cba60:
    // 0x7cba60: 0xc1f320c  jal         func_7CC830
label_7cba64:
    if (ctx->pc == 0x7CBA64u) {
        ctx->pc = 0x7CBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA60u;
        // 0x7cba64: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA68u;
        goto label_7cba68;
    }
    ctx->pc = 0x7CBA60u;
    SET_GPR_U32(ctx, 31, 0x7CBA68u);
    ctx->pc = 0x7CBA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBA60u;
    // 0x7cba64: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC830u, 0x7CBA60u, 0x7CBA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBA68u;
label_7cba68:
    // 0x7cba68: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cba68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cba6c:
    // 0x7cba6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cba6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cba70:
    // 0x7cba70: 0xc1f2578  jal         func_7C95E0
label_7cba74:
    if (ctx->pc == 0x7CBA74u) {
        ctx->pc = 0x7CBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA70u;
        // 0x7cba74: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA78u;
        goto label_7cba78;
    }
    ctx->pc = 0x7CBA70u;
    SET_GPR_U32(ctx, 31, 0x7CBA78u);
    ctx->pc = 0x7CBA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBA70u;
    // 0x7cba74: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C95E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C95E0u, 0x7CBA70u, 0x7CBA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBA78u;
label_7cba78:
    // 0x7cba78: 0xc1f2742  jal         func_7C9D08
label_7cba7c:
    if (ctx->pc == 0x7CBA7Cu) {
        ctx->pc = 0x7CBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA78u;
        // 0x7cba7c: 0x2404101d  addiu       $a0, $zero, 0x101D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4125));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA80u;
        goto label_7cba80;
    }
    ctx->pc = 0x7CBA78u;
    SET_GPR_U32(ctx, 31, 0x7CBA80u);
    ctx->pc = 0x7CBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBA78u;
    // 0x7cba7c: 0x2404101d  addiu       $a0, $zero, 0x101D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBA78u, 0x7CBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBA80u;
label_7cba80:
    // 0x7cba80: 0x1000028e  b           . + 4 + (0x28E << 2)
label_7cba84:
    if (ctx->pc == 0x7CBA84u) {
        ctx->pc = 0x7CBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA80u;
        // 0x7cba84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA88u;
        goto label_7cba88;
    }
    ctx->pc = 0x7CBA80u;
    {
        const bool branch_taken_0x7cba80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA80u;
        // 0x7cba84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cba80) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBA88u;
label_7cba88:
    // 0x7cba88: 0xc1f2602  jal         func_7C9808
label_7cba8c:
    if (ctx->pc == 0x7CBA8Cu) {
        ctx->pc = 0x7CBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA88u;
        // 0x7cba8c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBA90u;
        goto label_7cba90;
    }
    ctx->pc = 0x7CBA88u;
    SET_GPR_U32(ctx, 31, 0x7CBA90u);
    ctx->pc = 0x7CBA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBA88u;
    // 0x7cba8c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBA88u, 0x7CBA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBA90u;
label_7cba90:
    // 0x7cba90: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cba90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cba94:
    // 0x7cba94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cba98:
    // 0x7cba98: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cba98u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cba9c:
    // 0x7cba9c: 0x16030287  bne         $s0, $v1, . + 4 + (0x287 << 2)
label_7cbaa0:
    if (ctx->pc == 0x7CBAA0u) {
        ctx->pc = 0x7CBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA9Cu;
        // 0x7cbaa0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAA4u;
        goto label_7cbaa4;
    }
    ctx->pc = 0x7CBA9Cu;
    {
        const bool branch_taken_0x7cba9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBA9Cu;
        // 0x7cbaa0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cba9c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBAA4u;
label_7cbaa4:
    // 0x7cbaa4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbaa8:
    // 0x7cbaa8: 0x480ff3a  bltz        $a0, . + 4 + (-0xC6 << 2)
label_7cbaac:
    if (ctx->pc == 0x7CBAACu) {
        ctx->pc = 0x7CBAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAA8u;
        // 0x7cbaac: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAB0u;
        goto label_7cbab0;
    }
    ctx->pc = 0x7CBAA8u;
    {
        const bool branch_taken_0x7cbaa8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CBAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAA8u;
        // 0x7cbaac: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbaa8) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBAB0u;
label_7cbab0:
    // 0x7cbab0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbab4:
    // 0x7cbab4: 0x248487fa  addiu       $a0, $a0, -0x7806
    ctx->pc = 0x7cbab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936570));
label_7cbab8:
    // 0x7cbab8: 0xc1f3220  jal         func_7CC880
label_7cbabc:
    if (ctx->pc == 0x7CBABCu) {
        ctx->pc = 0x7CBABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAB8u;
        // 0x7cbabc: 0x2486ffeb  addiu       $a2, $a0, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967275));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAC0u;
        goto label_7cbac0;
    }
    ctx->pc = 0x7CBAB8u;
    SET_GPR_U32(ctx, 31, 0x7CBAC0u);
    ctx->pc = 0x7CBABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBAB8u;
    // 0x7cbabc: 0x2486ffeb  addiu       $a2, $a0, -0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967275));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC880u, 0x7CBAB8u, 0x7CBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBAC0u;
label_7cbac0:
    // 0x7cbac0: 0xc1f290c  jal         func_7CA430
label_7cbac4:
    if (ctx->pc == 0x7CBAC4u) {
        ctx->pc = 0x7CBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAC0u;
        // 0x7cbac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAC8u;
        goto label_7cbac8;
    }
    ctx->pc = 0x7CBAC0u;
    SET_GPR_U32(ctx, 31, 0x7CBAC8u);
    ctx->pc = 0x7CBAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBAC0u;
    // 0x7cbac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA430u, 0x7CBAC0u, 0x7CBAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBAC8u;
label_7cbac8:
    // 0x7cbac8: 0xc1f2742  jal         func_7C9D08
label_7cbacc:
    if (ctx->pc == 0x7CBACCu) {
        ctx->pc = 0x7CBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAC8u;
        // 0x7cbacc: 0x2404101e  addiu       $a0, $zero, 0x101E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4126));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAD0u;
        goto label_7cbad0;
    }
    ctx->pc = 0x7CBAC8u;
    SET_GPR_U32(ctx, 31, 0x7CBAD0u);
    ctx->pc = 0x7CBACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBAC8u;
    // 0x7cbacc: 0x2404101e  addiu       $a0, $zero, 0x101E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBAC8u, 0x7CBAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBAD0u;
label_7cbad0:
    // 0x7cbad0: 0x1000027a  b           . + 4 + (0x27A << 2)
label_7cbad4:
    if (ctx->pc == 0x7CBAD4u) {
        ctx->pc = 0x7CBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAD0u;
        // 0x7cbad4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAD8u;
        goto label_7cbad8;
    }
    ctx->pc = 0x7CBAD0u;
    {
        const bool branch_taken_0x7cbad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAD0u;
        // 0x7cbad4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbad0) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBAD8u;
label_7cbad8:
    // 0x7cbad8: 0xc1f2602  jal         func_7C9808
label_7cbadc:
    if (ctx->pc == 0x7CBADCu) {
        ctx->pc = 0x7CBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAD8u;
        // 0x7cbadc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAE0u;
        goto label_7cbae0;
    }
    ctx->pc = 0x7CBAD8u;
    SET_GPR_U32(ctx, 31, 0x7CBAE0u);
    ctx->pc = 0x7CBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBAD8u;
    // 0x7cbadc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBAD8u, 0x7CBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBAE0u;
label_7cbae0:
    // 0x7cbae0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbae4:
    // 0x7cbae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbae8:
    // 0x7cbae8: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbae8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbaec:
    // 0x7cbaec: 0x16030273  bne         $s0, $v1, . + 4 + (0x273 << 2)
label_7cbaf0:
    if (ctx->pc == 0x7CBAF0u) {
        ctx->pc = 0x7CBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAECu;
        // 0x7cbaf0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBAF4u;
        goto label_7cbaf4;
    }
    ctx->pc = 0x7CBAECu;
    {
        const bool branch_taken_0x7cbaec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAECu;
        // 0x7cbaf0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbaec) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBAF4u;
label_7cbaf4:
    // 0x7cbaf4: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x7cbaf4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbaf8:
    // 0x7cbaf8: 0x520000d  bltz        $t1, . + 4 + (0xD << 2)
label_7cbafc:
    if (ctx->pc == 0x7CBAFCu) {
        ctx->pc = 0x7CBAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAF8u;
        // 0x7cbafc: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB00u;
        goto label_7cbb00;
    }
    ctx->pc = 0x7CBAF8u;
    {
        const bool branch_taken_0x7cbaf8 = (GPR_S32(ctx, 9) < 0);
        ctx->pc = 0x7CBAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBAF8u;
        // 0x7cbafc: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbaf8) {
            ctx->pc = 0x7CBB30u;
            goto label_7cbb30;
        }
    }
    ctx->pc = 0x7CBB00u;
label_7cbb00:
    // 0x7cbb00: 0x8f881d4c  lw          $t0, 0x1D4C($gp)
    ctx->pc = 0x7cbb00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7500)));
label_7cbb04:
    // 0x7cbb04: 0x246287a0  addiu       $v0, $v1, -0x7860
    ctx->pc = 0x7cbb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936480));
label_7cbb08:
    // 0x7cbb08: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x7cbb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7cbb0c:
    // 0x7cbb0c: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x7cbb0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7cbb10:
    // 0x7cbb10: 0x24460034  addiu       $a2, $v0, 0x34
    ctx->pc = 0x7cbb10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_7cbb14:
    // 0x7cbb14: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7cbb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7cbb18:
    // 0x7cbb18: 0xc1f32c4  jal         func_7CCB10
label_7cbb1c:
    if (ctx->pc == 0x7CBB1Cu) {
        ctx->pc = 0x7CBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB18u;
        // 0x7cbb1c: 0xac6987a0  sw          $t1, -0x7860($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294936480), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB20u;
        goto label_7cbb20;
    }
    ctx->pc = 0x7CBB18u;
    SET_GPR_U32(ctx, 31, 0x7CBB20u);
    ctx->pc = 0x7CBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBB18u;
    // 0x7cbb1c: 0xac6987a0  sw          $t1, -0x7860($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294936480), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCB10u, 0x7CBB18u, 0x7CBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB20u;
label_7cbb20:
    // 0x7cbb20: 0xc1f2742  jal         func_7C9D08
label_7cbb24:
    if (ctx->pc == 0x7CBB24u) {
        ctx->pc = 0x7CBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB20u;
        // 0x7cbb24: 0x2404101f  addiu       $a0, $zero, 0x101F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB28u;
        goto label_7cbb28;
    }
    ctx->pc = 0x7CBB20u;
    SET_GPR_U32(ctx, 31, 0x7CBB28u);
    ctx->pc = 0x7CBB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBB20u;
    // 0x7cbb24: 0x2404101f  addiu       $a0, $zero, 0x101F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBB20u, 0x7CBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB28u;
label_7cbb28:
    // 0x7cbb28: 0x10000264  b           . + 4 + (0x264 << 2)
label_7cbb2c:
    if (ctx->pc == 0x7CBB2Cu) {
        ctx->pc = 0x7CBB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB28u;
        // 0x7cbb2c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB30u;
        goto label_7cbb30;
    }
    ctx->pc = 0x7CBB28u;
    {
        const bool branch_taken_0x7cbb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB28u;
        // 0x7cbb2c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbb28) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBB30u;
label_7cbb30:
    // 0x7cbb30: 0x1000ff18  b           . + 4 + (-0xE8 << 2)
label_7cbb34:
    if (ctx->pc == 0x7CBB34u) {
        ctx->pc = 0x7CBB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB30u;
        // 0x7cbb34: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB38u;
        goto label_7cbb38;
    }
    ctx->pc = 0x7CBB30u;
    {
        const bool branch_taken_0x7cbb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB30u;
        // 0x7cbb34: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbb30) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBB38u;
label_7cbb38:
    // 0x7cbb38: 0xc1f2602  jal         func_7C9808
label_7cbb3c:
    if (ctx->pc == 0x7CBB3Cu) {
        ctx->pc = 0x7CBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB38u;
        // 0x7cbb3c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB40u;
        goto label_7cbb40;
    }
    ctx->pc = 0x7CBB38u;
    SET_GPR_U32(ctx, 31, 0x7CBB40u);
    ctx->pc = 0x7CBB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBB38u;
    // 0x7cbb3c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBB38u, 0x7CBB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB40u;
label_7cbb40:
    // 0x7cbb40: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbb44:
    // 0x7cbb44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbb48:
    // 0x7cbb48: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbb48u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbb4c:
    // 0x7cbb4c: 0x1603025b  bne         $s0, $v1, . + 4 + (0x25B << 2)
label_7cbb50:
    if (ctx->pc == 0x7CBB50u) {
        ctx->pc = 0x7CBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB4Cu;
        // 0x7cbb50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB54u;
        goto label_7cbb54;
    }
    ctx->pc = 0x7CBB4Cu;
    {
        const bool branch_taken_0x7cbb4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB4Cu;
        // 0x7cbb50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbb4c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBB54u;
label_7cbb54:
    // 0x7cbb54: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cbb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbb58:
    // 0x7cbb58: 0x4420008  bltzl       $v0, . + 4 + (0x8 << 2)
label_7cbb5c:
    if (ctx->pc == 0x7CBB5Cu) {
        ctx->pc = 0x7CBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB58u;
        // 0x7cbb5c: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB60u;
        goto label_7cbb60;
    }
    ctx->pc = 0x7CBB58u;
    {
        const bool branch_taken_0x7cbb58 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cbb58) {
            ctx->pc = 0x7CBB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBB58u;
            // 0x7cbb5c: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBB7Cu;
            goto label_7cbb7c;
        }
    }
    ctx->pc = 0x7CBB60u;
label_7cbb60:
    // 0x7cbb60: 0xc1f28da  jal         func_7CA368
label_7cbb64:
    if (ctx->pc == 0x7CBB64u) {
        ctx->pc = 0x7CBB68u;
        goto label_7cbb68;
    }
    ctx->pc = 0x7CBB60u;
    SET_GPR_U32(ctx, 31, 0x7CBB68u);
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CBB60u, 0x7CBB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB68u;
label_7cbb68:
    // 0x7cbb68: 0xc1f2742  jal         func_7C9D08
label_7cbb6c:
    if (ctx->pc == 0x7CBB6Cu) {
        ctx->pc = 0x7CBB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB68u;
        // 0x7cbb6c: 0x24041020  addiu       $a0, $zero, 0x1020 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB70u;
        goto label_7cbb70;
    }
    ctx->pc = 0x7CBB68u;
    SET_GPR_U32(ctx, 31, 0x7CBB70u);
    ctx->pc = 0x7CBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBB68u;
    // 0x7cbb6c: 0x24041020  addiu       $a0, $zero, 0x1020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBB68u, 0x7CBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB70u;
label_7cbb70:
    // 0x7cbb70: 0x10000252  b           . + 4 + (0x252 << 2)
label_7cbb74:
    if (ctx->pc == 0x7CBB74u) {
        ctx->pc = 0x7CBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB70u;
        // 0x7cbb74: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB78u;
        goto label_7cbb78;
    }
    ctx->pc = 0x7CBB70u;
    {
        const bool branch_taken_0x7cbb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB70u;
        // 0x7cbb74: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbb70) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBB78u;
label_7cbb78:
    // 0x7cbb78: 0xaf821d24  sw          $v0, 0x1D24($gp)
    ctx->pc = 0x7cbb78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
label_7cbb7c:
    // 0x7cbb7c: 0xc1f28e4  jal         func_7CA390
label_7cbb80:
    if (ctx->pc == 0x7CBB80u) {
        ctx->pc = 0x7CBB84u;
        goto label_7cbb84;
    }
    ctx->pc = 0x7CBB7Cu;
    SET_GPR_U32(ctx, 31, 0x7CBB84u);
    ctx->pc = 0x7CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA390u, 0x7CBB7Cu, 0x7CBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB84u;
label_7cbb84:
    // 0x7cbb84: 0xc1f2742  jal         func_7C9D08
label_7cbb88:
    if (ctx->pc == 0x7CBB88u) {
        ctx->pc = 0x7CBB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB84u;
        // 0x7cbb88: 0x2404101a  addiu       $a0, $zero, 0x101A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB8Cu;
        goto label_7cbb8c;
    }
    ctx->pc = 0x7CBB84u;
    SET_GPR_U32(ctx, 31, 0x7CBB8Cu);
    ctx->pc = 0x7CBB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBB84u;
    // 0x7cbb88: 0x2404101a  addiu       $a0, $zero, 0x101A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBB84u, 0x7CBB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB8Cu;
label_7cbb8c:
    // 0x7cbb8c: 0x1000024b  b           . + 4 + (0x24B << 2)
label_7cbb90:
    if (ctx->pc == 0x7CBB90u) {
        ctx->pc = 0x7CBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB8Cu;
        // 0x7cbb90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB94u;
        goto label_7cbb94;
    }
    ctx->pc = 0x7CBB8Cu;
    {
        const bool branch_taken_0x7cbb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB8Cu;
        // 0x7cbb90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbb8c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBB94u;
label_7cbb94:
    // 0x7cbb94: 0xc1f2602  jal         func_7C9808
label_7cbb98:
    if (ctx->pc == 0x7CBB98u) {
        ctx->pc = 0x7CBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBB94u;
        // 0x7cbb98: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBB9Cu;
        goto label_7cbb9c;
    }
    ctx->pc = 0x7CBB94u;
    SET_GPR_U32(ctx, 31, 0x7CBB9Cu);
    ctx->pc = 0x7CBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBB94u;
    // 0x7cbb98: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBB94u, 0x7CBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBB9Cu;
label_7cbb9c:
    // 0x7cbb9c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbba0:
    // 0x7cbba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbba4:
    // 0x7cbba4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbba4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbba8:
    // 0x7cbba8: 0x16030244  bne         $s0, $v1, . + 4 + (0x244 << 2)
label_7cbbac:
    if (ctx->pc == 0x7CBBACu) {
        ctx->pc = 0x7CBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBA8u;
        // 0x7cbbac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBB0u;
        goto label_7cbbb0;
    }
    ctx->pc = 0x7CBBA8u;
    {
        const bool branch_taken_0x7cbba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBA8u;
        // 0x7cbbac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbba8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBBB0u;
label_7cbbb0:
    // 0x7cbbb0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cbbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbbb4:
    // 0x7cbbb4: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
label_7cbbb8:
    if (ctx->pc == 0x7CBBB8u) {
        ctx->pc = 0x7CBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBB4u;
        // 0x7cbbb8: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBBCu;
        goto label_7cbbbc;
    }
    ctx->pc = 0x7CBBB4u;
    {
        const bool branch_taken_0x7cbbb4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cbbb4) {
            ctx->pc = 0x7CBBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBBB4u;
            // 0x7cbbb8: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBBCCu;
            goto label_7cbbcc;
        }
    }
    ctx->pc = 0x7CBBBCu;
label_7cbbbc:
    // 0x7cbbbc: 0xc1f2742  jal         func_7C9D08
label_7cbbc0:
    if (ctx->pc == 0x7CBBC0u) {
        ctx->pc = 0x7CBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBBCu;
        // 0x7cbbc0: 0x24041011  addiu       $a0, $zero, 0x1011 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBC4u;
        goto label_7cbbc4;
    }
    ctx->pc = 0x7CBBBCu;
    SET_GPR_U32(ctx, 31, 0x7CBBC4u);
    ctx->pc = 0x7CBBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBBBCu;
    // 0x7cbbc0: 0x24041011  addiu       $a0, $zero, 0x1011 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBBBCu, 0x7CBBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBBC4u;
label_7cbbc4:
    // 0x7cbbc4: 0x1000023d  b           . + 4 + (0x23D << 2)
label_7cbbc8:
    if (ctx->pc == 0x7CBBC8u) {
        ctx->pc = 0x7CBBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBC4u;
        // 0x7cbbc8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBCCu;
        goto label_7cbbcc;
    }
    ctx->pc = 0x7CBBC4u;
    {
        const bool branch_taken_0x7cbbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBC4u;
        // 0x7cbbc8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbbc4) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBBCCu;
label_7cbbcc:
    // 0x7cbbcc: 0xc1f28e4  jal         func_7CA390
label_7cbbd0:
    if (ctx->pc == 0x7CBBD0u) {
        ctx->pc = 0x7CBBD4u;
        goto label_7cbbd4;
    }
    ctx->pc = 0x7CBBCCu;
    SET_GPR_U32(ctx, 31, 0x7CBBD4u);
    ctx->pc = 0x7CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA390u, 0x7CBBCCu, 0x7CBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBBD4u;
label_7cbbd4:
    // 0x7cbbd4: 0xc1f2742  jal         func_7C9D08
label_7cbbd8:
    if (ctx->pc == 0x7CBBD8u) {
        ctx->pc = 0x7CBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBD4u;
        // 0x7cbbd8: 0x24041016  addiu       $a0, $zero, 0x1016 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBDCu;
        goto label_7cbbdc;
    }
    ctx->pc = 0x7CBBD4u;
    SET_GPR_U32(ctx, 31, 0x7CBBDCu);
    ctx->pc = 0x7CBBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBBD4u;
    // 0x7cbbd8: 0x24041016  addiu       $a0, $zero, 0x1016 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBBD4u, 0x7CBBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBBDCu;
label_7cbbdc:
    // 0x7cbbdc: 0x10000237  b           . + 4 + (0x237 << 2)
label_7cbbe0:
    if (ctx->pc == 0x7CBBE0u) {
        ctx->pc = 0x7CBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBDCu;
        // 0x7cbbe0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBE4u;
        goto label_7cbbe4;
    }
    ctx->pc = 0x7CBBDCu;
    {
        const bool branch_taken_0x7cbbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBDCu;
        // 0x7cbbe0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbbdc) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBBE4u;
label_7cbbe4:
    // 0x7cbbe4: 0xc1f2602  jal         func_7C9808
label_7cbbe8:
    if (ctx->pc == 0x7CBBE8u) {
        ctx->pc = 0x7CBBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBE4u;
        // 0x7cbbe8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBBECu;
        goto label_7cbbec;
    }
    ctx->pc = 0x7CBBE4u;
    SET_GPR_U32(ctx, 31, 0x7CBBECu);
    ctx->pc = 0x7CBBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBBE4u;
    // 0x7cbbe8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBBE4u, 0x7CBBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBBECu;
label_7cbbec:
    // 0x7cbbec: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbbf0:
    // 0x7cbbf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbbf4:
    // 0x7cbbf4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbbf4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbbf8:
    // 0x7cbbf8: 0x16030230  bne         $s0, $v1, . + 4 + (0x230 << 2)
label_7cbbfc:
    if (ctx->pc == 0x7CBBFCu) {
        ctx->pc = 0x7CBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBF8u;
        // 0x7cbbfc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC00u;
        goto label_7cbc00;
    }
    ctx->pc = 0x7CBBF8u;
    {
        const bool branch_taken_0x7cbbf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBBF8u;
        // 0x7cbbfc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbbf8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBC00u;
label_7cbc00:
    // 0x7cbc00: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cbc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbc04:
    // 0x7cbc04: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_7cbc08:
    if (ctx->pc == 0x7CBC08u) {
        ctx->pc = 0x7CBC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC04u;
        // 0x7cbc08: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC0Cu;
        goto label_7cbc0c;
    }
    ctx->pc = 0x7CBC04u;
    {
        const bool branch_taken_0x7cbc04 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7cbc04) {
            ctx->pc = 0x7CBC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBC04u;
            // 0x7cbc08: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBC0Cu;
            goto label_7cbc0c;
        }
    }
    ctx->pc = 0x7CBC0Cu;
label_7cbc0c:
    // 0x7cbc0c: 0xc1f28e4  jal         func_7CA390
label_7cbc10:
    if (ctx->pc == 0x7CBC10u) {
        ctx->pc = 0x7CBC14u;
        goto label_7cbc14;
    }
    ctx->pc = 0x7CBC0Cu;
    SET_GPR_U32(ctx, 31, 0x7CBC14u);
    ctx->pc = 0x7CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA390u, 0x7CBC0Cu, 0x7CBC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBC14u;
label_7cbc14:
    // 0x7cbc14: 0xc1f2742  jal         func_7C9D08
label_7cbc18:
    if (ctx->pc == 0x7CBC18u) {
        ctx->pc = 0x7CBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC14u;
        // 0x7cbc18: 0x24041021  addiu       $a0, $zero, 0x1021 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4129));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC1Cu;
        goto label_7cbc1c;
    }
    ctx->pc = 0x7CBC14u;
    SET_GPR_U32(ctx, 31, 0x7CBC1Cu);
    ctx->pc = 0x7CBC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBC14u;
    // 0x7cbc18: 0x24041021  addiu       $a0, $zero, 0x1021 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBC14u, 0x7CBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBC1Cu;
label_7cbc1c:
    // 0x7cbc1c: 0x10000227  b           . + 4 + (0x227 << 2)
label_7cbc20:
    if (ctx->pc == 0x7CBC20u) {
        ctx->pc = 0x7CBC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC1Cu;
        // 0x7cbc20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC24u;
        goto label_7cbc24;
    }
    ctx->pc = 0x7CBC1Cu;
    {
        const bool branch_taken_0x7cbc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC1Cu;
        // 0x7cbc20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbc1c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBC24u;
label_7cbc24:
    // 0x7cbc24: 0xc1f2602  jal         func_7C9808
label_7cbc28:
    if (ctx->pc == 0x7CBC28u) {
        ctx->pc = 0x7CBC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC24u;
        // 0x7cbc28: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC2Cu;
        goto label_7cbc2c;
    }
    ctx->pc = 0x7CBC24u;
    SET_GPR_U32(ctx, 31, 0x7CBC2Cu);
    ctx->pc = 0x7CBC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBC24u;
    // 0x7cbc28: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBC24u, 0x7CBC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBC2Cu;
label_7cbc2c:
    // 0x7cbc2c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbc30:
    // 0x7cbc30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbc34:
    // 0x7cbc34: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbc34u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbc38:
    // 0x7cbc38: 0x56030220  bnel        $s0, $v1, . + 4 + (0x220 << 2)
label_7cbc3c:
    if (ctx->pc == 0x7CBC3Cu) {
        ctx->pc = 0x7CBC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC38u;
        // 0x7cbc3c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC40u;
        goto label_7cbc40;
    }
    ctx->pc = 0x7CBC38u;
    {
        const bool branch_taken_0x7cbc38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cbc38) {
            ctx->pc = 0x7CBC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBC38u;
            // 0x7cbc3c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBC40u;
label_7cbc40:
    // 0x7cbc40: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbc44:
    // 0x7cbc44: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
label_7cbc48:
    if (ctx->pc == 0x7CBC48u) {
        ctx->pc = 0x7CBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC44u;
        // 0x7cbc48: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC4Cu;
        goto label_7cbc4c;
    }
    ctx->pc = 0x7CBC44u;
    {
        const bool branch_taken_0x7cbc44 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC44u;
        // 0x7cbc48: 0x8f821d24  lw          $v0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbc44) {
            ctx->pc = 0x7CBC68u;
            goto label_7cbc68;
        }
    }
    ctx->pc = 0x7CBC4Cu;
label_7cbc4c:
    // 0x7cbc4c: 0x5440fed1  bnel        $v0, $zero, . + 4 + (-0x12F << 2)
label_7cbc50:
    if (ctx->pc == 0x7CBC50u) {
        ctx->pc = 0x7CBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC4Cu;
        // 0x7cbc50: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC54u;
        goto label_7cbc54;
    }
    ctx->pc = 0x7CBC4Cu;
    {
        const bool branch_taken_0x7cbc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cbc4c) {
            ctx->pc = 0x7CBC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBC4Cu;
            // 0x7cbc50: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBC54u;
label_7cbc54:
    // 0x7cbc54: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbc54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbc58:
    // 0x7cbc58: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cbc58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cbc5c:
    // 0x7cbc5c: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cbc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cbc60:
    // 0x7cbc60: 0x100001e1  b           . + 4 + (0x1E1 << 2)
label_7cbc64:
    if (ctx->pc == 0x7CBC64u) {
        ctx->pc = 0x7CBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC60u;
        // 0x7cbc64: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC68u;
        goto label_7cbc68;
    }
    ctx->pc = 0x7CBC60u;
    {
        const bool branch_taken_0x7cbc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC60u;
        // 0x7cbc64: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbc60) {
            ctx->pc = 0x7CC3E8u;
            goto label_7cc3e8;
        }
    }
    ctx->pc = 0x7CBC68u;
label_7cbc68:
    // 0x7cbc68: 0x1040feca  beqz        $v0, . + 4 + (-0x136 << 2)
label_7cbc6c:
    if (ctx->pc == 0x7CBC6Cu) {
        ctx->pc = 0x7CBC70u;
        goto label_7cbc70;
    }
    ctx->pc = 0x7CBC68u;
    {
        const bool branch_taken_0x7cbc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cbc68) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBC70u;
label_7cbc70:
    // 0x7cbc70: 0x1000fec8  b           . + 4 + (-0x138 << 2)
label_7cbc74:
    if (ctx->pc == 0x7CBC74u) {
        ctx->pc = 0x7CBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC70u;
        // 0x7cbc74: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC78u;
        goto label_7cbc78;
    }
    ctx->pc = 0x7CBC70u;
    {
        const bool branch_taken_0x7cbc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC70u;
        // 0x7cbc74: 0x8f841d24  lw          $a0, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbc70) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBC78u;
label_7cbc78:
    // 0x7cbc78: 0xc1f2602  jal         func_7C9808
label_7cbc7c:
    if (ctx->pc == 0x7CBC7Cu) {
        ctx->pc = 0x7CBC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC78u;
        // 0x7cbc7c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC80u;
        goto label_7cbc80;
    }
    ctx->pc = 0x7CBC78u;
    SET_GPR_U32(ctx, 31, 0x7CBC80u);
    ctx->pc = 0x7CBC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBC78u;
    // 0x7cbc7c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBC78u, 0x7CBC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBC80u;
label_7cbc80:
    // 0x7cbc80: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbc84:
    // 0x7cbc84: 0x1040020c  beqz        $v0, . + 4 + (0x20C << 2)
label_7cbc88:
    if (ctx->pc == 0x7CBC88u) {
        ctx->pc = 0x7CBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC84u;
        // 0x7cbc88: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBC8Cu;
        goto label_7cbc8c;
    }
    ctx->pc = 0x7CBC84u;
    {
        const bool branch_taken_0x7cbc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBC84u;
        // 0x7cbc88: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbc84) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CBC8Cu;
label_7cbc8c:
    // 0x7cbc8c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7cbc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7cbc90:
    // 0x7cbc90: 0x24448832  addiu       $a0, $v0, -0x77CE
    ctx->pc = 0x7cbc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cbc94:
    // 0x7cbc94: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7cbc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7cbc98:
    // 0x7cbc98: 0x2484ffb3  addiu       $a0, $a0, -0x4D
    ctx->pc = 0x7cbc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967219));
label_7cbc9c:
    // 0x7cbc9c: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cbc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cbca0:
    // 0x7cbca0: 0x2467f500  addiu       $a3, $v1, -0xB00
    ctx->pc = 0x7cbca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964480));
label_7cbca4:
    // 0x7cbca4: 0x24468832  addiu       $a2, $v0, -0x77CE
    ctx->pc = 0x7cbca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cbca8:
    // 0x7cbca8: 0x88ea0003  lwl         $t2, 0x3($a3)
    ctx->pc = 0x7cbca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_7cbcac:
    // 0x7cbcac: 0x98ea0000  lwr         $t2, 0x0($a3)
    ctx->pc = 0x7cbcacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_7cbcb0:
    // 0x7cbcb0: 0x84eb0004  lh          $t3, 0x4($a3)
    ctx->pc = 0x7cbcb0u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_7cbcb4:
    // 0x7cbcb4: 0xa8ca0003  swl         $t2, 0x3($a2)
    ctx->pc = 0x7cbcb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cbcb8:
    // 0x7cbcb8: 0xb8ca0000  swr         $t2, 0x0($a2)
    ctx->pc = 0x7cbcb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cbcbc:
    // 0x7cbcbc: 0xa4cb0004  sh          $t3, 0x4($a2)
    ctx->pc = 0x7cbcbcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 11));
label_7cbcc0:
    // 0x7cbcc0: 0x80ea0006  lb          $t2, 0x6($a3)
    ctx->pc = 0x7cbcc0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
label_7cbcc4:
    // 0x7cbcc4: 0xa0ca0006  sb          $t2, 0x6($a2)
    ctx->pc = 0x7cbcc4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 10));
label_7cbcc8:
    // 0x7cbcc8: 0xc1f28ee  jal         func_7CA3B8
label_7cbccc:
    if (ctx->pc == 0x7CBCCCu) {
        ctx->pc = 0x7CBCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBCC8u;
        // 0x7cbccc: 0x24a50e00  addiu       $a1, $a1, 0xE00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBCD0u;
        goto label_7cbcd0;
    }
    ctx->pc = 0x7CBCC8u;
    SET_GPR_U32(ctx, 31, 0x7CBCD0u);
    ctx->pc = 0x7CBCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBCC8u;
    // 0x7cbccc: 0x24a50e00  addiu       $a1, $a1, 0xE00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA3B8u, 0x7CBCC8u, 0x7CBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBCD0u;
label_7cbcd0:
    // 0x7cbcd0: 0xc1f2742  jal         func_7C9D08
label_7cbcd4:
    if (ctx->pc == 0x7CBCD4u) {
        ctx->pc = 0x7CBCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBCD0u;
        // 0x7cbcd4: 0x24041023  addiu       $a0, $zero, 0x1023 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4131));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBCD8u;
        goto label_7cbcd8;
    }
    ctx->pc = 0x7CBCD0u;
    SET_GPR_U32(ctx, 31, 0x7CBCD8u);
    ctx->pc = 0x7CBCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBCD0u;
    // 0x7cbcd4: 0x24041023  addiu       $a0, $zero, 0x1023 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4131));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBCD0u, 0x7CBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBCD8u;
label_7cbcd8:
    // 0x7cbcd8: 0x100001f8  b           . + 4 + (0x1F8 << 2)
label_7cbcdc:
    if (ctx->pc == 0x7CBCDCu) {
        ctx->pc = 0x7CBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBCD8u;
        // 0x7cbcdc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBCE0u;
        goto label_7cbce0;
    }
    ctx->pc = 0x7CBCD8u;
    {
        const bool branch_taken_0x7cbcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBCD8u;
        // 0x7cbcdc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbcd8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBCE0u;
label_7cbce0:
    // 0x7cbce0: 0xc1f2602  jal         func_7C9808
label_7cbce4:
    if (ctx->pc == 0x7CBCE4u) {
        ctx->pc = 0x7CBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBCE0u;
        // 0x7cbce4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBCE8u;
        goto label_7cbce8;
    }
    ctx->pc = 0x7CBCE0u;
    SET_GPR_U32(ctx, 31, 0x7CBCE8u);
    ctx->pc = 0x7CBCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBCE0u;
    // 0x7cbce4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBCE0u, 0x7CBCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBCE8u;
label_7cbce8:
    // 0x7cbce8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbcec:
    // 0x7cbcec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbcecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbcf0:
    // 0x7cbcf0: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbcf0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbcf4:
    // 0x7cbcf4: 0x560301f1  bnel        $s0, $v1, . + 4 + (0x1F1 << 2)
label_7cbcf8:
    if (ctx->pc == 0x7CBCF8u) {
        ctx->pc = 0x7CBCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBCF4u;
        // 0x7cbcf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBCFCu;
        goto label_7cbcfc;
    }
    ctx->pc = 0x7CBCF4u;
    {
        const bool branch_taken_0x7cbcf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cbcf4) {
            ctx->pc = 0x7CBCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBCF4u;
            // 0x7cbcf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBCFCu;
label_7cbcfc:
    // 0x7cbcfc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbd00:
    // 0x7cbd00: 0x4830005  bgezl       $a0, . + 4 + (0x5 << 2)
label_7cbd04:
    if (ctx->pc == 0x7CBD04u) {
        ctx->pc = 0x7CBD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD00u;
        // 0x7cbd04: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD08u;
        goto label_7cbd08;
    }
    ctx->pc = 0x7CBD00u;
    {
        const bool branch_taken_0x7cbd00 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x7cbd00) {
            ctx->pc = 0x7CBD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBD00u;
            // 0x7cbd04: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBD18u;
            goto label_7cbd18;
        }
    }
    ctx->pc = 0x7CBD08u;
label_7cbd08:
    // 0x7cbd08: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x7cbd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_7cbd0c:
    // 0x7cbd0c: 0x1482fea1  bne         $a0, $v0, . + 4 + (-0x15F << 2)
label_7cbd10:
    if (ctx->pc == 0x7CBD10u) {
        ctx->pc = 0x7CBD14u;
        goto label_7cbd14;
    }
    ctx->pc = 0x7CBD0Cu;
    {
        const bool branch_taken_0x7cbd0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cbd0c) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBD14u;
label_7cbd14:
    // 0x7cbd14: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbd18:
    // 0x7cbd18: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7cbd18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7cbd1c:
    // 0x7cbd1c: 0x248487e5  addiu       $a0, $a0, -0x781B
    ctx->pc = 0x7cbd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936549));
label_7cbd20:
    // 0x7cbd20: 0xc1f28ee  jal         func_7CA3B8
label_7cbd24:
    if (ctx->pc == 0x7CBD24u) {
        ctx->pc = 0x7CBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD20u;
        // 0x7cbd24: 0x24a50e10  addiu       $a1, $a1, 0xE10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD28u;
        goto label_7cbd28;
    }
    ctx->pc = 0x7CBD20u;
    SET_GPR_U32(ctx, 31, 0x7CBD28u);
    ctx->pc = 0x7CBD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBD20u;
    // 0x7cbd24: 0x24a50e10  addiu       $a1, $a1, 0xE10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA3B8u, 0x7CBD20u, 0x7CBD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBD28u;
label_7cbd28:
    // 0x7cbd28: 0xc1f2742  jal         func_7C9D08
label_7cbd2c:
    if (ctx->pc == 0x7CBD2Cu) {
        ctx->pc = 0x7CBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD28u;
        // 0x7cbd2c: 0x24041024  addiu       $a0, $zero, 0x1024 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD30u;
        goto label_7cbd30;
    }
    ctx->pc = 0x7CBD28u;
    SET_GPR_U32(ctx, 31, 0x7CBD30u);
    ctx->pc = 0x7CBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBD28u;
    // 0x7cbd2c: 0x24041024  addiu       $a0, $zero, 0x1024 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBD28u, 0x7CBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBD30u;
label_7cbd30:
    // 0x7cbd30: 0x100001e2  b           . + 4 + (0x1E2 << 2)
label_7cbd34:
    if (ctx->pc == 0x7CBD34u) {
        ctx->pc = 0x7CBD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD30u;
        // 0x7cbd34: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD38u;
        goto label_7cbd38;
    }
    ctx->pc = 0x7CBD30u;
    {
        const bool branch_taken_0x7cbd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD30u;
        // 0x7cbd34: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbd30) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBD38u;
label_7cbd38:
    // 0x7cbd38: 0xc1f2602  jal         func_7C9808
label_7cbd3c:
    if (ctx->pc == 0x7CBD3Cu) {
        ctx->pc = 0x7CBD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD38u;
        // 0x7cbd3c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD40u;
        goto label_7cbd40;
    }
    ctx->pc = 0x7CBD38u;
    SET_GPR_U32(ctx, 31, 0x7CBD40u);
    ctx->pc = 0x7CBD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBD38u;
    // 0x7cbd3c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBD38u, 0x7CBD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBD40u;
label_7cbd40:
    // 0x7cbd40: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbd44:
    // 0x7cbd44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbd48:
    // 0x7cbd48: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbd48u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbd4c:
    // 0x7cbd4c: 0x560301db  bnel        $s0, $v1, . + 4 + (0x1DB << 2)
label_7cbd50:
    if (ctx->pc == 0x7CBD50u) {
        ctx->pc = 0x7CBD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD4Cu;
        // 0x7cbd50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD54u;
        goto label_7cbd54;
    }
    ctx->pc = 0x7CBD4Cu;
    {
        const bool branch_taken_0x7cbd4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cbd4c) {
            ctx->pc = 0x7CBD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBD4Cu;
            // 0x7cbd50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBD54u;
label_7cbd54:
    // 0x7cbd54: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbd58:
    // 0x7cbd58: 0x4830005  bgezl       $a0, . + 4 + (0x5 << 2)
label_7cbd5c:
    if (ctx->pc == 0x7CBD5Cu) {
        ctx->pc = 0x7CBD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD58u;
        // 0x7cbd5c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD60u;
        goto label_7cbd60;
    }
    ctx->pc = 0x7CBD58u;
    {
        const bool branch_taken_0x7cbd58 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x7cbd58) {
            ctx->pc = 0x7CBD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBD58u;
            // 0x7cbd5c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBD70u;
            goto label_7cbd70;
        }
    }
    ctx->pc = 0x7CBD60u;
label_7cbd60:
    // 0x7cbd60: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x7cbd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_7cbd64:
    // 0x7cbd64: 0x1482fe8b  bne         $a0, $v0, . + 4 + (-0x175 << 2)
label_7cbd68:
    if (ctx->pc == 0x7CBD68u) {
        ctx->pc = 0x7CBD6Cu;
        goto label_7cbd6c;
    }
    ctx->pc = 0x7CBD64u;
    {
        const bool branch_taken_0x7cbd64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cbd64) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBD6Cu;
label_7cbd6c:
    // 0x7cbd6c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbd70:
    // 0x7cbd70: 0x248487e5  addiu       $a0, $a0, -0x781B
    ctx->pc = 0x7cbd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936549));
label_7cbd74:
    // 0x7cbd74: 0xc1f28ee  jal         func_7CA3B8
label_7cbd78:
    if (ctx->pc == 0x7CBD78u) {
        ctx->pc = 0x7CBD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD74u;
        // 0x7cbd78: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD7Cu;
        goto label_7cbd7c;
    }
    ctx->pc = 0x7CBD74u;
    SET_GPR_U32(ctx, 31, 0x7CBD7Cu);
    ctx->pc = 0x7CBD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBD74u;
    // 0x7cbd78: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA3B8u, 0x7CBD74u, 0x7CBD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBD7Cu;
label_7cbd7c:
    // 0x7cbd7c: 0xc1f2742  jal         func_7C9D08
label_7cbd80:
    if (ctx->pc == 0x7CBD80u) {
        ctx->pc = 0x7CBD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD7Cu;
        // 0x7cbd80: 0x24041025  addiu       $a0, $zero, 0x1025 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4133));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD84u;
        goto label_7cbd84;
    }
    ctx->pc = 0x7CBD7Cu;
    SET_GPR_U32(ctx, 31, 0x7CBD84u);
    ctx->pc = 0x7CBD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBD7Cu;
    // 0x7cbd80: 0x24041025  addiu       $a0, $zero, 0x1025 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBD7Cu, 0x7CBD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBD84u;
label_7cbd84:
    // 0x7cbd84: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_7cbd88:
    if (ctx->pc == 0x7CBD88u) {
        ctx->pc = 0x7CBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD84u;
        // 0x7cbd88: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD8Cu;
        goto label_7cbd8c;
    }
    ctx->pc = 0x7CBD84u;
    {
        const bool branch_taken_0x7cbd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD84u;
        // 0x7cbd88: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbd84) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBD8Cu;
label_7cbd8c:
    // 0x7cbd8c: 0xc1f2602  jal         func_7C9808
label_7cbd90:
    if (ctx->pc == 0x7CBD90u) {
        ctx->pc = 0x7CBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBD8Cu;
        // 0x7cbd90: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBD94u;
        goto label_7cbd94;
    }
    ctx->pc = 0x7CBD8Cu;
    SET_GPR_U32(ctx, 31, 0x7CBD94u);
    ctx->pc = 0x7CBD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBD8Cu;
    // 0x7cbd90: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBD8Cu, 0x7CBD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBD94u;
label_7cbd94:
    // 0x7cbd94: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbd94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbd98:
    // 0x7cbd98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbd9c:
    // 0x7cbd9c: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbd9cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbda0:
    // 0x7cbda0: 0x560301c6  bnel        $s0, $v1, . + 4 + (0x1C6 << 2)
label_7cbda4:
    if (ctx->pc == 0x7CBDA4u) {
        ctx->pc = 0x7CBDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDA0u;
        // 0x7cbda4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDA8u;
        goto label_7cbda8;
    }
    ctx->pc = 0x7CBDA0u;
    {
        const bool branch_taken_0x7cbda0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cbda0) {
            ctx->pc = 0x7CBDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBDA0u;
            // 0x7cbda4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBDA8u;
label_7cbda8:
    // 0x7cbda8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbda8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbdac:
    // 0x7cbdac: 0x4830005  bgezl       $a0, . + 4 + (0x5 << 2)
label_7cbdb0:
    if (ctx->pc == 0x7CBDB0u) {
        ctx->pc = 0x7CBDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDACu;
        // 0x7cbdb0: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDB4u;
        goto label_7cbdb4;
    }
    ctx->pc = 0x7CBDACu;
    {
        const bool branch_taken_0x7cbdac = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x7cbdac) {
            ctx->pc = 0x7CBDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBDACu;
            // 0x7cbdb0: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CBDC4u;
            goto label_7cbdc4;
        }
    }
    ctx->pc = 0x7CBDB4u;
label_7cbdb4:
    // 0x7cbdb4: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x7cbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_7cbdb8:
    // 0x7cbdb8: 0x1482fe76  bne         $a0, $v0, . + 4 + (-0x18A << 2)
label_7cbdbc:
    if (ctx->pc == 0x7CBDBCu) {
        ctx->pc = 0x7CBDC0u;
        goto label_7cbdc0;
    }
    ctx->pc = 0x7CBDB8u;
    {
        const bool branch_taken_0x7cbdb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cbdb8) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBDC0u;
label_7cbdc0:
    // 0x7cbdc0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbdc4:
    // 0x7cbdc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cbdc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cbdc8:
    // 0x7cbdc8: 0xc1f28ee  jal         func_7CA3B8
label_7cbdcc:
    if (ctx->pc == 0x7CBDCCu) {
        ctx->pc = 0x7CBDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDC8u;
        // 0x7cbdcc: 0x248487e5  addiu       $a0, $a0, -0x781B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936549));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDD0u;
        goto label_7cbdd0;
    }
    ctx->pc = 0x7CBDC8u;
    SET_GPR_U32(ctx, 31, 0x7CBDD0u);
    ctx->pc = 0x7CBDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBDC8u;
    // 0x7cbdcc: 0x248487e5  addiu       $a0, $a0, -0x781B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936549));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA3B8u, 0x7CBDC8u, 0x7CBDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBDD0u;
label_7cbdd0:
    // 0x7cbdd0: 0xc1f2742  jal         func_7C9D08
label_7cbdd4:
    if (ctx->pc == 0x7CBDD4u) {
        ctx->pc = 0x7CBDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDD0u;
        // 0x7cbdd4: 0x24041026  addiu       $a0, $zero, 0x1026 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4134));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDD8u;
        goto label_7cbdd8;
    }
    ctx->pc = 0x7CBDD0u;
    SET_GPR_U32(ctx, 31, 0x7CBDD8u);
    ctx->pc = 0x7CBDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBDD0u;
    // 0x7cbdd4: 0x24041026  addiu       $a0, $zero, 0x1026 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBDD0u, 0x7CBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBDD8u;
label_7cbdd8:
    // 0x7cbdd8: 0x100001b8  b           . + 4 + (0x1B8 << 2)
label_7cbddc:
    if (ctx->pc == 0x7CBDDCu) {
        ctx->pc = 0x7CBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDD8u;
        // 0x7cbddc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDE0u;
        goto label_7cbde0;
    }
    ctx->pc = 0x7CBDD8u;
    {
        const bool branch_taken_0x7cbdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDD8u;
        // 0x7cbddc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbdd8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBDE0u;
label_7cbde0:
    // 0x7cbde0: 0xc1f2602  jal         func_7C9808
label_7cbde4:
    if (ctx->pc == 0x7CBDE4u) {
        ctx->pc = 0x7CBDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDE0u;
        // 0x7cbde4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDE8u;
        goto label_7cbde8;
    }
    ctx->pc = 0x7CBDE0u;
    SET_GPR_U32(ctx, 31, 0x7CBDE8u);
    ctx->pc = 0x7CBDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBDE0u;
    // 0x7cbde4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBDE0u, 0x7CBDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBDE8u;
label_7cbde8:
    // 0x7cbde8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbdec:
    // 0x7cbdec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbdf0:
    // 0x7cbdf0: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbdf0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbdf4:
    // 0x7cbdf4: 0x560301b1  bnel        $s0, $v1, . + 4 + (0x1B1 << 2)
label_7cbdf8:
    if (ctx->pc == 0x7CBDF8u) {
        ctx->pc = 0x7CBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBDF4u;
        // 0x7cbdf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBDFCu;
        goto label_7cbdfc;
    }
    ctx->pc = 0x7CBDF4u;
    {
        const bool branch_taken_0x7cbdf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cbdf4) {
            ctx->pc = 0x7CBDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CBDF4u;
            // 0x7cbdf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBDFCu;
label_7cbdfc:
    // 0x7cbdfc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbe00:
    // 0x7cbe00: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_7cbe04:
    if (ctx->pc == 0x7CBE04u) {
        ctx->pc = 0x7CBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE00u;
        // 0x7cbe04: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE08u;
        goto label_7cbe08;
    }
    ctx->pc = 0x7CBE00u;
    {
        const bool branch_taken_0x7cbe00 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7CBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE00u;
        // 0x7cbe04: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbe00) {
            ctx->pc = 0x7CBE1Cu;
            goto label_7cbe1c;
        }
    }
    ctx->pc = 0x7CBE08u;
label_7cbe08:
    // 0x7cbe08: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbe08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbe0c:
    // 0x7cbe0c: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cbe0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cbe10:
    // 0x7cbe10: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cbe10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cbe14:
    // 0x7cbe14: 0x10000174  b           . + 4 + (0x174 << 2)
label_7cbe18:
    if (ctx->pc == 0x7CBE18u) {
        ctx->pc = 0x7CBE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE14u;
        // 0x7cbe18: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE1Cu;
        goto label_7cbe1c;
    }
    ctx->pc = 0x7CBE14u;
    {
        const bool branch_taken_0x7cbe14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE14u;
        // 0x7cbe18: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbe14) {
            ctx->pc = 0x7CC3E8u;
            goto label_7cc3e8;
        }
    }
    ctx->pc = 0x7CBE1Cu;
label_7cbe1c:
    // 0x7cbe1c: 0x1482fe5d  bne         $a0, $v0, . + 4 + (-0x1A3 << 2)
label_7cbe20:
    if (ctx->pc == 0x7CBE20u) {
        ctx->pc = 0x7CBE24u;
        goto label_7cbe24;
    }
    ctx->pc = 0x7CBE1Cu;
    {
        const bool branch_taken_0x7cbe1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cbe1c) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBE24u;
label_7cbe24:
    // 0x7cbe24: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbe24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbe28:
    // 0x7cbe28: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cbe28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cbe2c:
    // 0x7cbe2c: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cbe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cbe30:
    // 0x7cbe30: 0x1000016d  b           . + 4 + (0x16D << 2)
label_7cbe34:
    if (ctx->pc == 0x7CBE34u) {
        ctx->pc = 0x7CBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE30u;
        // 0x7cbe34: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE38u;
        goto label_7cbe38;
    }
    ctx->pc = 0x7CBE30u;
    {
        const bool branch_taken_0x7cbe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE30u;
        // 0x7cbe34: 0xaf901d24  sw          $s0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbe30) {
            ctx->pc = 0x7CC3E8u;
            goto label_7cc3e8;
        }
    }
    ctx->pc = 0x7CBE38u;
label_7cbe38:
    // 0x7cbe38: 0xc1f2602  jal         func_7C9808
label_7cbe3c:
    if (ctx->pc == 0x7CBE3Cu) {
        ctx->pc = 0x7CBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE38u;
        // 0x7cbe3c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE40u;
        goto label_7cbe40;
    }
    ctx->pc = 0x7CBE38u;
    SET_GPR_U32(ctx, 31, 0x7CBE40u);
    ctx->pc = 0x7CBE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBE38u;
    // 0x7cbe3c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBE38u, 0x7CBE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBE40u;
label_7cbe40:
    // 0x7cbe40: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbe40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbe44:
    // 0x7cbe44: 0x1040019c  beqz        $v0, . + 4 + (0x19C << 2)
label_7cbe48:
    if (ctx->pc == 0x7CBE48u) {
        ctx->pc = 0x7CBE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE44u;
        // 0x7cbe48: 0x8f861d3c  lw          $a2, 0x1D3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE4Cu;
        goto label_7cbe4c;
    }
    ctx->pc = 0x7CBE44u;
    {
        const bool branch_taken_0x7cbe44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE44u;
        // 0x7cbe48: 0x8f861d3c  lw          $a2, 0x1D3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbe44) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CBE4Cu;
label_7cbe4c:
    // 0x7cbe4c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7cbe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7cbe50:
    // 0x7cbe50: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cbe50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cbe54:
    // 0x7cbe54: 0x8f841d40  lw          $a0, 0x1D40($gp)
    ctx->pc = 0x7cbe54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
label_7cbe58:
    // 0x7cbe58: 0x246bf4c8  addiu       $t3, $v1, -0xB38
    ctx->pc = 0x7cbe58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964424));
label_7cbe5c:
    // 0x7cbe5c: 0x244a8832  addiu       $t2, $v0, -0x77CE
    ctx->pc = 0x7cbe5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cbe60:
    // 0x7cbe60: 0x89680003  lwl         $t0, 0x3($t3)
    ctx->pc = 0x7cbe60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_7cbe64:
    // 0x7cbe64: 0x99680000  lwr         $t0, 0x0($t3)
    ctx->pc = 0x7cbe64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_7cbe68:
    // 0x7cbe68: 0x85690004  lh          $t1, 0x4($t3)
    ctx->pc = 0x7cbe68u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_7cbe6c:
    // 0x7cbe6c: 0xa9480003  swl         $t0, 0x3($t2)
    ctx->pc = 0x7cbe6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cbe70:
    // 0x7cbe70: 0xb9480000  swr         $t0, 0x0($t2)
    ctx->pc = 0x7cbe70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cbe74:
    // 0x7cbe74: 0xa5490004  sh          $t1, 0x4($t2)
    ctx->pc = 0x7cbe74u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 9));
label_7cbe78:
    // 0x7cbe78: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x7cbe78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
label_7cbe7c:
    // 0x7cbe7c: 0x24508832  addiu       $s0, $v0, -0x77CE
    ctx->pc = 0x7cbe7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cbe80:
    // 0x7cbe80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cbe80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cbe84:
    // 0x7cbe84: 0xc1eb53a  jal         func_7AD4E8
label_7cbe88:
    if (ctx->pc == 0x7CBE88u) {
        ctx->pc = 0x7CBE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE84u;
        // 0x7cbe88: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE8Cu;
        goto label_7cbe8c;
    }
    ctx->pc = 0x7CBE84u;
    SET_GPR_U32(ctx, 31, 0x7CBE8Cu);
    ctx->pc = 0x7CBE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBE84u;
    // 0x7cbe88: 0xaf801d24  sw          $zero, 0x1D24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CBE84u, 0x7CBE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBE8Cu;
label_7cbe8c:
    // 0x7cbe8c: 0x2606ff8e  addiu       $a2, $s0, -0x72
    ctx->pc = 0x7cbe8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967182));
label_7cbe90:
    // 0x7cbe90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cbe90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7cbe94:
    // 0x7cbe94: 0xc1f322e  jal         func_7CC8B8
label_7cbe98:
    if (ctx->pc == 0x7CBE98u) {
        ctx->pc = 0x7CBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBE94u;
        // 0x7cbe98: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBE9Cu;
        goto label_7cbe9c;
    }
    ctx->pc = 0x7CBE94u;
    SET_GPR_U32(ctx, 31, 0x7CBE9Cu);
    ctx->pc = 0x7CBE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBE94u;
    // 0x7cbe98: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC8B8u, 0x7CBE94u, 0x7CBE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBE9Cu;
label_7cbe9c:
    // 0x7cbe9c: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7cbe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
label_7cbea0:
    // 0x7cbea0: 0x24021027  addiu       $v0, $zero, 0x1027
    ctx->pc = 0x7cbea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4135));
label_7cbea4:
    // 0x7cbea4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_7cbea8:
    if (ctx->pc == 0x7CBEA8u) {
        ctx->pc = 0x7CBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEA4u;
        // 0x7cbea8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBEACu;
        goto label_7cbeac;
    }
    ctx->pc = 0x7CBEA4u;
    {
        const bool branch_taken_0x7cbea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEA4u;
        // 0x7cbea8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbea4) {
            ctx->pc = 0x7CBED4u;
            goto label_7cbed4;
        }
    }
    ctx->pc = 0x7CBEACu;
label_7cbeac:
    // 0x7cbeac: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cbeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cbeb0:
    // 0x7cbeb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7cbeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7cbeb4:
    // 0x7cbeb4: 0x8f871d40  lw          $a3, 0x1D40($gp)
    ctx->pc = 0x7cbeb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
label_7cbeb8:
    // 0x7cbeb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7cbeb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7cbebc:
    // 0x7cbebc: 0xc1f2332  jal         func_7C8CC8
label_7cbec0:
    if (ctx->pc == 0x7CBEC0u) {
        ctx->pc = 0x7CBEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEBCu;
        // 0x7cbec0: 0x8f881d3c  lw          $t0, 0x1D3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBEC4u;
        goto label_7cbec4;
    }
    ctx->pc = 0x7CBEBCu;
    SET_GPR_U32(ctx, 31, 0x7CBEC4u);
    ctx->pc = 0x7CBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBEBCu;
    // 0x7cbec0: 0x8f881d3c  lw          $t0, 0x1D3C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8CC8u, 0x7CBEBCu, 0x7CBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBEC4u;
label_7cbec4:
    // 0x7cbec4: 0xc1f2742  jal         func_7C9D08
label_7cbec8:
    if (ctx->pc == 0x7CBEC8u) {
        ctx->pc = 0x7CBEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEC4u;
        // 0x7cbec8: 0x24041028  addiu       $a0, $zero, 0x1028 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBECCu;
        goto label_7cbecc;
    }
    ctx->pc = 0x7CBEC4u;
    SET_GPR_U32(ctx, 31, 0x7CBECCu);
    ctx->pc = 0x7CBEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBEC4u;
    // 0x7cbec8: 0x24041028  addiu       $a0, $zero, 0x1028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBEC4u, 0x7CBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBECCu;
label_7cbecc:
    // 0x7cbecc: 0x1000017b  b           . + 4 + (0x17B << 2)
label_7cbed0:
    if (ctx->pc == 0x7CBED0u) {
        ctx->pc = 0x7CBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBECCu;
        // 0x7cbed0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBED4u;
        goto label_7cbed4;
    }
    ctx->pc = 0x7CBECCu;
    {
        const bool branch_taken_0x7cbecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBECCu;
        // 0x7cbed0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbecc) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBED4u;
label_7cbed4:
    // 0x7cbed4: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cbed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cbed8:
    // 0x7cbed8: 0x9043f508  lbu         $v1, -0xAF8($v0)
    ctx->pc = 0x7cbed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294964488)));
label_7cbedc:
    // 0x7cbedc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7cbedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7cbee0:
    // 0x7cbee0: 0x8f871d40  lw          $a3, 0x1D40($gp)
    ctx->pc = 0x7cbee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
label_7cbee4:
    // 0x7cbee4: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x7cbee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_7cbee8:
    // 0x7cbee8: 0x8f881d3c  lw          $t0, 0x1D3C($gp)
    ctx->pc = 0x7cbee8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
label_7cbeec:
    // 0x7cbeec: 0xc1f2332  jal         func_7C8CC8
label_7cbef0:
    if (ctx->pc == 0x7CBEF0u) {
        ctx->pc = 0x7CBEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEECu;
        // 0x7cbef0: 0xa3a30038  sb          $v1, 0x38($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBEF4u;
        goto label_7cbef4;
    }
    ctx->pc = 0x7CBEECu;
    SET_GPR_U32(ctx, 31, 0x7CBEF4u);
    ctx->pc = 0x7CBEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBEECu;
    // 0x7cbef0: 0xa3a30038  sb          $v1, 0x38($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8CC8u, 0x7CBEECu, 0x7CBEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBEF4u;
label_7cbef4:
    // 0x7cbef4: 0xc1f2742  jal         func_7C9D08
label_7cbef8:
    if (ctx->pc == 0x7CBEF8u) {
        ctx->pc = 0x7CBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEF4u;
        // 0x7cbef8: 0x2404102e  addiu       $a0, $zero, 0x102E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4142));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBEFCu;
        goto label_7cbefc;
    }
    ctx->pc = 0x7CBEF4u;
    SET_GPR_U32(ctx, 31, 0x7CBEFCu);
    ctx->pc = 0x7CBEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBEF4u;
    // 0x7cbef8: 0x2404102e  addiu       $a0, $zero, 0x102E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBEF4u, 0x7CBEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBEFCu;
label_7cbefc:
    // 0x7cbefc: 0x1000016f  b           . + 4 + (0x16F << 2)
label_7cbf00:
    if (ctx->pc == 0x7CBF00u) {
        ctx->pc = 0x7CBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEFCu;
        // 0x7cbf00: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF04u;
        goto label_7cbf04;
    }
    ctx->pc = 0x7CBEFCu;
    {
        const bool branch_taken_0x7cbefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBEFCu;
        // 0x7cbf00: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbefc) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBF04u;
label_7cbf04:
    // 0x7cbf04: 0xc1f2602  jal         func_7C9808
label_7cbf08:
    if (ctx->pc == 0x7CBF08u) {
        ctx->pc = 0x7CBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF04u;
        // 0x7cbf08: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF0Cu;
        goto label_7cbf0c;
    }
    ctx->pc = 0x7CBF04u;
    SET_GPR_U32(ctx, 31, 0x7CBF0Cu);
    ctx->pc = 0x7CBF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBF04u;
    // 0x7cbf08: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBF04u, 0x7CBF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBF0Cu;
label_7cbf0c:
    // 0x7cbf0c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbf10:
    // 0x7cbf10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbf14:
    // 0x7cbf14: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbf14u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbf18:
    // 0x7cbf18: 0x16030168  bne         $s0, $v1, . + 4 + (0x168 << 2)
label_7cbf1c:
    if (ctx->pc == 0x7CBF1Cu) {
        ctx->pc = 0x7CBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF18u;
        // 0x7cbf1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF20u;
        goto label_7cbf20;
    }
    ctx->pc = 0x7CBF18u;
    {
        const bool branch_taken_0x7cbf18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF18u;
        // 0x7cbf1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbf18) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBF20u;
label_7cbf20:
    // 0x7cbf20: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cbf20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbf24:
    // 0x7cbf24: 0x480fe1b  bltz        $a0, . + 4 + (-0x1E5 << 2)
label_7cbf28:
    if (ctx->pc == 0x7CBF28u) {
        ctx->pc = 0x7CBF2Cu;
        goto label_7cbf2c;
    }
    ctx->pc = 0x7CBF24u;
    {
        const bool branch_taken_0x7cbf24 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7cbf24) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CBF2Cu;
label_7cbf2c:
    // 0x7cbf2c: 0xc1f27b4  jal         func_7C9ED0
label_7cbf30:
    if (ctx->pc == 0x7CBF30u) {
        ctx->pc = 0x7CBF34u;
        goto label_7cbf34;
    }
    ctx->pc = 0x7CBF2Cu;
    SET_GPR_U32(ctx, 31, 0x7CBF34u);
    ctx->pc = 0x7C9ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9ED0u, 0x7CBF2Cu, 0x7CBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBF34u;
label_7cbf34:
    // 0x7cbf34: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cbf38:
    // 0x7cbf38: 0x24041029  addiu       $a0, $zero, 0x1029
    ctx->pc = 0x7cbf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4137));
label_7cbf3c:
    // 0x7cbf3c: 0xa3801d28  sb          $zero, 0x1D28($gp)
    ctx->pc = 0x7cbf3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 0));
label_7cbf40:
    // 0x7cbf40: 0xaf821d24  sw          $v0, 0x1D24($gp)
    ctx->pc = 0x7cbf40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
label_7cbf44:
    // 0x7cbf44: 0xc1f2742  jal         func_7C9D08
label_7cbf48:
    if (ctx->pc == 0x7CBF48u) {
        ctx->pc = 0x7CBF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF44u;
        // 0x7cbf48: 0xaf801d2c  sw          $zero, 0x1D2C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7468), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF4Cu;
        goto label_7cbf4c;
    }
    ctx->pc = 0x7CBF44u;
    SET_GPR_U32(ctx, 31, 0x7CBF4Cu);
    ctx->pc = 0x7CBF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBF44u;
    // 0x7cbf48: 0xaf801d2c  sw          $zero, 0x1D2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7468), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBF44u, 0x7CBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBF4Cu;
label_7cbf4c:
    // 0x7cbf4c: 0x1000015b  b           . + 4 + (0x15B << 2)
label_7cbf50:
    if (ctx->pc == 0x7CBF50u) {
        ctx->pc = 0x7CBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF4Cu;
        // 0x7cbf50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF54u;
        goto label_7cbf54;
    }
    ctx->pc = 0x7CBF4Cu;
    {
        const bool branch_taken_0x7cbf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF4Cu;
        // 0x7cbf50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbf4c) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBF54u;
label_7cbf54:
    // 0x7cbf54: 0x8f841d2c  lw          $a0, 0x1D2C($gp)
    ctx->pc = 0x7cbf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
label_7cbf58:
    // 0x7cbf58: 0x8f821d24  lw          $v0, 0x1D24($gp)
    ctx->pc = 0x7cbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
label_7cbf5c:
    // 0x7cbf5c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7cbf5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7cbf60:
    // 0x7cbf60: 0x1040011d  beqz        $v0, . + 4 + (0x11D << 2)
label_7cbf64:
    if (ctx->pc == 0x7CBF64u) {
        ctx->pc = 0x7CBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF60u;
        // 0x7cbf64: 0x8f835964  lw          $v1, 0x5964($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF68u;
        goto label_7cbf68;
    }
    ctx->pc = 0x7CBF60u;
    {
        const bool branch_taken_0x7cbf60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF60u;
        // 0x7cbf64: 0x8f835964  lw          $v1, 0x5964($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbf60) {
            ctx->pc = 0x7CC3D8u;
            goto label_7cc3d8;
        }
    }
    ctx->pc = 0x7CBF68u;
label_7cbf68:
    // 0x7cbf68: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7cbf68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7cbf6c:
    // 0x7cbf6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cbf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cbf70:
    // 0x7cbf70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7cbf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7cbf74:
    // 0x7cbf74: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_7cbf78:
    if (ctx->pc == 0x7CBF78u) {
        ctx->pc = 0x7CBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF74u;
        // 0x7cbf78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF7Cu;
        goto label_7cbf7c;
    }
    ctx->pc = 0x7CBF74u;
    {
        const bool branch_taken_0x7cbf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF74u;
        // 0x7cbf78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbf74) {
            ctx->pc = 0x7CBFD8u;
            goto label_7cbfd8;
        }
    }
    ctx->pc = 0x7CBF7Cu;
label_7cbf7c:
    // 0x7cbf7c: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x7cbf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_7cbf80:
    // 0x7cbf80: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x7cbf80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
label_7cbf84:
    // 0x7cbf84: 0x8f821d2c  lw          $v0, 0x1D2C($gp)
    ctx->pc = 0x7cbf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
label_7cbf88:
    // 0x7cbf88: 0x8f841d40  lw          $a0, 0x1D40($gp)
    ctx->pc = 0x7cbf88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
label_7cbf8c:
    // 0x7cbf8c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7cbf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_7cbf90:
    // 0x7cbf90: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7cbf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7cbf94:
    // 0x7cbf94: 0xc1f277c  jal         func_7C9DF0
label_7cbf98:
    if (ctx->pc == 0x7CBF98u) {
        ctx->pc = 0x7CBF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBF94u;
        // 0x7cbf98: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBF9Cu;
        goto label_7cbf9c;
    }
    ctx->pc = 0x7CBF94u;
    SET_GPR_U32(ctx, 31, 0x7CBF9Cu);
    ctx->pc = 0x7CBF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBF94u;
    // 0x7cbf98: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9DF0u, 0x7CBF94u, 0x7CBF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBF9Cu;
label_7cbf9c:
    // 0x7cbf9c: 0x8f821d2c  lw          $v0, 0x1D2C($gp)
    ctx->pc = 0x7cbf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
label_7cbfa0:
    // 0x7cbfa0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cbfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cbfa4:
    // 0x7cbfa4: 0x8f861d40  lw          $a2, 0x1D40($gp)
    ctx->pc = 0x7cbfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
label_7cbfa8:
    // 0x7cbfa8: 0x248487fa  addiu       $a0, $a0, -0x7806
    ctx->pc = 0x7cbfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936570));
label_7cbfac:
    // 0x7cbfac: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7cbfacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_7cbfb0:
    // 0x7cbfb0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7cbfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7cbfb4:
    // 0x7cbfb4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7cbfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7cbfb8:
    // 0x7cbfb8: 0xc1f3220  jal         func_7CC880
label_7cbfbc:
    if (ctx->pc == 0x7CBFBCu) {
        ctx->pc = 0x7CBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFB8u;
        // 0x7cbfbc: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBFC0u;
        goto label_7cbfc0;
    }
    ctx->pc = 0x7CBFB8u;
    SET_GPR_U32(ctx, 31, 0x7CBFC0u);
    ctx->pc = 0x7CBFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBFB8u;
    // 0x7cbfbc: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC880u, 0x7CBFB8u, 0x7CBFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBFC0u;
label_7cbfc0:
    // 0x7cbfc0: 0xc1f2900  jal         func_7CA400
label_7cbfc4:
    if (ctx->pc == 0x7CBFC4u) {
        ctx->pc = 0x7CBFC8u;
        goto label_7cbfc8;
    }
    ctx->pc = 0x7CBFC0u;
    SET_GPR_U32(ctx, 31, 0x7CBFC8u);
    ctx->pc = 0x7CA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA400u, 0x7CBFC0u, 0x7CBFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBFC8u;
label_7cbfc8:
    // 0x7cbfc8: 0xc1f2742  jal         func_7C9D08
label_7cbfcc:
    if (ctx->pc == 0x7CBFCCu) {
        ctx->pc = 0x7CBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFC8u;
        // 0x7cbfcc: 0x2404102a  addiu       $a0, $zero, 0x102A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4138));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBFD0u;
        goto label_7cbfd0;
    }
    ctx->pc = 0x7CBFC8u;
    SET_GPR_U32(ctx, 31, 0x7CBFD0u);
    ctx->pc = 0x7CBFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBFC8u;
    // 0x7cbfcc: 0x2404102a  addiu       $a0, $zero, 0x102A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CBFC8u, 0x7CBFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBFD0u;
label_7cbfd0:
    // 0x7cbfd0: 0x1000013a  b           . + 4 + (0x13A << 2)
label_7cbfd4:
    if (ctx->pc == 0x7CBFD4u) {
        ctx->pc = 0x7CBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFD0u;
        // 0x7cbfd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBFD8u;
        goto label_7cbfd8;
    }
    ctx->pc = 0x7CBFD0u;
    {
        const bool branch_taken_0x7cbfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFD0u;
        // 0x7cbfd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbfd0) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CBFD8u;
label_7cbfd8:
    // 0x7cbfd8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7cbfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7cbfdc:
    // 0x7cbfdc: 0x1000004e  b           . + 4 + (0x4E << 2)
label_7cbfe0:
    if (ctx->pc == 0x7CBFE0u) {
        ctx->pc = 0x7CBFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFDCu;
        // 0x7cbfe0: 0x24041029  addiu       $a0, $zero, 0x1029 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4137));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBFE4u;
        goto label_7cbfe4;
    }
    ctx->pc = 0x7CBFDCu;
    {
        const bool branch_taken_0x7cbfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CBFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFDCu;
        // 0x7cbfe0: 0x24041029  addiu       $a0, $zero, 0x1029 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbfdc) {
            ctx->pc = 0x7CC118u;
            goto label_7cc118;
        }
    }
    ctx->pc = 0x7CBFE4u;
label_7cbfe4:
    // 0x7cbfe4: 0xc1f2602  jal         func_7C9808
label_7cbfe8:
    if (ctx->pc == 0x7CBFE8u) {
        ctx->pc = 0x7CBFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFE4u;
        // 0x7cbfe8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CBFECu;
        goto label_7cbfec;
    }
    ctx->pc = 0x7CBFE4u;
    SET_GPR_U32(ctx, 31, 0x7CBFECu);
    ctx->pc = 0x7CBFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CBFE4u;
    // 0x7cbfe8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CBFE4u, 0x7CBFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CBFECu;
label_7cbfec:
    // 0x7cbfec: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cbfecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cbff0:
    // 0x7cbff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cbff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cbff4:
    // 0x7cbff4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cbff4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cbff8:
    // 0x7cbff8: 0x16030130  bne         $s0, $v1, . + 4 + (0x130 << 2)
label_7cbffc:
    if (ctx->pc == 0x7CBFFCu) {
        ctx->pc = 0x7CBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFF8u;
        // 0x7cbffc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC000u;
        goto label_7cc000;
    }
    ctx->pc = 0x7CBFF8u;
    {
        const bool branch_taken_0x7cbff8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CBFF8u;
        // 0x7cbffc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cbff8) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC000u;
label_7cc000:
    // 0x7cc000: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7cc000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc004:
    // 0x7cc004: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
label_7cc008:
    if (ctx->pc == 0x7CC008u) {
        ctx->pc = 0x7CC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC004u;
        // 0x7cc008: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC00Cu;
        goto label_7cc00c;
    }
    ctx->pc = 0x7CC004u;
    {
        const bool branch_taken_0x7cc004 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7CC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC004u;
        // 0x7cc008: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc004) {
            ctx->pc = 0x7CC028u;
            goto label_7cc028;
        }
    }
    ctx->pc = 0x7CC00Cu;
label_7cc00c:
    // 0x7cc00c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7cc00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7cc010:
    // 0x7cc010: 0xc1f32aa  jal         func_7CCAA8
label_7cc014:
    if (ctx->pc == 0x7CC014u) {
        ctx->pc = 0x7CC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC010u;
        // 0x7cc014: 0xac4387a0  sw          $v1, -0x7860($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC018u;
        goto label_7cc018;
    }
    ctx->pc = 0x7CC010u;
    SET_GPR_U32(ctx, 31, 0x7CC018u);
    ctx->pc = 0x7CC014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC010u;
    // 0x7cc014: 0xac4387a0  sw          $v1, -0x7860($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936480), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCAA8u, 0x7CC010u, 0x7CC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC018u;
label_7cc018:
    // 0x7cc018: 0xc1f2742  jal         func_7C9D08
label_7cc01c:
    if (ctx->pc == 0x7CC01Cu) {
        ctx->pc = 0x7CC01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC018u;
        // 0x7cc01c: 0x2404102b  addiu       $a0, $zero, 0x102B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4139));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC020u;
        goto label_7cc020;
    }
    ctx->pc = 0x7CC018u;
    SET_GPR_U32(ctx, 31, 0x7CC020u);
    ctx->pc = 0x7CC01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC018u;
    // 0x7cc01c: 0x2404102b  addiu       $a0, $zero, 0x102B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4139));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC018u, 0x7CC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC020u;
label_7cc020:
    // 0x7cc020: 0x10000126  b           . + 4 + (0x126 << 2)
label_7cc024:
    if (ctx->pc == 0x7CC024u) {
        ctx->pc = 0x7CC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC020u;
        // 0x7cc024: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC028u;
        goto label_7cc028;
    }
    ctx->pc = 0x7CC020u;
    {
        const bool branch_taken_0x7cc020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC020u;
        // 0x7cc024: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc020) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC028u;
label_7cc028:
    // 0x7cc028: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7cc028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7cc02c:
    // 0x7cc02c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
label_7cc030:
    if (ctx->pc == 0x7CC030u) {
        ctx->pc = 0x7CC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC02Cu;
        // 0x7cc030: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC034u;
        goto label_7cc034;
    }
    ctx->pc = 0x7CC02Cu;
    {
        const bool branch_taken_0x7cc02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC02Cu;
        // 0x7cc030: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc02c) {
            ctx->pc = 0x7CC108u;
            goto label_7cc108;
        }
    }
    ctx->pc = 0x7CC034u;
label_7cc034:
    // 0x7cc034: 0x10000037  b           . + 4 + (0x37 << 2)
label_7cc038:
    if (ctx->pc == 0x7CC038u) {
        ctx->pc = 0x7CC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC034u;
        // 0x7cc038: 0x24041029  addiu       $a0, $zero, 0x1029 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4137));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC03Cu;
        goto label_7cc03c;
    }
    ctx->pc = 0x7CC034u;
    {
        const bool branch_taken_0x7cc034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC034u;
        // 0x7cc038: 0x24041029  addiu       $a0, $zero, 0x1029 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc034) {
            ctx->pc = 0x7CC114u;
            goto label_7cc114;
        }
    }
    ctx->pc = 0x7CC03Cu;
label_7cc03c:
    // 0x7cc03c: 0xc1f2602  jal         func_7C9808
label_7cc040:
    if (ctx->pc == 0x7CC040u) {
        ctx->pc = 0x7CC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC03Cu;
        // 0x7cc040: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC044u;
        goto label_7cc044;
    }
    ctx->pc = 0x7CC03Cu;
    SET_GPR_U32(ctx, 31, 0x7CC044u);
    ctx->pc = 0x7CC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC03Cu;
    // 0x7cc040: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC03Cu, 0x7CC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC044u;
label_7cc044:
    // 0x7cc044: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc044u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc048:
    // 0x7cc048: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc04c:
    // 0x7cc04c: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc04cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc050:
    // 0x7cc050: 0x1603011a  bne         $s0, $v1, . + 4 + (0x11A << 2)
label_7cc054:
    if (ctx->pc == 0x7CC054u) {
        ctx->pc = 0x7CC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC050u;
        // 0x7cc054: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC058u;
        goto label_7cc058;
    }
    ctx->pc = 0x7CC050u;
    {
        const bool branch_taken_0x7cc050 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC050u;
        // 0x7cc054: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc050) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC058u;
label_7cc058:
    // 0x7cc058: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cc058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc05c:
    // 0x7cc05c: 0x4400017  bltz        $v0, . + 4 + (0x17 << 2)
label_7cc060:
    if (ctx->pc == 0x7CC060u) {
        ctx->pc = 0x7CC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC05Cu;
        // 0x7cc060: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC064u;
        goto label_7cc064;
    }
    ctx->pc = 0x7CC05Cu;
    {
        const bool branch_taken_0x7cc05c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7CC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC05Cu;
        // 0x7cc060: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc05c) {
            ctx->pc = 0x7CC0BCu;
            goto label_7cc0bc;
        }
    }
    ctx->pc = 0x7CC064u;
label_7cc064:
    // 0x7cc064: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x7cc064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_7cc068:
    // 0x7cc068: 0x8f835964  lw          $v1, 0x5964($gp)
    ctx->pc = 0x7cc068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
label_7cc06c:
    // 0x7cc06c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x7cc06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
label_7cc070:
    // 0x7cc070: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7cc070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7cc074:
    // 0x7cc074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cc074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cc078:
    // 0x7cc078: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x7cc078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7cc07c:
    // 0x7cc07c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7cc07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7cc080:
    // 0x7cc080: 0xc1f2744  jal         func_7C9D10
label_7cc084:
    if (ctx->pc == 0x7CC084u) {
        ctx->pc = 0x7CC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC080u;
        // 0x7cc084: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC088u;
        goto label_7cc088;
    }
    ctx->pc = 0x7CC080u;
    SET_GPR_U32(ctx, 31, 0x7CC088u);
    ctx->pc = 0x7CC084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC080u;
    // 0x7cc084: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D10u, 0x7CC080u, 0x7CC088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC088u;
label_7cc088:
    // 0x7cc088: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x7cc088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_7cc08c:
    // 0x7cc08c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7cc08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_7cc090:
    // 0x7cc090: 0x8f851d38  lw          $a1, 0x1D38($gp)
    ctx->pc = 0x7cc090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
label_7cc094:
    // 0x7cc094: 0x26060002  addiu       $a2, $s0, 0x2
    ctx->pc = 0x7cc094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_7cc098:
    // 0x7cc098: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7cc098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7cc09c:
    // 0x7cc09c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7cc09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc0a0:
    // 0x7cc0a0: 0x8f891d48  lw          $t1, 0x1D48($gp)
    ctx->pc = 0x7cc0a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7496)));
label_7cc0a4:
    // 0x7cc0a4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x7cc0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_7cc0a8:
    // 0x7cc0a8: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x7cc0a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7cc0ac:
    // 0x7cc0ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7cc0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7cc0b0:
    // 0x7cc0b0: 0xc1f32b4  jal         func_7CCAD0
label_7cc0b4:
    if (ctx->pc == 0x7CC0B4u) {
        ctx->pc = 0x7CC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0B0u;
        // 0x7cc0b4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC0B8u;
        goto label_7cc0b8;
    }
    ctx->pc = 0x7CC0B0u;
    SET_GPR_U32(ctx, 31, 0x7CC0B8u);
    ctx->pc = 0x7CC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC0B0u;
    // 0x7cc0b4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCAD0u, 0x7CC0B0u, 0x7CC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC0B8u;
label_7cc0b8:
    // 0x7cc0b8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x7cc0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_7cc0bc:
    // 0x7cc0bc: 0xc1f28e4  jal         func_7CA390
label_7cc0c0:
    if (ctx->pc == 0x7CC0C0u) {
        ctx->pc = 0x7CC0C4u;
        goto label_7cc0c4;
    }
    ctx->pc = 0x7CC0BCu;
    SET_GPR_U32(ctx, 31, 0x7CC0C4u);
    ctx->pc = 0x7CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA390u, 0x7CC0BCu, 0x7CC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC0C4u;
label_7cc0c4:
    // 0x7cc0c4: 0xc1f2742  jal         func_7C9D08
label_7cc0c8:
    if (ctx->pc == 0x7CC0C8u) {
        ctx->pc = 0x7CC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0C4u;
        // 0x7cc0c8: 0x2404102c  addiu       $a0, $zero, 0x102C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC0CCu;
        goto label_7cc0cc;
    }
    ctx->pc = 0x7CC0C4u;
    SET_GPR_U32(ctx, 31, 0x7CC0CCu);
    ctx->pc = 0x7CC0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC0C4u;
    // 0x7cc0c8: 0x2404102c  addiu       $a0, $zero, 0x102C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC0C4u, 0x7CC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC0CCu;
label_7cc0cc:
    // 0x7cc0cc: 0x100000fb  b           . + 4 + (0xFB << 2)
label_7cc0d0:
    if (ctx->pc == 0x7CC0D0u) {
        ctx->pc = 0x7CC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0CCu;
        // 0x7cc0d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC0D4u;
        goto label_7cc0d4;
    }
    ctx->pc = 0x7CC0CCu;
    {
        const bool branch_taken_0x7cc0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0CCu;
        // 0x7cc0d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc0cc) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC0D4u;
label_7cc0d4:
    // 0x7cc0d4: 0xc1f2602  jal         func_7C9808
label_7cc0d8:
    if (ctx->pc == 0x7CC0D8u) {
        ctx->pc = 0x7CC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0D4u;
        // 0x7cc0d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC0DCu;
        goto label_7cc0dc;
    }
    ctx->pc = 0x7CC0D4u;
    SET_GPR_U32(ctx, 31, 0x7CC0DCu);
    ctx->pc = 0x7CC0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC0D4u;
    // 0x7cc0d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC0D4u, 0x7CC0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC0DCu;
label_7cc0dc:
    // 0x7cc0dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc0e0:
    // 0x7cc0e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc0e4:
    // 0x7cc0e4: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc0e4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc0e8:
    // 0x7cc0e8: 0x560300f4  bnel        $s0, $v1, . + 4 + (0xF4 << 2)
label_7cc0ec:
    if (ctx->pc == 0x7CC0ECu) {
        ctx->pc = 0x7CC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0E8u;
        // 0x7cc0ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC0F0u;
        goto label_7cc0f0;
    }
    ctx->pc = 0x7CC0E8u;
    {
        const bool branch_taken_0x7cc0e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cc0e8) {
            ctx->pc = 0x7CC0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CC0E8u;
            // 0x7cc0ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC0F0u;
label_7cc0f0:
    // 0x7cc0f0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7cc0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc0f4:
    // 0x7cc0f4: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
label_7cc0f8:
    if (ctx->pc == 0x7CC0F8u) {
        ctx->pc = 0x7CC0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0F4u;
        // 0x7cc0f8: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC0FCu;
        goto label_7cc0fc;
    }
    ctx->pc = 0x7CC0F4u;
    {
        const bool branch_taken_0x7cc0f4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7CC0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC0F4u;
        // 0x7cc0f8: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc0f4) {
            ctx->pc = 0x7CC110u;
            goto label_7cc110;
        }
    }
    ctx->pc = 0x7CC0FCu;
label_7cc0fc:
    // 0x7cc0fc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7cc0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7cc100:
    // 0x7cc100: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_7cc104:
    if (ctx->pc == 0x7CC104u) {
        ctx->pc = 0x7CC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC100u;
        // 0x7cc104: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC108u;
        goto label_7cc108;
    }
    ctx->pc = 0x7CC100u;
    {
        const bool branch_taken_0x7cc100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC100u;
        // 0x7cc104: 0x8f821d2c  lw          $v0, 0x1D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc100) {
            ctx->pc = 0x7CC110u;
            goto label_7cc110;
        }
    }
    ctx->pc = 0x7CC108u;
label_7cc108:
    // 0x7cc108: 0x1000fda2  b           . + 4 + (-0x25E << 2)
label_7cc10c:
    if (ctx->pc == 0x7CC10Cu) {
        ctx->pc = 0x7CC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC108u;
        // 0x7cc10c: 0x2404fffe  addiu       $a0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC110u;
        goto label_7cc110;
    }
    ctx->pc = 0x7CC108u;
    {
        const bool branch_taken_0x7cc108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC108u;
        // 0x7cc10c: 0x2404fffe  addiu       $a0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc108) {
            ctx->pc = 0x7CB794u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cb794;
        }
    }
    ctx->pc = 0x7CC110u;
label_7cc110:
    // 0x7cc110: 0x24041029  addiu       $a0, $zero, 0x1029
    ctx->pc = 0x7cc110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4137));
label_7cc114:
    // 0x7cc114: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7cc114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7cc118:
    // 0x7cc118: 0xc1f2742  jal         func_7C9D08
label_7cc11c:
    if (ctx->pc == 0x7CC11Cu) {
        ctx->pc = 0x7CC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC118u;
        // 0x7cc11c: 0xaf821d2c  sw          $v0, 0x1D2C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7468), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC120u;
        goto label_7cc120;
    }
    ctx->pc = 0x7CC118u;
    SET_GPR_U32(ctx, 31, 0x7CC120u);
    ctx->pc = 0x7CC11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC118u;
    // 0x7cc11c: 0xaf821d2c  sw          $v0, 0x1D2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7468), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC118u, 0x7CC120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC120u;
label_7cc120:
    // 0x7cc120: 0x100000e6  b           . + 4 + (0xE6 << 2)
label_7cc124:
    if (ctx->pc == 0x7CC124u) {
        ctx->pc = 0x7CC124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC120u;
        // 0x7cc124: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC128u;
        goto label_7cc128;
    }
    ctx->pc = 0x7CC120u;
    {
        const bool branch_taken_0x7cc120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC120u;
        // 0x7cc124: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc120) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC128u;
label_7cc128:
    // 0x7cc128: 0xc1f2602  jal         func_7C9808
label_7cc12c:
    if (ctx->pc == 0x7CC12Cu) {
        ctx->pc = 0x7CC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC128u;
        // 0x7cc12c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC130u;
        goto label_7cc130;
    }
    ctx->pc = 0x7CC128u;
    SET_GPR_U32(ctx, 31, 0x7CC130u);
    ctx->pc = 0x7CC12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC128u;
    // 0x7cc12c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC128u, 0x7CC130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC130u;
label_7cc130:
    // 0x7cc130: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc134:
    // 0x7cc134: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc138:
    // 0x7cc138: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc138u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc13c:
    // 0x7cc13c: 0x560300df  bnel        $s0, $v1, . + 4 + (0xDF << 2)
label_7cc140:
    if (ctx->pc == 0x7CC140u) {
        ctx->pc = 0x7CC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC13Cu;
        // 0x7cc140: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC144u;
        goto label_7cc144;
    }
    ctx->pc = 0x7CC13Cu;
    {
        const bool branch_taken_0x7cc13c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cc13c) {
            ctx->pc = 0x7CC140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CC13Cu;
            // 0x7cc140: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC144u;
label_7cc144:
    // 0x7cc144: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cc144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc148:
    // 0x7cc148: 0x8f841d1c  lw          $a0, 0x1D1C($gp)
    ctx->pc = 0x7cc148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
label_7cc14c:
    // 0x7cc14c: 0xaf821d24  sw          $v0, 0x1D24($gp)
    ctx->pc = 0x7cc14cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
label_7cc150:
    // 0x7cc150: 0xc1f2742  jal         func_7C9D08
label_7cc154:
    if (ctx->pc == 0x7CC154u) {
        ctx->pc = 0x7CC154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC150u;
        // 0x7cc154: 0xa3901d28  sb          $s0, 0x1D28($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC158u;
        goto label_7cc158;
    }
    ctx->pc = 0x7CC150u;
    SET_GPR_U32(ctx, 31, 0x7CC158u);
    ctx->pc = 0x7CC154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC150u;
    // 0x7cc154: 0xa3901d28  sb          $s0, 0x1D28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC150u, 0x7CC158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC158u;
label_7cc158:
    // 0x7cc158: 0x100000d8  b           . + 4 + (0xD8 << 2)
label_7cc15c:
    if (ctx->pc == 0x7CC15Cu) {
        ctx->pc = 0x7CC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC158u;
        // 0x7cc15c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC160u;
        goto label_7cc160;
    }
    ctx->pc = 0x7CC158u;
    {
        const bool branch_taken_0x7cc158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC158u;
        // 0x7cc15c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc158) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC160u;
label_7cc160:
    // 0x7cc160: 0xc1f2870  jal         func_7CA1C0
label_7cc164:
    if (ctx->pc == 0x7CC164u) {
        ctx->pc = 0x7CC168u;
        goto label_7cc168;
    }
    ctx->pc = 0x7CC160u;
    SET_GPR_U32(ctx, 31, 0x7CC168u);
    ctx->pc = 0x7CA1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA1C0u, 0x7CC160u, 0x7CC168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC168u;
label_7cc168:
    // 0x7cc168: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_7cc16c:
    if (ctx->pc == 0x7CC16Cu) {
        ctx->pc = 0x7CC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC168u;
        // 0x7cc16c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC170u;
        goto label_7cc170;
    }
    ctx->pc = 0x7CC168u;
    {
        const bool branch_taken_0x7cc168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC168u;
        // 0x7cc16c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc168) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC170u;
label_7cc170:
    // 0x7cc170: 0xc1f2602  jal         func_7C9808
label_7cc174:
    if (ctx->pc == 0x7CC174u) {
        ctx->pc = 0x7CC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC170u;
        // 0x7cc174: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC178u;
        goto label_7cc178;
    }
    ctx->pc = 0x7CC170u;
    SET_GPR_U32(ctx, 31, 0x7CC178u);
    ctx->pc = 0x7CC174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC170u;
    // 0x7cc174: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC170u, 0x7CC178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC178u;
label_7cc178:
    // 0x7cc178: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc17c:
    // 0x7cc17c: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
label_7cc180:
    if (ctx->pc == 0x7CC180u) {
        ctx->pc = 0x7CC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC17Cu;
        // 0x7cc180: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC184u;
        goto label_7cc184;
    }
    ctx->pc = 0x7CC17Cu;
    {
        const bool branch_taken_0x7cc17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC17Cu;
        // 0x7cc180: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc17c) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CC184u;
label_7cc184:
    // 0x7cc184: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cc184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cc188:
    // 0x7cc188: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cc188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7cc18c:
    // 0x7cc18c: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cc18cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cc190:
    // 0x7cc190: 0x2448f4c8  addiu       $t0, $v0, -0xB38
    ctx->pc = 0x7cc190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964424));
label_7cc194:
    // 0x7cc194: 0x24678832  addiu       $a3, $v1, -0x77CE
    ctx->pc = 0x7cc194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
label_7cc198:
    // 0x7cc198: 0x89050003  lwl         $a1, 0x3($t0)
    ctx->pc = 0x7cc198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_7cc19c:
    // 0x7cc19c: 0x99050000  lwr         $a1, 0x0($t0)
    ctx->pc = 0x7cc19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_7cc1a0:
    // 0x7cc1a0: 0x85060004  lh          $a2, 0x4($t0)
    ctx->pc = 0x7cc1a0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
label_7cc1a4:
    // 0x7cc1a4: 0xa8e50003  swl         $a1, 0x3($a3)
    ctx->pc = 0x7cc1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc1a8:
    // 0x7cc1a8: 0xb8e50000  swr         $a1, 0x0($a3)
    ctx->pc = 0x7cc1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc1ac:
    // 0x7cc1ac: 0xa4e60004  sh          $a2, 0x4($a3)
    ctx->pc = 0x7cc1acu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 6));
label_7cc1b0:
    // 0x7cc1b0: 0xc1f2276  jal         func_7C89D8
label_7cc1b4:
    if (ctx->pc == 0x7CC1B4u) {
        ctx->pc = 0x7CC1B8u;
        goto label_7cc1b8;
    }
    ctx->pc = 0x7CC1B0u;
    SET_GPR_U32(ctx, 31, 0x7CC1B8u);
    ctx->pc = 0x7C89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C89D8u, 0x7CC1B0u, 0x7CC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC1B8u;
label_7cc1b8:
    // 0x7cc1b8: 0xc1f2742  jal         func_7C9D08
label_7cc1bc:
    if (ctx->pc == 0x7CC1BCu) {
        ctx->pc = 0x7CC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1B8u;
        // 0x7cc1bc: 0x24041032  addiu       $a0, $zero, 0x1032 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4146));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC1C0u;
        goto label_7cc1c0;
    }
    ctx->pc = 0x7CC1B8u;
    SET_GPR_U32(ctx, 31, 0x7CC1C0u);
    ctx->pc = 0x7CC1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC1B8u;
    // 0x7cc1bc: 0x24041032  addiu       $a0, $zero, 0x1032 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC1B8u, 0x7CC1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC1C0u;
label_7cc1c0:
    // 0x7cc1c0: 0x100000be  b           . + 4 + (0xBE << 2)
label_7cc1c4:
    if (ctx->pc == 0x7CC1C4u) {
        ctx->pc = 0x7CC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1C0u;
        // 0x7cc1c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC1C8u;
        goto label_7cc1c8;
    }
    ctx->pc = 0x7CC1C0u;
    {
        const bool branch_taken_0x7cc1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1C0u;
        // 0x7cc1c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc1c0) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC1C8u;
label_7cc1c8:
    // 0x7cc1c8: 0xc1f2602  jal         func_7C9808
label_7cc1cc:
    if (ctx->pc == 0x7CC1CCu) {
        ctx->pc = 0x7CC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1C8u;
        // 0x7cc1cc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC1D0u;
        goto label_7cc1d0;
    }
    ctx->pc = 0x7CC1C8u;
    SET_GPR_U32(ctx, 31, 0x7CC1D0u);
    ctx->pc = 0x7CC1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC1C8u;
    // 0x7cc1cc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC1C8u, 0x7CC1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC1D0u;
label_7cc1d0:
    // 0x7cc1d0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc1d4:
    // 0x7cc1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc1d8:
    // 0x7cc1d8: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc1d8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc1dc:
    // 0x7cc1dc: 0x560300b7  bnel        $s0, $v1, . + 4 + (0xB7 << 2)
label_7cc1e0:
    if (ctx->pc == 0x7CC1E0u) {
        ctx->pc = 0x7CC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1DCu;
        // 0x7cc1e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC1E4u;
        goto label_7cc1e4;
    }
    ctx->pc = 0x7CC1DCu;
    {
        const bool branch_taken_0x7cc1dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cc1dc) {
            ctx->pc = 0x7CC1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CC1DCu;
            // 0x7cc1e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC1E4u;
label_7cc1e4:
    // 0x7cc1e4: 0xc1f29da  jal         func_7CA768
label_7cc1e8:
    if (ctx->pc == 0x7CC1E8u) {
        ctx->pc = 0x7CC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1E4u;
        // 0x7cc1e8: 0x8f845960  lw          $a0, 0x5960($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC1ECu;
        goto label_7cc1ec;
    }
    ctx->pc = 0x7CC1E4u;
    SET_GPR_U32(ctx, 31, 0x7CC1ECu);
    ctx->pc = 0x7CC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC1E4u;
    // 0x7cc1e8: 0x8f845960  lw          $a0, 0x5960($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x7CC1E4u, 0x7CC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC1ECu;
label_7cc1ec:
    // 0x7cc1ec: 0x8f855960  lw          $a1, 0x5960($gp)
    ctx->pc = 0x7cc1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cc1f0:
    // 0x7cc1f0: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7cc1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
label_7cc1f4:
    // 0x7cc1f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cc1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7cc1f8:
    // 0x7cc1f8: 0x24c68788  addiu       $a2, $a2, -0x7878
    ctx->pc = 0x7cc1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936456));
label_7cc1fc:
    // 0x7cc1fc: 0xc1f3338  jal         func_7CCCE0
label_7cc200:
    if (ctx->pc == 0x7CC200u) {
        ctx->pc = 0x7CC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC1FCu;
        // 0x7cc200: 0x24070013  addiu       $a3, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC204u;
        goto label_7cc204;
    }
    ctx->pc = 0x7CC1FCu;
    SET_GPR_U32(ctx, 31, 0x7CC204u);
    ctx->pc = 0x7CC200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC1FCu;
    // 0x7cc200: 0x24070013  addiu       $a3, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x7CC1FCu, 0x7CC204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC204u;
label_7cc204:
    // 0x7cc204: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cc204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc208:
    // 0x7cc208: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cc208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cc20c:
    // 0x7cc20c: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cc20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cc210:
    // 0x7cc210: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cc210u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cc214:
    // 0x7cc214: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7cc214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7cc218:
    // 0x7cc218: 0x10000074  b           . + 4 + (0x74 << 2)
label_7cc21c:
    if (ctx->pc == 0x7CC21Cu) {
        ctx->pc = 0x7CC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC218u;
        // 0x7cc21c: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC220u;
        goto label_7cc220;
    }
    ctx->pc = 0x7CC218u;
    {
        const bool branch_taken_0x7cc218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC218u;
        // 0x7cc21c: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc218) {
            ctx->pc = 0x7CC3ECu;
            goto label_7cc3ec;
        }
    }
    ctx->pc = 0x7CC220u;
label_7cc220:
    // 0x7cc220: 0xc1f2602  jal         func_7C9808
label_7cc224:
    if (ctx->pc == 0x7CC224u) {
        ctx->pc = 0x7CC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC220u;
        // 0x7cc224: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC228u;
        goto label_7cc228;
    }
    ctx->pc = 0x7CC220u;
    SET_GPR_U32(ctx, 31, 0x7CC228u);
    ctx->pc = 0x7CC224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC220u;
    // 0x7cc224: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC220u, 0x7CC228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC228u;
label_7cc228:
    // 0x7cc228: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc22c:
    // 0x7cc22c: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
label_7cc230:
    if (ctx->pc == 0x7CC230u) {
        ctx->pc = 0x7CC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC22Cu;
        // 0x7cc230: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC234u;
        goto label_7cc234;
    }
    ctx->pc = 0x7CC22Cu;
    {
        const bool branch_taken_0x7cc22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC22Cu;
        // 0x7cc230: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc22c) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CC234u;
label_7cc234:
    // 0x7cc234: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cc234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cc238:
    // 0x7cc238: 0x24458832  addiu       $a1, $v0, -0x77CE
    ctx->pc = 0x7cc238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cc23c:
    // 0x7cc23c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7cc23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7cc240:
    // 0x7cc240: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cc240u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cc244:
    // 0x7cc244: 0x2466f4c8  addiu       $a2, $v1, -0xB38
    ctx->pc = 0x7cc244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964424));
label_7cc248:
    // 0x7cc248: 0x244b8832  addiu       $t3, $v0, -0x77CE
    ctx->pc = 0x7cc248u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936626));
label_7cc24c:
    // 0x7cc24c: 0x88c90003  lwl         $t1, 0x3($a2)
    ctx->pc = 0x7cc24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_7cc250:
    // 0x7cc250: 0x98c90000  lwr         $t1, 0x0($a2)
    ctx->pc = 0x7cc250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_7cc254:
    // 0x7cc254: 0x84ca0004  lh          $t2, 0x4($a2)
    ctx->pc = 0x7cc254u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_7cc258:
    // 0x7cc258: 0xa9690003  swl         $t1, 0x3($t3)
    ctx->pc = 0x7cc258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc25c:
    // 0x7cc25c: 0xb9690000  swr         $t1, 0x0($t3)
    ctx->pc = 0x7cc25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc260:
    // 0x7cc260: 0xa56a0004  sh          $t2, 0x4($t3)
    ctx->pc = 0x7cc260u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4), (uint16_t)GPR_U32(ctx, 10));
label_7cc264:
    // 0x7cc264: 0xc1f22b6  jal         func_7C8AD8
label_7cc268:
    if (ctx->pc == 0x7CC268u) {
        ctx->pc = 0x7CC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC264u;
        // 0x7cc268: 0x24a5ff8e  addiu       $a1, $a1, -0x72 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967182));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC26Cu;
        goto label_7cc26c;
    }
    ctx->pc = 0x7CC264u;
    SET_GPR_U32(ctx, 31, 0x7CC26Cu);
    ctx->pc = 0x7CC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC264u;
    // 0x7cc268: 0x24a5ff8e  addiu       $a1, $a1, -0x72 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8AD8u, 0x7CC264u, 0x7CC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC26Cu;
label_7cc26c:
    // 0x7cc26c: 0xc1f2742  jal         func_7C9D08
label_7cc270:
    if (ctx->pc == 0x7CC270u) {
        ctx->pc = 0x7CC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC26Cu;
        // 0x7cc270: 0x24041034  addiu       $a0, $zero, 0x1034 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC274u;
        goto label_7cc274;
    }
    ctx->pc = 0x7CC26Cu;
    SET_GPR_U32(ctx, 31, 0x7CC274u);
    ctx->pc = 0x7CC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC26Cu;
    // 0x7cc270: 0x24041034  addiu       $a0, $zero, 0x1034 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC26Cu, 0x7CC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC274u;
label_7cc274:
    // 0x7cc274: 0x10000091  b           . + 4 + (0x91 << 2)
label_7cc278:
    if (ctx->pc == 0x7CC278u) {
        ctx->pc = 0x7CC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC274u;
        // 0x7cc278: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC27Cu;
        goto label_7cc27c;
    }
    ctx->pc = 0x7CC274u;
    {
        const bool branch_taken_0x7cc274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC274u;
        // 0x7cc278: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc274) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC27Cu;
label_7cc27c:
    // 0x7cc27c: 0xc1f2602  jal         func_7C9808
label_7cc280:
    if (ctx->pc == 0x7CC280u) {
        ctx->pc = 0x7CC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC27Cu;
        // 0x7cc280: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC284u;
        goto label_7cc284;
    }
    ctx->pc = 0x7CC27Cu;
    SET_GPR_U32(ctx, 31, 0x7CC284u);
    ctx->pc = 0x7CC280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC27Cu;
    // 0x7cc280: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC27Cu, 0x7CC284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC284u;
label_7cc284:
    // 0x7cc284: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc288:
    // 0x7cc288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc28c:
    // 0x7cc28c: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc28cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc290:
    // 0x7cc290: 0x5603008a  bnel        $s0, $v1, . + 4 + (0x8A << 2)
label_7cc294:
    if (ctx->pc == 0x7CC294u) {
        ctx->pc = 0x7CC294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC290u;
        // 0x7cc294: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC298u;
        goto label_7cc298;
    }
    ctx->pc = 0x7CC290u;
    {
        const bool branch_taken_0x7cc290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cc290) {
            ctx->pc = 0x7CC294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CC290u;
            // 0x7cc294: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC298u;
label_7cc298:
    // 0x7cc298: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cc298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc29c:
    // 0x7cc29c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cc29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cc2a0:
    // 0x7cc2a0: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cc2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cc2a4:
    // 0x7cc2a4: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cc2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cc2a8:
    // 0x7cc2a8: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7cc2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7cc2ac:
    // 0x7cc2ac: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7cc2b0:
    if (ctx->pc == 0x7CC2B0u) {
        ctx->pc = 0x7CC2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC2ACu;
        // 0x7cc2b0: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC2B4u;
        goto label_7cc2b4;
    }
    ctx->pc = 0x7CC2ACu;
    {
        const bool branch_taken_0x7cc2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC2ACu;
        // 0x7cc2b0: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc2ac) {
            ctx->pc = 0x7CC3ECu;
            goto label_7cc3ec;
        }
    }
    ctx->pc = 0x7CC2B4u;
label_7cc2b4:
    // 0x7cc2b4: 0xc1f2602  jal         func_7C9808
label_7cc2b8:
    if (ctx->pc == 0x7CC2B8u) {
        ctx->pc = 0x7CC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC2B4u;
        // 0x7cc2b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC2BCu;
        goto label_7cc2bc;
    }
    ctx->pc = 0x7CC2B4u;
    SET_GPR_U32(ctx, 31, 0x7CC2BCu);
    ctx->pc = 0x7CC2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC2B4u;
    // 0x7cc2b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC2B4u, 0x7CC2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC2BCu;
label_7cc2bc:
    // 0x7cc2bc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc2c0:
    // 0x7cc2c0: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
label_7cc2c4:
    if (ctx->pc == 0x7CC2C4u) {
        ctx->pc = 0x7CC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC2C0u;
        // 0x7cc2c4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC2C8u;
        goto label_7cc2c8;
    }
    ctx->pc = 0x7CC2C0u;
    {
        const bool branch_taken_0x7cc2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC2C0u;
        // 0x7cc2c4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc2c0) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CC2C8u;
label_7cc2c8:
    // 0x7cc2c8: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cc2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cc2cc:
    // 0x7cc2cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cc2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7cc2d0:
    // 0x7cc2d0: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cc2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cc2d4:
    // 0x7cc2d4: 0x244af4c8  addiu       $t2, $v0, -0xB38
    ctx->pc = 0x7cc2d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964424));
label_7cc2d8:
    // 0x7cc2d8: 0x24698832  addiu       $t1, $v1, -0x77CE
    ctx->pc = 0x7cc2d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
label_7cc2dc:
    // 0x7cc2dc: 0x89470003  lwl         $a3, 0x3($t2)
    ctx->pc = 0x7cc2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_7cc2e0:
    // 0x7cc2e0: 0x99470000  lwr         $a3, 0x0($t2)
    ctx->pc = 0x7cc2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_7cc2e4:
    // 0x7cc2e4: 0x85480004  lh          $t0, 0x4($t2)
    ctx->pc = 0x7cc2e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
label_7cc2e8:
    // 0x7cc2e8: 0xa9270003  swl         $a3, 0x3($t1)
    ctx->pc = 0x7cc2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc2ec:
    // 0x7cc2ec: 0xb9270000  swr         $a3, 0x0($t1)
    ctx->pc = 0x7cc2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc2f0:
    // 0x7cc2f0: 0xa5280004  sh          $t0, 0x4($t1)
    ctx->pc = 0x7cc2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 8));
label_7cc2f4:
    // 0x7cc2f4: 0xc1f22c2  jal         func_7C8B08
label_7cc2f8:
    if (ctx->pc == 0x7CC2F8u) {
        ctx->pc = 0x7CC2FCu;
        goto label_7cc2fc;
    }
    ctx->pc = 0x7CC2F4u;
    SET_GPR_U32(ctx, 31, 0x7CC2FCu);
    ctx->pc = 0x7C8B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8B08u, 0x7CC2F4u, 0x7CC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC2FCu;
label_7cc2fc:
    // 0x7cc2fc: 0xc1f2742  jal         func_7C9D08
label_7cc300:
    if (ctx->pc == 0x7CC300u) {
        ctx->pc = 0x7CC300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC2FCu;
        // 0x7cc300: 0x24041036  addiu       $a0, $zero, 0x1036 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4150));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC304u;
        goto label_7cc304;
    }
    ctx->pc = 0x7CC2FCu;
    SET_GPR_U32(ctx, 31, 0x7CC304u);
    ctx->pc = 0x7CC300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC2FCu;
    // 0x7cc300: 0x24041036  addiu       $a0, $zero, 0x1036 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC2FCu, 0x7CC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC304u;
label_7cc304:
    // 0x7cc304: 0x1000006d  b           . + 4 + (0x6D << 2)
label_7cc308:
    if (ctx->pc == 0x7CC308u) {
        ctx->pc = 0x7CC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC304u;
        // 0x7cc308: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC30Cu;
        goto label_7cc30c;
    }
    ctx->pc = 0x7CC304u;
    {
        const bool branch_taken_0x7cc304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC304u;
        // 0x7cc308: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc304) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC30Cu;
label_7cc30c:
    // 0x7cc30c: 0xc1f2602  jal         func_7C9808
label_7cc310:
    if (ctx->pc == 0x7CC310u) {
        ctx->pc = 0x7CC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC30Cu;
        // 0x7cc310: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC314u;
        goto label_7cc314;
    }
    ctx->pc = 0x7CC30Cu;
    SET_GPR_U32(ctx, 31, 0x7CC314u);
    ctx->pc = 0x7CC310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC30Cu;
    // 0x7cc310: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC30Cu, 0x7CC314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC314u;
label_7cc314:
    // 0x7cc314: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc318:
    // 0x7cc318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc31c:
    // 0x7cc31c: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc31cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc320:
    // 0x7cc320: 0x56030066  bnel        $s0, $v1, . + 4 + (0x66 << 2)
label_7cc324:
    if (ctx->pc == 0x7CC324u) {
        ctx->pc = 0x7CC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC320u;
        // 0x7cc324: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC328u;
        goto label_7cc328;
    }
    ctx->pc = 0x7CC320u;
    {
        const bool branch_taken_0x7cc320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x7cc320) {
            ctx->pc = 0x7CC324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CC320u;
            // 0x7cc324: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC328u;
label_7cc328:
    // 0x7cc328: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7cc328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc32c:
    // 0x7cc32c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cc330:
    // 0x7cc330: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cc330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cc334:
    // 0x7cc334: 0xa3901d28  sb          $s0, 0x1D28($gp)
    ctx->pc = 0x7cc334u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 16));
label_7cc338:
    // 0x7cc338: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7cc338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7cc33c:
    // 0x7cc33c: 0x1000002b  b           . + 4 + (0x2B << 2)
label_7cc340:
    if (ctx->pc == 0x7CC340u) {
        ctx->pc = 0x7CC340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC33Cu;
        // 0x7cc340: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC344u;
        goto label_7cc344;
    }
    ctx->pc = 0x7CC33Cu;
    {
        const bool branch_taken_0x7cc33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC33Cu;
        // 0x7cc340: 0xaf821d24  sw          $v0, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc33c) {
            ctx->pc = 0x7CC3ECu;
            goto label_7cc3ec;
        }
    }
    ctx->pc = 0x7CC344u;
label_7cc344:
    // 0x7cc344: 0xc1f2602  jal         func_7C9808
label_7cc348:
    if (ctx->pc == 0x7CC348u) {
        ctx->pc = 0x7CC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC344u;
        // 0x7cc348: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC34Cu;
        goto label_7cc34c;
    }
    ctx->pc = 0x7CC344u;
    SET_GPR_U32(ctx, 31, 0x7CC34Cu);
    ctx->pc = 0x7CC348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC344u;
    // 0x7cc348: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC344u, 0x7CC34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC34Cu;
label_7cc34c:
    // 0x7cc34c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc350:
    // 0x7cc350: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_7cc354:
    if (ctx->pc == 0x7CC354u) {
        ctx->pc = 0x7CC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC350u;
        // 0x7cc354: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC358u;
        goto label_7cc358;
    }
    ctx->pc = 0x7CC350u;
    {
        const bool branch_taken_0x7cc350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC350u;
        // 0x7cc354: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc350) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CC358u;
label_7cc358:
    // 0x7cc358: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cc358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cc35c:
    // 0x7cc35c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cc35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7cc360:
    // 0x7cc360: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cc360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cc364:
    // 0x7cc364: 0x2447f4c8  addiu       $a3, $v0, -0xB38
    ctx->pc = 0x7cc364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964424));
label_7cc368:
    // 0x7cc368: 0x24668832  addiu       $a2, $v1, -0x77CE
    ctx->pc = 0x7cc368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
label_7cc36c:
    // 0x7cc36c: 0x88eb0003  lwl         $t3, 0x3($a3)
    ctx->pc = 0x7cc36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
label_7cc370:
    // 0x7cc370: 0x98eb0000  lwr         $t3, 0x0($a3)
    ctx->pc = 0x7cc370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
label_7cc374:
    // 0x7cc374: 0x84e50004  lh          $a1, 0x4($a3)
    ctx->pc = 0x7cc374u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_7cc378:
    // 0x7cc378: 0xa8cb0003  swl         $t3, 0x3($a2)
    ctx->pc = 0x7cc378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc37c:
    // 0x7cc37c: 0xb8cb0000  swr         $t3, 0x0($a2)
    ctx->pc = 0x7cc37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc380:
    // 0x7cc380: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x7cc380u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
label_7cc384:
    // 0x7cc384: 0xc1f22ca  jal         func_7C8B28
label_7cc388:
    if (ctx->pc == 0x7CC388u) {
        ctx->pc = 0x7CC38Cu;
        goto label_7cc38c;
    }
    ctx->pc = 0x7CC384u;
    SET_GPR_U32(ctx, 31, 0x7CC38Cu);
    ctx->pc = 0x7C8B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8B28u, 0x7CC384u, 0x7CC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC38Cu;
label_7cc38c:
    // 0x7cc38c: 0xc1f2742  jal         func_7C9D08
label_7cc390:
    if (ctx->pc == 0x7CC390u) {
        ctx->pc = 0x7CC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC38Cu;
        // 0x7cc390: 0x24041038  addiu       $a0, $zero, 0x1038 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC394u;
        goto label_7cc394;
    }
    ctx->pc = 0x7CC38Cu;
    SET_GPR_U32(ctx, 31, 0x7CC394u);
    ctx->pc = 0x7CC390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC38Cu;
    // 0x7cc390: 0x24041038  addiu       $a0, $zero, 0x1038 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC38Cu, 0x7CC394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC394u;
label_7cc394:
    // 0x7cc394: 0x10000049  b           . + 4 + (0x49 << 2)
label_7cc398:
    if (ctx->pc == 0x7CC398u) {
        ctx->pc = 0x7CC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC394u;
        // 0x7cc398: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC39Cu;
        goto label_7cc39c;
    }
    ctx->pc = 0x7CC394u;
    {
        const bool branch_taken_0x7cc394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC394u;
        // 0x7cc398: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc394) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC39Cu;
label_7cc39c:
    // 0x7cc39c: 0xc1f2602  jal         func_7C9808
label_7cc3a0:
    if (ctx->pc == 0x7CC3A0u) {
        ctx->pc = 0x7CC3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC39Cu;
        // 0x7cc3a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC3A4u;
        goto label_7cc3a4;
    }
    ctx->pc = 0x7CC39Cu;
    SET_GPR_U32(ctx, 31, 0x7CC3A4u);
    ctx->pc = 0x7CC3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC39Cu;
    // 0x7cc3a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC39Cu, 0x7CC3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC3A4u;
label_7cc3a4:
    // 0x7cc3a4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc3a8:
    // 0x7cc3a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc3ac:
    // 0x7cc3ac: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc3acu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc3b0:
    // 0x7cc3b0: 0x16030042  bne         $s0, $v1, . + 4 + (0x42 << 2)
label_7cc3b4:
    if (ctx->pc == 0x7CC3B4u) {
        ctx->pc = 0x7CC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3B0u;
        // 0x7cc3b4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC3B8u;
        goto label_7cc3b8;
    }
    ctx->pc = 0x7CC3B0u;
    {
        const bool branch_taken_0x7cc3b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3B0u;
        // 0x7cc3b4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc3b0) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC3B8u;
label_7cc3b8:
    // 0x7cc3b8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7cc3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc3bc:
    // 0x7cc3bc: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
label_7cc3c0:
    if (ctx->pc == 0x7CC3C0u) {
        ctx->pc = 0x7CC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3BCu;
        // 0x7cc3c0: 0xaf831d24  sw          $v1, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC3C4u;
        goto label_7cc3c4;
    }
    ctx->pc = 0x7CC3BCu;
    {
        const bool branch_taken_0x7cc3bc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7CC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3BCu;
        // 0x7cc3c0: 0xaf831d24  sw          $v1, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc3bc) {
            ctx->pc = 0x7CC3D0u;
            goto label_7cc3d0;
        }
    }
    ctx->pc = 0x7CC3C4u;
label_7cc3c4:
    // 0x7cc3c4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cc3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cc3c8:
    // 0x7cc3c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7cc3cc:
    if (ctx->pc == 0x7CC3CCu) {
        ctx->pc = 0x7CC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3C8u;
        // 0x7cc3cc: 0xac438760  sw          $v1, -0x78A0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC3D0u;
        goto label_7cc3d0;
    }
    ctx->pc = 0x7CC3C8u;
    {
        const bool branch_taken_0x7cc3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3C8u;
        // 0x7cc3cc: 0xac438760  sw          $v1, -0x78A0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc3c8) {
            ctx->pc = 0x7CC3D8u;
            goto label_7cc3d8;
        }
    }
    ctx->pc = 0x7CC3D0u;
label_7cc3d0:
    // 0x7cc3d0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cc3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cc3d4:
    // 0x7cc3d4: 0xac408760  sw          $zero, -0x78A0($v0)
    ctx->pc = 0x7cc3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936416), GPR_U32(ctx, 0));
label_7cc3d8:
    // 0x7cc3d8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cc3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cc3dc:
    // 0x7cc3dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cc3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc3e0:
    // 0x7cc3e0: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cc3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cc3e4:
    // 0x7cc3e4: 0xa3821d28  sb          $v0, 0x1D28($gp)
    ctx->pc = 0x7cc3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 2));
label_7cc3e8:
    // 0x7cc3e8: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7cc3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7cc3ec:
    // 0x7cc3ec: 0xc1eb8d2  jal         func_7AE348
label_7cc3f0:
    if (ctx->pc == 0x7CC3F0u) {
        ctx->pc = 0x7CC3F4u;
        goto label_7cc3f4;
    }
    ctx->pc = 0x7CC3ECu;
    SET_GPR_U32(ctx, 31, 0x7CC3F4u);
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CC3ECu, 0x7CC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC3F4u;
label_7cc3f4:
    // 0x7cc3f4: 0xc1f2742  jal         func_7C9D08
label_7cc3f8:
    if (ctx->pc == 0x7CC3F8u) {
        ctx->pc = 0x7CC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3F4u;
        // 0x7cc3f8: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC3FCu;
        goto label_7cc3fc;
    }
    ctx->pc = 0x7CC3F4u;
    SET_GPR_U32(ctx, 31, 0x7CC3FCu);
    ctx->pc = 0x7CC3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC3F4u;
    // 0x7cc3f8: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC3F4u, 0x7CC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC3FCu;
label_7cc3fc:
    // 0x7cc3fc: 0x1000002f  b           . + 4 + (0x2F << 2)
label_7cc400:
    if (ctx->pc == 0x7CC400u) {
        ctx->pc = 0x7CC400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3FCu;
        // 0x7cc400: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC404u;
        goto label_7cc404;
    }
    ctx->pc = 0x7CC3FCu;
    {
        const bool branch_taken_0x7cc3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC3FCu;
        // 0x7cc400: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc3fc) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC404u;
label_7cc404:
    // 0x7cc404: 0xc1f2602  jal         func_7C9808
label_7cc408:
    if (ctx->pc == 0x7CC408u) {
        ctx->pc = 0x7CC408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC404u;
        // 0x7cc408: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC40Cu;
        goto label_7cc40c;
    }
    ctx->pc = 0x7CC404u;
    SET_GPR_U32(ctx, 31, 0x7CC40Cu);
    ctx->pc = 0x7CC408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC404u;
    // 0x7cc408: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC404u, 0x7CC40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC40Cu;
label_7cc40c:
    // 0x7cc40c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc410:
    // 0x7cc410: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_7cc414:
    if (ctx->pc == 0x7CC414u) {
        ctx->pc = 0x7CC414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC410u;
        // 0x7cc414: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC418u;
        goto label_7cc418;
    }
    ctx->pc = 0x7CC410u;
    {
        const bool branch_taken_0x7cc410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC410u;
        // 0x7cc414: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc410) {
            ctx->pc = 0x7CC4B8u;
            goto label_7cc4b8;
        }
    }
    ctx->pc = 0x7CC418u;
label_7cc418:
    // 0x7cc418: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7cc418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
label_7cc41c:
    // 0x7cc41c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cc41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7cc420:
    // 0x7cc420: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7cc420u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
label_7cc424:
    // 0x7cc424: 0x244bf4c8  addiu       $t3, $v0, -0xB38
    ctx->pc = 0x7cc424u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964424));
label_7cc428:
    // 0x7cc428: 0x246a8832  addiu       $t2, $v1, -0x77CE
    ctx->pc = 0x7cc428u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
label_7cc42c:
    // 0x7cc42c: 0x89680003  lwl         $t0, 0x3($t3)
    ctx->pc = 0x7cc42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_7cc430:
    // 0x7cc430: 0x99680000  lwr         $t0, 0x0($t3)
    ctx->pc = 0x7cc430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_7cc434:
    // 0x7cc434: 0x85690004  lh          $t1, 0x4($t3)
    ctx->pc = 0x7cc434u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_7cc438:
    // 0x7cc438: 0xa9480003  swl         $t0, 0x3($t2)
    ctx->pc = 0x7cc438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc43c:
    // 0x7cc43c: 0xb9480000  swr         $t0, 0x0($t2)
    ctx->pc = 0x7cc43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7cc440:
    // 0x7cc440: 0xa5490004  sh          $t1, 0x4($t2)
    ctx->pc = 0x7cc440u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 9));
label_7cc444:
    // 0x7cc444: 0xc1f22f8  jal         func_7C8BE0
label_7cc448:
    if (ctx->pc == 0x7CC448u) {
        ctx->pc = 0x7CC44Cu;
        goto label_7cc44c;
    }
    ctx->pc = 0x7CC444u;
    SET_GPR_U32(ctx, 31, 0x7CC44Cu);
    ctx->pc = 0x7C8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8BE0u, 0x7CC444u, 0x7CC44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC44Cu;
label_7cc44c:
    // 0x7cc44c: 0xc1f2742  jal         func_7C9D08
label_7cc450:
    if (ctx->pc == 0x7CC450u) {
        ctx->pc = 0x7CC450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC44Cu;
        // 0x7cc450: 0x2404103a  addiu       $a0, $zero, 0x103A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4154));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC454u;
        goto label_7cc454;
    }
    ctx->pc = 0x7CC44Cu;
    SET_GPR_U32(ctx, 31, 0x7CC454u);
    ctx->pc = 0x7CC450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC44Cu;
    // 0x7cc450: 0x2404103a  addiu       $a0, $zero, 0x103A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC44Cu, 0x7CC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC454u;
label_7cc454:
    // 0x7cc454: 0x10000019  b           . + 4 + (0x19 << 2)
label_7cc458:
    if (ctx->pc == 0x7CC458u) {
        ctx->pc = 0x7CC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC454u;
        // 0x7cc458: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC45Cu;
        goto label_7cc45c;
    }
    ctx->pc = 0x7CC454u;
    {
        const bool branch_taken_0x7cc454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC454u;
        // 0x7cc458: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc454) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC45Cu;
label_7cc45c:
    // 0x7cc45c: 0xc1f2602  jal         func_7C9808
label_7cc460:
    if (ctx->pc == 0x7CC460u) {
        ctx->pc = 0x7CC460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC45Cu;
        // 0x7cc460: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC464u;
        goto label_7cc464;
    }
    ctx->pc = 0x7CC45Cu;
    SET_GPR_U32(ctx, 31, 0x7CC464u);
    ctx->pc = 0x7CC460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC45Cu;
    // 0x7cc460: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CC45Cu, 0x7CC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC464u;
label_7cc464:
    // 0x7cc464: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7cc464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7cc468:
    // 0x7cc468: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cc468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc46c:
    // 0x7cc46c: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x7cc46cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_7cc470:
    // 0x7cc470: 0x16030012  bne         $s0, $v1, . + 4 + (0x12 << 2)
label_7cc474:
    if (ctx->pc == 0x7CC474u) {
        ctx->pc = 0x7CC474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC470u;
        // 0x7cc474: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC478u;
        goto label_7cc478;
    }
    ctx->pc = 0x7CC470u;
    {
        const bool branch_taken_0x7cc470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CC474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC470u;
        // 0x7cc474: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc470) {
            ctx->pc = 0x7CC4BCu;
            goto label_7cc4bc;
        }
    }
    ctx->pc = 0x7CC478u;
label_7cc478:
    // 0x7cc478: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7cc478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7cc47c:
    // 0x7cc47c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
label_7cc480:
    if (ctx->pc == 0x7CC480u) {
        ctx->pc = 0x7CC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC47Cu;
        // 0x7cc480: 0xaf831d24  sw          $v1, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC484u;
        goto label_7cc484;
    }
    ctx->pc = 0x7CC47Cu;
    {
        const bool branch_taken_0x7cc47c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7CC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC47Cu;
        // 0x7cc480: 0xaf831d24  sw          $v1, 0x1D24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc47c) {
            ctx->pc = 0x7CC490u;
            goto label_7cc490;
        }
    }
    ctx->pc = 0x7CC484u;
label_7cc484:
    // 0x7cc484: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cc484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cc488:
    // 0x7cc488: 0x10000003  b           . + 4 + (0x3 << 2)
label_7cc48c:
    if (ctx->pc == 0x7CC48Cu) {
        ctx->pc = 0x7CC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC488u;
        // 0x7cc48c: 0xac438764  sw          $v1, -0x789C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936420), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC490u;
        goto label_7cc490;
    }
    ctx->pc = 0x7CC488u;
    {
        const bool branch_taken_0x7cc488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC488u;
        // 0x7cc48c: 0xac438764  sw          $v1, -0x789C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936420), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc488) {
            ctx->pc = 0x7CC498u;
            goto label_7cc498;
        }
    }
    ctx->pc = 0x7CC490u;
label_7cc490:
    // 0x7cc490: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cc490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7cc494:
    // 0x7cc494: 0xac408764  sw          $zero, -0x789C($v0)
    ctx->pc = 0x7cc494u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936420), GPR_U32(ctx, 0));
label_7cc498:
    // 0x7cc498: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7cc498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7cc49c:
    // 0x7cc49c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cc49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cc4a0:
    // 0x7cc4a0: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7cc4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
label_7cc4a4:
    // 0x7cc4a4: 0xa3821d28  sb          $v0, 0x1D28($gp)
    ctx->pc = 0x7cc4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 2));
label_7cc4a8:
    // 0x7cc4a8: 0xc1eb8d2  jal         func_7AE348
label_7cc4ac:
    if (ctx->pc == 0x7CC4ACu) {
        ctx->pc = 0x7CC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC4A8u;
        // 0x7cc4ac: 0x24850008  addiu       $a1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC4B0u;
        goto label_7cc4b0;
    }
    ctx->pc = 0x7CC4A8u;
    SET_GPR_U32(ctx, 31, 0x7CC4B0u);
    ctx->pc = 0x7CC4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC4A8u;
    // 0x7cc4ac: 0x24850008  addiu       $a1, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CC4A8u, 0x7CC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC4B0u;
label_7cc4b0:
    // 0x7cc4b0: 0xc1f2742  jal         func_7C9D08
label_7cc4b4:
    if (ctx->pc == 0x7CC4B4u) {
        ctx->pc = 0x7CC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC4B0u;
        // 0x7cc4b4: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC4B8u;
        goto label_7cc4b8;
    }
    ctx->pc = 0x7CC4B0u;
    SET_GPR_U32(ctx, 31, 0x7CC4B8u);
    ctx->pc = 0x7CC4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC4B0u;
    // 0x7cc4b4: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CC4B0u, 0x7CC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC4B8u;
label_7cc4b8:
    // 0x7cc4b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7cc4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7cc4bc:
    // 0x7cc4bc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7cc4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7cc4c0:
    // 0x7cc4c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7cc4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7cc4c4:
    // 0x7cc4c4: 0x3e00008  jr          $ra
label_7cc4c8:
    if (ctx->pc == 0x7CC4C8u) {
        ctx->pc = 0x7CC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC4C4u;
        // 0x7cc4c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CC4CCu;
        goto label_7cc4cc;
    }
    ctx->pc = 0x7CC4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC4C4u;
        // 0x7cc4c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC4CCu;
label_7cc4cc:
    // 0x7cc4cc: 0x0  nop
    ctx->pc = 0x7cc4ccu;
    // NOP
}
