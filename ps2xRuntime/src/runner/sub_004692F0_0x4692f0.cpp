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

// Function: sub_004692F0
// Address: 0x4692f0 - 0x46a118
void sub_004692F0_0x4692f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004692F0_0x4692f0");
#endif

    switch (ctx->pc) {
        case 0x4692f0u: goto label_4692f0;
        case 0x4692f4u: goto label_4692f4;
        case 0x4692f8u: goto label_4692f8;
        case 0x4692fcu: goto label_4692fc;
        case 0x469300u: goto label_469300;
        case 0x469304u: goto label_469304;
        case 0x469308u: goto label_469308;
        case 0x46930cu: goto label_46930c;
        case 0x469310u: goto label_469310;
        case 0x469314u: goto label_469314;
        case 0x469318u: goto label_469318;
        case 0x46931cu: goto label_46931c;
        case 0x469320u: goto label_469320;
        case 0x469324u: goto label_469324;
        case 0x469328u: goto label_469328;
        case 0x46932cu: goto label_46932c;
        case 0x469330u: goto label_469330;
        case 0x469334u: goto label_469334;
        case 0x469338u: goto label_469338;
        case 0x46933cu: goto label_46933c;
        case 0x469340u: goto label_469340;
        case 0x469344u: goto label_469344;
        case 0x469348u: goto label_469348;
        case 0x46934cu: goto label_46934c;
        case 0x469350u: goto label_469350;
        case 0x469354u: goto label_469354;
        case 0x469358u: goto label_469358;
        case 0x46935cu: goto label_46935c;
        case 0x469360u: goto label_469360;
        case 0x469364u: goto label_469364;
        case 0x469368u: goto label_469368;
        case 0x46936cu: goto label_46936c;
        case 0x469370u: goto label_469370;
        case 0x469374u: goto label_469374;
        case 0x469378u: goto label_469378;
        case 0x46937cu: goto label_46937c;
        case 0x469380u: goto label_469380;
        case 0x469384u: goto label_469384;
        case 0x469388u: goto label_469388;
        case 0x46938cu: goto label_46938c;
        case 0x469390u: goto label_469390;
        case 0x469394u: goto label_469394;
        case 0x469398u: goto label_469398;
        case 0x46939cu: goto label_46939c;
        case 0x4693a0u: goto label_4693a0;
        case 0x4693a4u: goto label_4693a4;
        case 0x4693a8u: goto label_4693a8;
        case 0x4693acu: goto label_4693ac;
        case 0x4693b0u: goto label_4693b0;
        case 0x4693b4u: goto label_4693b4;
        case 0x4693b8u: goto label_4693b8;
        case 0x4693bcu: goto label_4693bc;
        case 0x4693c0u: goto label_4693c0;
        case 0x4693c4u: goto label_4693c4;
        case 0x4693c8u: goto label_4693c8;
        case 0x4693ccu: goto label_4693cc;
        case 0x4693d0u: goto label_4693d0;
        case 0x4693d4u: goto label_4693d4;
        case 0x4693d8u: goto label_4693d8;
        case 0x4693dcu: goto label_4693dc;
        case 0x4693e0u: goto label_4693e0;
        case 0x4693e4u: goto label_4693e4;
        case 0x4693e8u: goto label_4693e8;
        case 0x4693ecu: goto label_4693ec;
        case 0x4693f0u: goto label_4693f0;
        case 0x4693f4u: goto label_4693f4;
        case 0x4693f8u: goto label_4693f8;
        case 0x4693fcu: goto label_4693fc;
        case 0x469400u: goto label_469400;
        case 0x469404u: goto label_469404;
        case 0x469408u: goto label_469408;
        case 0x46940cu: goto label_46940c;
        case 0x469410u: goto label_469410;
        case 0x469414u: goto label_469414;
        case 0x469418u: goto label_469418;
        case 0x46941cu: goto label_46941c;
        case 0x469420u: goto label_469420;
        case 0x469424u: goto label_469424;
        case 0x469428u: goto label_469428;
        case 0x46942cu: goto label_46942c;
        case 0x469430u: goto label_469430;
        case 0x469434u: goto label_469434;
        case 0x469438u: goto label_469438;
        case 0x46943cu: goto label_46943c;
        case 0x469440u: goto label_469440;
        case 0x469444u: goto label_469444;
        case 0x469448u: goto label_469448;
        case 0x46944cu: goto label_46944c;
        case 0x469450u: goto label_469450;
        case 0x469454u: goto label_469454;
        case 0x469458u: goto label_469458;
        case 0x46945cu: goto label_46945c;
        case 0x469460u: goto label_469460;
        case 0x469464u: goto label_469464;
        case 0x469468u: goto label_469468;
        case 0x46946cu: goto label_46946c;
        case 0x469470u: goto label_469470;
        case 0x469474u: goto label_469474;
        case 0x469478u: goto label_469478;
        case 0x46947cu: goto label_46947c;
        case 0x469480u: goto label_469480;
        case 0x469484u: goto label_469484;
        case 0x469488u: goto label_469488;
        case 0x46948cu: goto label_46948c;
        case 0x469490u: goto label_469490;
        case 0x469494u: goto label_469494;
        case 0x469498u: goto label_469498;
        case 0x46949cu: goto label_46949c;
        case 0x4694a0u: goto label_4694a0;
        case 0x4694a4u: goto label_4694a4;
        case 0x4694a8u: goto label_4694a8;
        case 0x4694acu: goto label_4694ac;
        case 0x4694b0u: goto label_4694b0;
        case 0x4694b4u: goto label_4694b4;
        case 0x4694b8u: goto label_4694b8;
        case 0x4694bcu: goto label_4694bc;
        case 0x4694c0u: goto label_4694c0;
        case 0x4694c4u: goto label_4694c4;
        case 0x4694c8u: goto label_4694c8;
        case 0x4694ccu: goto label_4694cc;
        case 0x4694d0u: goto label_4694d0;
        case 0x4694d4u: goto label_4694d4;
        case 0x4694d8u: goto label_4694d8;
        case 0x4694dcu: goto label_4694dc;
        case 0x4694e0u: goto label_4694e0;
        case 0x4694e4u: goto label_4694e4;
        case 0x4694e8u: goto label_4694e8;
        case 0x4694ecu: goto label_4694ec;
        case 0x4694f0u: goto label_4694f0;
        case 0x4694f4u: goto label_4694f4;
        case 0x4694f8u: goto label_4694f8;
        case 0x4694fcu: goto label_4694fc;
        case 0x469500u: goto label_469500;
        case 0x469504u: goto label_469504;
        case 0x469508u: goto label_469508;
        case 0x46950cu: goto label_46950c;
        case 0x469510u: goto label_469510;
        case 0x469514u: goto label_469514;
        case 0x469518u: goto label_469518;
        case 0x46951cu: goto label_46951c;
        case 0x469520u: goto label_469520;
        case 0x469524u: goto label_469524;
        case 0x469528u: goto label_469528;
        case 0x46952cu: goto label_46952c;
        case 0x469530u: goto label_469530;
        case 0x469534u: goto label_469534;
        case 0x469538u: goto label_469538;
        case 0x46953cu: goto label_46953c;
        case 0x469540u: goto label_469540;
        case 0x469544u: goto label_469544;
        case 0x469548u: goto label_469548;
        case 0x46954cu: goto label_46954c;
        case 0x469550u: goto label_469550;
        case 0x469554u: goto label_469554;
        case 0x469558u: goto label_469558;
        case 0x46955cu: goto label_46955c;
        case 0x469560u: goto label_469560;
        case 0x469564u: goto label_469564;
        case 0x469568u: goto label_469568;
        case 0x46956cu: goto label_46956c;
        case 0x469570u: goto label_469570;
        case 0x469574u: goto label_469574;
        case 0x469578u: goto label_469578;
        case 0x46957cu: goto label_46957c;
        case 0x469580u: goto label_469580;
        case 0x469584u: goto label_469584;
        case 0x469588u: goto label_469588;
        case 0x46958cu: goto label_46958c;
        case 0x469590u: goto label_469590;
        case 0x469594u: goto label_469594;
        case 0x469598u: goto label_469598;
        case 0x46959cu: goto label_46959c;
        case 0x4695a0u: goto label_4695a0;
        case 0x4695a4u: goto label_4695a4;
        case 0x4695a8u: goto label_4695a8;
        case 0x4695acu: goto label_4695ac;
        case 0x4695b0u: goto label_4695b0;
        case 0x4695b4u: goto label_4695b4;
        case 0x4695b8u: goto label_4695b8;
        case 0x4695bcu: goto label_4695bc;
        case 0x4695c0u: goto label_4695c0;
        case 0x4695c4u: goto label_4695c4;
        case 0x4695c8u: goto label_4695c8;
        case 0x4695ccu: goto label_4695cc;
        case 0x4695d0u: goto label_4695d0;
        case 0x4695d4u: goto label_4695d4;
        case 0x4695d8u: goto label_4695d8;
        case 0x4695dcu: goto label_4695dc;
        case 0x4695e0u: goto label_4695e0;
        case 0x4695e4u: goto label_4695e4;
        case 0x4695e8u: goto label_4695e8;
        case 0x4695ecu: goto label_4695ec;
        case 0x4695f0u: goto label_4695f0;
        case 0x4695f4u: goto label_4695f4;
        case 0x4695f8u: goto label_4695f8;
        case 0x4695fcu: goto label_4695fc;
        case 0x469600u: goto label_469600;
        case 0x469604u: goto label_469604;
        case 0x469608u: goto label_469608;
        case 0x46960cu: goto label_46960c;
        case 0x469610u: goto label_469610;
        case 0x469614u: goto label_469614;
        case 0x469618u: goto label_469618;
        case 0x46961cu: goto label_46961c;
        case 0x469620u: goto label_469620;
        case 0x469624u: goto label_469624;
        case 0x469628u: goto label_469628;
        case 0x46962cu: goto label_46962c;
        case 0x469630u: goto label_469630;
        case 0x469634u: goto label_469634;
        case 0x469638u: goto label_469638;
        case 0x46963cu: goto label_46963c;
        case 0x469640u: goto label_469640;
        case 0x469644u: goto label_469644;
        case 0x469648u: goto label_469648;
        case 0x46964cu: goto label_46964c;
        case 0x469650u: goto label_469650;
        case 0x469654u: goto label_469654;
        case 0x469658u: goto label_469658;
        case 0x46965cu: goto label_46965c;
        case 0x469660u: goto label_469660;
        case 0x469664u: goto label_469664;
        case 0x469668u: goto label_469668;
        case 0x46966cu: goto label_46966c;
        case 0x469670u: goto label_469670;
        case 0x469674u: goto label_469674;
        case 0x469678u: goto label_469678;
        case 0x46967cu: goto label_46967c;
        case 0x469680u: goto label_469680;
        case 0x469684u: goto label_469684;
        case 0x469688u: goto label_469688;
        case 0x46968cu: goto label_46968c;
        case 0x469690u: goto label_469690;
        case 0x469694u: goto label_469694;
        case 0x469698u: goto label_469698;
        case 0x46969cu: goto label_46969c;
        case 0x4696a0u: goto label_4696a0;
        case 0x4696a4u: goto label_4696a4;
        case 0x4696a8u: goto label_4696a8;
        case 0x4696acu: goto label_4696ac;
        case 0x4696b0u: goto label_4696b0;
        case 0x4696b4u: goto label_4696b4;
        case 0x4696b8u: goto label_4696b8;
        case 0x4696bcu: goto label_4696bc;
        case 0x4696c0u: goto label_4696c0;
        case 0x4696c4u: goto label_4696c4;
        case 0x4696c8u: goto label_4696c8;
        case 0x4696ccu: goto label_4696cc;
        case 0x4696d0u: goto label_4696d0;
        case 0x4696d4u: goto label_4696d4;
        case 0x4696d8u: goto label_4696d8;
        case 0x4696dcu: goto label_4696dc;
        case 0x4696e0u: goto label_4696e0;
        case 0x4696e4u: goto label_4696e4;
        case 0x4696e8u: goto label_4696e8;
        case 0x4696ecu: goto label_4696ec;
        case 0x4696f0u: goto label_4696f0;
        case 0x4696f4u: goto label_4696f4;
        case 0x4696f8u: goto label_4696f8;
        case 0x4696fcu: goto label_4696fc;
        case 0x469700u: goto label_469700;
        case 0x469704u: goto label_469704;
        case 0x469708u: goto label_469708;
        case 0x46970cu: goto label_46970c;
        case 0x469710u: goto label_469710;
        case 0x469714u: goto label_469714;
        case 0x469718u: goto label_469718;
        case 0x46971cu: goto label_46971c;
        case 0x469720u: goto label_469720;
        case 0x469724u: goto label_469724;
        case 0x469728u: goto label_469728;
        case 0x46972cu: goto label_46972c;
        case 0x469730u: goto label_469730;
        case 0x469734u: goto label_469734;
        case 0x469738u: goto label_469738;
        case 0x46973cu: goto label_46973c;
        case 0x469740u: goto label_469740;
        case 0x469744u: goto label_469744;
        case 0x469748u: goto label_469748;
        case 0x46974cu: goto label_46974c;
        case 0x469750u: goto label_469750;
        case 0x469754u: goto label_469754;
        case 0x469758u: goto label_469758;
        case 0x46975cu: goto label_46975c;
        case 0x469760u: goto label_469760;
        case 0x469764u: goto label_469764;
        case 0x469768u: goto label_469768;
        case 0x46976cu: goto label_46976c;
        case 0x469770u: goto label_469770;
        case 0x469774u: goto label_469774;
        case 0x469778u: goto label_469778;
        case 0x46977cu: goto label_46977c;
        case 0x469780u: goto label_469780;
        case 0x469784u: goto label_469784;
        case 0x469788u: goto label_469788;
        case 0x46978cu: goto label_46978c;
        case 0x469790u: goto label_469790;
        case 0x469794u: goto label_469794;
        case 0x469798u: goto label_469798;
        case 0x46979cu: goto label_46979c;
        case 0x4697a0u: goto label_4697a0;
        case 0x4697a4u: goto label_4697a4;
        case 0x4697a8u: goto label_4697a8;
        case 0x4697acu: goto label_4697ac;
        case 0x4697b0u: goto label_4697b0;
        case 0x4697b4u: goto label_4697b4;
        case 0x4697b8u: goto label_4697b8;
        case 0x4697bcu: goto label_4697bc;
        case 0x4697c0u: goto label_4697c0;
        case 0x4697c4u: goto label_4697c4;
        case 0x4697c8u: goto label_4697c8;
        case 0x4697ccu: goto label_4697cc;
        case 0x4697d0u: goto label_4697d0;
        case 0x4697d4u: goto label_4697d4;
        case 0x4697d8u: goto label_4697d8;
        case 0x4697dcu: goto label_4697dc;
        case 0x4697e0u: goto label_4697e0;
        case 0x4697e4u: goto label_4697e4;
        case 0x4697e8u: goto label_4697e8;
        case 0x4697ecu: goto label_4697ec;
        case 0x4697f0u: goto label_4697f0;
        case 0x4697f4u: goto label_4697f4;
        case 0x4697f8u: goto label_4697f8;
        case 0x4697fcu: goto label_4697fc;
        case 0x469800u: goto label_469800;
        case 0x469804u: goto label_469804;
        case 0x469808u: goto label_469808;
        case 0x46980cu: goto label_46980c;
        case 0x469810u: goto label_469810;
        case 0x469814u: goto label_469814;
        case 0x469818u: goto label_469818;
        case 0x46981cu: goto label_46981c;
        case 0x469820u: goto label_469820;
        case 0x469824u: goto label_469824;
        case 0x469828u: goto label_469828;
        case 0x46982cu: goto label_46982c;
        case 0x469830u: goto label_469830;
        case 0x469834u: goto label_469834;
        case 0x469838u: goto label_469838;
        case 0x46983cu: goto label_46983c;
        case 0x469840u: goto label_469840;
        case 0x469844u: goto label_469844;
        case 0x469848u: goto label_469848;
        case 0x46984cu: goto label_46984c;
        case 0x469850u: goto label_469850;
        case 0x469854u: goto label_469854;
        case 0x469858u: goto label_469858;
        case 0x46985cu: goto label_46985c;
        case 0x469860u: goto label_469860;
        case 0x469864u: goto label_469864;
        case 0x469868u: goto label_469868;
        case 0x46986cu: goto label_46986c;
        case 0x469870u: goto label_469870;
        case 0x469874u: goto label_469874;
        case 0x469878u: goto label_469878;
        case 0x46987cu: goto label_46987c;
        case 0x469880u: goto label_469880;
        case 0x469884u: goto label_469884;
        case 0x469888u: goto label_469888;
        case 0x46988cu: goto label_46988c;
        case 0x469890u: goto label_469890;
        case 0x469894u: goto label_469894;
        case 0x469898u: goto label_469898;
        case 0x46989cu: goto label_46989c;
        case 0x4698a0u: goto label_4698a0;
        case 0x4698a4u: goto label_4698a4;
        case 0x4698a8u: goto label_4698a8;
        case 0x4698acu: goto label_4698ac;
        case 0x4698b0u: goto label_4698b0;
        case 0x4698b4u: goto label_4698b4;
        case 0x4698b8u: goto label_4698b8;
        case 0x4698bcu: goto label_4698bc;
        case 0x4698c0u: goto label_4698c0;
        case 0x4698c4u: goto label_4698c4;
        case 0x4698c8u: goto label_4698c8;
        case 0x4698ccu: goto label_4698cc;
        case 0x4698d0u: goto label_4698d0;
        case 0x4698d4u: goto label_4698d4;
        case 0x4698d8u: goto label_4698d8;
        case 0x4698dcu: goto label_4698dc;
        case 0x4698e0u: goto label_4698e0;
        case 0x4698e4u: goto label_4698e4;
        case 0x4698e8u: goto label_4698e8;
        case 0x4698ecu: goto label_4698ec;
        case 0x4698f0u: goto label_4698f0;
        case 0x4698f4u: goto label_4698f4;
        case 0x4698f8u: goto label_4698f8;
        case 0x4698fcu: goto label_4698fc;
        case 0x469900u: goto label_469900;
        case 0x469904u: goto label_469904;
        case 0x469908u: goto label_469908;
        case 0x46990cu: goto label_46990c;
        case 0x469910u: goto label_469910;
        case 0x469914u: goto label_469914;
        case 0x469918u: goto label_469918;
        case 0x46991cu: goto label_46991c;
        case 0x469920u: goto label_469920;
        case 0x469924u: goto label_469924;
        case 0x469928u: goto label_469928;
        case 0x46992cu: goto label_46992c;
        case 0x469930u: goto label_469930;
        case 0x469934u: goto label_469934;
        case 0x469938u: goto label_469938;
        case 0x46993cu: goto label_46993c;
        case 0x469940u: goto label_469940;
        case 0x469944u: goto label_469944;
        case 0x469948u: goto label_469948;
        case 0x46994cu: goto label_46994c;
        case 0x469950u: goto label_469950;
        case 0x469954u: goto label_469954;
        case 0x469958u: goto label_469958;
        case 0x46995cu: goto label_46995c;
        case 0x469960u: goto label_469960;
        case 0x469964u: goto label_469964;
        case 0x469968u: goto label_469968;
        case 0x46996cu: goto label_46996c;
        case 0x469970u: goto label_469970;
        case 0x469974u: goto label_469974;
        case 0x469978u: goto label_469978;
        case 0x46997cu: goto label_46997c;
        case 0x469980u: goto label_469980;
        case 0x469984u: goto label_469984;
        case 0x469988u: goto label_469988;
        case 0x46998cu: goto label_46998c;
        case 0x469990u: goto label_469990;
        case 0x469994u: goto label_469994;
        case 0x469998u: goto label_469998;
        case 0x46999cu: goto label_46999c;
        case 0x4699a0u: goto label_4699a0;
        case 0x4699a4u: goto label_4699a4;
        case 0x4699a8u: goto label_4699a8;
        case 0x4699acu: goto label_4699ac;
        case 0x4699b0u: goto label_4699b0;
        case 0x4699b4u: goto label_4699b4;
        case 0x4699b8u: goto label_4699b8;
        case 0x4699bcu: goto label_4699bc;
        case 0x4699c0u: goto label_4699c0;
        case 0x4699c4u: goto label_4699c4;
        case 0x4699c8u: goto label_4699c8;
        case 0x4699ccu: goto label_4699cc;
        case 0x4699d0u: goto label_4699d0;
        case 0x4699d4u: goto label_4699d4;
        case 0x4699d8u: goto label_4699d8;
        case 0x4699dcu: goto label_4699dc;
        case 0x4699e0u: goto label_4699e0;
        case 0x4699e4u: goto label_4699e4;
        case 0x4699e8u: goto label_4699e8;
        case 0x4699ecu: goto label_4699ec;
        case 0x4699f0u: goto label_4699f0;
        case 0x4699f4u: goto label_4699f4;
        case 0x4699f8u: goto label_4699f8;
        case 0x4699fcu: goto label_4699fc;
        case 0x469a00u: goto label_469a00;
        case 0x469a04u: goto label_469a04;
        case 0x469a08u: goto label_469a08;
        case 0x469a0cu: goto label_469a0c;
        case 0x469a10u: goto label_469a10;
        case 0x469a14u: goto label_469a14;
        case 0x469a18u: goto label_469a18;
        case 0x469a1cu: goto label_469a1c;
        case 0x469a20u: goto label_469a20;
        case 0x469a24u: goto label_469a24;
        case 0x469a28u: goto label_469a28;
        case 0x469a2cu: goto label_469a2c;
        case 0x469a30u: goto label_469a30;
        case 0x469a34u: goto label_469a34;
        case 0x469a38u: goto label_469a38;
        case 0x469a3cu: goto label_469a3c;
        case 0x469a40u: goto label_469a40;
        case 0x469a44u: goto label_469a44;
        case 0x469a48u: goto label_469a48;
        case 0x469a4cu: goto label_469a4c;
        case 0x469a50u: goto label_469a50;
        case 0x469a54u: goto label_469a54;
        case 0x469a58u: goto label_469a58;
        case 0x469a5cu: goto label_469a5c;
        case 0x469a60u: goto label_469a60;
        case 0x469a64u: goto label_469a64;
        case 0x469a68u: goto label_469a68;
        case 0x469a6cu: goto label_469a6c;
        case 0x469a70u: goto label_469a70;
        case 0x469a74u: goto label_469a74;
        case 0x469a78u: goto label_469a78;
        case 0x469a7cu: goto label_469a7c;
        case 0x469a80u: goto label_469a80;
        case 0x469a84u: goto label_469a84;
        case 0x469a88u: goto label_469a88;
        case 0x469a8cu: goto label_469a8c;
        case 0x469a90u: goto label_469a90;
        case 0x469a94u: goto label_469a94;
        case 0x469a98u: goto label_469a98;
        case 0x469a9cu: goto label_469a9c;
        case 0x469aa0u: goto label_469aa0;
        case 0x469aa4u: goto label_469aa4;
        case 0x469aa8u: goto label_469aa8;
        case 0x469aacu: goto label_469aac;
        case 0x469ab0u: goto label_469ab0;
        case 0x469ab4u: goto label_469ab4;
        case 0x469ab8u: goto label_469ab8;
        case 0x469abcu: goto label_469abc;
        case 0x469ac0u: goto label_469ac0;
        case 0x469ac4u: goto label_469ac4;
        case 0x469ac8u: goto label_469ac8;
        case 0x469accu: goto label_469acc;
        case 0x469ad0u: goto label_469ad0;
        case 0x469ad4u: goto label_469ad4;
        case 0x469ad8u: goto label_469ad8;
        case 0x469adcu: goto label_469adc;
        case 0x469ae0u: goto label_469ae0;
        case 0x469ae4u: goto label_469ae4;
        case 0x469ae8u: goto label_469ae8;
        case 0x469aecu: goto label_469aec;
        case 0x469af0u: goto label_469af0;
        case 0x469af4u: goto label_469af4;
        case 0x469af8u: goto label_469af8;
        case 0x469afcu: goto label_469afc;
        case 0x469b00u: goto label_469b00;
        case 0x469b04u: goto label_469b04;
        case 0x469b08u: goto label_469b08;
        case 0x469b0cu: goto label_469b0c;
        case 0x469b10u: goto label_469b10;
        case 0x469b14u: goto label_469b14;
        case 0x469b18u: goto label_469b18;
        case 0x469b1cu: goto label_469b1c;
        case 0x469b20u: goto label_469b20;
        case 0x469b24u: goto label_469b24;
        case 0x469b28u: goto label_469b28;
        case 0x469b2cu: goto label_469b2c;
        case 0x469b30u: goto label_469b30;
        case 0x469b34u: goto label_469b34;
        case 0x469b38u: goto label_469b38;
        case 0x469b3cu: goto label_469b3c;
        case 0x469b40u: goto label_469b40;
        case 0x469b44u: goto label_469b44;
        case 0x469b48u: goto label_469b48;
        case 0x469b4cu: goto label_469b4c;
        case 0x469b50u: goto label_469b50;
        case 0x469b54u: goto label_469b54;
        case 0x469b58u: goto label_469b58;
        case 0x469b5cu: goto label_469b5c;
        case 0x469b60u: goto label_469b60;
        case 0x469b64u: goto label_469b64;
        case 0x469b68u: goto label_469b68;
        case 0x469b6cu: goto label_469b6c;
        case 0x469b70u: goto label_469b70;
        case 0x469b74u: goto label_469b74;
        case 0x469b78u: goto label_469b78;
        case 0x469b7cu: goto label_469b7c;
        case 0x469b80u: goto label_469b80;
        case 0x469b84u: goto label_469b84;
        case 0x469b88u: goto label_469b88;
        case 0x469b8cu: goto label_469b8c;
        case 0x469b90u: goto label_469b90;
        case 0x469b94u: goto label_469b94;
        case 0x469b98u: goto label_469b98;
        case 0x469b9cu: goto label_469b9c;
        case 0x469ba0u: goto label_469ba0;
        case 0x469ba4u: goto label_469ba4;
        case 0x469ba8u: goto label_469ba8;
        case 0x469bacu: goto label_469bac;
        case 0x469bb0u: goto label_469bb0;
        case 0x469bb4u: goto label_469bb4;
        case 0x469bb8u: goto label_469bb8;
        case 0x469bbcu: goto label_469bbc;
        case 0x469bc0u: goto label_469bc0;
        case 0x469bc4u: goto label_469bc4;
        case 0x469bc8u: goto label_469bc8;
        case 0x469bccu: goto label_469bcc;
        case 0x469bd0u: goto label_469bd0;
        case 0x469bd4u: goto label_469bd4;
        case 0x469bd8u: goto label_469bd8;
        case 0x469bdcu: goto label_469bdc;
        case 0x469be0u: goto label_469be0;
        case 0x469be4u: goto label_469be4;
        case 0x469be8u: goto label_469be8;
        case 0x469becu: goto label_469bec;
        case 0x469bf0u: goto label_469bf0;
        case 0x469bf4u: goto label_469bf4;
        case 0x469bf8u: goto label_469bf8;
        case 0x469bfcu: goto label_469bfc;
        case 0x469c00u: goto label_469c00;
        case 0x469c04u: goto label_469c04;
        case 0x469c08u: goto label_469c08;
        case 0x469c0cu: goto label_469c0c;
        case 0x469c10u: goto label_469c10;
        case 0x469c14u: goto label_469c14;
        case 0x469c18u: goto label_469c18;
        case 0x469c1cu: goto label_469c1c;
        case 0x469c20u: goto label_469c20;
        case 0x469c24u: goto label_469c24;
        case 0x469c28u: goto label_469c28;
        case 0x469c2cu: goto label_469c2c;
        case 0x469c30u: goto label_469c30;
        case 0x469c34u: goto label_469c34;
        case 0x469c38u: goto label_469c38;
        case 0x469c3cu: goto label_469c3c;
        case 0x469c40u: goto label_469c40;
        case 0x469c44u: goto label_469c44;
        case 0x469c48u: goto label_469c48;
        case 0x469c4cu: goto label_469c4c;
        case 0x469c50u: goto label_469c50;
        case 0x469c54u: goto label_469c54;
        case 0x469c58u: goto label_469c58;
        case 0x469c5cu: goto label_469c5c;
        case 0x469c60u: goto label_469c60;
        case 0x469c64u: goto label_469c64;
        case 0x469c68u: goto label_469c68;
        case 0x469c6cu: goto label_469c6c;
        case 0x469c70u: goto label_469c70;
        case 0x469c74u: goto label_469c74;
        case 0x469c78u: goto label_469c78;
        case 0x469c7cu: goto label_469c7c;
        case 0x469c80u: goto label_469c80;
        case 0x469c84u: goto label_469c84;
        case 0x469c88u: goto label_469c88;
        case 0x469c8cu: goto label_469c8c;
        case 0x469c90u: goto label_469c90;
        case 0x469c94u: goto label_469c94;
        case 0x469c98u: goto label_469c98;
        case 0x469c9cu: goto label_469c9c;
        case 0x469ca0u: goto label_469ca0;
        case 0x469ca4u: goto label_469ca4;
        case 0x469ca8u: goto label_469ca8;
        case 0x469cacu: goto label_469cac;
        case 0x469cb0u: goto label_469cb0;
        case 0x469cb4u: goto label_469cb4;
        case 0x469cb8u: goto label_469cb8;
        case 0x469cbcu: goto label_469cbc;
        case 0x469cc0u: goto label_469cc0;
        case 0x469cc4u: goto label_469cc4;
        case 0x469cc8u: goto label_469cc8;
        case 0x469cccu: goto label_469ccc;
        case 0x469cd0u: goto label_469cd0;
        case 0x469cd4u: goto label_469cd4;
        case 0x469cd8u: goto label_469cd8;
        case 0x469cdcu: goto label_469cdc;
        case 0x469ce0u: goto label_469ce0;
        case 0x469ce4u: goto label_469ce4;
        case 0x469ce8u: goto label_469ce8;
        case 0x469cecu: goto label_469cec;
        case 0x469cf0u: goto label_469cf0;
        case 0x469cf4u: goto label_469cf4;
        case 0x469cf8u: goto label_469cf8;
        case 0x469cfcu: goto label_469cfc;
        case 0x469d00u: goto label_469d00;
        case 0x469d04u: goto label_469d04;
        case 0x469d08u: goto label_469d08;
        case 0x469d0cu: goto label_469d0c;
        case 0x469d10u: goto label_469d10;
        case 0x469d14u: goto label_469d14;
        case 0x469d18u: goto label_469d18;
        case 0x469d1cu: goto label_469d1c;
        case 0x469d20u: goto label_469d20;
        case 0x469d24u: goto label_469d24;
        case 0x469d28u: goto label_469d28;
        case 0x469d2cu: goto label_469d2c;
        case 0x469d30u: goto label_469d30;
        case 0x469d34u: goto label_469d34;
        case 0x469d38u: goto label_469d38;
        case 0x469d3cu: goto label_469d3c;
        case 0x469d40u: goto label_469d40;
        case 0x469d44u: goto label_469d44;
        case 0x469d48u: goto label_469d48;
        case 0x469d4cu: goto label_469d4c;
        case 0x469d50u: goto label_469d50;
        case 0x469d54u: goto label_469d54;
        case 0x469d58u: goto label_469d58;
        case 0x469d5cu: goto label_469d5c;
        case 0x469d60u: goto label_469d60;
        case 0x469d64u: goto label_469d64;
        case 0x469d68u: goto label_469d68;
        case 0x469d6cu: goto label_469d6c;
        case 0x469d70u: goto label_469d70;
        case 0x469d74u: goto label_469d74;
        case 0x469d78u: goto label_469d78;
        case 0x469d7cu: goto label_469d7c;
        case 0x469d80u: goto label_469d80;
        case 0x469d84u: goto label_469d84;
        case 0x469d88u: goto label_469d88;
        case 0x469d8cu: goto label_469d8c;
        case 0x469d90u: goto label_469d90;
        case 0x469d94u: goto label_469d94;
        case 0x469d98u: goto label_469d98;
        case 0x469d9cu: goto label_469d9c;
        case 0x469da0u: goto label_469da0;
        case 0x469da4u: goto label_469da4;
        case 0x469da8u: goto label_469da8;
        case 0x469dacu: goto label_469dac;
        case 0x469db0u: goto label_469db0;
        case 0x469db4u: goto label_469db4;
        case 0x469db8u: goto label_469db8;
        case 0x469dbcu: goto label_469dbc;
        case 0x469dc0u: goto label_469dc0;
        case 0x469dc4u: goto label_469dc4;
        case 0x469dc8u: goto label_469dc8;
        case 0x469dccu: goto label_469dcc;
        case 0x469dd0u: goto label_469dd0;
        case 0x469dd4u: goto label_469dd4;
        case 0x469dd8u: goto label_469dd8;
        case 0x469ddcu: goto label_469ddc;
        case 0x469de0u: goto label_469de0;
        case 0x469de4u: goto label_469de4;
        case 0x469de8u: goto label_469de8;
        case 0x469decu: goto label_469dec;
        case 0x469df0u: goto label_469df0;
        case 0x469df4u: goto label_469df4;
        case 0x469df8u: goto label_469df8;
        case 0x469dfcu: goto label_469dfc;
        case 0x469e00u: goto label_469e00;
        case 0x469e04u: goto label_469e04;
        case 0x469e08u: goto label_469e08;
        case 0x469e0cu: goto label_469e0c;
        case 0x469e10u: goto label_469e10;
        case 0x469e14u: goto label_469e14;
        case 0x469e18u: goto label_469e18;
        case 0x469e1cu: goto label_469e1c;
        case 0x469e20u: goto label_469e20;
        case 0x469e24u: goto label_469e24;
        case 0x469e28u: goto label_469e28;
        case 0x469e2cu: goto label_469e2c;
        case 0x469e30u: goto label_469e30;
        case 0x469e34u: goto label_469e34;
        case 0x469e38u: goto label_469e38;
        case 0x469e3cu: goto label_469e3c;
        case 0x469e40u: goto label_469e40;
        case 0x469e44u: goto label_469e44;
        case 0x469e48u: goto label_469e48;
        case 0x469e4cu: goto label_469e4c;
        case 0x469e50u: goto label_469e50;
        case 0x469e54u: goto label_469e54;
        case 0x469e58u: goto label_469e58;
        case 0x469e5cu: goto label_469e5c;
        case 0x469e60u: goto label_469e60;
        case 0x469e64u: goto label_469e64;
        case 0x469e68u: goto label_469e68;
        case 0x469e6cu: goto label_469e6c;
        case 0x469e70u: goto label_469e70;
        case 0x469e74u: goto label_469e74;
        case 0x469e78u: goto label_469e78;
        case 0x469e7cu: goto label_469e7c;
        case 0x469e80u: goto label_469e80;
        case 0x469e84u: goto label_469e84;
        case 0x469e88u: goto label_469e88;
        case 0x469e8cu: goto label_469e8c;
        case 0x469e90u: goto label_469e90;
        case 0x469e94u: goto label_469e94;
        case 0x469e98u: goto label_469e98;
        case 0x469e9cu: goto label_469e9c;
        case 0x469ea0u: goto label_469ea0;
        case 0x469ea4u: goto label_469ea4;
        case 0x469ea8u: goto label_469ea8;
        case 0x469eacu: goto label_469eac;
        case 0x469eb0u: goto label_469eb0;
        case 0x469eb4u: goto label_469eb4;
        case 0x469eb8u: goto label_469eb8;
        case 0x469ebcu: goto label_469ebc;
        case 0x469ec0u: goto label_469ec0;
        case 0x469ec4u: goto label_469ec4;
        case 0x469ec8u: goto label_469ec8;
        case 0x469eccu: goto label_469ecc;
        case 0x469ed0u: goto label_469ed0;
        case 0x469ed4u: goto label_469ed4;
        case 0x469ed8u: goto label_469ed8;
        case 0x469edcu: goto label_469edc;
        case 0x469ee0u: goto label_469ee0;
        case 0x469ee4u: goto label_469ee4;
        case 0x469ee8u: goto label_469ee8;
        case 0x469eecu: goto label_469eec;
        case 0x469ef0u: goto label_469ef0;
        case 0x469ef4u: goto label_469ef4;
        case 0x469ef8u: goto label_469ef8;
        case 0x469efcu: goto label_469efc;
        case 0x469f00u: goto label_469f00;
        case 0x469f04u: goto label_469f04;
        case 0x469f08u: goto label_469f08;
        case 0x469f0cu: goto label_469f0c;
        case 0x469f10u: goto label_469f10;
        case 0x469f14u: goto label_469f14;
        case 0x469f18u: goto label_469f18;
        case 0x469f1cu: goto label_469f1c;
        case 0x469f20u: goto label_469f20;
        case 0x469f24u: goto label_469f24;
        case 0x469f28u: goto label_469f28;
        case 0x469f2cu: goto label_469f2c;
        case 0x469f30u: goto label_469f30;
        case 0x469f34u: goto label_469f34;
        case 0x469f38u: goto label_469f38;
        case 0x469f3cu: goto label_469f3c;
        case 0x469f40u: goto label_469f40;
        case 0x469f44u: goto label_469f44;
        case 0x469f48u: goto label_469f48;
        case 0x469f4cu: goto label_469f4c;
        case 0x469f50u: goto label_469f50;
        case 0x469f54u: goto label_469f54;
        case 0x469f58u: goto label_469f58;
        case 0x469f5cu: goto label_469f5c;
        case 0x469f60u: goto label_469f60;
        case 0x469f64u: goto label_469f64;
        case 0x469f68u: goto label_469f68;
        case 0x469f6cu: goto label_469f6c;
        case 0x469f70u: goto label_469f70;
        case 0x469f74u: goto label_469f74;
        case 0x469f78u: goto label_469f78;
        case 0x469f7cu: goto label_469f7c;
        case 0x469f80u: goto label_469f80;
        case 0x469f84u: goto label_469f84;
        case 0x469f88u: goto label_469f88;
        case 0x469f8cu: goto label_469f8c;
        case 0x469f90u: goto label_469f90;
        case 0x469f94u: goto label_469f94;
        case 0x469f98u: goto label_469f98;
        case 0x469f9cu: goto label_469f9c;
        case 0x469fa0u: goto label_469fa0;
        case 0x469fa4u: goto label_469fa4;
        case 0x469fa8u: goto label_469fa8;
        case 0x469facu: goto label_469fac;
        case 0x469fb0u: goto label_469fb0;
        case 0x469fb4u: goto label_469fb4;
        case 0x469fb8u: goto label_469fb8;
        case 0x469fbcu: goto label_469fbc;
        case 0x469fc0u: goto label_469fc0;
        case 0x469fc4u: goto label_469fc4;
        case 0x469fc8u: goto label_469fc8;
        case 0x469fccu: goto label_469fcc;
        case 0x469fd0u: goto label_469fd0;
        case 0x469fd4u: goto label_469fd4;
        case 0x469fd8u: goto label_469fd8;
        case 0x469fdcu: goto label_469fdc;
        case 0x469fe0u: goto label_469fe0;
        case 0x469fe4u: goto label_469fe4;
        case 0x469fe8u: goto label_469fe8;
        case 0x469fecu: goto label_469fec;
        case 0x469ff0u: goto label_469ff0;
        case 0x469ff4u: goto label_469ff4;
        case 0x469ff8u: goto label_469ff8;
        case 0x469ffcu: goto label_469ffc;
        case 0x46a000u: goto label_46a000;
        case 0x46a004u: goto label_46a004;
        case 0x46a008u: goto label_46a008;
        case 0x46a00cu: goto label_46a00c;
        case 0x46a010u: goto label_46a010;
        case 0x46a014u: goto label_46a014;
        case 0x46a018u: goto label_46a018;
        case 0x46a01cu: goto label_46a01c;
        case 0x46a020u: goto label_46a020;
        case 0x46a024u: goto label_46a024;
        case 0x46a028u: goto label_46a028;
        case 0x46a02cu: goto label_46a02c;
        case 0x46a030u: goto label_46a030;
        case 0x46a034u: goto label_46a034;
        case 0x46a038u: goto label_46a038;
        case 0x46a03cu: goto label_46a03c;
        case 0x46a040u: goto label_46a040;
        case 0x46a044u: goto label_46a044;
        case 0x46a048u: goto label_46a048;
        case 0x46a04cu: goto label_46a04c;
        case 0x46a050u: goto label_46a050;
        case 0x46a054u: goto label_46a054;
        case 0x46a058u: goto label_46a058;
        case 0x46a05cu: goto label_46a05c;
        case 0x46a060u: goto label_46a060;
        case 0x46a064u: goto label_46a064;
        case 0x46a068u: goto label_46a068;
        case 0x46a06cu: goto label_46a06c;
        case 0x46a070u: goto label_46a070;
        case 0x46a074u: goto label_46a074;
        case 0x46a078u: goto label_46a078;
        case 0x46a07cu: goto label_46a07c;
        case 0x46a080u: goto label_46a080;
        case 0x46a084u: goto label_46a084;
        case 0x46a088u: goto label_46a088;
        case 0x46a08cu: goto label_46a08c;
        case 0x46a090u: goto label_46a090;
        case 0x46a094u: goto label_46a094;
        case 0x46a098u: goto label_46a098;
        case 0x46a09cu: goto label_46a09c;
        case 0x46a0a0u: goto label_46a0a0;
        case 0x46a0a4u: goto label_46a0a4;
        case 0x46a0a8u: goto label_46a0a8;
        case 0x46a0acu: goto label_46a0ac;
        case 0x46a0b0u: goto label_46a0b0;
        case 0x46a0b4u: goto label_46a0b4;
        case 0x46a0b8u: goto label_46a0b8;
        case 0x46a0bcu: goto label_46a0bc;
        case 0x46a0c0u: goto label_46a0c0;
        case 0x46a0c4u: goto label_46a0c4;
        case 0x46a0c8u: goto label_46a0c8;
        case 0x46a0ccu: goto label_46a0cc;
        case 0x46a0d0u: goto label_46a0d0;
        case 0x46a0d4u: goto label_46a0d4;
        case 0x46a0d8u: goto label_46a0d8;
        case 0x46a0dcu: goto label_46a0dc;
        case 0x46a0e0u: goto label_46a0e0;
        case 0x46a0e4u: goto label_46a0e4;
        case 0x46a0e8u: goto label_46a0e8;
        case 0x46a0ecu: goto label_46a0ec;
        case 0x46a0f0u: goto label_46a0f0;
        case 0x46a0f4u: goto label_46a0f4;
        case 0x46a0f8u: goto label_46a0f8;
        case 0x46a0fcu: goto label_46a0fc;
        case 0x46a100u: goto label_46a100;
        case 0x46a104u: goto label_46a104;
        case 0x46a108u: goto label_46a108;
        case 0x46a10cu: goto label_46a10c;
        case 0x46a110u: goto label_46a110;
        case 0x46a114u: goto label_46a114;
        default: break;
    }

    ctx->pc = 0x4692f0u;

label_4692f0:
    // 0x4692f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4692f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4692f4:
    // 0x4692f4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4692f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_4692f8:
    // 0x4692f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4692f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4692fc:
    // 0x4692fc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4692fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_469300:
    // 0x469300: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x469300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_469304:
    // 0x469304: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x469304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_469308:
    // 0x469308: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x469308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_46930c:
    // 0x46930c: 0xc116efa  jal         func_45BBE8
label_469310:
    if (ctx->pc == 0x469310u) {
        ctx->pc = 0x469310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46930Cu;
        // 0x469310: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469314u;
        goto label_469314;
    }
    ctx->pc = 0x46930Cu;
    SET_GPR_U32(ctx, 31, 0x469314u);
    ctx->pc = 0x469310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46930Cu;
    // 0x469310: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x46930Cu, 0x469314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469314u;
label_469314:
    // 0x469314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469318:
    // 0x469318: 0x3e00008  jr          $ra
label_46931c:
    if (ctx->pc == 0x46931Cu) {
        ctx->pc = 0x46931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469318u;
        // 0x46931c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469320u;
        goto label_469320;
    }
    ctx->pc = 0x469318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469318u;
        // 0x46931c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469320u;
label_469320:
    // 0x469320: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469324:
    // 0x469324: 0x0  nop
    ctx->pc = 0x469324u;
    // NOP
label_469328:
    // 0x469328: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46932c:
    // 0x46932c: 0x0  nop
    ctx->pc = 0x46932cu;
    // NOP
label_469330:
    // 0x469330: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469334:
    // 0x469334: 0x0  nop
    ctx->pc = 0x469334u;
    // NOP
label_469338:
    // 0x469338: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46933c:
    // 0x46933c: 0x0  nop
    ctx->pc = 0x46933cu;
    // NOP
label_469340:
    // 0x469340: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469340u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469344:
    // 0x469344: 0x0  nop
    ctx->pc = 0x469344u;
    // NOP
label_469348:
    // 0x469348: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46934c:
    // 0x46934c: 0x0  nop
    ctx->pc = 0x46934cu;
    // NOP
label_469350:
    // 0x469350: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469350u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469354:
    // 0x469354: 0x0  nop
    ctx->pc = 0x469354u;
    // NOP
label_469358:
    // 0x469358: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46935c:
    // 0x46935c: 0x0  nop
    ctx->pc = 0x46935cu;
    // NOP
label_469360:
    // 0x469360: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469360u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469364:
    // 0x469364: 0x0  nop
    ctx->pc = 0x469364u;
    // NOP
label_469368:
    // 0x469368: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46936c:
    // 0x46936c: 0x0  nop
    ctx->pc = 0x46936cu;
    // NOP
label_469370:
    // 0x469370: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469374:
    // 0x469374: 0x0  nop
    ctx->pc = 0x469374u;
    // NOP
label_469378:
    // 0x469378: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46937c:
    // 0x46937c: 0x0  nop
    ctx->pc = 0x46937cu;
    // NOP
label_469380:
    // 0x469380: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469380u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469384:
    // 0x469384: 0x0  nop
    ctx->pc = 0x469384u;
    // NOP
label_469388:
    // 0x469388: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46938c:
    // 0x46938c: 0x0  nop
    ctx->pc = 0x46938cu;
    // NOP
label_469390:
    // 0x469390: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469390u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469394:
    // 0x469394: 0x0  nop
    ctx->pc = 0x469394u;
    // NOP
label_469398:
    // 0x469398: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46939c:
    // 0x46939c: 0x0  nop
    ctx->pc = 0x46939cu;
    // NOP
label_4693a0:
    // 0x4693a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4693a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4693a4:
    // 0x4693a4: 0x0  nop
    ctx->pc = 0x4693a4u;
    // NOP
label_4693a8:
    // 0x4693a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4693a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4693ac:
    // 0x4693ac: 0x0  nop
    ctx->pc = 0x4693acu;
    // NOP
label_4693b0:
    // 0x4693b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4693b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4693b4:
    // 0x4693b4: 0x0  nop
    ctx->pc = 0x4693b4u;
    // NOP
label_4693b8:
    // 0x4693b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4693b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4693bc:
    // 0x4693bc: 0x0  nop
    ctx->pc = 0x4693bcu;
    // NOP
label_4693c0:
    // 0x4693c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4693c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4693c4:
    // 0x4693c4: 0x0  nop
    ctx->pc = 0x4693c4u;
    // NOP
label_4693c8:
    // 0x4693c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4693c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4693cc:
    // 0x4693cc: 0x0  nop
    ctx->pc = 0x4693ccu;
    // NOP
label_4693d0:
    // 0x4693d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4693d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4693d4:
    // 0x4693d4: 0x0  nop
    ctx->pc = 0x4693d4u;
    // NOP
label_4693d8:
    // 0x4693d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4693d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4693dc:
    // 0x4693dc: 0x0  nop
    ctx->pc = 0x4693dcu;
    // NOP
label_4693e0:
    // 0x4693e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4693e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4693e4:
    // 0x4693e4: 0x0  nop
    ctx->pc = 0x4693e4u;
    // NOP
label_4693e8:
    // 0x4693e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4693e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4693ec:
    // 0x4693ec: 0x0  nop
    ctx->pc = 0x4693ecu;
    // NOP
label_4693f0:
    // 0x4693f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4693f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4693f4:
    // 0x4693f4: 0x0  nop
    ctx->pc = 0x4693f4u;
    // NOP
label_4693f8:
    // 0x4693f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4693f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4693fc:
    // 0x4693fc: 0x0  nop
    ctx->pc = 0x4693fcu;
    // NOP
label_469400:
    // 0x469400: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469400u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469404:
    // 0x469404: 0x0  nop
    ctx->pc = 0x469404u;
    // NOP
label_469408:
    // 0x469408: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46940c:
    // 0x46940c: 0x0  nop
    ctx->pc = 0x46940cu;
    // NOP
label_469410:
    // 0x469410: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469414:
    // 0x469414: 0x0  nop
    ctx->pc = 0x469414u;
    // NOP
label_469418:
    // 0x469418: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46941c:
    // 0x46941c: 0x0  nop
    ctx->pc = 0x46941cu;
    // NOP
label_469420:
    // 0x469420: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469424:
    // 0x469424: 0x0  nop
    ctx->pc = 0x469424u;
    // NOP
label_469428:
    // 0x469428: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46942c:
    // 0x46942c: 0x0  nop
    ctx->pc = 0x46942cu;
    // NOP
label_469430:
    // 0x469430: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469434:
    // 0x469434: 0x0  nop
    ctx->pc = 0x469434u;
    // NOP
label_469438:
    // 0x469438: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46943c:
    // 0x46943c: 0x0  nop
    ctx->pc = 0x46943cu;
    // NOP
label_469440:
    // 0x469440: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469444:
    // 0x469444: 0x0  nop
    ctx->pc = 0x469444u;
    // NOP
label_469448:
    // 0x469448: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46944c:
    // 0x46944c: 0x0  nop
    ctx->pc = 0x46944cu;
    // NOP
label_469450:
    // 0x469450: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469450u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469454:
    // 0x469454: 0x0  nop
    ctx->pc = 0x469454u;
    // NOP
label_469458:
    // 0x469458: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46945c:
    // 0x46945c: 0x0  nop
    ctx->pc = 0x46945cu;
    // NOP
label_469460:
    // 0x469460: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469464:
    // 0x469464: 0x0  nop
    ctx->pc = 0x469464u;
    // NOP
label_469468:
    // 0x469468: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46946c:
    // 0x46946c: 0x0  nop
    ctx->pc = 0x46946cu;
    // NOP
label_469470:
    // 0x469470: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469474:
    // 0x469474: 0x0  nop
    ctx->pc = 0x469474u;
    // NOP
label_469478:
    // 0x469478: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46947c:
    // 0x46947c: 0x0  nop
    ctx->pc = 0x46947cu;
    // NOP
label_469480:
    // 0x469480: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469484:
    // 0x469484: 0x0  nop
    ctx->pc = 0x469484u;
    // NOP
label_469488:
    // 0x469488: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46948c:
    // 0x46948c: 0x0  nop
    ctx->pc = 0x46948cu;
    // NOP
label_469490:
    // 0x469490: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469490u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469494:
    // 0x469494: 0x0  nop
    ctx->pc = 0x469494u;
    // NOP
label_469498:
    // 0x469498: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46949c:
    // 0x46949c: 0x0  nop
    ctx->pc = 0x46949cu;
    // NOP
label_4694a0:
    // 0x4694a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694a4:
    // 0x4694a4: 0x0  nop
    ctx->pc = 0x4694a4u;
    // NOP
label_4694a8:
    // 0x4694a8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694ac:
    // 0x4694ac: 0x0  nop
    ctx->pc = 0x4694acu;
    // NOP
label_4694b0:
    // 0x4694b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4694b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4694b4:
    // 0x4694b4: 0x0  nop
    ctx->pc = 0x4694b4u;
    // NOP
label_4694b8:
    // 0x4694b8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694bc:
    // 0x4694bc: 0x0  nop
    ctx->pc = 0x4694bcu;
    // NOP
label_4694c0:
    // 0x4694c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4694c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4694c4:
    // 0x4694c4: 0x0  nop
    ctx->pc = 0x4694c4u;
    // NOP
label_4694c8:
    // 0x4694c8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694cc:
    // 0x4694cc: 0x0  nop
    ctx->pc = 0x4694ccu;
    // NOP
label_4694d0:
    // 0x4694d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4694d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4694d4:
    // 0x4694d4: 0x0  nop
    ctx->pc = 0x4694d4u;
    // NOP
label_4694d8:
    // 0x4694d8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694dc:
    // 0x4694dc: 0x0  nop
    ctx->pc = 0x4694dcu;
    // NOP
label_4694e0:
    // 0x4694e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4694e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4694e4:
    // 0x4694e4: 0x0  nop
    ctx->pc = 0x4694e4u;
    // NOP
label_4694e8:
    // 0x4694e8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694ec:
    // 0x4694ec: 0x0  nop
    ctx->pc = 0x4694ecu;
    // NOP
label_4694f0:
    // 0x4694f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4694f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4694f4:
    // 0x4694f4: 0x0  nop
    ctx->pc = 0x4694f4u;
    // NOP
label_4694f8:
    // 0x4694f8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4694f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4694fc:
    // 0x4694fc: 0x0  nop
    ctx->pc = 0x4694fcu;
    // NOP
label_469500:
    // 0x469500: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469504:
    // 0x469504: 0x0  nop
    ctx->pc = 0x469504u;
    // NOP
label_469508:
    // 0x469508: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46950c:
    // 0x46950c: 0x0  nop
    ctx->pc = 0x46950cu;
    // NOP
label_469510:
    // 0x469510: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469514:
    // 0x469514: 0x0  nop
    ctx->pc = 0x469514u;
    // NOP
label_469518:
    // 0x469518: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46951c:
    // 0x46951c: 0x0  nop
    ctx->pc = 0x46951cu;
    // NOP
label_469520:
    // 0x469520: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469524:
    // 0x469524: 0x0  nop
    ctx->pc = 0x469524u;
    // NOP
label_469528:
    // 0x469528: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46952c:
    // 0x46952c: 0x0  nop
    ctx->pc = 0x46952cu;
    // NOP
label_469530:
    // 0x469530: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469534:
    // 0x469534: 0x0  nop
    ctx->pc = 0x469534u;
    // NOP
label_469538:
    // 0x469538: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46953c:
    // 0x46953c: 0x0  nop
    ctx->pc = 0x46953cu;
    // NOP
label_469540:
    // 0x469540: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469544:
    // 0x469544: 0x0  nop
    ctx->pc = 0x469544u;
    // NOP
label_469548:
    // 0x469548: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469548u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46954c:
    // 0x46954c: 0x0  nop
    ctx->pc = 0x46954cu;
    // NOP
label_469550:
    // 0x469550: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469554:
    // 0x469554: 0x0  nop
    ctx->pc = 0x469554u;
    // NOP
label_469558:
    // 0x469558: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469558u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46955c:
    // 0x46955c: 0x0  nop
    ctx->pc = 0x46955cu;
    // NOP
label_469560:
    // 0x469560: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469564:
    // 0x469564: 0x0  nop
    ctx->pc = 0x469564u;
    // NOP
label_469568:
    // 0x469568: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46956c:
    // 0x46956c: 0x0  nop
    ctx->pc = 0x46956cu;
    // NOP
label_469570:
    // 0x469570: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469574:
    // 0x469574: 0x0  nop
    ctx->pc = 0x469574u;
    // NOP
label_469578:
    // 0x469578: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46957c:
    // 0x46957c: 0x0  nop
    ctx->pc = 0x46957cu;
    // NOP
label_469580:
    // 0x469580: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469584:
    // 0x469584: 0x0  nop
    ctx->pc = 0x469584u;
    // NOP
label_469588:
    // 0x469588: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46958c:
    // 0x46958c: 0x0  nop
    ctx->pc = 0x46958cu;
    // NOP
label_469590:
    // 0x469590: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469594:
    // 0x469594: 0x0  nop
    ctx->pc = 0x469594u;
    // NOP
label_469598:
    // 0x469598: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469598u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46959c:
    // 0x46959c: 0x0  nop
    ctx->pc = 0x46959cu;
    // NOP
label_4695a0:
    // 0x4695a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4695a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4695a4:
    // 0x4695a4: 0x0  nop
    ctx->pc = 0x4695a4u;
    // NOP
label_4695a8:
    // 0x4695a8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4695a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4695ac:
    // 0x4695ac: 0x0  nop
    ctx->pc = 0x4695acu;
    // NOP
label_4695b0:
    // 0x4695b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4695b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4695b4:
    // 0x4695b4: 0x0  nop
    ctx->pc = 0x4695b4u;
    // NOP
label_4695b8:
    // 0x4695b8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4695b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4695bc:
    // 0x4695bc: 0x0  nop
    ctx->pc = 0x4695bcu;
    // NOP
label_4695c0:
    // 0x4695c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4695c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4695c4:
    // 0x4695c4: 0x0  nop
    ctx->pc = 0x4695c4u;
    // NOP
label_4695c8:
    // 0x4695c8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4695c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4695cc:
    // 0x4695cc: 0x0  nop
    ctx->pc = 0x4695ccu;
    // NOP
label_4695d0:
    // 0x4695d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4695d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4695d4:
    // 0x4695d4: 0x0  nop
    ctx->pc = 0x4695d4u;
    // NOP
label_4695d8:
    // 0x4695d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4695d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4695dc:
    // 0x4695dc: 0x0  nop
    ctx->pc = 0x4695dcu;
    // NOP
label_4695e0:
    // 0x4695e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4695e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4695e4:
    // 0x4695e4: 0x0  nop
    ctx->pc = 0x4695e4u;
    // NOP
label_4695e8:
    // 0x4695e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4695e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4695ec:
    // 0x4695ec: 0x0  nop
    ctx->pc = 0x4695ecu;
    // NOP
label_4695f0:
    // 0x4695f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4695f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4695f4:
    // 0x4695f4: 0x0  nop
    ctx->pc = 0x4695f4u;
    // NOP
label_4695f8:
    // 0x4695f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4695f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4695fc:
    // 0x4695fc: 0x0  nop
    ctx->pc = 0x4695fcu;
    // NOP
label_469600:
    // 0x469600: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469604:
    // 0x469604: 0x0  nop
    ctx->pc = 0x469604u;
    // NOP
label_469608:
    // 0x469608: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46960c:
    // 0x46960c: 0x0  nop
    ctx->pc = 0x46960cu;
    // NOP
label_469610:
    // 0x469610: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469614:
    // 0x469614: 0x0  nop
    ctx->pc = 0x469614u;
    // NOP
label_469618:
    // 0x469618: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469618u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46961c:
    // 0x46961c: 0x0  nop
    ctx->pc = 0x46961cu;
    // NOP
label_469620:
    // 0x469620: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469624:
    // 0x469624: 0x0  nop
    ctx->pc = 0x469624u;
    // NOP
label_469628:
    // 0x469628: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469628u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46962c:
    // 0x46962c: 0x0  nop
    ctx->pc = 0x46962cu;
    // NOP
label_469630:
    // 0x469630: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469634:
    // 0x469634: 0x0  nop
    ctx->pc = 0x469634u;
    // NOP
label_469638:
    // 0x469638: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46963c:
    // 0x46963c: 0x0  nop
    ctx->pc = 0x46963cu;
    // NOP
label_469640:
    // 0x469640: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469644:
    // 0x469644: 0x0  nop
    ctx->pc = 0x469644u;
    // NOP
label_469648:
    // 0x469648: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46964c:
    // 0x46964c: 0x0  nop
    ctx->pc = 0x46964cu;
    // NOP
label_469650:
    // 0x469650: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469654:
    // 0x469654: 0x0  nop
    ctx->pc = 0x469654u;
    // NOP
label_469658:
    // 0x469658: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_46965c:
    // 0x46965c: 0x0  nop
    ctx->pc = 0x46965cu;
    // NOP
label_469660:
    // 0x469660: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469664:
    // 0x469664: 0x0  nop
    ctx->pc = 0x469664u;
    // NOP
label_469668:
    // 0x469668: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46966c:
    // 0x46966c: 0x0  nop
    ctx->pc = 0x46966cu;
    // NOP
label_469670:
    // 0x469670: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469670u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469674:
    // 0x469674: 0x0  nop
    ctx->pc = 0x469674u;
    // NOP
label_469678:
    // 0x469678: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46967c:
    // 0x46967c: 0x0  nop
    ctx->pc = 0x46967cu;
    // NOP
label_469680:
    // 0x469680: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469684:
    // 0x469684: 0x0  nop
    ctx->pc = 0x469684u;
    // NOP
label_469688:
    // 0x469688: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46968c:
    // 0x46968c: 0x0  nop
    ctx->pc = 0x46968cu;
    // NOP
label_469690:
    // 0x469690: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469690u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469694:
    // 0x469694: 0x0  nop
    ctx->pc = 0x469694u;
    // NOP
label_469698:
    // 0x469698: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46969c:
    // 0x46969c: 0x0  nop
    ctx->pc = 0x46969cu;
    // NOP
label_4696a0:
    // 0x4696a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4696a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4696a4:
    // 0x4696a4: 0x0  nop
    ctx->pc = 0x4696a4u;
    // NOP
label_4696a8:
    // 0x4696a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4696a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4696ac:
    // 0x4696ac: 0x0  nop
    ctx->pc = 0x4696acu;
    // NOP
label_4696b0:
    // 0x4696b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4696b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4696b4:
    // 0x4696b4: 0x0  nop
    ctx->pc = 0x4696b4u;
    // NOP
label_4696b8:
    // 0x4696b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4696b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4696bc:
    // 0x4696bc: 0x0  nop
    ctx->pc = 0x4696bcu;
    // NOP
label_4696c0:
    // 0x4696c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4696c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4696c4:
    // 0x4696c4: 0x0  nop
    ctx->pc = 0x4696c4u;
    // NOP
label_4696c8:
    // 0x4696c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4696c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4696cc:
    // 0x4696cc: 0x0  nop
    ctx->pc = 0x4696ccu;
    // NOP
label_4696d0:
    // 0x4696d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4696d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4696d4:
    // 0x4696d4: 0x0  nop
    ctx->pc = 0x4696d4u;
    // NOP
label_4696d8:
    // 0x4696d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4696d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4696dc:
    // 0x4696dc: 0x0  nop
    ctx->pc = 0x4696dcu;
    // NOP
label_4696e0:
    // 0x4696e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4696e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4696e4:
    // 0x4696e4: 0x0  nop
    ctx->pc = 0x4696e4u;
    // NOP
label_4696e8:
    // 0x4696e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4696e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4696ec:
    // 0x4696ec: 0x0  nop
    ctx->pc = 0x4696ecu;
    // NOP
label_4696f0:
    // 0x4696f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4696f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4696f4:
    // 0x4696f4: 0x0  nop
    ctx->pc = 0x4696f4u;
    // NOP
label_4696f8:
    // 0x4696f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4696f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4696fc:
    // 0x4696fc: 0x0  nop
    ctx->pc = 0x4696fcu;
    // NOP
label_469700:
    // 0x469700: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469704:
    // 0x469704: 0x0  nop
    ctx->pc = 0x469704u;
    // NOP
label_469708:
    // 0x469708: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46970c:
    // 0x46970c: 0x0  nop
    ctx->pc = 0x46970cu;
    // NOP
label_469710:
    // 0x469710: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469710u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469714:
    // 0x469714: 0x0  nop
    ctx->pc = 0x469714u;
    // NOP
label_469718:
    // 0x469718: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46971c:
    // 0x46971c: 0x0  nop
    ctx->pc = 0x46971cu;
    // NOP
label_469720:
    // 0x469720: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469720u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469724:
    // 0x469724: 0x0  nop
    ctx->pc = 0x469724u;
    // NOP
label_469728:
    // 0x469728: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46972c:
    // 0x46972c: 0x0  nop
    ctx->pc = 0x46972cu;
    // NOP
label_469730:
    // 0x469730: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469730u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469734:
    // 0x469734: 0x0  nop
    ctx->pc = 0x469734u;
    // NOP
label_469738:
    // 0x469738: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46973c:
    // 0x46973c: 0x0  nop
    ctx->pc = 0x46973cu;
    // NOP
label_469740:
    // 0x469740: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469740u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469744:
    // 0x469744: 0x0  nop
    ctx->pc = 0x469744u;
    // NOP
label_469748:
    // 0x469748: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46974c:
    // 0x46974c: 0x0  nop
    ctx->pc = 0x46974cu;
    // NOP
label_469750:
    // 0x469750: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469750u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469754:
    // 0x469754: 0x0  nop
    ctx->pc = 0x469754u;
    // NOP
label_469758:
    // 0x469758: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46975c:
    // 0x46975c: 0x0  nop
    ctx->pc = 0x46975cu;
    // NOP
label_469760:
    // 0x469760: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469760u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469764:
    // 0x469764: 0x0  nop
    ctx->pc = 0x469764u;
    // NOP
label_469768:
    // 0x469768: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46976c:
    // 0x46976c: 0x0  nop
    ctx->pc = 0x46976cu;
    // NOP
label_469770:
    // 0x469770: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469774:
    // 0x469774: 0x0  nop
    ctx->pc = 0x469774u;
    // NOP
label_469778:
    // 0x469778: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46977c:
    // 0x46977c: 0x0  nop
    ctx->pc = 0x46977cu;
    // NOP
label_469780:
    // 0x469780: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469780u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469784:
    // 0x469784: 0x0  nop
    ctx->pc = 0x469784u;
    // NOP
label_469788:
    // 0x469788: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46978c:
    // 0x46978c: 0x0  nop
    ctx->pc = 0x46978cu;
    // NOP
label_469790:
    // 0x469790: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469790u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469794:
    // 0x469794: 0x0  nop
    ctx->pc = 0x469794u;
    // NOP
label_469798:
    // 0x469798: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46979c:
    // 0x46979c: 0x0  nop
    ctx->pc = 0x46979cu;
    // NOP
label_4697a0:
    // 0x4697a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4697a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4697a4:
    // 0x4697a4: 0x0  nop
    ctx->pc = 0x4697a4u;
    // NOP
label_4697a8:
    // 0x4697a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4697a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4697ac:
    // 0x4697ac: 0x0  nop
    ctx->pc = 0x4697acu;
    // NOP
label_4697b0:
    // 0x4697b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4697b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4697b4:
    // 0x4697b4: 0x0  nop
    ctx->pc = 0x4697b4u;
    // NOP
label_4697b8:
    // 0x4697b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4697b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4697bc:
    // 0x4697bc: 0x0  nop
    ctx->pc = 0x4697bcu;
    // NOP
label_4697c0:
    // 0x4697c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4697c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4697c4:
    // 0x4697c4: 0x0  nop
    ctx->pc = 0x4697c4u;
    // NOP
label_4697c8:
    // 0x4697c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4697c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4697cc:
    // 0x4697cc: 0x0  nop
    ctx->pc = 0x4697ccu;
    // NOP
label_4697d0:
    // 0x4697d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4697d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4697d4:
    // 0x4697d4: 0x0  nop
    ctx->pc = 0x4697d4u;
    // NOP
label_4697d8:
    // 0x4697d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4697d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4697dc:
    // 0x4697dc: 0x0  nop
    ctx->pc = 0x4697dcu;
    // NOP
label_4697e0:
    // 0x4697e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4697e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4697e4:
    // 0x4697e4: 0x0  nop
    ctx->pc = 0x4697e4u;
    // NOP
label_4697e8:
    // 0x4697e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4697e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4697ec:
    // 0x4697ec: 0x0  nop
    ctx->pc = 0x4697ecu;
    // NOP
label_4697f0:
    // 0x4697f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4697f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4697f4:
    // 0x4697f4: 0x0  nop
    ctx->pc = 0x4697f4u;
    // NOP
label_4697f8:
    // 0x4697f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4697f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4697fc:
    // 0x4697fc: 0x0  nop
    ctx->pc = 0x4697fcu;
    // NOP
label_469800:
    // 0x469800: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469804:
    // 0x469804: 0x0  nop
    ctx->pc = 0x469804u;
    // NOP
label_469808:
    // 0x469808: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46980c:
    // 0x46980c: 0x0  nop
    ctx->pc = 0x46980cu;
    // NOP
label_469810:
    // 0x469810: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469814:
    // 0x469814: 0x0  nop
    ctx->pc = 0x469814u;
    // NOP
label_469818:
    // 0x469818: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46981c:
    // 0x46981c: 0x0  nop
    ctx->pc = 0x46981cu;
    // NOP
label_469820:
    // 0x469820: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469820u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469824:
    // 0x469824: 0x0  nop
    ctx->pc = 0x469824u;
    // NOP
label_469828:
    // 0x469828: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46982c:
    // 0x46982c: 0x0  nop
    ctx->pc = 0x46982cu;
    // NOP
label_469830:
    // 0x469830: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469834:
    // 0x469834: 0x0  nop
    ctx->pc = 0x469834u;
    // NOP
label_469838:
    // 0x469838: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46983c:
    // 0x46983c: 0x0  nop
    ctx->pc = 0x46983cu;
    // NOP
label_469840:
    // 0x469840: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469844:
    // 0x469844: 0x0  nop
    ctx->pc = 0x469844u;
    // NOP
label_469848:
    // 0x469848: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46984c:
    // 0x46984c: 0x0  nop
    ctx->pc = 0x46984cu;
    // NOP
label_469850:
    // 0x469850: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469854:
    // 0x469854: 0x0  nop
    ctx->pc = 0x469854u;
    // NOP
label_469858:
    // 0x469858: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46985c:
    // 0x46985c: 0x0  nop
    ctx->pc = 0x46985cu;
    // NOP
label_469860:
    // 0x469860: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469864:
    // 0x469864: 0x0  nop
    ctx->pc = 0x469864u;
    // NOP
label_469868:
    // 0x469868: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46986c:
    // 0x46986c: 0x0  nop
    ctx->pc = 0x46986cu;
    // NOP
label_469870:
    // 0x469870: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469874:
    // 0x469874: 0x0  nop
    ctx->pc = 0x469874u;
    // NOP
label_469878:
    // 0x469878: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46987c:
    // 0x46987c: 0x0  nop
    ctx->pc = 0x46987cu;
    // NOP
label_469880:
    // 0x469880: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469884:
    // 0x469884: 0x0  nop
    ctx->pc = 0x469884u;
    // NOP
label_469888:
    // 0x469888: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46988c:
    // 0x46988c: 0x0  nop
    ctx->pc = 0x46988cu;
    // NOP
label_469890:
    // 0x469890: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469894:
    // 0x469894: 0x0  nop
    ctx->pc = 0x469894u;
    // NOP
label_469898:
    // 0x469898: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46989c:
    // 0x46989c: 0x0  nop
    ctx->pc = 0x46989cu;
    // NOP
label_4698a0:
    // 0x4698a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4698a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4698a4:
    // 0x4698a4: 0x0  nop
    ctx->pc = 0x4698a4u;
    // NOP
label_4698a8:
    // 0x4698a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4698a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4698ac:
    // 0x4698ac: 0x0  nop
    ctx->pc = 0x4698acu;
    // NOP
label_4698b0:
    // 0x4698b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4698b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4698b4:
    // 0x4698b4: 0x0  nop
    ctx->pc = 0x4698b4u;
    // NOP
label_4698b8:
    // 0x4698b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4698b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4698bc:
    // 0x4698bc: 0x0  nop
    ctx->pc = 0x4698bcu;
    // NOP
label_4698c0:
    // 0x4698c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4698c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4698c4:
    // 0x4698c4: 0x0  nop
    ctx->pc = 0x4698c4u;
    // NOP
label_4698c8:
    // 0x4698c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4698c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4698cc:
    // 0x4698cc: 0x0  nop
    ctx->pc = 0x4698ccu;
    // NOP
label_4698d0:
    // 0x4698d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4698d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4698d4:
    // 0x4698d4: 0x0  nop
    ctx->pc = 0x4698d4u;
    // NOP
label_4698d8:
    // 0x4698d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4698d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4698dc:
    // 0x4698dc: 0x0  nop
    ctx->pc = 0x4698dcu;
    // NOP
label_4698e0:
    // 0x4698e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4698e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4698e4:
    // 0x4698e4: 0x0  nop
    ctx->pc = 0x4698e4u;
    // NOP
label_4698e8:
    // 0x4698e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4698e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4698ec:
    // 0x4698ec: 0x0  nop
    ctx->pc = 0x4698ecu;
    // NOP
label_4698f0:
    // 0x4698f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4698f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4698f4:
    // 0x4698f4: 0x0  nop
    ctx->pc = 0x4698f4u;
    // NOP
label_4698f8:
    // 0x4698f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4698f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4698fc:
    // 0x4698fc: 0x0  nop
    ctx->pc = 0x4698fcu;
    // NOP
label_469900:
    // 0x469900: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469904:
    // 0x469904: 0x0  nop
    ctx->pc = 0x469904u;
    // NOP
label_469908:
    // 0x469908: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46990c:
    // 0x46990c: 0x0  nop
    ctx->pc = 0x46990cu;
    // NOP
label_469910:
    // 0x469910: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469910u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469914:
    // 0x469914: 0x0  nop
    ctx->pc = 0x469914u;
    // NOP
label_469918:
    // 0x469918: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46991c:
    // 0x46991c: 0x0  nop
    ctx->pc = 0x46991cu;
    // NOP
label_469920:
    // 0x469920: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469924:
    // 0x469924: 0x0  nop
    ctx->pc = 0x469924u;
    // NOP
label_469928:
    // 0x469928: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46992c:
    // 0x46992c: 0x0  nop
    ctx->pc = 0x46992cu;
    // NOP
label_469930:
    // 0x469930: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469934:
    // 0x469934: 0x0  nop
    ctx->pc = 0x469934u;
    // NOP
label_469938:
    // 0x469938: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46993c:
    // 0x46993c: 0x0  nop
    ctx->pc = 0x46993cu;
    // NOP
label_469940:
    // 0x469940: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469940u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469944:
    // 0x469944: 0x0  nop
    ctx->pc = 0x469944u;
    // NOP
label_469948:
    // 0x469948: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46994c:
    // 0x46994c: 0x0  nop
    ctx->pc = 0x46994cu;
    // NOP
label_469950:
    // 0x469950: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469950u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469954:
    // 0x469954: 0x0  nop
    ctx->pc = 0x469954u;
    // NOP
label_469958:
    // 0x469958: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46995c:
    // 0x46995c: 0x0  nop
    ctx->pc = 0x46995cu;
    // NOP
label_469960:
    // 0x469960: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469960u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469964:
    // 0x469964: 0x0  nop
    ctx->pc = 0x469964u;
    // NOP
label_469968:
    // 0x469968: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46996c:
    // 0x46996c: 0x0  nop
    ctx->pc = 0x46996cu;
    // NOP
label_469970:
    // 0x469970: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469974:
    // 0x469974: 0x0  nop
    ctx->pc = 0x469974u;
    // NOP
label_469978:
    // 0x469978: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46997c:
    // 0x46997c: 0x0  nop
    ctx->pc = 0x46997cu;
    // NOP
label_469980:
    // 0x469980: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469980u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469984:
    // 0x469984: 0x0  nop
    ctx->pc = 0x469984u;
    // NOP
label_469988:
    // 0x469988: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46998c:
    // 0x46998c: 0x0  nop
    ctx->pc = 0x46998cu;
    // NOP
label_469990:
    // 0x469990: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469994:
    // 0x469994: 0x0  nop
    ctx->pc = 0x469994u;
    // NOP
label_469998:
    // 0x469998: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_46999c:
    // 0x46999c: 0x0  nop
    ctx->pc = 0x46999cu;
    // NOP
label_4699a0:
    // 0x4699a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4699a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4699a4:
    // 0x4699a4: 0x0  nop
    ctx->pc = 0x4699a4u;
    // NOP
label_4699a8:
    // 0x4699a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4699a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4699ac:
    // 0x4699ac: 0x0  nop
    ctx->pc = 0x4699acu;
    // NOP
label_4699b0:
    // 0x4699b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4699b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4699b4:
    // 0x4699b4: 0x0  nop
    ctx->pc = 0x4699b4u;
    // NOP
label_4699b8:
    // 0x4699b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4699b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4699bc:
    // 0x4699bc: 0x0  nop
    ctx->pc = 0x4699bcu;
    // NOP
label_4699c0:
    // 0x4699c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4699c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4699c4:
    // 0x4699c4: 0x0  nop
    ctx->pc = 0x4699c4u;
    // NOP
label_4699c8:
    // 0x4699c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4699c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4699cc:
    // 0x4699cc: 0x0  nop
    ctx->pc = 0x4699ccu;
    // NOP
label_4699d0:
    // 0x4699d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4699d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4699d4:
    // 0x4699d4: 0x0  nop
    ctx->pc = 0x4699d4u;
    // NOP
label_4699d8:
    // 0x4699d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4699d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4699dc:
    // 0x4699dc: 0x0  nop
    ctx->pc = 0x4699dcu;
    // NOP
label_4699e0:
    // 0x4699e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4699e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4699e4:
    // 0x4699e4: 0x0  nop
    ctx->pc = 0x4699e4u;
    // NOP
label_4699e8:
    // 0x4699e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4699e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4699ec:
    // 0x4699ec: 0x0  nop
    ctx->pc = 0x4699ecu;
    // NOP
label_4699f0:
    // 0x4699f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x4699f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_4699f4:
    // 0x4699f4: 0x0  nop
    ctx->pc = 0x4699f4u;
    // NOP
label_4699f8:
    // 0x4699f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4699f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4699fc:
    // 0x4699fc: 0x0  nop
    ctx->pc = 0x4699fcu;
    // NOP
label_469a00:
    // 0x469a00: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a04:
    // 0x469a04: 0x0  nop
    ctx->pc = 0x469a04u;
    // NOP
label_469a08:
    // 0x469a08: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a0c:
    // 0x469a0c: 0x0  nop
    ctx->pc = 0x469a0cu;
    // NOP
label_469a10:
    // 0x469a10: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a14:
    // 0x469a14: 0x0  nop
    ctx->pc = 0x469a14u;
    // NOP
label_469a18:
    // 0x469a18: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a1c:
    // 0x469a1c: 0x0  nop
    ctx->pc = 0x469a1cu;
    // NOP
label_469a20:
    // 0x469a20: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a24:
    // 0x469a24: 0x0  nop
    ctx->pc = 0x469a24u;
    // NOP
label_469a28:
    // 0x469a28: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a2c:
    // 0x469a2c: 0x0  nop
    ctx->pc = 0x469a2cu;
    // NOP
label_469a30:
    // 0x469a30: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a34:
    // 0x469a34: 0x0  nop
    ctx->pc = 0x469a34u;
    // NOP
label_469a38:
    // 0x469a38: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a3c:
    // 0x469a3c: 0x0  nop
    ctx->pc = 0x469a3cu;
    // NOP
label_469a40:
    // 0x469a40: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a44:
    // 0x469a44: 0x0  nop
    ctx->pc = 0x469a44u;
    // NOP
label_469a48:
    // 0x469a48: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a4c:
    // 0x469a4c: 0x0  nop
    ctx->pc = 0x469a4cu;
    // NOP
label_469a50:
    // 0x469a50: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a54:
    // 0x469a54: 0x0  nop
    ctx->pc = 0x469a54u;
    // NOP
label_469a58:
    // 0x469a58: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a5c:
    // 0x469a5c: 0x0  nop
    ctx->pc = 0x469a5cu;
    // NOP
label_469a60:
    // 0x469a60: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a64:
    // 0x469a64: 0x0  nop
    ctx->pc = 0x469a64u;
    // NOP
label_469a68:
    // 0x469a68: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a6c:
    // 0x469a6c: 0x0  nop
    ctx->pc = 0x469a6cu;
    // NOP
label_469a70:
    // 0x469a70: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a74:
    // 0x469a74: 0x0  nop
    ctx->pc = 0x469a74u;
    // NOP
label_469a78:
    // 0x469a78: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a7c:
    // 0x469a7c: 0x0  nop
    ctx->pc = 0x469a7cu;
    // NOP
label_469a80:
    // 0x469a80: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x469a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_469a84:
    // 0x469a84: 0x0  nop
    ctx->pc = 0x469a84u;
    // NOP
label_469a88:
    // 0x469a88: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x469a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_469a8c:
    // 0x469a8c: 0x0  nop
    ctx->pc = 0x469a8cu;
    // NOP
label_469a90:
    // 0x469a90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469a94:
    // 0x469a94: 0x0  nop
    ctx->pc = 0x469a94u;
    // NOP
label_469a98:
    // 0x469a98: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469a9c:
    // 0x469a9c: 0x0  nop
    ctx->pc = 0x469a9cu;
    // NOP
label_469aa0:
    // 0x469aa0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469aa4:
    // 0x469aa4: 0x0  nop
    ctx->pc = 0x469aa4u;
    // NOP
label_469aa8:
    // 0x469aa8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469aac:
    // 0x469aac: 0x0  nop
    ctx->pc = 0x469aacu;
    // NOP
label_469ab0:
    // 0x469ab0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469ab4:
    // 0x469ab4: 0x0  nop
    ctx->pc = 0x469ab4u;
    // NOP
label_469ab8:
    // 0x469ab8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469abc:
    // 0x469abc: 0x0  nop
    ctx->pc = 0x469abcu;
    // NOP
label_469ac0:
    // 0x469ac0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469ac4:
    // 0x469ac4: 0x0  nop
    ctx->pc = 0x469ac4u;
    // NOP
label_469ac8:
    // 0x469ac8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469acc:
    // 0x469acc: 0x0  nop
    ctx->pc = 0x469accu;
    // NOP
label_469ad0:
    // 0x469ad0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469ad4:
    // 0x469ad4: 0x0  nop
    ctx->pc = 0x469ad4u;
    // NOP
label_469ad8:
    // 0x469ad8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469adc:
    // 0x469adc: 0x0  nop
    ctx->pc = 0x469adcu;
    // NOP
label_469ae0:
    // 0x469ae0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469ae4:
    // 0x469ae4: 0x0  nop
    ctx->pc = 0x469ae4u;
    // NOP
label_469ae8:
    // 0x469ae8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469aec:
    // 0x469aec: 0x0  nop
    ctx->pc = 0x469aecu;
    // NOP
label_469af0:
    // 0x469af0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469af4:
    // 0x469af4: 0x0  nop
    ctx->pc = 0x469af4u;
    // NOP
label_469af8:
    // 0x469af8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469afc:
    // 0x469afc: 0x0  nop
    ctx->pc = 0x469afcu;
    // NOP
label_469b00:
    // 0x469b00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b04:
    // 0x469b04: 0x0  nop
    ctx->pc = 0x469b04u;
    // NOP
label_469b08:
    // 0x469b08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b0c:
    // 0x469b0c: 0x0  nop
    ctx->pc = 0x469b0cu;
    // NOP
label_469b10:
    // 0x469b10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b14:
    // 0x469b14: 0x0  nop
    ctx->pc = 0x469b14u;
    // NOP
label_469b18:
    // 0x469b18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b1c:
    // 0x469b1c: 0x0  nop
    ctx->pc = 0x469b1cu;
    // NOP
label_469b20:
    // 0x469b20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b24:
    // 0x469b24: 0x0  nop
    ctx->pc = 0x469b24u;
    // NOP
label_469b28:
    // 0x469b28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b2c:
    // 0x469b2c: 0x0  nop
    ctx->pc = 0x469b2cu;
    // NOP
label_469b30:
    // 0x469b30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b34:
    // 0x469b34: 0x0  nop
    ctx->pc = 0x469b34u;
    // NOP
label_469b38:
    // 0x469b38: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x469b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_469b3c:
    // 0x469b3c: 0x0  nop
    ctx->pc = 0x469b3cu;
    // NOP
label_469b40:
    // 0x469b40: 0x3e00008  jr          $ra
label_469b44:
    if (ctx->pc == 0x469B44u) {
        ctx->pc = 0x469B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B40u;
        // 0x469b44: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B48u;
        goto label_469b48;
    }
    ctx->pc = 0x469B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B40u;
        // 0x469b44: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B48u;
label_469b48:
    // 0x469b48: 0x3e00008  jr          $ra
label_469b4c:
    if (ctx->pc == 0x469B4Cu) {
        ctx->pc = 0x469B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B48u;
        // 0x469b4c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B50u;
        goto label_469b50;
    }
    ctx->pc = 0x469B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B48u;
        // 0x469b4c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B50u;
label_469b50:
    // 0x469b50: 0x3e00008  jr          $ra
label_469b54:
    if (ctx->pc == 0x469B54u) {
        ctx->pc = 0x469B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B50u;
        // 0x469b54: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B58u;
        goto label_469b58;
    }
    ctx->pc = 0x469B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B50u;
        // 0x469b54: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B58u;
label_469b58:
    // 0x469b58: 0x3e00008  jr          $ra
label_469b5c:
    if (ctx->pc == 0x469B5Cu) {
        ctx->pc = 0x469B60u;
        goto label_469b60;
    }
    ctx->pc = 0x469B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B60u;
label_469b60:
    // 0x469b60: 0x3e00008  jr          $ra
label_469b64:
    if (ctx->pc == 0x469B64u) {
        ctx->pc = 0x469B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B60u;
        // 0x469b64: 0x24820244  addiu       $v0, $a0, 0x244 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 580));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B68u;
        goto label_469b68;
    }
    ctx->pc = 0x469B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B60u;
        // 0x469b64: 0x24820244  addiu       $v0, $a0, 0x244 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 580));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B68u;
label_469b68:
    // 0x469b68: 0x3e00008  jr          $ra
label_469b6c:
    if (ctx->pc == 0x469B6Cu) {
        ctx->pc = 0x469B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B68u;
        // 0x469b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B70u;
        goto label_469b70;
    }
    ctx->pc = 0x469B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B68u;
        // 0x469b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B70u;
label_469b70:
    // 0x469b70: 0x3e00008  jr          $ra
label_469b74:
    if (ctx->pc == 0x469B74u) {
        ctx->pc = 0x469B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B70u;
        // 0x469b74: 0x24820014  addiu       $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B78u;
        goto label_469b78;
    }
    ctx->pc = 0x469B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B70u;
        // 0x469b74: 0x24820014  addiu       $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B78u;
label_469b78:
    // 0x469b78: 0x3e00008  jr          $ra
label_469b7c:
    if (ctx->pc == 0x469B7Cu) {
        ctx->pc = 0x469B80u;
        goto label_469b80;
    }
    ctx->pc = 0x469B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B80u;
label_469b80:
    // 0x469b80: 0x3e00008  jr          $ra
label_469b84:
    if (ctx->pc == 0x469B84u) {
        ctx->pc = 0x469B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B80u;
        // 0x469b84: 0x24820408  addiu       $v0, $a0, 0x408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469B88u;
        goto label_469b88;
    }
    ctx->pc = 0x469B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B80u;
        // 0x469b84: 0x24820408  addiu       $v0, $a0, 0x408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1032));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469B88u;
label_469b88:
    // 0x469b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x469b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_469b8c:
    // 0x469b8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x469b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_469b90:
    // 0x469b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469b94:
    // 0x469b94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x469b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_469b98:
    // 0x469b98: 0x8e050448  lw          $a1, 0x448($s0)
    ctx->pc = 0x469b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1096)));
label_469b9c:
    // 0x469b9c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_469ba0:
    if (ctx->pc == 0x469BA0u) {
        ctx->pc = 0x469BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B9Cu;
        // 0x469ba0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BA4u;
        goto label_469ba4;
    }
    ctx->pc = 0x469B9Cu;
    {
        const bool branch_taken_0x469b9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x469b9c) {
            ctx->pc = 0x469BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x469B9Cu;
            // 0x469ba0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x469BC0u;
            goto label_469bc0;
        }
    }
    ctx->pc = 0x469BA4u;
label_469ba4:
    // 0x469ba4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x469ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_469ba8:
    // 0x469ba8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x469ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_469bac:
    // 0x469bac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x469bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_469bb0:
    // 0x469bb0: 0x60f809  jalr        $v1
label_469bb4:
    if (ctx->pc == 0x469BB4u) {
        ctx->pc = 0x469BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BB0u;
        // 0x469bb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BB8u;
        goto label_469bb8;
    }
    ctx->pc = 0x469BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469BB8u);
        ctx->pc = 0x469BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BB0u;
        // 0x469bb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469BB0u, 0x469BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469BB8u;
label_469bb8:
    // 0x469bb8: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x469bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_469bbc:
    // 0x469bbc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x469bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_469bc0:
    // 0x469bc0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_469bc4:
    if (ctx->pc == 0x469BC4u) {
        ctx->pc = 0x469BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BC0u;
        // 0x469bc4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BC8u;
        goto label_469bc8;
    }
    ctx->pc = 0x469BC0u;
    {
        const bool branch_taken_0x469bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x469bc0) {
            ctx->pc = 0x469BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x469BC0u;
            // 0x469bc4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x469BD8u;
            goto label_469bd8;
        }
    }
    ctx->pc = 0x469BC8u;
label_469bc8:
    // 0x469bc8: 0xc100106  jal         func_400418
label_469bcc:
    if (ctx->pc == 0x469BCCu) {
        ctx->pc = 0x469BD0u;
        goto label_469bd0;
    }
    ctx->pc = 0x469BC8u;
    SET_GPR_U32(ctx, 31, 0x469BD0u);
    ctx->pc = 0x400418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400418u, 0x469BC8u, 0x469BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469BD0u;
label_469bd0:
    // 0x469bd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x469bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_469bd4:
    // 0x469bd4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x469bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_469bd8:
    // 0x469bd8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_469bdc:
    if (ctx->pc == 0x469BDCu) {
        ctx->pc = 0x469BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BD8u;
        // 0x469bdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BE0u;
        goto label_469be0;
    }
    ctx->pc = 0x469BD8u;
    {
        const bool branch_taken_0x469bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x469bd8) {
            ctx->pc = 0x469BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x469BD8u;
            // 0x469bdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x469C08u;
            goto label_469c08;
        }
    }
    ctx->pc = 0x469BE0u;
label_469be0:
    // 0x469be0: 0xc117170  jal         func_45C5C0
label_469be4:
    if (ctx->pc == 0x469BE4u) {
        ctx->pc = 0x469BE8u;
        goto label_469be8;
    }
    ctx->pc = 0x469BE0u;
    SET_GPR_U32(ctx, 31, 0x469BE8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x469BE0u, 0x469BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469BE8u;
label_469be8:
    // 0x469be8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469bec:
    // 0x469bec: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x469becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_469bf0:
    // 0x469bf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x469bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_469bf4:
    // 0x469bf4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x469bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_469bf8:
    // 0x469bf8: 0xc0f809  jalr        $a2
label_469bfc:
    if (ctx->pc == 0x469BFCu) {
        ctx->pc = 0x469BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BF8u;
        // 0x469bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C00u;
        goto label_469c00;
    }
    ctx->pc = 0x469BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x469C00u);
        ctx->pc = 0x469BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BF8u;
        // 0x469bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469BF8u, 0x469C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469C00u;
label_469c00:
    // 0x469c00: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x469c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_469c04:
    // 0x469c04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x469c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469c08:
    // 0x469c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469c0c:
    // 0x469c0c: 0x3e00008  jr          $ra
label_469c10:
    if (ctx->pc == 0x469C10u) {
        ctx->pc = 0x469C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C0Cu;
        // 0x469c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C14u;
        goto label_469c14;
    }
    ctx->pc = 0x469C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C0Cu;
        // 0x469c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469C14u;
label_469c14:
    // 0x469c14: 0x0  nop
    ctx->pc = 0x469c14u;
    // NOP
label_469c18:
    // 0x469c18: 0x3e00008  jr          $ra
label_469c1c:
    if (ctx->pc == 0x469C1Cu) {
        ctx->pc = 0x469C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C18u;
        // 0x469c1c: 0xac850040  sw          $a1, 0x40($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C20u;
        goto label_469c20;
    }
    ctx->pc = 0x469C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C18u;
        // 0x469c1c: 0xac850040  sw          $a1, 0x40($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469C20u;
label_469c20:
    // 0x469c20: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x469c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_469c24:
    // 0x469c24: 0x3e00008  jr          $ra
label_469c28:
    if (ctx->pc == 0x469C28u) {
        ctx->pc = 0x469C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C24u;
        // 0x469c28: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C2Cu;
        goto label_469c2c;
    }
    ctx->pc = 0x469C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C24u;
        // 0x469c28: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469C2Cu;
label_469c2c:
    // 0x469c2c: 0x0  nop
    ctx->pc = 0x469c2cu;
    // NOP
label_469c30:
    // 0x469c30: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x469c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_469c34:
    // 0x469c34: 0x3e00008  jr          $ra
label_469c38:
    if (ctx->pc == 0x469C38u) {
        ctx->pc = 0x469C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C34u;
        // 0x469c38: 0x24420046  addiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C3Cu;
        goto label_469c3c;
    }
    ctx->pc = 0x469C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C34u;
        // 0x469c38: 0x24420046  addiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 70));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469C3Cu;
label_469c3c:
    // 0x469c3c: 0x0  nop
    ctx->pc = 0x469c3cu;
    // NOP
label_469c40:
    // 0x469c40: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x469c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_469c44:
    // 0x469c44: 0x3e00008  jr          $ra
label_469c48:
    if (ctx->pc == 0x469C48u) {
        ctx->pc = 0x469C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C44u;
        // 0x469c48: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C4Cu;
        goto label_469c4c;
    }
    ctx->pc = 0x469C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C44u;
        // 0x469c48: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469C4Cu;
label_469c4c:
    // 0x469c4c: 0x0  nop
    ctx->pc = 0x469c4cu;
    // NOP
label_469c50:
    // 0x469c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x469c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_469c54:
    // 0x469c54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x469c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_469c58:
    // 0x469c58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x469c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_469c5c:
    // 0x469c5c: 0x24426358  addiu       $v0, $v0, 0x6358
    ctx->pc = 0x469c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25432));
label_469c60:
    // 0x469c60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x469c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_469c64:
    // 0x469c64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x469c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_469c68:
    // 0x469c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469c6c:
    // 0x469c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x469c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_469c70:
    // 0x469c70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x469c70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_469c74:
    // 0x469c74: 0xc0d6cee  jal         func_35B3B8
label_469c78:
    if (ctx->pc == 0x469C78u) {
        ctx->pc = 0x469C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C74u;
        // 0x469c78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C7Cu;
        goto label_469c7c;
    }
    ctx->pc = 0x469C74u;
    SET_GPR_U32(ctx, 31, 0x469C7Cu);
    ctx->pc = 0x469C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469C74u;
    // 0x469c78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B3B8u, 0x469C74u, 0x469C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469C7Cu;
label_469c7c:
    // 0x469c7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x469c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_469c80:
    // 0x469c80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_469c84:
    if (ctx->pc == 0x469C84u) {
        ctx->pc = 0x469C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C80u;
        // 0x469c84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C88u;
        goto label_469c88;
    }
    ctx->pc = 0x469C80u;
    {
        const bool branch_taken_0x469c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x469C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C80u;
        // 0x469c84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469c80) {
            ctx->pc = 0x469C94u;
            goto label_469c94;
        }
    }
    ctx->pc = 0x469C88u;
label_469c88:
    // 0x469c88: 0xc115cfa  jal         func_4573E8
label_469c8c:
    if (ctx->pc == 0x469C8Cu) {
        ctx->pc = 0x469C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C88u;
        // 0x469c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C90u;
        goto label_469c90;
    }
    ctx->pc = 0x469C88u;
    SET_GPR_U32(ctx, 31, 0x469C90u);
    ctx->pc = 0x469C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469C88u;
    // 0x469c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x469C88u, 0x469C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469C90u;
label_469c90:
    // 0x469c90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x469c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469c94:
    // 0x469c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x469c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469c98:
    // 0x469c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469c9c:
    // 0x469c9c: 0x3e00008  jr          $ra
label_469ca0:
    if (ctx->pc == 0x469CA0u) {
        ctx->pc = 0x469CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C9Cu;
        // 0x469ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CA4u;
        goto label_469ca4;
    }
    ctx->pc = 0x469C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C9Cu;
        // 0x469ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469CA4u;
label_469ca4:
    // 0x469ca4: 0x0  nop
    ctx->pc = 0x469ca4u;
    // NOP
label_469ca8:
    // 0x469ca8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x469ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_469cac:
    // 0x469cac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x469cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_469cb0:
    // 0x469cb0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x469cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_469cb4:
    // 0x469cb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x469cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_469cb8:
    // 0x469cb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x469cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_469cbc:
    // 0x469cbc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x469cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_469cc0:
    // 0x469cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469cc4:
    // 0x469cc4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x469cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_469cc8:
    // 0x469cc8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_469ccc:
    if (ctx->pc == 0x469CCCu) {
        ctx->pc = 0x469CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CC8u;
        // 0x469ccc: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CD0u;
        goto label_469cd0;
    }
    ctx->pc = 0x469CC8u;
    {
        const bool branch_taken_0x469cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x469CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CC8u;
        // 0x469ccc: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469cc8) {
            ctx->pc = 0x469D54u;
            goto label_469d54;
        }
    }
    ctx->pc = 0x469CD0u;
label_469cd0:
    // 0x469cd0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x469cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_469cd4:
    // 0x469cd4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x469cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_469cd8:
    // 0x469cd8: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x469cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_469cdc:
    // 0x469cdc: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x469cdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_469ce0:
    // 0x469ce0: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x469ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_469ce4:
    // 0x469ce4: 0x1260003b  beqz        $s3, . + 4 + (0x3B << 2)
label_469ce8:
    if (ctx->pc == 0x469CE8u) {
        ctx->pc = 0x469CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CE4u;
        // 0x469ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CECu;
        goto label_469cec;
    }
    ctx->pc = 0x469CE4u;
    {
        const bool branch_taken_0x469ce4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x469CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CE4u;
        // 0x469ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469ce4) {
            ctx->pc = 0x469DD4u;
            goto label_469dd4;
        }
    }
    ctx->pc = 0x469CECu;
label_469cec:
    // 0x469cec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x469cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_469cf0:
    // 0x469cf0: 0xc117016  jal         func_45C058
label_469cf4:
    if (ctx->pc == 0x469CF4u) {
        ctx->pc = 0x469CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CF0u;
        // 0x469cf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CF8u;
        goto label_469cf8;
    }
    ctx->pc = 0x469CF0u;
    SET_GPR_U32(ctx, 31, 0x469CF8u);
    ctx->pc = 0x469CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469CF0u;
    // 0x469cf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x469CF0u, 0x469CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469CF8u;
label_469cf8:
    // 0x469cf8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x469cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469cfc:
    // 0x469cfc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x469cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_469d00:
    // 0x469d00: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x469d00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_469d04:
    // 0x469d04: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x469d04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_469d08:
    // 0x469d08: 0xc115ad6  jal         func_456B58
label_469d0c:
    if (ctx->pc == 0x469D0Cu) {
        ctx->pc = 0x469D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D08u;
        // 0x469d0c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D10u;
        goto label_469d10;
    }
    ctx->pc = 0x469D08u;
    SET_GPR_U32(ctx, 31, 0x469D10u);
    ctx->pc = 0x469D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469D08u;
    // 0x469d0c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469D08u, 0x469D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469D10u;
label_469d10:
    // 0x469d10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469d14:
    // 0x469d14: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x469d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_469d18:
    // 0x469d18: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x469d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_469d1c:
    // 0x469d1c: 0xa0f809  jalr        $a1
label_469d20:
    if (ctx->pc == 0x469D20u) {
        ctx->pc = 0x469D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D1Cu;
        // 0x469d20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D24u;
        goto label_469d24;
    }
    ctx->pc = 0x469D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469D24u);
        ctx->pc = 0x469D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D1Cu;
        // 0x469d20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469D1Cu, 0x469D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469D24u;
label_469d24:
    // 0x469d24: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_469d28:
    if (ctx->pc == 0x469D28u) {
        ctx->pc = 0x469D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D24u;
        // 0x469d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D2Cu;
        goto label_469d2c;
    }
    ctx->pc = 0x469D24u;
    {
        const bool branch_taken_0x469d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x469D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D24u;
        // 0x469d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d24) {
            ctx->pc = 0x469D30u;
            goto label_469d30;
        }
    }
    ctx->pc = 0x469D2Cu;
label_469d2c:
    // 0x469d2c: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x469d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_469d30:
    // 0x469d30: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x469d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_469d34:
    // 0x469d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x469d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_469d38:
    // 0x469d38: 0x60f809  jalr        $v1
label_469d3c:
    if (ctx->pc == 0x469D3Cu) {
        ctx->pc = 0x469D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D38u;
        // 0x469d3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D40u;
        goto label_469d40;
    }
    ctx->pc = 0x469D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469D40u);
        ctx->pc = 0x469D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D38u;
        // 0x469d3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469D38u, 0x469D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469D40u;
label_469d40:
    // 0x469d40: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x469d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_469d44:
    // 0x469d44: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_469d48:
    if (ctx->pc == 0x469D48u) {
        ctx->pc = 0x469D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D44u;
        // 0x469d48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D4Cu;
        goto label_469d4c;
    }
    ctx->pc = 0x469D44u;
    {
        const bool branch_taken_0x469d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x469D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D44u;
        // 0x469d48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d44) {
            ctx->pc = 0x469CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_469cf0;
        }
    }
    ctx->pc = 0x469D4Cu;
label_469d4c:
    // 0x469d4c: 0x10000022  b           . + 4 + (0x22 << 2)
label_469d50:
    if (ctx->pc == 0x469D50u) {
        ctx->pc = 0x469D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D4Cu;
        // 0x469d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D54u;
        goto label_469d54;
    }
    ctx->pc = 0x469D4Cu;
    {
        const bool branch_taken_0x469d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x469D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D4Cu;
        // 0x469d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d4c) {
            ctx->pc = 0x469DD8u;
            goto label_469dd8;
        }
    }
    ctx->pc = 0x469D54u;
label_469d54:
    // 0x469d54: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x469d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_469d58:
    // 0x469d58: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x469d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_469d5c:
    // 0x469d5c: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x469d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_469d60:
    // 0x469d60: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x469d60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_469d64:
    // 0x469d64: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x469d64u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_469d68:
    // 0x469d68: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
label_469d6c:
    if (ctx->pc == 0x469D6Cu) {
        ctx->pc = 0x469D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D68u;
        // 0x469d6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D70u;
        goto label_469d70;
    }
    ctx->pc = 0x469D68u;
    {
        const bool branch_taken_0x469d68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x469D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D68u;
        // 0x469d6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d68) {
            ctx->pc = 0x469DD4u;
            goto label_469dd4;
        }
    }
    ctx->pc = 0x469D70u;
label_469d70:
    // 0x469d70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x469d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_469d74:
    // 0x469d74: 0x0  nop
    ctx->pc = 0x469d74u;
    // NOP
label_469d78:
    // 0x469d78: 0xc117016  jal         func_45C058
label_469d7c:
    if (ctx->pc == 0x469D7Cu) {
        ctx->pc = 0x469D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D78u;
        // 0x469d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D80u;
        goto label_469d80;
    }
    ctx->pc = 0x469D78u;
    SET_GPR_U32(ctx, 31, 0x469D80u);
    ctx->pc = 0x469D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469D78u;
    // 0x469d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x469D78u, 0x469D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469D80u;
label_469d80:
    // 0x469d80: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x469d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469d84:
    // 0x469d84: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x469d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_469d88:
    // 0x469d88: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x469d88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_469d8c:
    // 0x469d8c: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x469d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_469d90:
    // 0x469d90: 0xc115ad6  jal         func_456B58
label_469d94:
    if (ctx->pc == 0x469D94u) {
        ctx->pc = 0x469D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D90u;
        // 0x469d94: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D98u;
        goto label_469d98;
    }
    ctx->pc = 0x469D90u;
    SET_GPR_U32(ctx, 31, 0x469D98u);
    ctx->pc = 0x469D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469D90u;
    // 0x469d94: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469D90u, 0x469D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469D98u;
label_469d98:
    // 0x469d98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469d9c:
    // 0x469d9c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x469d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_469da0:
    // 0x469da0: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x469da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_469da4:
    // 0x469da4: 0xa0f809  jalr        $a1
label_469da8:
    if (ctx->pc == 0x469DA8u) {
        ctx->pc = 0x469DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DA4u;
        // 0x469da8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DACu;
        goto label_469dac;
    }
    ctx->pc = 0x469DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469DACu);
        ctx->pc = 0x469DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DA4u;
        // 0x469da8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469DA4u, 0x469DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469DACu;
label_469dac:
    // 0x469dac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_469db0:
    if (ctx->pc == 0x469DB0u) {
        ctx->pc = 0x469DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DACu;
        // 0x469db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DB4u;
        goto label_469db4;
    }
    ctx->pc = 0x469DACu;
    {
        const bool branch_taken_0x469dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x469DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DACu;
        // 0x469db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469dac) {
            ctx->pc = 0x469DB8u;
            goto label_469db8;
        }
    }
    ctx->pc = 0x469DB4u;
label_469db4:
    // 0x469db4: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x469db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_469db8:
    // 0x469db8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x469db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_469dbc:
    // 0x469dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x469dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_469dc0:
    // 0x469dc0: 0x60f809  jalr        $v1
label_469dc4:
    if (ctx->pc == 0x469DC4u) {
        ctx->pc = 0x469DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DC0u;
        // 0x469dc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DC8u;
        goto label_469dc8;
    }
    ctx->pc = 0x469DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469DC8u);
        ctx->pc = 0x469DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DC0u;
        // 0x469dc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469DC0u, 0x469DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469DC8u;
label_469dc8:
    // 0x469dc8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x469dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_469dcc:
    // 0x469dcc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_469dd0:
    if (ctx->pc == 0x469DD0u) {
        ctx->pc = 0x469DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DCCu;
        // 0x469dd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DD4u;
        goto label_469dd4;
    }
    ctx->pc = 0x469DCCu;
    {
        const bool branch_taken_0x469dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x469DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DCCu;
        // 0x469dd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469dcc) {
            ctx->pc = 0x469D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_469d78;
        }
    }
    ctx->pc = 0x469DD4u;
label_469dd4:
    // 0x469dd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x469dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_469dd8:
    // 0x469dd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x469dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_469ddc:
    // 0x469ddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x469ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_469de0:
    // 0x469de0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x469de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469de4:
    // 0x469de4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x469de4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469de8:
    // 0x469de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469dec:
    // 0x469dec: 0x3e00008  jr          $ra
label_469df0:
    if (ctx->pc == 0x469DF0u) {
        ctx->pc = 0x469DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DECu;
        // 0x469df0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DF4u;
        goto label_469df4;
    }
    ctx->pc = 0x469DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DECu;
        // 0x469df0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469DF4u;
label_469df4:
    // 0x469df4: 0x0  nop
    ctx->pc = 0x469df4u;
    // NOP
label_469df8:
    // 0x469df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x469df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_469dfc:
    // 0x469dfc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x469dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_469e00:
    // 0x469e00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x469e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_469e04:
    // 0x469e04: 0x24426330  addiu       $v0, $v0, 0x6330
    ctx->pc = 0x469e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25392));
label_469e08:
    // 0x469e08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x469e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_469e0c:
    // 0x469e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x469e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_469e10:
    // 0x469e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469e14:
    // 0x469e14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x469e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_469e18:
    // 0x469e18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x469e18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_469e1c:
    // 0x469e1c: 0xc0d24f4  jal         func_3493D0
label_469e20:
    if (ctx->pc == 0x469E20u) {
        ctx->pc = 0x469E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E1Cu;
        // 0x469e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E24u;
        goto label_469e24;
    }
    ctx->pc = 0x469E1Cu;
    SET_GPR_U32(ctx, 31, 0x469E24u);
    ctx->pc = 0x469E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469E1Cu;
    // 0x469e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x469E1Cu, 0x469E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469E24u;
label_469e24:
    // 0x469e24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x469e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_469e28:
    // 0x469e28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_469e2c:
    if (ctx->pc == 0x469E2Cu) {
        ctx->pc = 0x469E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E28u;
        // 0x469e2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E30u;
        goto label_469e30;
    }
    ctx->pc = 0x469E28u;
    {
        const bool branch_taken_0x469e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x469E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E28u;
        // 0x469e2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469e28) {
            ctx->pc = 0x469E3Cu;
            goto label_469e3c;
        }
    }
    ctx->pc = 0x469E30u;
label_469e30:
    // 0x469e30: 0xc115cfa  jal         func_4573E8
label_469e34:
    if (ctx->pc == 0x469E34u) {
        ctx->pc = 0x469E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E30u;
        // 0x469e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E38u;
        goto label_469e38;
    }
    ctx->pc = 0x469E30u;
    SET_GPR_U32(ctx, 31, 0x469E38u);
    ctx->pc = 0x469E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469E30u;
    // 0x469e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x469E30u, 0x469E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469E38u;
label_469e38:
    // 0x469e38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x469e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469e3c:
    // 0x469e3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x469e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469e40:
    // 0x469e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469e44:
    // 0x469e44: 0x3e00008  jr          $ra
label_469e48:
    if (ctx->pc == 0x469E48u) {
        ctx->pc = 0x469E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E44u;
        // 0x469e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E4Cu;
        goto label_469e4c;
    }
    ctx->pc = 0x469E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E44u;
        // 0x469e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469E4Cu;
label_469e4c:
    // 0x469e4c: 0x0  nop
    ctx->pc = 0x469e4cu;
    // NOP
label_469e50:
    // 0x469e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x469e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_469e54:
    // 0x469e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469e58:
    // 0x469e58: 0xc115ad6  jal         func_456B58
label_469e5c:
    if (ctx->pc == 0x469E5Cu) {
        ctx->pc = 0x469E60u;
        goto label_469e60;
    }
    ctx->pc = 0x469E58u;
    SET_GPR_U32(ctx, 31, 0x469E60u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469E58u, 0x469E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469E60u;
label_469e60:
    // 0x469e60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469e64:
    // 0x469e64: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x469e64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_469e68:
    // 0x469e68: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x469e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_469e6c:
    // 0x469e6c: 0xa0f809  jalr        $a1
label_469e70:
    if (ctx->pc == 0x469E70u) {
        ctx->pc = 0x469E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E6Cu;
        // 0x469e70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E74u;
        goto label_469e74;
    }
    ctx->pc = 0x469E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469E74u);
        ctx->pc = 0x469E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E6Cu;
        // 0x469e70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E6Cu, 0x469E74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469E74u;
label_469e74:
    // 0x469e74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x469e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_469e78:
    // 0x469e78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x469e78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_469e7c:
    // 0x469e7c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x469e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_469e80:
    // 0x469e80: 0xa0f809  jalr        $a1
label_469e84:
    if (ctx->pc == 0x469E84u) {
        ctx->pc = 0x469E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E80u;
        // 0x469e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E88u;
        goto label_469e88;
    }
    ctx->pc = 0x469E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469E88u);
        ctx->pc = 0x469E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E80u;
        // 0x469e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E80u, 0x469E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469E88u;
label_469e88:
    // 0x469e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469e8c:
    // 0x469e8c: 0x3e00008  jr          $ra
label_469e90:
    if (ctx->pc == 0x469E90u) {
        ctx->pc = 0x469E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E8Cu;
        // 0x469e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E94u;
        goto label_469e94;
    }
    ctx->pc = 0x469E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E8Cu;
        // 0x469e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469E94u;
label_469e94:
    // 0x469e94: 0x0  nop
    ctx->pc = 0x469e94u;
    // NOP
label_469e98:
    // 0x469e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x469e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_469e9c:
    // 0x469e9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x469e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_469ea0:
    // 0x469ea0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x469ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_469ea4:
    // 0x469ea4: 0x24426308  addiu       $v0, $v0, 0x6308
    ctx->pc = 0x469ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25352));
label_469ea8:
    // 0x469ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x469ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_469eac:
    // 0x469eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x469eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_469eb0:
    // 0x469eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469eb4:
    // 0x469eb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x469eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_469eb8:
    // 0x469eb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x469eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_469ebc:
    // 0x469ebc: 0xc0d24f4  jal         func_3493D0
label_469ec0:
    if (ctx->pc == 0x469EC0u) {
        ctx->pc = 0x469EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469EBCu;
        // 0x469ec0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469EC4u;
        goto label_469ec4;
    }
    ctx->pc = 0x469EBCu;
    SET_GPR_U32(ctx, 31, 0x469EC4u);
    ctx->pc = 0x469EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469EBCu;
    // 0x469ec0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x469EBCu, 0x469EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469EC4u;
label_469ec4:
    // 0x469ec4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x469ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_469ec8:
    // 0x469ec8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_469ecc:
    if (ctx->pc == 0x469ECCu) {
        ctx->pc = 0x469ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469EC8u;
        // 0x469ecc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469ED0u;
        goto label_469ed0;
    }
    ctx->pc = 0x469EC8u;
    {
        const bool branch_taken_0x469ec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x469ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469EC8u;
        // 0x469ecc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469ec8) {
            ctx->pc = 0x469EDCu;
            goto label_469edc;
        }
    }
    ctx->pc = 0x469ED0u;
label_469ed0:
    // 0x469ed0: 0xc115cfa  jal         func_4573E8
label_469ed4:
    if (ctx->pc == 0x469ED4u) {
        ctx->pc = 0x469ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469ED0u;
        // 0x469ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469ED8u;
        goto label_469ed8;
    }
    ctx->pc = 0x469ED0u;
    SET_GPR_U32(ctx, 31, 0x469ED8u);
    ctx->pc = 0x469ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469ED0u;
    // 0x469ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x469ED0u, 0x469ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469ED8u;
label_469ed8:
    // 0x469ed8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x469ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469edc:
    // 0x469edc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x469edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469ee0:
    // 0x469ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469ee4:
    // 0x469ee4: 0x3e00008  jr          $ra
label_469ee8:
    if (ctx->pc == 0x469EE8u) {
        ctx->pc = 0x469EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469EE4u;
        // 0x469ee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469EECu;
        goto label_469eec;
    }
    ctx->pc = 0x469EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469EE4u;
        // 0x469ee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469EECu;
label_469eec:
    // 0x469eec: 0x0  nop
    ctx->pc = 0x469eecu;
    // NOP
label_469ef0:
    // 0x469ef0: 0x3e00008  jr          $ra
label_469ef4:
    if (ctx->pc == 0x469EF4u) {
        ctx->pc = 0x469EF8u;
        goto label_469ef8;
    }
    ctx->pc = 0x469EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469EF8u;
label_469ef8:
    // 0x469ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x469ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_469efc:
    // 0x469efc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x469efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_469f00:
    // 0x469f00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x469f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_469f04:
    // 0x469f04: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x469f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_469f08:
    // 0x469f08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x469f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_469f0c:
    // 0x469f0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x469f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_469f10:
    // 0x469f10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x469f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_469f14:
    // 0x469f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469f18:
    // 0x469f18: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x469f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_469f1c:
    // 0x469f1c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x469f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_469f20:
    // 0x469f20: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x469f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_469f24:
    // 0x469f24: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x469f24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_469f28:
    // 0x469f28: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x469f28u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_469f2c:
    // 0x469f2c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_469f30:
    if (ctx->pc == 0x469F30u) {
        ctx->pc = 0x469F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F2Cu;
        // 0x469f30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F34u;
        goto label_469f34;
    }
    ctx->pc = 0x469F2Cu;
    {
        const bool branch_taken_0x469f2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x469F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F2Cu;
        // 0x469f30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469f2c) {
            ctx->pc = 0x469F8Cu;
            goto label_469f8c;
        }
    }
    ctx->pc = 0x469F34u;
label_469f34:
    // 0x469f34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x469f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_469f38:
    // 0x469f38: 0xc117016  jal         func_45C058
label_469f3c:
    if (ctx->pc == 0x469F3Cu) {
        ctx->pc = 0x469F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F38u;
        // 0x469f3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F40u;
        goto label_469f40;
    }
    ctx->pc = 0x469F38u;
    SET_GPR_U32(ctx, 31, 0x469F40u);
    ctx->pc = 0x469F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469F38u;
    // 0x469f3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x469F38u, 0x469F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469F40u;
label_469f40:
    // 0x469f40: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x469f40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_469f44:
    // 0x469f44: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x469f44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469f48:
    // 0x469f48: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x469f48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_469f4c:
    // 0x469f4c: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x469f4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_469f50:
    // 0x469f50: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x469f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_469f54:
    // 0x469f54: 0xc115ad6  jal         func_456B58
label_469f58:
    if (ctx->pc == 0x469F58u) {
        ctx->pc = 0x469F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F54u;
        // 0x469f58: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F5Cu;
        goto label_469f5c;
    }
    ctx->pc = 0x469F54u;
    SET_GPR_U32(ctx, 31, 0x469F5Cu);
    ctx->pc = 0x469F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469F54u;
    // 0x469f58: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469F54u, 0x469F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469F5Cu;
label_469f5c:
    // 0x469f5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469f60:
    // 0x469f60: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x469f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_469f64:
    // 0x469f64: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x469f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_469f68:
    // 0x469f68: 0xa0f809  jalr        $a1
label_469f6c:
    if (ctx->pc == 0x469F6Cu) {
        ctx->pc = 0x469F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F68u;
        // 0x469f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F70u;
        goto label_469f70;
    }
    ctx->pc = 0x469F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469F70u);
        ctx->pc = 0x469F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F68u;
        // 0x469f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469F68u, 0x469F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469F70u;
label_469f70:
    // 0x469f70: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x469f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_469f74:
    // 0x469f74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x469f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_469f78:
    // 0x469f78: 0x60f809  jalr        $v1
label_469f7c:
    if (ctx->pc == 0x469F7Cu) {
        ctx->pc = 0x469F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F78u;
        // 0x469f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F80u;
        goto label_469f80;
    }
    ctx->pc = 0x469F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469F80u);
        ctx->pc = 0x469F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F78u;
        // 0x469f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469F78u, 0x469F80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469F80u;
label_469f80:
    // 0x469f80: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x469f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_469f84:
    // 0x469f84: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_469f88:
    if (ctx->pc == 0x469F88u) {
        ctx->pc = 0x469F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F84u;
        // 0x469f88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F8Cu;
        goto label_469f8c;
    }
    ctx->pc = 0x469F84u;
    {
        const bool branch_taken_0x469f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x469F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F84u;
        // 0x469f88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469f84) {
            ctx->pc = 0x469F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_469f38;
        }
    }
    ctx->pc = 0x469F8Cu;
label_469f8c:
    // 0x469f8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x469f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_469f90:
    // 0x469f90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x469f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_469f94:
    // 0x469f94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x469f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_469f98:
    // 0x469f98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x469f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469f9c:
    // 0x469f9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x469f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469fa0:
    // 0x469fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469fa4:
    // 0x469fa4: 0x3e00008  jr          $ra
label_469fa8:
    if (ctx->pc == 0x469FA8u) {
        ctx->pc = 0x469FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FA4u;
        // 0x469fa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469FACu;
        goto label_469fac;
    }
    ctx->pc = 0x469FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FA4u;
        // 0x469fa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469FACu;
label_469fac:
    // 0x469fac: 0x0  nop
    ctx->pc = 0x469facu;
    // NOP
label_469fb0:
    // 0x469fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x469fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_469fb4:
    // 0x469fb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x469fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_469fb8:
    // 0x469fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x469fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_469fbc:
    // 0x469fbc: 0x24426590  addiu       $v0, $v0, 0x6590
    ctx->pc = 0x469fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26000));
label_469fc0:
    // 0x469fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x469fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_469fc4:
    // 0x469fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x469fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_469fc8:
    // 0x469fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469fcc:
    // 0x469fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x469fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_469fd0:
    // 0x469fd0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x469fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_469fd4:
    // 0x469fd4: 0xc0d24f4  jal         func_3493D0
label_469fd8:
    if (ctx->pc == 0x469FD8u) {
        ctx->pc = 0x469FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FD4u;
        // 0x469fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469FDCu;
        goto label_469fdc;
    }
    ctx->pc = 0x469FD4u;
    SET_GPR_U32(ctx, 31, 0x469FDCu);
    ctx->pc = 0x469FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469FD4u;
    // 0x469fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x469FD4u, 0x469FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469FDCu;
label_469fdc:
    // 0x469fdc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x469fdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_469fe0:
    // 0x469fe0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_469fe4:
    if (ctx->pc == 0x469FE4u) {
        ctx->pc = 0x469FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FE0u;
        // 0x469fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469FE8u;
        goto label_469fe8;
    }
    ctx->pc = 0x469FE0u;
    {
        const bool branch_taken_0x469fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x469FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FE0u;
        // 0x469fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469fe0) {
            ctx->pc = 0x469FF4u;
            goto label_469ff4;
        }
    }
    ctx->pc = 0x469FE8u;
label_469fe8:
    // 0x469fe8: 0xc115cfa  jal         func_4573E8
label_469fec:
    if (ctx->pc == 0x469FECu) {
        ctx->pc = 0x469FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FE8u;
        // 0x469fec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469FF0u;
        goto label_469ff0;
    }
    ctx->pc = 0x469FE8u;
    SET_GPR_U32(ctx, 31, 0x469FF0u);
    ctx->pc = 0x469FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469FE8u;
    // 0x469fec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x469FE8u, 0x469FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469FF0u;
label_469ff0:
    // 0x469ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x469ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469ff4:
    // 0x469ff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x469ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469ff8:
    // 0x469ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469ffc:
    // 0x469ffc: 0x3e00008  jr          $ra
label_46a000:
    if (ctx->pc == 0x46A000u) {
        ctx->pc = 0x46A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FFCu;
        // 0x46a000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A004u;
        goto label_46a004;
    }
    ctx->pc = 0x469FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FFCu;
        // 0x46a000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A004u;
label_46a004:
    // 0x46a004: 0x0  nop
    ctx->pc = 0x46a004u;
    // NOP
label_46a008:
    // 0x46a008: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_46a00c:
    // 0x46a00c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x46a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_46a010:
    // 0x46a010: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46a010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_46a014:
    // 0x46a014: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x46a014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_46a018:
    // 0x46a018: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46a018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_46a01c:
    // 0x46a01c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46a01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_46a020:
    // 0x46a020: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46a020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_46a024:
    // 0x46a024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46a024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46a028:
    // 0x46a028: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x46a028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_46a02c:
    // 0x46a02c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x46a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_46a030:
    // 0x46a030: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x46a030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_46a034:
    // 0x46a034: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x46a034u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_46a038:
    // 0x46a038: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x46a038u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_46a03c:
    // 0x46a03c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_46a040:
    if (ctx->pc == 0x46A040u) {
        ctx->pc = 0x46A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A03Cu;
        // 0x46a040: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A044u;
        goto label_46a044;
    }
    ctx->pc = 0x46A03Cu;
    {
        const bool branch_taken_0x46a03c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A03Cu;
        // 0x46a040: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a03c) {
            ctx->pc = 0x46A09Cu;
            goto label_46a09c;
        }
    }
    ctx->pc = 0x46A044u;
label_46a044:
    // 0x46a044: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46a044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46a048:
    // 0x46a048: 0xc117016  jal         func_45C058
label_46a04c:
    if (ctx->pc == 0x46A04Cu) {
        ctx->pc = 0x46A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A048u;
        // 0x46a04c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A050u;
        goto label_46a050;
    }
    ctx->pc = 0x46A048u;
    SET_GPR_U32(ctx, 31, 0x46A050u);
    ctx->pc = 0x46A04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A048u;
    // 0x46a04c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x46A048u, 0x46A050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A050u;
label_46a050:
    // 0x46a050: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x46a050u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_46a054:
    // 0x46a054: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x46a054u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46a058:
    // 0x46a058: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x46a058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46a05c:
    // 0x46a05c: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x46a05cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_46a060:
    // 0x46a060: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x46a060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_46a064:
    // 0x46a064: 0xc115ad6  jal         func_456B58
label_46a068:
    if (ctx->pc == 0x46A068u) {
        ctx->pc = 0x46A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A064u;
        // 0x46a068: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A06Cu;
        goto label_46a06c;
    }
    ctx->pc = 0x46A064u;
    SET_GPR_U32(ctx, 31, 0x46A06Cu);
    ctx->pc = 0x46A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A064u;
    // 0x46a068: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x46A064u, 0x46A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A06Cu;
label_46a06c:
    // 0x46a06c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x46a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46a070:
    // 0x46a070: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x46a070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_46a074:
    // 0x46a074: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x46a074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_46a078:
    // 0x46a078: 0xa0f809  jalr        $a1
label_46a07c:
    if (ctx->pc == 0x46A07Cu) {
        ctx->pc = 0x46A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A078u;
        // 0x46a07c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A080u;
        goto label_46a080;
    }
    ctx->pc = 0x46A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x46A080u);
        ctx->pc = 0x46A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A078u;
        // 0x46a07c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A078u, 0x46A080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46A080u;
label_46a080:
    // 0x46a080: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x46a080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_46a084:
    // 0x46a084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46a084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46a088:
    // 0x46a088: 0x60f809  jalr        $v1
label_46a08c:
    if (ctx->pc == 0x46A08Cu) {
        ctx->pc = 0x46A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A088u;
        // 0x46a08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A090u;
        goto label_46a090;
    }
    ctx->pc = 0x46A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46A090u);
        ctx->pc = 0x46A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A088u;
        // 0x46a08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A088u, 0x46A090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46A090u;
label_46a090:
    // 0x46a090: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x46a090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_46a094:
    // 0x46a094: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_46a098:
    if (ctx->pc == 0x46A098u) {
        ctx->pc = 0x46A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A094u;
        // 0x46a098: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A09Cu;
        goto label_46a09c;
    }
    ctx->pc = 0x46A094u;
    {
        const bool branch_taken_0x46a094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A094u;
        // 0x46a098: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a094) {
            ctx->pc = 0x46A048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46a048;
        }
    }
    ctx->pc = 0x46A09Cu;
label_46a09c:
    // 0x46a09c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46a09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_46a0a0:
    // 0x46a0a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46a0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_46a0a4:
    // 0x46a0a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46a0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46a0a8:
    // 0x46a0a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46a0a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46a0ac:
    // 0x46a0ac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x46a0acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46a0b0:
    // 0x46a0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46a0b4:
    // 0x46a0b4: 0x3e00008  jr          $ra
label_46a0b8:
    if (ctx->pc == 0x46A0B8u) {
        ctx->pc = 0x46A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0B4u;
        // 0x46a0b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A0BCu;
        goto label_46a0bc;
    }
    ctx->pc = 0x46A0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0B4u;
        // 0x46a0b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A0BCu;
label_46a0bc:
    // 0x46a0bc: 0x0  nop
    ctx->pc = 0x46a0bcu;
    // NOP
label_46a0c0:
    // 0x46a0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46a0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_46a0c4:
    // 0x46a0c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_46a0c8:
    // 0x46a0c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_46a0cc:
    // 0x46a0cc: 0x24426568  addiu       $v0, $v0, 0x6568
    ctx->pc = 0x46a0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25960));
label_46a0d0:
    // 0x46a0d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_46a0d4:
    // 0x46a0d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46a0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_46a0d8:
    // 0x46a0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46a0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46a0dc:
    // 0x46a0dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46a0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_46a0e0:
    // 0x46a0e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x46a0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_46a0e4:
    // 0x46a0e4: 0xc0d24f4  jal         func_3493D0
label_46a0e8:
    if (ctx->pc == 0x46A0E8u) {
        ctx->pc = 0x46A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0E4u;
        // 0x46a0e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A0ECu;
        goto label_46a0ec;
    }
    ctx->pc = 0x46A0E4u;
    SET_GPR_U32(ctx, 31, 0x46A0ECu);
    ctx->pc = 0x46A0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A0E4u;
    // 0x46a0e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x46A0E4u, 0x46A0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A0ECu;
label_46a0ec:
    // 0x46a0ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46a0ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_46a0f0:
    // 0x46a0f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_46a0f4:
    if (ctx->pc == 0x46A0F4u) {
        ctx->pc = 0x46A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0F0u;
        // 0x46a0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A0F8u;
        goto label_46a0f8;
    }
    ctx->pc = 0x46A0F0u;
    {
        const bool branch_taken_0x46a0f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0F0u;
        // 0x46a0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a0f0) {
            ctx->pc = 0x46A104u;
            goto label_46a104;
        }
    }
    ctx->pc = 0x46A0F8u;
label_46a0f8:
    // 0x46a0f8: 0xc115cfa  jal         func_4573E8
label_46a0fc:
    if (ctx->pc == 0x46A0FCu) {
        ctx->pc = 0x46A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0F8u;
        // 0x46a0fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A100u;
        goto label_46a100;
    }
    ctx->pc = 0x46A0F8u;
    SET_GPR_U32(ctx, 31, 0x46A100u);
    ctx->pc = 0x46A0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A0F8u;
    // 0x46a0fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x46A0F8u, 0x46A100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A100u;
label_46a100:
    // 0x46a100: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46a100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46a104:
    // 0x46a104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46a104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46a108:
    // 0x46a108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46a10c:
    // 0x46a10c: 0x3e00008  jr          $ra
label_46a110:
    if (ctx->pc == 0x46A110u) {
        ctx->pc = 0x46A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A10Cu;
        // 0x46a110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A114u;
        goto label_46a114;
    }
    ctx->pc = 0x46A10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A10Cu;
        // 0x46a110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A114u;
label_46a114:
    // 0x46a114: 0x0  nop
    ctx->pc = 0x46a114u;
    // NOP
}
