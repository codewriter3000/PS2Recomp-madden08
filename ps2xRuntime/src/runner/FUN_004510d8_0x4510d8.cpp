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

// Function: FUN_004510d8
// Address: 0x4510d8 - 0x453158
void FUN_004510d8_0x4510d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004510d8_0x4510d8");
#endif

    switch (ctx->pc) {
        case 0x4510d8u: goto label_4510d8;
        case 0x4510dcu: goto label_4510dc;
        case 0x4510e0u: goto label_4510e0;
        case 0x4510e4u: goto label_4510e4;
        case 0x4510e8u: goto label_4510e8;
        case 0x4510ecu: goto label_4510ec;
        case 0x4510f0u: goto label_4510f0;
        case 0x4510f4u: goto label_4510f4;
        case 0x4510f8u: goto label_4510f8;
        case 0x4510fcu: goto label_4510fc;
        case 0x451100u: goto label_451100;
        case 0x451104u: goto label_451104;
        case 0x451108u: goto label_451108;
        case 0x45110cu: goto label_45110c;
        case 0x451110u: goto label_451110;
        case 0x451114u: goto label_451114;
        case 0x451118u: goto label_451118;
        case 0x45111cu: goto label_45111c;
        case 0x451120u: goto label_451120;
        case 0x451124u: goto label_451124;
        case 0x451128u: goto label_451128;
        case 0x45112cu: goto label_45112c;
        case 0x451130u: goto label_451130;
        case 0x451134u: goto label_451134;
        case 0x451138u: goto label_451138;
        case 0x45113cu: goto label_45113c;
        case 0x451140u: goto label_451140;
        case 0x451144u: goto label_451144;
        case 0x451148u: goto label_451148;
        case 0x45114cu: goto label_45114c;
        case 0x451150u: goto label_451150;
        case 0x451154u: goto label_451154;
        case 0x451158u: goto label_451158;
        case 0x45115cu: goto label_45115c;
        case 0x451160u: goto label_451160;
        case 0x451164u: goto label_451164;
        case 0x451168u: goto label_451168;
        case 0x45116cu: goto label_45116c;
        case 0x451170u: goto label_451170;
        case 0x451174u: goto label_451174;
        case 0x451178u: goto label_451178;
        case 0x45117cu: goto label_45117c;
        case 0x451180u: goto label_451180;
        case 0x451184u: goto label_451184;
        case 0x451188u: goto label_451188;
        case 0x45118cu: goto label_45118c;
        case 0x451190u: goto label_451190;
        case 0x451194u: goto label_451194;
        case 0x451198u: goto label_451198;
        case 0x45119cu: goto label_45119c;
        case 0x4511a0u: goto label_4511a0;
        case 0x4511a4u: goto label_4511a4;
        case 0x4511a8u: goto label_4511a8;
        case 0x4511acu: goto label_4511ac;
        case 0x4511b0u: goto label_4511b0;
        case 0x4511b4u: goto label_4511b4;
        case 0x4511b8u: goto label_4511b8;
        case 0x4511bcu: goto label_4511bc;
        case 0x4511c0u: goto label_4511c0;
        case 0x4511c4u: goto label_4511c4;
        case 0x4511c8u: goto label_4511c8;
        case 0x4511ccu: goto label_4511cc;
        case 0x4511d0u: goto label_4511d0;
        case 0x4511d4u: goto label_4511d4;
        case 0x4511d8u: goto label_4511d8;
        case 0x4511dcu: goto label_4511dc;
        case 0x4511e0u: goto label_4511e0;
        case 0x4511e4u: goto label_4511e4;
        case 0x4511e8u: goto label_4511e8;
        case 0x4511ecu: goto label_4511ec;
        case 0x4511f0u: goto label_4511f0;
        case 0x4511f4u: goto label_4511f4;
        case 0x4511f8u: goto label_4511f8;
        case 0x4511fcu: goto label_4511fc;
        case 0x451200u: goto label_451200;
        case 0x451204u: goto label_451204;
        case 0x451208u: goto label_451208;
        case 0x45120cu: goto label_45120c;
        case 0x451210u: goto label_451210;
        case 0x451214u: goto label_451214;
        case 0x451218u: goto label_451218;
        case 0x45121cu: goto label_45121c;
        case 0x451220u: goto label_451220;
        case 0x451224u: goto label_451224;
        case 0x451228u: goto label_451228;
        case 0x45122cu: goto label_45122c;
        case 0x451230u: goto label_451230;
        case 0x451234u: goto label_451234;
        case 0x451238u: goto label_451238;
        case 0x45123cu: goto label_45123c;
        case 0x451240u: goto label_451240;
        case 0x451244u: goto label_451244;
        case 0x451248u: goto label_451248;
        case 0x45124cu: goto label_45124c;
        case 0x451250u: goto label_451250;
        case 0x451254u: goto label_451254;
        case 0x451258u: goto label_451258;
        case 0x45125cu: goto label_45125c;
        case 0x451260u: goto label_451260;
        case 0x451264u: goto label_451264;
        case 0x451268u: goto label_451268;
        case 0x45126cu: goto label_45126c;
        case 0x451270u: goto label_451270;
        case 0x451274u: goto label_451274;
        case 0x451278u: goto label_451278;
        case 0x45127cu: goto label_45127c;
        case 0x451280u: goto label_451280;
        case 0x451284u: goto label_451284;
        case 0x451288u: goto label_451288;
        case 0x45128cu: goto label_45128c;
        case 0x451290u: goto label_451290;
        case 0x451294u: goto label_451294;
        case 0x451298u: goto label_451298;
        case 0x45129cu: goto label_45129c;
        case 0x4512a0u: goto label_4512a0;
        case 0x4512a4u: goto label_4512a4;
        case 0x4512a8u: goto label_4512a8;
        case 0x4512acu: goto label_4512ac;
        case 0x4512b0u: goto label_4512b0;
        case 0x4512b4u: goto label_4512b4;
        case 0x4512b8u: goto label_4512b8;
        case 0x4512bcu: goto label_4512bc;
        case 0x4512c0u: goto label_4512c0;
        case 0x4512c4u: goto label_4512c4;
        case 0x4512c8u: goto label_4512c8;
        case 0x4512ccu: goto label_4512cc;
        case 0x4512d0u: goto label_4512d0;
        case 0x4512d4u: goto label_4512d4;
        case 0x4512d8u: goto label_4512d8;
        case 0x4512dcu: goto label_4512dc;
        case 0x4512e0u: goto label_4512e0;
        case 0x4512e4u: goto label_4512e4;
        case 0x4512e8u: goto label_4512e8;
        case 0x4512ecu: goto label_4512ec;
        case 0x4512f0u: goto label_4512f0;
        case 0x4512f4u: goto label_4512f4;
        case 0x4512f8u: goto label_4512f8;
        case 0x4512fcu: goto label_4512fc;
        case 0x451300u: goto label_451300;
        case 0x451304u: goto label_451304;
        case 0x451308u: goto label_451308;
        case 0x45130cu: goto label_45130c;
        case 0x451310u: goto label_451310;
        case 0x451314u: goto label_451314;
        case 0x451318u: goto label_451318;
        case 0x45131cu: goto label_45131c;
        case 0x451320u: goto label_451320;
        case 0x451324u: goto label_451324;
        case 0x451328u: goto label_451328;
        case 0x45132cu: goto label_45132c;
        case 0x451330u: goto label_451330;
        case 0x451334u: goto label_451334;
        case 0x451338u: goto label_451338;
        case 0x45133cu: goto label_45133c;
        case 0x451340u: goto label_451340;
        case 0x451344u: goto label_451344;
        case 0x451348u: goto label_451348;
        case 0x45134cu: goto label_45134c;
        case 0x451350u: goto label_451350;
        case 0x451354u: goto label_451354;
        case 0x451358u: goto label_451358;
        case 0x45135cu: goto label_45135c;
        case 0x451360u: goto label_451360;
        case 0x451364u: goto label_451364;
        case 0x451368u: goto label_451368;
        case 0x45136cu: goto label_45136c;
        case 0x451370u: goto label_451370;
        case 0x451374u: goto label_451374;
        case 0x451378u: goto label_451378;
        case 0x45137cu: goto label_45137c;
        case 0x451380u: goto label_451380;
        case 0x451384u: goto label_451384;
        case 0x451388u: goto label_451388;
        case 0x45138cu: goto label_45138c;
        case 0x451390u: goto label_451390;
        case 0x451394u: goto label_451394;
        case 0x451398u: goto label_451398;
        case 0x45139cu: goto label_45139c;
        case 0x4513a0u: goto label_4513a0;
        case 0x4513a4u: goto label_4513a4;
        case 0x4513a8u: goto label_4513a8;
        case 0x4513acu: goto label_4513ac;
        case 0x4513b0u: goto label_4513b0;
        case 0x4513b4u: goto label_4513b4;
        case 0x4513b8u: goto label_4513b8;
        case 0x4513bcu: goto label_4513bc;
        case 0x4513c0u: goto label_4513c0;
        case 0x4513c4u: goto label_4513c4;
        case 0x4513c8u: goto label_4513c8;
        case 0x4513ccu: goto label_4513cc;
        case 0x4513d0u: goto label_4513d0;
        case 0x4513d4u: goto label_4513d4;
        case 0x4513d8u: goto label_4513d8;
        case 0x4513dcu: goto label_4513dc;
        case 0x4513e0u: goto label_4513e0;
        case 0x4513e4u: goto label_4513e4;
        case 0x4513e8u: goto label_4513e8;
        case 0x4513ecu: goto label_4513ec;
        case 0x4513f0u: goto label_4513f0;
        case 0x4513f4u: goto label_4513f4;
        case 0x4513f8u: goto label_4513f8;
        case 0x4513fcu: goto label_4513fc;
        case 0x451400u: goto label_451400;
        case 0x451404u: goto label_451404;
        case 0x451408u: goto label_451408;
        case 0x45140cu: goto label_45140c;
        case 0x451410u: goto label_451410;
        case 0x451414u: goto label_451414;
        case 0x451418u: goto label_451418;
        case 0x45141cu: goto label_45141c;
        case 0x451420u: goto label_451420;
        case 0x451424u: goto label_451424;
        case 0x451428u: goto label_451428;
        case 0x45142cu: goto label_45142c;
        case 0x451430u: goto label_451430;
        case 0x451434u: goto label_451434;
        case 0x451438u: goto label_451438;
        case 0x45143cu: goto label_45143c;
        case 0x451440u: goto label_451440;
        case 0x451444u: goto label_451444;
        case 0x451448u: goto label_451448;
        case 0x45144cu: goto label_45144c;
        case 0x451450u: goto label_451450;
        case 0x451454u: goto label_451454;
        case 0x451458u: goto label_451458;
        case 0x45145cu: goto label_45145c;
        case 0x451460u: goto label_451460;
        case 0x451464u: goto label_451464;
        case 0x451468u: goto label_451468;
        case 0x45146cu: goto label_45146c;
        case 0x451470u: goto label_451470;
        case 0x451474u: goto label_451474;
        case 0x451478u: goto label_451478;
        case 0x45147cu: goto label_45147c;
        case 0x451480u: goto label_451480;
        case 0x451484u: goto label_451484;
        case 0x451488u: goto label_451488;
        case 0x45148cu: goto label_45148c;
        case 0x451490u: goto label_451490;
        case 0x451494u: goto label_451494;
        case 0x451498u: goto label_451498;
        case 0x45149cu: goto label_45149c;
        case 0x4514a0u: goto label_4514a0;
        case 0x4514a4u: goto label_4514a4;
        case 0x4514a8u: goto label_4514a8;
        case 0x4514acu: goto label_4514ac;
        case 0x4514b0u: goto label_4514b0;
        case 0x4514b4u: goto label_4514b4;
        case 0x4514b8u: goto label_4514b8;
        case 0x4514bcu: goto label_4514bc;
        case 0x4514c0u: goto label_4514c0;
        case 0x4514c4u: goto label_4514c4;
        case 0x4514c8u: goto label_4514c8;
        case 0x4514ccu: goto label_4514cc;
        case 0x4514d0u: goto label_4514d0;
        case 0x4514d4u: goto label_4514d4;
        case 0x4514d8u: goto label_4514d8;
        case 0x4514dcu: goto label_4514dc;
        case 0x4514e0u: goto label_4514e0;
        case 0x4514e4u: goto label_4514e4;
        case 0x4514e8u: goto label_4514e8;
        case 0x4514ecu: goto label_4514ec;
        case 0x4514f0u: goto label_4514f0;
        case 0x4514f4u: goto label_4514f4;
        case 0x4514f8u: goto label_4514f8;
        case 0x4514fcu: goto label_4514fc;
        case 0x451500u: goto label_451500;
        case 0x451504u: goto label_451504;
        case 0x451508u: goto label_451508;
        case 0x45150cu: goto label_45150c;
        case 0x451510u: goto label_451510;
        case 0x451514u: goto label_451514;
        case 0x451518u: goto label_451518;
        case 0x45151cu: goto label_45151c;
        case 0x451520u: goto label_451520;
        case 0x451524u: goto label_451524;
        case 0x451528u: goto label_451528;
        case 0x45152cu: goto label_45152c;
        case 0x451530u: goto label_451530;
        case 0x451534u: goto label_451534;
        case 0x451538u: goto label_451538;
        case 0x45153cu: goto label_45153c;
        case 0x451540u: goto label_451540;
        case 0x451544u: goto label_451544;
        case 0x451548u: goto label_451548;
        case 0x45154cu: goto label_45154c;
        case 0x451550u: goto label_451550;
        case 0x451554u: goto label_451554;
        case 0x451558u: goto label_451558;
        case 0x45155cu: goto label_45155c;
        case 0x451560u: goto label_451560;
        case 0x451564u: goto label_451564;
        case 0x451568u: goto label_451568;
        case 0x45156cu: goto label_45156c;
        case 0x451570u: goto label_451570;
        case 0x451574u: goto label_451574;
        case 0x451578u: goto label_451578;
        case 0x45157cu: goto label_45157c;
        case 0x451580u: goto label_451580;
        case 0x451584u: goto label_451584;
        case 0x451588u: goto label_451588;
        case 0x45158cu: goto label_45158c;
        case 0x451590u: goto label_451590;
        case 0x451594u: goto label_451594;
        case 0x451598u: goto label_451598;
        case 0x45159cu: goto label_45159c;
        case 0x4515a0u: goto label_4515a0;
        case 0x4515a4u: goto label_4515a4;
        case 0x4515a8u: goto label_4515a8;
        case 0x4515acu: goto label_4515ac;
        case 0x4515b0u: goto label_4515b0;
        case 0x4515b4u: goto label_4515b4;
        case 0x4515b8u: goto label_4515b8;
        case 0x4515bcu: goto label_4515bc;
        case 0x4515c0u: goto label_4515c0;
        case 0x4515c4u: goto label_4515c4;
        case 0x4515c8u: goto label_4515c8;
        case 0x4515ccu: goto label_4515cc;
        case 0x4515d0u: goto label_4515d0;
        case 0x4515d4u: goto label_4515d4;
        case 0x4515d8u: goto label_4515d8;
        case 0x4515dcu: goto label_4515dc;
        case 0x4515e0u: goto label_4515e0;
        case 0x4515e4u: goto label_4515e4;
        case 0x4515e8u: goto label_4515e8;
        case 0x4515ecu: goto label_4515ec;
        case 0x4515f0u: goto label_4515f0;
        case 0x4515f4u: goto label_4515f4;
        case 0x4515f8u: goto label_4515f8;
        case 0x4515fcu: goto label_4515fc;
        case 0x451600u: goto label_451600;
        case 0x451604u: goto label_451604;
        case 0x451608u: goto label_451608;
        case 0x45160cu: goto label_45160c;
        case 0x451610u: goto label_451610;
        case 0x451614u: goto label_451614;
        case 0x451618u: goto label_451618;
        case 0x45161cu: goto label_45161c;
        case 0x451620u: goto label_451620;
        case 0x451624u: goto label_451624;
        case 0x451628u: goto label_451628;
        case 0x45162cu: goto label_45162c;
        case 0x451630u: goto label_451630;
        case 0x451634u: goto label_451634;
        case 0x451638u: goto label_451638;
        case 0x45163cu: goto label_45163c;
        case 0x451640u: goto label_451640;
        case 0x451644u: goto label_451644;
        case 0x451648u: goto label_451648;
        case 0x45164cu: goto label_45164c;
        case 0x451650u: goto label_451650;
        case 0x451654u: goto label_451654;
        case 0x451658u: goto label_451658;
        case 0x45165cu: goto label_45165c;
        case 0x451660u: goto label_451660;
        case 0x451664u: goto label_451664;
        case 0x451668u: goto label_451668;
        case 0x45166cu: goto label_45166c;
        case 0x451670u: goto label_451670;
        case 0x451674u: goto label_451674;
        case 0x451678u: goto label_451678;
        case 0x45167cu: goto label_45167c;
        case 0x451680u: goto label_451680;
        case 0x451684u: goto label_451684;
        case 0x451688u: goto label_451688;
        case 0x45168cu: goto label_45168c;
        case 0x451690u: goto label_451690;
        case 0x451694u: goto label_451694;
        case 0x451698u: goto label_451698;
        case 0x45169cu: goto label_45169c;
        case 0x4516a0u: goto label_4516a0;
        case 0x4516a4u: goto label_4516a4;
        case 0x4516a8u: goto label_4516a8;
        case 0x4516acu: goto label_4516ac;
        case 0x4516b0u: goto label_4516b0;
        case 0x4516b4u: goto label_4516b4;
        case 0x4516b8u: goto label_4516b8;
        case 0x4516bcu: goto label_4516bc;
        case 0x4516c0u: goto label_4516c0;
        case 0x4516c4u: goto label_4516c4;
        case 0x4516c8u: goto label_4516c8;
        case 0x4516ccu: goto label_4516cc;
        case 0x4516d0u: goto label_4516d0;
        case 0x4516d4u: goto label_4516d4;
        case 0x4516d8u: goto label_4516d8;
        case 0x4516dcu: goto label_4516dc;
        case 0x4516e0u: goto label_4516e0;
        case 0x4516e4u: goto label_4516e4;
        case 0x4516e8u: goto label_4516e8;
        case 0x4516ecu: goto label_4516ec;
        case 0x4516f0u: goto label_4516f0;
        case 0x4516f4u: goto label_4516f4;
        case 0x4516f8u: goto label_4516f8;
        case 0x4516fcu: goto label_4516fc;
        case 0x451700u: goto label_451700;
        case 0x451704u: goto label_451704;
        case 0x451708u: goto label_451708;
        case 0x45170cu: goto label_45170c;
        case 0x451710u: goto label_451710;
        case 0x451714u: goto label_451714;
        case 0x451718u: goto label_451718;
        case 0x45171cu: goto label_45171c;
        case 0x451720u: goto label_451720;
        case 0x451724u: goto label_451724;
        case 0x451728u: goto label_451728;
        case 0x45172cu: goto label_45172c;
        case 0x451730u: goto label_451730;
        case 0x451734u: goto label_451734;
        case 0x451738u: goto label_451738;
        case 0x45173cu: goto label_45173c;
        case 0x451740u: goto label_451740;
        case 0x451744u: goto label_451744;
        case 0x451748u: goto label_451748;
        case 0x45174cu: goto label_45174c;
        case 0x451750u: goto label_451750;
        case 0x451754u: goto label_451754;
        case 0x451758u: goto label_451758;
        case 0x45175cu: goto label_45175c;
        case 0x451760u: goto label_451760;
        case 0x451764u: goto label_451764;
        case 0x451768u: goto label_451768;
        case 0x45176cu: goto label_45176c;
        case 0x451770u: goto label_451770;
        case 0x451774u: goto label_451774;
        case 0x451778u: goto label_451778;
        case 0x45177cu: goto label_45177c;
        case 0x451780u: goto label_451780;
        case 0x451784u: goto label_451784;
        case 0x451788u: goto label_451788;
        case 0x45178cu: goto label_45178c;
        case 0x451790u: goto label_451790;
        case 0x451794u: goto label_451794;
        case 0x451798u: goto label_451798;
        case 0x45179cu: goto label_45179c;
        case 0x4517a0u: goto label_4517a0;
        case 0x4517a4u: goto label_4517a4;
        case 0x4517a8u: goto label_4517a8;
        case 0x4517acu: goto label_4517ac;
        case 0x4517b0u: goto label_4517b0;
        case 0x4517b4u: goto label_4517b4;
        case 0x4517b8u: goto label_4517b8;
        case 0x4517bcu: goto label_4517bc;
        case 0x4517c0u: goto label_4517c0;
        case 0x4517c4u: goto label_4517c4;
        case 0x4517c8u: goto label_4517c8;
        case 0x4517ccu: goto label_4517cc;
        case 0x4517d0u: goto label_4517d0;
        case 0x4517d4u: goto label_4517d4;
        case 0x4517d8u: goto label_4517d8;
        case 0x4517dcu: goto label_4517dc;
        case 0x4517e0u: goto label_4517e0;
        case 0x4517e4u: goto label_4517e4;
        case 0x4517e8u: goto label_4517e8;
        case 0x4517ecu: goto label_4517ec;
        case 0x4517f0u: goto label_4517f0;
        case 0x4517f4u: goto label_4517f4;
        case 0x4517f8u: goto label_4517f8;
        case 0x4517fcu: goto label_4517fc;
        case 0x451800u: goto label_451800;
        case 0x451804u: goto label_451804;
        case 0x451808u: goto label_451808;
        case 0x45180cu: goto label_45180c;
        case 0x451810u: goto label_451810;
        case 0x451814u: goto label_451814;
        case 0x451818u: goto label_451818;
        case 0x45181cu: goto label_45181c;
        case 0x451820u: goto label_451820;
        case 0x451824u: goto label_451824;
        case 0x451828u: goto label_451828;
        case 0x45182cu: goto label_45182c;
        case 0x451830u: goto label_451830;
        case 0x451834u: goto label_451834;
        case 0x451838u: goto label_451838;
        case 0x45183cu: goto label_45183c;
        case 0x451840u: goto label_451840;
        case 0x451844u: goto label_451844;
        case 0x451848u: goto label_451848;
        case 0x45184cu: goto label_45184c;
        case 0x451850u: goto label_451850;
        case 0x451854u: goto label_451854;
        case 0x451858u: goto label_451858;
        case 0x45185cu: goto label_45185c;
        case 0x451860u: goto label_451860;
        case 0x451864u: goto label_451864;
        case 0x451868u: goto label_451868;
        case 0x45186cu: goto label_45186c;
        case 0x451870u: goto label_451870;
        case 0x451874u: goto label_451874;
        case 0x451878u: goto label_451878;
        case 0x45187cu: goto label_45187c;
        case 0x451880u: goto label_451880;
        case 0x451884u: goto label_451884;
        case 0x451888u: goto label_451888;
        case 0x45188cu: goto label_45188c;
        case 0x451890u: goto label_451890;
        case 0x451894u: goto label_451894;
        case 0x451898u: goto label_451898;
        case 0x45189cu: goto label_45189c;
        case 0x4518a0u: goto label_4518a0;
        case 0x4518a4u: goto label_4518a4;
        case 0x4518a8u: goto label_4518a8;
        case 0x4518acu: goto label_4518ac;
        case 0x4518b0u: goto label_4518b0;
        case 0x4518b4u: goto label_4518b4;
        case 0x4518b8u: goto label_4518b8;
        case 0x4518bcu: goto label_4518bc;
        case 0x4518c0u: goto label_4518c0;
        case 0x4518c4u: goto label_4518c4;
        case 0x4518c8u: goto label_4518c8;
        case 0x4518ccu: goto label_4518cc;
        case 0x4518d0u: goto label_4518d0;
        case 0x4518d4u: goto label_4518d4;
        case 0x4518d8u: goto label_4518d8;
        case 0x4518dcu: goto label_4518dc;
        case 0x4518e0u: goto label_4518e0;
        case 0x4518e4u: goto label_4518e4;
        case 0x4518e8u: goto label_4518e8;
        case 0x4518ecu: goto label_4518ec;
        case 0x4518f0u: goto label_4518f0;
        case 0x4518f4u: goto label_4518f4;
        case 0x4518f8u: goto label_4518f8;
        case 0x4518fcu: goto label_4518fc;
        case 0x451900u: goto label_451900;
        case 0x451904u: goto label_451904;
        case 0x451908u: goto label_451908;
        case 0x45190cu: goto label_45190c;
        case 0x451910u: goto label_451910;
        case 0x451914u: goto label_451914;
        case 0x451918u: goto label_451918;
        case 0x45191cu: goto label_45191c;
        case 0x451920u: goto label_451920;
        case 0x451924u: goto label_451924;
        case 0x451928u: goto label_451928;
        case 0x45192cu: goto label_45192c;
        case 0x451930u: goto label_451930;
        case 0x451934u: goto label_451934;
        case 0x451938u: goto label_451938;
        case 0x45193cu: goto label_45193c;
        case 0x451940u: goto label_451940;
        case 0x451944u: goto label_451944;
        case 0x451948u: goto label_451948;
        case 0x45194cu: goto label_45194c;
        case 0x451950u: goto label_451950;
        case 0x451954u: goto label_451954;
        case 0x451958u: goto label_451958;
        case 0x45195cu: goto label_45195c;
        case 0x451960u: goto label_451960;
        case 0x451964u: goto label_451964;
        case 0x451968u: goto label_451968;
        case 0x45196cu: goto label_45196c;
        case 0x451970u: goto label_451970;
        case 0x451974u: goto label_451974;
        case 0x451978u: goto label_451978;
        case 0x45197cu: goto label_45197c;
        case 0x451980u: goto label_451980;
        case 0x451984u: goto label_451984;
        case 0x451988u: goto label_451988;
        case 0x45198cu: goto label_45198c;
        case 0x451990u: goto label_451990;
        case 0x451994u: goto label_451994;
        case 0x451998u: goto label_451998;
        case 0x45199cu: goto label_45199c;
        case 0x4519a0u: goto label_4519a0;
        case 0x4519a4u: goto label_4519a4;
        case 0x4519a8u: goto label_4519a8;
        case 0x4519acu: goto label_4519ac;
        case 0x4519b0u: goto label_4519b0;
        case 0x4519b4u: goto label_4519b4;
        case 0x4519b8u: goto label_4519b8;
        case 0x4519bcu: goto label_4519bc;
        case 0x4519c0u: goto label_4519c0;
        case 0x4519c4u: goto label_4519c4;
        case 0x4519c8u: goto label_4519c8;
        case 0x4519ccu: goto label_4519cc;
        case 0x4519d0u: goto label_4519d0;
        case 0x4519d4u: goto label_4519d4;
        case 0x4519d8u: goto label_4519d8;
        case 0x4519dcu: goto label_4519dc;
        case 0x4519e0u: goto label_4519e0;
        case 0x4519e4u: goto label_4519e4;
        case 0x4519e8u: goto label_4519e8;
        case 0x4519ecu: goto label_4519ec;
        case 0x4519f0u: goto label_4519f0;
        case 0x4519f4u: goto label_4519f4;
        case 0x4519f8u: goto label_4519f8;
        case 0x4519fcu: goto label_4519fc;
        case 0x451a00u: goto label_451a00;
        case 0x451a04u: goto label_451a04;
        case 0x451a08u: goto label_451a08;
        case 0x451a0cu: goto label_451a0c;
        case 0x451a10u: goto label_451a10;
        case 0x451a14u: goto label_451a14;
        case 0x451a18u: goto label_451a18;
        case 0x451a1cu: goto label_451a1c;
        case 0x451a20u: goto label_451a20;
        case 0x451a24u: goto label_451a24;
        case 0x451a28u: goto label_451a28;
        case 0x451a2cu: goto label_451a2c;
        case 0x451a30u: goto label_451a30;
        case 0x451a34u: goto label_451a34;
        case 0x451a38u: goto label_451a38;
        case 0x451a3cu: goto label_451a3c;
        case 0x451a40u: goto label_451a40;
        case 0x451a44u: goto label_451a44;
        case 0x451a48u: goto label_451a48;
        case 0x451a4cu: goto label_451a4c;
        case 0x451a50u: goto label_451a50;
        case 0x451a54u: goto label_451a54;
        case 0x451a58u: goto label_451a58;
        case 0x451a5cu: goto label_451a5c;
        case 0x451a60u: goto label_451a60;
        case 0x451a64u: goto label_451a64;
        case 0x451a68u: goto label_451a68;
        case 0x451a6cu: goto label_451a6c;
        case 0x451a70u: goto label_451a70;
        case 0x451a74u: goto label_451a74;
        case 0x451a78u: goto label_451a78;
        case 0x451a7cu: goto label_451a7c;
        case 0x451a80u: goto label_451a80;
        case 0x451a84u: goto label_451a84;
        case 0x451a88u: goto label_451a88;
        case 0x451a8cu: goto label_451a8c;
        case 0x451a90u: goto label_451a90;
        case 0x451a94u: goto label_451a94;
        case 0x451a98u: goto label_451a98;
        case 0x451a9cu: goto label_451a9c;
        case 0x451aa0u: goto label_451aa0;
        case 0x451aa4u: goto label_451aa4;
        case 0x451aa8u: goto label_451aa8;
        case 0x451aacu: goto label_451aac;
        case 0x451ab0u: goto label_451ab0;
        case 0x451ab4u: goto label_451ab4;
        case 0x451ab8u: goto label_451ab8;
        case 0x451abcu: goto label_451abc;
        case 0x451ac0u: goto label_451ac0;
        case 0x451ac4u: goto label_451ac4;
        case 0x451ac8u: goto label_451ac8;
        case 0x451accu: goto label_451acc;
        case 0x451ad0u: goto label_451ad0;
        case 0x451ad4u: goto label_451ad4;
        case 0x451ad8u: goto label_451ad8;
        case 0x451adcu: goto label_451adc;
        case 0x451ae0u: goto label_451ae0;
        case 0x451ae4u: goto label_451ae4;
        case 0x451ae8u: goto label_451ae8;
        case 0x451aecu: goto label_451aec;
        case 0x451af0u: goto label_451af0;
        case 0x451af4u: goto label_451af4;
        case 0x451af8u: goto label_451af8;
        case 0x451afcu: goto label_451afc;
        case 0x451b00u: goto label_451b00;
        case 0x451b04u: goto label_451b04;
        case 0x451b08u: goto label_451b08;
        case 0x451b0cu: goto label_451b0c;
        case 0x451b10u: goto label_451b10;
        case 0x451b14u: goto label_451b14;
        case 0x451b18u: goto label_451b18;
        case 0x451b1cu: goto label_451b1c;
        case 0x451b20u: goto label_451b20;
        case 0x451b24u: goto label_451b24;
        case 0x451b28u: goto label_451b28;
        case 0x451b2cu: goto label_451b2c;
        case 0x451b30u: goto label_451b30;
        case 0x451b34u: goto label_451b34;
        case 0x451b38u: goto label_451b38;
        case 0x451b3cu: goto label_451b3c;
        case 0x451b40u: goto label_451b40;
        case 0x451b44u: goto label_451b44;
        case 0x451b48u: goto label_451b48;
        case 0x451b4cu: goto label_451b4c;
        case 0x451b50u: goto label_451b50;
        case 0x451b54u: goto label_451b54;
        case 0x451b58u: goto label_451b58;
        case 0x451b5cu: goto label_451b5c;
        case 0x451b60u: goto label_451b60;
        case 0x451b64u: goto label_451b64;
        case 0x451b68u: goto label_451b68;
        case 0x451b6cu: goto label_451b6c;
        case 0x451b70u: goto label_451b70;
        case 0x451b74u: goto label_451b74;
        case 0x451b78u: goto label_451b78;
        case 0x451b7cu: goto label_451b7c;
        case 0x451b80u: goto label_451b80;
        case 0x451b84u: goto label_451b84;
        case 0x451b88u: goto label_451b88;
        case 0x451b8cu: goto label_451b8c;
        case 0x451b90u: goto label_451b90;
        case 0x451b94u: goto label_451b94;
        case 0x451b98u: goto label_451b98;
        case 0x451b9cu: goto label_451b9c;
        case 0x451ba0u: goto label_451ba0;
        case 0x451ba4u: goto label_451ba4;
        case 0x451ba8u: goto label_451ba8;
        case 0x451bacu: goto label_451bac;
        case 0x451bb0u: goto label_451bb0;
        case 0x451bb4u: goto label_451bb4;
        case 0x451bb8u: goto label_451bb8;
        case 0x451bbcu: goto label_451bbc;
        case 0x451bc0u: goto label_451bc0;
        case 0x451bc4u: goto label_451bc4;
        case 0x451bc8u: goto label_451bc8;
        case 0x451bccu: goto label_451bcc;
        case 0x451bd0u: goto label_451bd0;
        case 0x451bd4u: goto label_451bd4;
        case 0x451bd8u: goto label_451bd8;
        case 0x451bdcu: goto label_451bdc;
        case 0x451be0u: goto label_451be0;
        case 0x451be4u: goto label_451be4;
        case 0x451be8u: goto label_451be8;
        case 0x451becu: goto label_451bec;
        case 0x451bf0u: goto label_451bf0;
        case 0x451bf4u: goto label_451bf4;
        case 0x451bf8u: goto label_451bf8;
        case 0x451bfcu: goto label_451bfc;
        case 0x451c00u: goto label_451c00;
        case 0x451c04u: goto label_451c04;
        case 0x451c08u: goto label_451c08;
        case 0x451c0cu: goto label_451c0c;
        case 0x451c10u: goto label_451c10;
        case 0x451c14u: goto label_451c14;
        case 0x451c18u: goto label_451c18;
        case 0x451c1cu: goto label_451c1c;
        case 0x451c20u: goto label_451c20;
        case 0x451c24u: goto label_451c24;
        case 0x451c28u: goto label_451c28;
        case 0x451c2cu: goto label_451c2c;
        case 0x451c30u: goto label_451c30;
        case 0x451c34u: goto label_451c34;
        case 0x451c38u: goto label_451c38;
        case 0x451c3cu: goto label_451c3c;
        case 0x451c40u: goto label_451c40;
        case 0x451c44u: goto label_451c44;
        case 0x451c48u: goto label_451c48;
        case 0x451c4cu: goto label_451c4c;
        case 0x451c50u: goto label_451c50;
        case 0x451c54u: goto label_451c54;
        case 0x451c58u: goto label_451c58;
        case 0x451c5cu: goto label_451c5c;
        case 0x451c60u: goto label_451c60;
        case 0x451c64u: goto label_451c64;
        case 0x451c68u: goto label_451c68;
        case 0x451c6cu: goto label_451c6c;
        case 0x451c70u: goto label_451c70;
        case 0x451c74u: goto label_451c74;
        case 0x451c78u: goto label_451c78;
        case 0x451c7cu: goto label_451c7c;
        case 0x451c80u: goto label_451c80;
        case 0x451c84u: goto label_451c84;
        case 0x451c88u: goto label_451c88;
        case 0x451c8cu: goto label_451c8c;
        case 0x451c90u: goto label_451c90;
        case 0x451c94u: goto label_451c94;
        case 0x451c98u: goto label_451c98;
        case 0x451c9cu: goto label_451c9c;
        case 0x451ca0u: goto label_451ca0;
        case 0x451ca4u: goto label_451ca4;
        case 0x451ca8u: goto label_451ca8;
        case 0x451cacu: goto label_451cac;
        case 0x451cb0u: goto label_451cb0;
        case 0x451cb4u: goto label_451cb4;
        case 0x451cb8u: goto label_451cb8;
        case 0x451cbcu: goto label_451cbc;
        case 0x451cc0u: goto label_451cc0;
        case 0x451cc4u: goto label_451cc4;
        case 0x451cc8u: goto label_451cc8;
        case 0x451cccu: goto label_451ccc;
        case 0x451cd0u: goto label_451cd0;
        case 0x451cd4u: goto label_451cd4;
        case 0x451cd8u: goto label_451cd8;
        case 0x451cdcu: goto label_451cdc;
        case 0x451ce0u: goto label_451ce0;
        case 0x451ce4u: goto label_451ce4;
        case 0x451ce8u: goto label_451ce8;
        case 0x451cecu: goto label_451cec;
        case 0x451cf0u: goto label_451cf0;
        case 0x451cf4u: goto label_451cf4;
        case 0x451cf8u: goto label_451cf8;
        case 0x451cfcu: goto label_451cfc;
        case 0x451d00u: goto label_451d00;
        case 0x451d04u: goto label_451d04;
        case 0x451d08u: goto label_451d08;
        case 0x451d0cu: goto label_451d0c;
        case 0x451d10u: goto label_451d10;
        case 0x451d14u: goto label_451d14;
        case 0x451d18u: goto label_451d18;
        case 0x451d1cu: goto label_451d1c;
        case 0x451d20u: goto label_451d20;
        case 0x451d24u: goto label_451d24;
        case 0x451d28u: goto label_451d28;
        case 0x451d2cu: goto label_451d2c;
        case 0x451d30u: goto label_451d30;
        case 0x451d34u: goto label_451d34;
        case 0x451d38u: goto label_451d38;
        case 0x451d3cu: goto label_451d3c;
        case 0x451d40u: goto label_451d40;
        case 0x451d44u: goto label_451d44;
        case 0x451d48u: goto label_451d48;
        case 0x451d4cu: goto label_451d4c;
        case 0x451d50u: goto label_451d50;
        case 0x451d54u: goto label_451d54;
        case 0x451d58u: goto label_451d58;
        case 0x451d5cu: goto label_451d5c;
        case 0x451d60u: goto label_451d60;
        case 0x451d64u: goto label_451d64;
        case 0x451d68u: goto label_451d68;
        case 0x451d6cu: goto label_451d6c;
        case 0x451d70u: goto label_451d70;
        case 0x451d74u: goto label_451d74;
        case 0x451d78u: goto label_451d78;
        case 0x451d7cu: goto label_451d7c;
        case 0x451d80u: goto label_451d80;
        case 0x451d84u: goto label_451d84;
        case 0x451d88u: goto label_451d88;
        case 0x451d8cu: goto label_451d8c;
        case 0x451d90u: goto label_451d90;
        case 0x451d94u: goto label_451d94;
        case 0x451d98u: goto label_451d98;
        case 0x451d9cu: goto label_451d9c;
        case 0x451da0u: goto label_451da0;
        case 0x451da4u: goto label_451da4;
        case 0x451da8u: goto label_451da8;
        case 0x451dacu: goto label_451dac;
        case 0x451db0u: goto label_451db0;
        case 0x451db4u: goto label_451db4;
        case 0x451db8u: goto label_451db8;
        case 0x451dbcu: goto label_451dbc;
        case 0x451dc0u: goto label_451dc0;
        case 0x451dc4u: goto label_451dc4;
        case 0x451dc8u: goto label_451dc8;
        case 0x451dccu: goto label_451dcc;
        case 0x451dd0u: goto label_451dd0;
        case 0x451dd4u: goto label_451dd4;
        case 0x451dd8u: goto label_451dd8;
        case 0x451ddcu: goto label_451ddc;
        case 0x451de0u: goto label_451de0;
        case 0x451de4u: goto label_451de4;
        case 0x451de8u: goto label_451de8;
        case 0x451decu: goto label_451dec;
        case 0x451df0u: goto label_451df0;
        case 0x451df4u: goto label_451df4;
        case 0x451df8u: goto label_451df8;
        case 0x451dfcu: goto label_451dfc;
        case 0x451e00u: goto label_451e00;
        case 0x451e04u: goto label_451e04;
        case 0x451e08u: goto label_451e08;
        case 0x451e0cu: goto label_451e0c;
        case 0x451e10u: goto label_451e10;
        case 0x451e14u: goto label_451e14;
        case 0x451e18u: goto label_451e18;
        case 0x451e1cu: goto label_451e1c;
        case 0x451e20u: goto label_451e20;
        case 0x451e24u: goto label_451e24;
        case 0x451e28u: goto label_451e28;
        case 0x451e2cu: goto label_451e2c;
        case 0x451e30u: goto label_451e30;
        case 0x451e34u: goto label_451e34;
        case 0x451e38u: goto label_451e38;
        case 0x451e3cu: goto label_451e3c;
        case 0x451e40u: goto label_451e40;
        case 0x451e44u: goto label_451e44;
        case 0x451e48u: goto label_451e48;
        case 0x451e4cu: goto label_451e4c;
        case 0x451e50u: goto label_451e50;
        case 0x451e54u: goto label_451e54;
        case 0x451e58u: goto label_451e58;
        case 0x451e5cu: goto label_451e5c;
        case 0x451e60u: goto label_451e60;
        case 0x451e64u: goto label_451e64;
        case 0x451e68u: goto label_451e68;
        case 0x451e6cu: goto label_451e6c;
        case 0x451e70u: goto label_451e70;
        case 0x451e74u: goto label_451e74;
        case 0x451e78u: goto label_451e78;
        case 0x451e7cu: goto label_451e7c;
        case 0x451e80u: goto label_451e80;
        case 0x451e84u: goto label_451e84;
        case 0x451e88u: goto label_451e88;
        case 0x451e8cu: goto label_451e8c;
        case 0x451e90u: goto label_451e90;
        case 0x451e94u: goto label_451e94;
        case 0x451e98u: goto label_451e98;
        case 0x451e9cu: goto label_451e9c;
        case 0x451ea0u: goto label_451ea0;
        case 0x451ea4u: goto label_451ea4;
        case 0x451ea8u: goto label_451ea8;
        case 0x451eacu: goto label_451eac;
        case 0x451eb0u: goto label_451eb0;
        case 0x451eb4u: goto label_451eb4;
        case 0x451eb8u: goto label_451eb8;
        case 0x451ebcu: goto label_451ebc;
        case 0x451ec0u: goto label_451ec0;
        case 0x451ec4u: goto label_451ec4;
        case 0x451ec8u: goto label_451ec8;
        case 0x451eccu: goto label_451ecc;
        case 0x451ed0u: goto label_451ed0;
        case 0x451ed4u: goto label_451ed4;
        case 0x451ed8u: goto label_451ed8;
        case 0x451edcu: goto label_451edc;
        case 0x451ee0u: goto label_451ee0;
        case 0x451ee4u: goto label_451ee4;
        case 0x451ee8u: goto label_451ee8;
        case 0x451eecu: goto label_451eec;
        case 0x451ef0u: goto label_451ef0;
        case 0x451ef4u: goto label_451ef4;
        case 0x451ef8u: goto label_451ef8;
        case 0x451efcu: goto label_451efc;
        case 0x451f00u: goto label_451f00;
        case 0x451f04u: goto label_451f04;
        case 0x451f08u: goto label_451f08;
        case 0x451f0cu: goto label_451f0c;
        case 0x451f10u: goto label_451f10;
        case 0x451f14u: goto label_451f14;
        case 0x451f18u: goto label_451f18;
        case 0x451f1cu: goto label_451f1c;
        case 0x451f20u: goto label_451f20;
        case 0x451f24u: goto label_451f24;
        case 0x451f28u: goto label_451f28;
        case 0x451f2cu: goto label_451f2c;
        case 0x451f30u: goto label_451f30;
        case 0x451f34u: goto label_451f34;
        case 0x451f38u: goto label_451f38;
        case 0x451f3cu: goto label_451f3c;
        case 0x451f40u: goto label_451f40;
        case 0x451f44u: goto label_451f44;
        case 0x451f48u: goto label_451f48;
        case 0x451f4cu: goto label_451f4c;
        case 0x451f50u: goto label_451f50;
        case 0x451f54u: goto label_451f54;
        case 0x451f58u: goto label_451f58;
        case 0x451f5cu: goto label_451f5c;
        case 0x451f60u: goto label_451f60;
        case 0x451f64u: goto label_451f64;
        case 0x451f68u: goto label_451f68;
        case 0x451f6cu: goto label_451f6c;
        case 0x451f70u: goto label_451f70;
        case 0x451f74u: goto label_451f74;
        case 0x451f78u: goto label_451f78;
        case 0x451f7cu: goto label_451f7c;
        case 0x451f80u: goto label_451f80;
        case 0x451f84u: goto label_451f84;
        case 0x451f88u: goto label_451f88;
        case 0x451f8cu: goto label_451f8c;
        case 0x451f90u: goto label_451f90;
        case 0x451f94u: goto label_451f94;
        case 0x451f98u: goto label_451f98;
        case 0x451f9cu: goto label_451f9c;
        case 0x451fa0u: goto label_451fa0;
        case 0x451fa4u: goto label_451fa4;
        case 0x451fa8u: goto label_451fa8;
        case 0x451facu: goto label_451fac;
        case 0x451fb0u: goto label_451fb0;
        case 0x451fb4u: goto label_451fb4;
        case 0x451fb8u: goto label_451fb8;
        case 0x451fbcu: goto label_451fbc;
        case 0x451fc0u: goto label_451fc0;
        case 0x451fc4u: goto label_451fc4;
        case 0x451fc8u: goto label_451fc8;
        case 0x451fccu: goto label_451fcc;
        case 0x451fd0u: goto label_451fd0;
        case 0x451fd4u: goto label_451fd4;
        case 0x451fd8u: goto label_451fd8;
        case 0x451fdcu: goto label_451fdc;
        case 0x451fe0u: goto label_451fe0;
        case 0x451fe4u: goto label_451fe4;
        case 0x451fe8u: goto label_451fe8;
        case 0x451fecu: goto label_451fec;
        case 0x451ff0u: goto label_451ff0;
        case 0x451ff4u: goto label_451ff4;
        case 0x451ff8u: goto label_451ff8;
        case 0x451ffcu: goto label_451ffc;
        case 0x452000u: goto label_452000;
        case 0x452004u: goto label_452004;
        case 0x452008u: goto label_452008;
        case 0x45200cu: goto label_45200c;
        case 0x452010u: goto label_452010;
        case 0x452014u: goto label_452014;
        case 0x452018u: goto label_452018;
        case 0x45201cu: goto label_45201c;
        case 0x452020u: goto label_452020;
        case 0x452024u: goto label_452024;
        case 0x452028u: goto label_452028;
        case 0x45202cu: goto label_45202c;
        case 0x452030u: goto label_452030;
        case 0x452034u: goto label_452034;
        case 0x452038u: goto label_452038;
        case 0x45203cu: goto label_45203c;
        case 0x452040u: goto label_452040;
        case 0x452044u: goto label_452044;
        case 0x452048u: goto label_452048;
        case 0x45204cu: goto label_45204c;
        case 0x452050u: goto label_452050;
        case 0x452054u: goto label_452054;
        case 0x452058u: goto label_452058;
        case 0x45205cu: goto label_45205c;
        case 0x452060u: goto label_452060;
        case 0x452064u: goto label_452064;
        case 0x452068u: goto label_452068;
        case 0x45206cu: goto label_45206c;
        case 0x452070u: goto label_452070;
        case 0x452074u: goto label_452074;
        case 0x452078u: goto label_452078;
        case 0x45207cu: goto label_45207c;
        case 0x452080u: goto label_452080;
        case 0x452084u: goto label_452084;
        case 0x452088u: goto label_452088;
        case 0x45208cu: goto label_45208c;
        case 0x452090u: goto label_452090;
        case 0x452094u: goto label_452094;
        case 0x452098u: goto label_452098;
        case 0x45209cu: goto label_45209c;
        case 0x4520a0u: goto label_4520a0;
        case 0x4520a4u: goto label_4520a4;
        case 0x4520a8u: goto label_4520a8;
        case 0x4520acu: goto label_4520ac;
        case 0x4520b0u: goto label_4520b0;
        case 0x4520b4u: goto label_4520b4;
        case 0x4520b8u: goto label_4520b8;
        case 0x4520bcu: goto label_4520bc;
        case 0x4520c0u: goto label_4520c0;
        case 0x4520c4u: goto label_4520c4;
        case 0x4520c8u: goto label_4520c8;
        case 0x4520ccu: goto label_4520cc;
        case 0x4520d0u: goto label_4520d0;
        case 0x4520d4u: goto label_4520d4;
        case 0x4520d8u: goto label_4520d8;
        case 0x4520dcu: goto label_4520dc;
        case 0x4520e0u: goto label_4520e0;
        case 0x4520e4u: goto label_4520e4;
        case 0x4520e8u: goto label_4520e8;
        case 0x4520ecu: goto label_4520ec;
        case 0x4520f0u: goto label_4520f0;
        case 0x4520f4u: goto label_4520f4;
        case 0x4520f8u: goto label_4520f8;
        case 0x4520fcu: goto label_4520fc;
        case 0x452100u: goto label_452100;
        case 0x452104u: goto label_452104;
        case 0x452108u: goto label_452108;
        case 0x45210cu: goto label_45210c;
        case 0x452110u: goto label_452110;
        case 0x452114u: goto label_452114;
        case 0x452118u: goto label_452118;
        case 0x45211cu: goto label_45211c;
        case 0x452120u: goto label_452120;
        case 0x452124u: goto label_452124;
        case 0x452128u: goto label_452128;
        case 0x45212cu: goto label_45212c;
        case 0x452130u: goto label_452130;
        case 0x452134u: goto label_452134;
        case 0x452138u: goto label_452138;
        case 0x45213cu: goto label_45213c;
        case 0x452140u: goto label_452140;
        case 0x452144u: goto label_452144;
        case 0x452148u: goto label_452148;
        case 0x45214cu: goto label_45214c;
        case 0x452150u: goto label_452150;
        case 0x452154u: goto label_452154;
        case 0x452158u: goto label_452158;
        case 0x45215cu: goto label_45215c;
        case 0x452160u: goto label_452160;
        case 0x452164u: goto label_452164;
        case 0x452168u: goto label_452168;
        case 0x45216cu: goto label_45216c;
        case 0x452170u: goto label_452170;
        case 0x452174u: goto label_452174;
        case 0x452178u: goto label_452178;
        case 0x45217cu: goto label_45217c;
        case 0x452180u: goto label_452180;
        case 0x452184u: goto label_452184;
        case 0x452188u: goto label_452188;
        case 0x45218cu: goto label_45218c;
        case 0x452190u: goto label_452190;
        case 0x452194u: goto label_452194;
        case 0x452198u: goto label_452198;
        case 0x45219cu: goto label_45219c;
        case 0x4521a0u: goto label_4521a0;
        case 0x4521a4u: goto label_4521a4;
        case 0x4521a8u: goto label_4521a8;
        case 0x4521acu: goto label_4521ac;
        case 0x4521b0u: goto label_4521b0;
        case 0x4521b4u: goto label_4521b4;
        case 0x4521b8u: goto label_4521b8;
        case 0x4521bcu: goto label_4521bc;
        case 0x4521c0u: goto label_4521c0;
        case 0x4521c4u: goto label_4521c4;
        case 0x4521c8u: goto label_4521c8;
        case 0x4521ccu: goto label_4521cc;
        case 0x4521d0u: goto label_4521d0;
        case 0x4521d4u: goto label_4521d4;
        case 0x4521d8u: goto label_4521d8;
        case 0x4521dcu: goto label_4521dc;
        case 0x4521e0u: goto label_4521e0;
        case 0x4521e4u: goto label_4521e4;
        case 0x4521e8u: goto label_4521e8;
        case 0x4521ecu: goto label_4521ec;
        case 0x4521f0u: goto label_4521f0;
        case 0x4521f4u: goto label_4521f4;
        case 0x4521f8u: goto label_4521f8;
        case 0x4521fcu: goto label_4521fc;
        case 0x452200u: goto label_452200;
        case 0x452204u: goto label_452204;
        case 0x452208u: goto label_452208;
        case 0x45220cu: goto label_45220c;
        case 0x452210u: goto label_452210;
        case 0x452214u: goto label_452214;
        case 0x452218u: goto label_452218;
        case 0x45221cu: goto label_45221c;
        case 0x452220u: goto label_452220;
        case 0x452224u: goto label_452224;
        case 0x452228u: goto label_452228;
        case 0x45222cu: goto label_45222c;
        case 0x452230u: goto label_452230;
        case 0x452234u: goto label_452234;
        case 0x452238u: goto label_452238;
        case 0x45223cu: goto label_45223c;
        case 0x452240u: goto label_452240;
        case 0x452244u: goto label_452244;
        case 0x452248u: goto label_452248;
        case 0x45224cu: goto label_45224c;
        case 0x452250u: goto label_452250;
        case 0x452254u: goto label_452254;
        case 0x452258u: goto label_452258;
        case 0x45225cu: goto label_45225c;
        case 0x452260u: goto label_452260;
        case 0x452264u: goto label_452264;
        case 0x452268u: goto label_452268;
        case 0x45226cu: goto label_45226c;
        case 0x452270u: goto label_452270;
        case 0x452274u: goto label_452274;
        case 0x452278u: goto label_452278;
        case 0x45227cu: goto label_45227c;
        case 0x452280u: goto label_452280;
        case 0x452284u: goto label_452284;
        case 0x452288u: goto label_452288;
        case 0x45228cu: goto label_45228c;
        case 0x452290u: goto label_452290;
        case 0x452294u: goto label_452294;
        case 0x452298u: goto label_452298;
        case 0x45229cu: goto label_45229c;
        case 0x4522a0u: goto label_4522a0;
        case 0x4522a4u: goto label_4522a4;
        case 0x4522a8u: goto label_4522a8;
        case 0x4522acu: goto label_4522ac;
        case 0x4522b0u: goto label_4522b0;
        case 0x4522b4u: goto label_4522b4;
        case 0x4522b8u: goto label_4522b8;
        case 0x4522bcu: goto label_4522bc;
        case 0x4522c0u: goto label_4522c0;
        case 0x4522c4u: goto label_4522c4;
        case 0x4522c8u: goto label_4522c8;
        case 0x4522ccu: goto label_4522cc;
        case 0x4522d0u: goto label_4522d0;
        case 0x4522d4u: goto label_4522d4;
        case 0x4522d8u: goto label_4522d8;
        case 0x4522dcu: goto label_4522dc;
        case 0x4522e0u: goto label_4522e0;
        case 0x4522e4u: goto label_4522e4;
        case 0x4522e8u: goto label_4522e8;
        case 0x4522ecu: goto label_4522ec;
        case 0x4522f0u: goto label_4522f0;
        case 0x4522f4u: goto label_4522f4;
        case 0x4522f8u: goto label_4522f8;
        case 0x4522fcu: goto label_4522fc;
        case 0x452300u: goto label_452300;
        case 0x452304u: goto label_452304;
        case 0x452308u: goto label_452308;
        case 0x45230cu: goto label_45230c;
        case 0x452310u: goto label_452310;
        case 0x452314u: goto label_452314;
        case 0x452318u: goto label_452318;
        case 0x45231cu: goto label_45231c;
        case 0x452320u: goto label_452320;
        case 0x452324u: goto label_452324;
        case 0x452328u: goto label_452328;
        case 0x45232cu: goto label_45232c;
        case 0x452330u: goto label_452330;
        case 0x452334u: goto label_452334;
        case 0x452338u: goto label_452338;
        case 0x45233cu: goto label_45233c;
        case 0x452340u: goto label_452340;
        case 0x452344u: goto label_452344;
        case 0x452348u: goto label_452348;
        case 0x45234cu: goto label_45234c;
        case 0x452350u: goto label_452350;
        case 0x452354u: goto label_452354;
        case 0x452358u: goto label_452358;
        case 0x45235cu: goto label_45235c;
        case 0x452360u: goto label_452360;
        case 0x452364u: goto label_452364;
        case 0x452368u: goto label_452368;
        case 0x45236cu: goto label_45236c;
        case 0x452370u: goto label_452370;
        case 0x452374u: goto label_452374;
        case 0x452378u: goto label_452378;
        case 0x45237cu: goto label_45237c;
        case 0x452380u: goto label_452380;
        case 0x452384u: goto label_452384;
        case 0x452388u: goto label_452388;
        case 0x45238cu: goto label_45238c;
        case 0x452390u: goto label_452390;
        case 0x452394u: goto label_452394;
        case 0x452398u: goto label_452398;
        case 0x45239cu: goto label_45239c;
        case 0x4523a0u: goto label_4523a0;
        case 0x4523a4u: goto label_4523a4;
        case 0x4523a8u: goto label_4523a8;
        case 0x4523acu: goto label_4523ac;
        case 0x4523b0u: goto label_4523b0;
        case 0x4523b4u: goto label_4523b4;
        case 0x4523b8u: goto label_4523b8;
        case 0x4523bcu: goto label_4523bc;
        case 0x4523c0u: goto label_4523c0;
        case 0x4523c4u: goto label_4523c4;
        case 0x4523c8u: goto label_4523c8;
        case 0x4523ccu: goto label_4523cc;
        case 0x4523d0u: goto label_4523d0;
        case 0x4523d4u: goto label_4523d4;
        case 0x4523d8u: goto label_4523d8;
        case 0x4523dcu: goto label_4523dc;
        case 0x4523e0u: goto label_4523e0;
        case 0x4523e4u: goto label_4523e4;
        case 0x4523e8u: goto label_4523e8;
        case 0x4523ecu: goto label_4523ec;
        case 0x4523f0u: goto label_4523f0;
        case 0x4523f4u: goto label_4523f4;
        case 0x4523f8u: goto label_4523f8;
        case 0x4523fcu: goto label_4523fc;
        case 0x452400u: goto label_452400;
        case 0x452404u: goto label_452404;
        case 0x452408u: goto label_452408;
        case 0x45240cu: goto label_45240c;
        case 0x452410u: goto label_452410;
        case 0x452414u: goto label_452414;
        case 0x452418u: goto label_452418;
        case 0x45241cu: goto label_45241c;
        case 0x452420u: goto label_452420;
        case 0x452424u: goto label_452424;
        case 0x452428u: goto label_452428;
        case 0x45242cu: goto label_45242c;
        case 0x452430u: goto label_452430;
        case 0x452434u: goto label_452434;
        case 0x452438u: goto label_452438;
        case 0x45243cu: goto label_45243c;
        case 0x452440u: goto label_452440;
        case 0x452444u: goto label_452444;
        case 0x452448u: goto label_452448;
        case 0x45244cu: goto label_45244c;
        case 0x452450u: goto label_452450;
        case 0x452454u: goto label_452454;
        case 0x452458u: goto label_452458;
        case 0x45245cu: goto label_45245c;
        case 0x452460u: goto label_452460;
        case 0x452464u: goto label_452464;
        case 0x452468u: goto label_452468;
        case 0x45246cu: goto label_45246c;
        case 0x452470u: goto label_452470;
        case 0x452474u: goto label_452474;
        case 0x452478u: goto label_452478;
        case 0x45247cu: goto label_45247c;
        case 0x452480u: goto label_452480;
        case 0x452484u: goto label_452484;
        case 0x452488u: goto label_452488;
        case 0x45248cu: goto label_45248c;
        case 0x452490u: goto label_452490;
        case 0x452494u: goto label_452494;
        case 0x452498u: goto label_452498;
        case 0x45249cu: goto label_45249c;
        case 0x4524a0u: goto label_4524a0;
        case 0x4524a4u: goto label_4524a4;
        case 0x4524a8u: goto label_4524a8;
        case 0x4524acu: goto label_4524ac;
        case 0x4524b0u: goto label_4524b0;
        case 0x4524b4u: goto label_4524b4;
        case 0x4524b8u: goto label_4524b8;
        case 0x4524bcu: goto label_4524bc;
        case 0x4524c0u: goto label_4524c0;
        case 0x4524c4u: goto label_4524c4;
        case 0x4524c8u: goto label_4524c8;
        case 0x4524ccu: goto label_4524cc;
        case 0x4524d0u: goto label_4524d0;
        case 0x4524d4u: goto label_4524d4;
        case 0x4524d8u: goto label_4524d8;
        case 0x4524dcu: goto label_4524dc;
        case 0x4524e0u: goto label_4524e0;
        case 0x4524e4u: goto label_4524e4;
        case 0x4524e8u: goto label_4524e8;
        case 0x4524ecu: goto label_4524ec;
        case 0x4524f0u: goto label_4524f0;
        case 0x4524f4u: goto label_4524f4;
        case 0x4524f8u: goto label_4524f8;
        case 0x4524fcu: goto label_4524fc;
        case 0x452500u: goto label_452500;
        case 0x452504u: goto label_452504;
        case 0x452508u: goto label_452508;
        case 0x45250cu: goto label_45250c;
        case 0x452510u: goto label_452510;
        case 0x452514u: goto label_452514;
        case 0x452518u: goto label_452518;
        case 0x45251cu: goto label_45251c;
        case 0x452520u: goto label_452520;
        case 0x452524u: goto label_452524;
        case 0x452528u: goto label_452528;
        case 0x45252cu: goto label_45252c;
        case 0x452530u: goto label_452530;
        case 0x452534u: goto label_452534;
        case 0x452538u: goto label_452538;
        case 0x45253cu: goto label_45253c;
        case 0x452540u: goto label_452540;
        case 0x452544u: goto label_452544;
        case 0x452548u: goto label_452548;
        case 0x45254cu: goto label_45254c;
        case 0x452550u: goto label_452550;
        case 0x452554u: goto label_452554;
        case 0x452558u: goto label_452558;
        case 0x45255cu: goto label_45255c;
        case 0x452560u: goto label_452560;
        case 0x452564u: goto label_452564;
        case 0x452568u: goto label_452568;
        case 0x45256cu: goto label_45256c;
        case 0x452570u: goto label_452570;
        case 0x452574u: goto label_452574;
        case 0x452578u: goto label_452578;
        case 0x45257cu: goto label_45257c;
        case 0x452580u: goto label_452580;
        case 0x452584u: goto label_452584;
        case 0x452588u: goto label_452588;
        case 0x45258cu: goto label_45258c;
        case 0x452590u: goto label_452590;
        case 0x452594u: goto label_452594;
        case 0x452598u: goto label_452598;
        case 0x45259cu: goto label_45259c;
        case 0x4525a0u: goto label_4525a0;
        case 0x4525a4u: goto label_4525a4;
        case 0x4525a8u: goto label_4525a8;
        case 0x4525acu: goto label_4525ac;
        case 0x4525b0u: goto label_4525b0;
        case 0x4525b4u: goto label_4525b4;
        case 0x4525b8u: goto label_4525b8;
        case 0x4525bcu: goto label_4525bc;
        case 0x4525c0u: goto label_4525c0;
        case 0x4525c4u: goto label_4525c4;
        case 0x4525c8u: goto label_4525c8;
        case 0x4525ccu: goto label_4525cc;
        case 0x4525d0u: goto label_4525d0;
        case 0x4525d4u: goto label_4525d4;
        case 0x4525d8u: goto label_4525d8;
        case 0x4525dcu: goto label_4525dc;
        case 0x4525e0u: goto label_4525e0;
        case 0x4525e4u: goto label_4525e4;
        case 0x4525e8u: goto label_4525e8;
        case 0x4525ecu: goto label_4525ec;
        case 0x4525f0u: goto label_4525f0;
        case 0x4525f4u: goto label_4525f4;
        case 0x4525f8u: goto label_4525f8;
        case 0x4525fcu: goto label_4525fc;
        case 0x452600u: goto label_452600;
        case 0x452604u: goto label_452604;
        case 0x452608u: goto label_452608;
        case 0x45260cu: goto label_45260c;
        case 0x452610u: goto label_452610;
        case 0x452614u: goto label_452614;
        case 0x452618u: goto label_452618;
        case 0x45261cu: goto label_45261c;
        case 0x452620u: goto label_452620;
        case 0x452624u: goto label_452624;
        case 0x452628u: goto label_452628;
        case 0x45262cu: goto label_45262c;
        case 0x452630u: goto label_452630;
        case 0x452634u: goto label_452634;
        case 0x452638u: goto label_452638;
        case 0x45263cu: goto label_45263c;
        case 0x452640u: goto label_452640;
        case 0x452644u: goto label_452644;
        case 0x452648u: goto label_452648;
        case 0x45264cu: goto label_45264c;
        case 0x452650u: goto label_452650;
        case 0x452654u: goto label_452654;
        case 0x452658u: goto label_452658;
        case 0x45265cu: goto label_45265c;
        case 0x452660u: goto label_452660;
        case 0x452664u: goto label_452664;
        case 0x452668u: goto label_452668;
        case 0x45266cu: goto label_45266c;
        case 0x452670u: goto label_452670;
        case 0x452674u: goto label_452674;
        case 0x452678u: goto label_452678;
        case 0x45267cu: goto label_45267c;
        case 0x452680u: goto label_452680;
        case 0x452684u: goto label_452684;
        case 0x452688u: goto label_452688;
        case 0x45268cu: goto label_45268c;
        case 0x452690u: goto label_452690;
        case 0x452694u: goto label_452694;
        case 0x452698u: goto label_452698;
        case 0x45269cu: goto label_45269c;
        case 0x4526a0u: goto label_4526a0;
        case 0x4526a4u: goto label_4526a4;
        case 0x4526a8u: goto label_4526a8;
        case 0x4526acu: goto label_4526ac;
        case 0x4526b0u: goto label_4526b0;
        case 0x4526b4u: goto label_4526b4;
        case 0x4526b8u: goto label_4526b8;
        case 0x4526bcu: goto label_4526bc;
        case 0x4526c0u: goto label_4526c0;
        case 0x4526c4u: goto label_4526c4;
        case 0x4526c8u: goto label_4526c8;
        case 0x4526ccu: goto label_4526cc;
        case 0x4526d0u: goto label_4526d0;
        case 0x4526d4u: goto label_4526d4;
        case 0x4526d8u: goto label_4526d8;
        case 0x4526dcu: goto label_4526dc;
        case 0x4526e0u: goto label_4526e0;
        case 0x4526e4u: goto label_4526e4;
        case 0x4526e8u: goto label_4526e8;
        case 0x4526ecu: goto label_4526ec;
        case 0x4526f0u: goto label_4526f0;
        case 0x4526f4u: goto label_4526f4;
        case 0x4526f8u: goto label_4526f8;
        case 0x4526fcu: goto label_4526fc;
        case 0x452700u: goto label_452700;
        case 0x452704u: goto label_452704;
        case 0x452708u: goto label_452708;
        case 0x45270cu: goto label_45270c;
        case 0x452710u: goto label_452710;
        case 0x452714u: goto label_452714;
        case 0x452718u: goto label_452718;
        case 0x45271cu: goto label_45271c;
        case 0x452720u: goto label_452720;
        case 0x452724u: goto label_452724;
        case 0x452728u: goto label_452728;
        case 0x45272cu: goto label_45272c;
        case 0x452730u: goto label_452730;
        case 0x452734u: goto label_452734;
        case 0x452738u: goto label_452738;
        case 0x45273cu: goto label_45273c;
        case 0x452740u: goto label_452740;
        case 0x452744u: goto label_452744;
        case 0x452748u: goto label_452748;
        case 0x45274cu: goto label_45274c;
        case 0x452750u: goto label_452750;
        case 0x452754u: goto label_452754;
        case 0x452758u: goto label_452758;
        case 0x45275cu: goto label_45275c;
        case 0x452760u: goto label_452760;
        case 0x452764u: goto label_452764;
        case 0x452768u: goto label_452768;
        case 0x45276cu: goto label_45276c;
        case 0x452770u: goto label_452770;
        case 0x452774u: goto label_452774;
        case 0x452778u: goto label_452778;
        case 0x45277cu: goto label_45277c;
        case 0x452780u: goto label_452780;
        case 0x452784u: goto label_452784;
        case 0x452788u: goto label_452788;
        case 0x45278cu: goto label_45278c;
        case 0x452790u: goto label_452790;
        case 0x452794u: goto label_452794;
        case 0x452798u: goto label_452798;
        case 0x45279cu: goto label_45279c;
        case 0x4527a0u: goto label_4527a0;
        case 0x4527a4u: goto label_4527a4;
        case 0x4527a8u: goto label_4527a8;
        case 0x4527acu: goto label_4527ac;
        case 0x4527b0u: goto label_4527b0;
        case 0x4527b4u: goto label_4527b4;
        case 0x4527b8u: goto label_4527b8;
        case 0x4527bcu: goto label_4527bc;
        case 0x4527c0u: goto label_4527c0;
        case 0x4527c4u: goto label_4527c4;
        case 0x4527c8u: goto label_4527c8;
        case 0x4527ccu: goto label_4527cc;
        case 0x4527d0u: goto label_4527d0;
        case 0x4527d4u: goto label_4527d4;
        case 0x4527d8u: goto label_4527d8;
        case 0x4527dcu: goto label_4527dc;
        case 0x4527e0u: goto label_4527e0;
        case 0x4527e4u: goto label_4527e4;
        case 0x4527e8u: goto label_4527e8;
        case 0x4527ecu: goto label_4527ec;
        case 0x4527f0u: goto label_4527f0;
        case 0x4527f4u: goto label_4527f4;
        case 0x4527f8u: goto label_4527f8;
        case 0x4527fcu: goto label_4527fc;
        case 0x452800u: goto label_452800;
        case 0x452804u: goto label_452804;
        case 0x452808u: goto label_452808;
        case 0x45280cu: goto label_45280c;
        case 0x452810u: goto label_452810;
        case 0x452814u: goto label_452814;
        case 0x452818u: goto label_452818;
        case 0x45281cu: goto label_45281c;
        case 0x452820u: goto label_452820;
        case 0x452824u: goto label_452824;
        case 0x452828u: goto label_452828;
        case 0x45282cu: goto label_45282c;
        case 0x452830u: goto label_452830;
        case 0x452834u: goto label_452834;
        case 0x452838u: goto label_452838;
        case 0x45283cu: goto label_45283c;
        case 0x452840u: goto label_452840;
        case 0x452844u: goto label_452844;
        case 0x452848u: goto label_452848;
        case 0x45284cu: goto label_45284c;
        case 0x452850u: goto label_452850;
        case 0x452854u: goto label_452854;
        case 0x452858u: goto label_452858;
        case 0x45285cu: goto label_45285c;
        case 0x452860u: goto label_452860;
        case 0x452864u: goto label_452864;
        case 0x452868u: goto label_452868;
        case 0x45286cu: goto label_45286c;
        case 0x452870u: goto label_452870;
        case 0x452874u: goto label_452874;
        case 0x452878u: goto label_452878;
        case 0x45287cu: goto label_45287c;
        case 0x452880u: goto label_452880;
        case 0x452884u: goto label_452884;
        case 0x452888u: goto label_452888;
        case 0x45288cu: goto label_45288c;
        case 0x452890u: goto label_452890;
        case 0x452894u: goto label_452894;
        case 0x452898u: goto label_452898;
        case 0x45289cu: goto label_45289c;
        case 0x4528a0u: goto label_4528a0;
        case 0x4528a4u: goto label_4528a4;
        case 0x4528a8u: goto label_4528a8;
        case 0x4528acu: goto label_4528ac;
        case 0x4528b0u: goto label_4528b0;
        case 0x4528b4u: goto label_4528b4;
        case 0x4528b8u: goto label_4528b8;
        case 0x4528bcu: goto label_4528bc;
        case 0x4528c0u: goto label_4528c0;
        case 0x4528c4u: goto label_4528c4;
        case 0x4528c8u: goto label_4528c8;
        case 0x4528ccu: goto label_4528cc;
        case 0x4528d0u: goto label_4528d0;
        case 0x4528d4u: goto label_4528d4;
        case 0x4528d8u: goto label_4528d8;
        case 0x4528dcu: goto label_4528dc;
        case 0x4528e0u: goto label_4528e0;
        case 0x4528e4u: goto label_4528e4;
        case 0x4528e8u: goto label_4528e8;
        case 0x4528ecu: goto label_4528ec;
        case 0x4528f0u: goto label_4528f0;
        case 0x4528f4u: goto label_4528f4;
        case 0x4528f8u: goto label_4528f8;
        case 0x4528fcu: goto label_4528fc;
        case 0x452900u: goto label_452900;
        case 0x452904u: goto label_452904;
        case 0x452908u: goto label_452908;
        case 0x45290cu: goto label_45290c;
        case 0x452910u: goto label_452910;
        case 0x452914u: goto label_452914;
        case 0x452918u: goto label_452918;
        case 0x45291cu: goto label_45291c;
        case 0x452920u: goto label_452920;
        case 0x452924u: goto label_452924;
        case 0x452928u: goto label_452928;
        case 0x45292cu: goto label_45292c;
        case 0x452930u: goto label_452930;
        case 0x452934u: goto label_452934;
        case 0x452938u: goto label_452938;
        case 0x45293cu: goto label_45293c;
        case 0x452940u: goto label_452940;
        case 0x452944u: goto label_452944;
        case 0x452948u: goto label_452948;
        case 0x45294cu: goto label_45294c;
        case 0x452950u: goto label_452950;
        case 0x452954u: goto label_452954;
        case 0x452958u: goto label_452958;
        case 0x45295cu: goto label_45295c;
        case 0x452960u: goto label_452960;
        case 0x452964u: goto label_452964;
        case 0x452968u: goto label_452968;
        case 0x45296cu: goto label_45296c;
        case 0x452970u: goto label_452970;
        case 0x452974u: goto label_452974;
        case 0x452978u: goto label_452978;
        case 0x45297cu: goto label_45297c;
        case 0x452980u: goto label_452980;
        case 0x452984u: goto label_452984;
        case 0x452988u: goto label_452988;
        case 0x45298cu: goto label_45298c;
        case 0x452990u: goto label_452990;
        case 0x452994u: goto label_452994;
        case 0x452998u: goto label_452998;
        case 0x45299cu: goto label_45299c;
        case 0x4529a0u: goto label_4529a0;
        case 0x4529a4u: goto label_4529a4;
        case 0x4529a8u: goto label_4529a8;
        case 0x4529acu: goto label_4529ac;
        case 0x4529b0u: goto label_4529b0;
        case 0x4529b4u: goto label_4529b4;
        case 0x4529b8u: goto label_4529b8;
        case 0x4529bcu: goto label_4529bc;
        case 0x4529c0u: goto label_4529c0;
        case 0x4529c4u: goto label_4529c4;
        case 0x4529c8u: goto label_4529c8;
        case 0x4529ccu: goto label_4529cc;
        case 0x4529d0u: goto label_4529d0;
        case 0x4529d4u: goto label_4529d4;
        case 0x4529d8u: goto label_4529d8;
        case 0x4529dcu: goto label_4529dc;
        case 0x4529e0u: goto label_4529e0;
        case 0x4529e4u: goto label_4529e4;
        case 0x4529e8u: goto label_4529e8;
        case 0x4529ecu: goto label_4529ec;
        case 0x4529f0u: goto label_4529f0;
        case 0x4529f4u: goto label_4529f4;
        case 0x4529f8u: goto label_4529f8;
        case 0x4529fcu: goto label_4529fc;
        case 0x452a00u: goto label_452a00;
        case 0x452a04u: goto label_452a04;
        case 0x452a08u: goto label_452a08;
        case 0x452a0cu: goto label_452a0c;
        case 0x452a10u: goto label_452a10;
        case 0x452a14u: goto label_452a14;
        case 0x452a18u: goto label_452a18;
        case 0x452a1cu: goto label_452a1c;
        case 0x452a20u: goto label_452a20;
        case 0x452a24u: goto label_452a24;
        case 0x452a28u: goto label_452a28;
        case 0x452a2cu: goto label_452a2c;
        case 0x452a30u: goto label_452a30;
        case 0x452a34u: goto label_452a34;
        case 0x452a38u: goto label_452a38;
        case 0x452a3cu: goto label_452a3c;
        case 0x452a40u: goto label_452a40;
        case 0x452a44u: goto label_452a44;
        case 0x452a48u: goto label_452a48;
        case 0x452a4cu: goto label_452a4c;
        case 0x452a50u: goto label_452a50;
        case 0x452a54u: goto label_452a54;
        case 0x452a58u: goto label_452a58;
        case 0x452a5cu: goto label_452a5c;
        case 0x452a60u: goto label_452a60;
        case 0x452a64u: goto label_452a64;
        case 0x452a68u: goto label_452a68;
        case 0x452a6cu: goto label_452a6c;
        case 0x452a70u: goto label_452a70;
        case 0x452a74u: goto label_452a74;
        case 0x452a78u: goto label_452a78;
        case 0x452a7cu: goto label_452a7c;
        case 0x452a80u: goto label_452a80;
        case 0x452a84u: goto label_452a84;
        case 0x452a88u: goto label_452a88;
        case 0x452a8cu: goto label_452a8c;
        case 0x452a90u: goto label_452a90;
        case 0x452a94u: goto label_452a94;
        case 0x452a98u: goto label_452a98;
        case 0x452a9cu: goto label_452a9c;
        case 0x452aa0u: goto label_452aa0;
        case 0x452aa4u: goto label_452aa4;
        case 0x452aa8u: goto label_452aa8;
        case 0x452aacu: goto label_452aac;
        case 0x452ab0u: goto label_452ab0;
        case 0x452ab4u: goto label_452ab4;
        case 0x452ab8u: goto label_452ab8;
        case 0x452abcu: goto label_452abc;
        case 0x452ac0u: goto label_452ac0;
        case 0x452ac4u: goto label_452ac4;
        case 0x452ac8u: goto label_452ac8;
        case 0x452accu: goto label_452acc;
        case 0x452ad0u: goto label_452ad0;
        case 0x452ad4u: goto label_452ad4;
        case 0x452ad8u: goto label_452ad8;
        case 0x452adcu: goto label_452adc;
        case 0x452ae0u: goto label_452ae0;
        case 0x452ae4u: goto label_452ae4;
        case 0x452ae8u: goto label_452ae8;
        case 0x452aecu: goto label_452aec;
        case 0x452af0u: goto label_452af0;
        case 0x452af4u: goto label_452af4;
        case 0x452af8u: goto label_452af8;
        case 0x452afcu: goto label_452afc;
        case 0x452b00u: goto label_452b00;
        case 0x452b04u: goto label_452b04;
        case 0x452b08u: goto label_452b08;
        case 0x452b0cu: goto label_452b0c;
        case 0x452b10u: goto label_452b10;
        case 0x452b14u: goto label_452b14;
        case 0x452b18u: goto label_452b18;
        case 0x452b1cu: goto label_452b1c;
        case 0x452b20u: goto label_452b20;
        case 0x452b24u: goto label_452b24;
        case 0x452b28u: goto label_452b28;
        case 0x452b2cu: goto label_452b2c;
        case 0x452b30u: goto label_452b30;
        case 0x452b34u: goto label_452b34;
        case 0x452b38u: goto label_452b38;
        case 0x452b3cu: goto label_452b3c;
        case 0x452b40u: goto label_452b40;
        case 0x452b44u: goto label_452b44;
        case 0x452b48u: goto label_452b48;
        case 0x452b4cu: goto label_452b4c;
        case 0x452b50u: goto label_452b50;
        case 0x452b54u: goto label_452b54;
        case 0x452b58u: goto label_452b58;
        case 0x452b5cu: goto label_452b5c;
        case 0x452b60u: goto label_452b60;
        case 0x452b64u: goto label_452b64;
        case 0x452b68u: goto label_452b68;
        case 0x452b6cu: goto label_452b6c;
        case 0x452b70u: goto label_452b70;
        case 0x452b74u: goto label_452b74;
        case 0x452b78u: goto label_452b78;
        case 0x452b7cu: goto label_452b7c;
        case 0x452b80u: goto label_452b80;
        case 0x452b84u: goto label_452b84;
        case 0x452b88u: goto label_452b88;
        case 0x452b8cu: goto label_452b8c;
        case 0x452b90u: goto label_452b90;
        case 0x452b94u: goto label_452b94;
        case 0x452b98u: goto label_452b98;
        case 0x452b9cu: goto label_452b9c;
        case 0x452ba0u: goto label_452ba0;
        case 0x452ba4u: goto label_452ba4;
        case 0x452ba8u: goto label_452ba8;
        case 0x452bacu: goto label_452bac;
        case 0x452bb0u: goto label_452bb0;
        case 0x452bb4u: goto label_452bb4;
        case 0x452bb8u: goto label_452bb8;
        case 0x452bbcu: goto label_452bbc;
        case 0x452bc0u: goto label_452bc0;
        case 0x452bc4u: goto label_452bc4;
        case 0x452bc8u: goto label_452bc8;
        case 0x452bccu: goto label_452bcc;
        case 0x452bd0u: goto label_452bd0;
        case 0x452bd4u: goto label_452bd4;
        case 0x452bd8u: goto label_452bd8;
        case 0x452bdcu: goto label_452bdc;
        case 0x452be0u: goto label_452be0;
        case 0x452be4u: goto label_452be4;
        case 0x452be8u: goto label_452be8;
        case 0x452becu: goto label_452bec;
        case 0x452bf0u: goto label_452bf0;
        case 0x452bf4u: goto label_452bf4;
        case 0x452bf8u: goto label_452bf8;
        case 0x452bfcu: goto label_452bfc;
        case 0x452c00u: goto label_452c00;
        case 0x452c04u: goto label_452c04;
        case 0x452c08u: goto label_452c08;
        case 0x452c0cu: goto label_452c0c;
        case 0x452c10u: goto label_452c10;
        case 0x452c14u: goto label_452c14;
        case 0x452c18u: goto label_452c18;
        case 0x452c1cu: goto label_452c1c;
        case 0x452c20u: goto label_452c20;
        case 0x452c24u: goto label_452c24;
        case 0x452c28u: goto label_452c28;
        case 0x452c2cu: goto label_452c2c;
        case 0x452c30u: goto label_452c30;
        case 0x452c34u: goto label_452c34;
        case 0x452c38u: goto label_452c38;
        case 0x452c3cu: goto label_452c3c;
        case 0x452c40u: goto label_452c40;
        case 0x452c44u: goto label_452c44;
        case 0x452c48u: goto label_452c48;
        case 0x452c4cu: goto label_452c4c;
        case 0x452c50u: goto label_452c50;
        case 0x452c54u: goto label_452c54;
        case 0x452c58u: goto label_452c58;
        case 0x452c5cu: goto label_452c5c;
        case 0x452c60u: goto label_452c60;
        case 0x452c64u: goto label_452c64;
        case 0x452c68u: goto label_452c68;
        case 0x452c6cu: goto label_452c6c;
        case 0x452c70u: goto label_452c70;
        case 0x452c74u: goto label_452c74;
        case 0x452c78u: goto label_452c78;
        case 0x452c7cu: goto label_452c7c;
        case 0x452c80u: goto label_452c80;
        case 0x452c84u: goto label_452c84;
        case 0x452c88u: goto label_452c88;
        case 0x452c8cu: goto label_452c8c;
        case 0x452c90u: goto label_452c90;
        case 0x452c94u: goto label_452c94;
        case 0x452c98u: goto label_452c98;
        case 0x452c9cu: goto label_452c9c;
        case 0x452ca0u: goto label_452ca0;
        case 0x452ca4u: goto label_452ca4;
        case 0x452ca8u: goto label_452ca8;
        case 0x452cacu: goto label_452cac;
        case 0x452cb0u: goto label_452cb0;
        case 0x452cb4u: goto label_452cb4;
        case 0x452cb8u: goto label_452cb8;
        case 0x452cbcu: goto label_452cbc;
        case 0x452cc0u: goto label_452cc0;
        case 0x452cc4u: goto label_452cc4;
        case 0x452cc8u: goto label_452cc8;
        case 0x452cccu: goto label_452ccc;
        case 0x452cd0u: goto label_452cd0;
        case 0x452cd4u: goto label_452cd4;
        case 0x452cd8u: goto label_452cd8;
        case 0x452cdcu: goto label_452cdc;
        case 0x452ce0u: goto label_452ce0;
        case 0x452ce4u: goto label_452ce4;
        case 0x452ce8u: goto label_452ce8;
        case 0x452cecu: goto label_452cec;
        case 0x452cf0u: goto label_452cf0;
        case 0x452cf4u: goto label_452cf4;
        case 0x452cf8u: goto label_452cf8;
        case 0x452cfcu: goto label_452cfc;
        case 0x452d00u: goto label_452d00;
        case 0x452d04u: goto label_452d04;
        case 0x452d08u: goto label_452d08;
        case 0x452d0cu: goto label_452d0c;
        case 0x452d10u: goto label_452d10;
        case 0x452d14u: goto label_452d14;
        case 0x452d18u: goto label_452d18;
        case 0x452d1cu: goto label_452d1c;
        case 0x452d20u: goto label_452d20;
        case 0x452d24u: goto label_452d24;
        case 0x452d28u: goto label_452d28;
        case 0x452d2cu: goto label_452d2c;
        case 0x452d30u: goto label_452d30;
        case 0x452d34u: goto label_452d34;
        case 0x452d38u: goto label_452d38;
        case 0x452d3cu: goto label_452d3c;
        case 0x452d40u: goto label_452d40;
        case 0x452d44u: goto label_452d44;
        case 0x452d48u: goto label_452d48;
        case 0x452d4cu: goto label_452d4c;
        case 0x452d50u: goto label_452d50;
        case 0x452d54u: goto label_452d54;
        case 0x452d58u: goto label_452d58;
        case 0x452d5cu: goto label_452d5c;
        case 0x452d60u: goto label_452d60;
        case 0x452d64u: goto label_452d64;
        case 0x452d68u: goto label_452d68;
        case 0x452d6cu: goto label_452d6c;
        case 0x452d70u: goto label_452d70;
        case 0x452d74u: goto label_452d74;
        case 0x452d78u: goto label_452d78;
        case 0x452d7cu: goto label_452d7c;
        case 0x452d80u: goto label_452d80;
        case 0x452d84u: goto label_452d84;
        case 0x452d88u: goto label_452d88;
        case 0x452d8cu: goto label_452d8c;
        case 0x452d90u: goto label_452d90;
        case 0x452d94u: goto label_452d94;
        case 0x452d98u: goto label_452d98;
        case 0x452d9cu: goto label_452d9c;
        case 0x452da0u: goto label_452da0;
        case 0x452da4u: goto label_452da4;
        case 0x452da8u: goto label_452da8;
        case 0x452dacu: goto label_452dac;
        case 0x452db0u: goto label_452db0;
        case 0x452db4u: goto label_452db4;
        case 0x452db8u: goto label_452db8;
        case 0x452dbcu: goto label_452dbc;
        case 0x452dc0u: goto label_452dc0;
        case 0x452dc4u: goto label_452dc4;
        case 0x452dc8u: goto label_452dc8;
        case 0x452dccu: goto label_452dcc;
        case 0x452dd0u: goto label_452dd0;
        case 0x452dd4u: goto label_452dd4;
        case 0x452dd8u: goto label_452dd8;
        case 0x452ddcu: goto label_452ddc;
        case 0x452de0u: goto label_452de0;
        case 0x452de4u: goto label_452de4;
        case 0x452de8u: goto label_452de8;
        case 0x452decu: goto label_452dec;
        case 0x452df0u: goto label_452df0;
        case 0x452df4u: goto label_452df4;
        case 0x452df8u: goto label_452df8;
        case 0x452dfcu: goto label_452dfc;
        case 0x452e00u: goto label_452e00;
        case 0x452e04u: goto label_452e04;
        case 0x452e08u: goto label_452e08;
        case 0x452e0cu: goto label_452e0c;
        case 0x452e10u: goto label_452e10;
        case 0x452e14u: goto label_452e14;
        case 0x452e18u: goto label_452e18;
        case 0x452e1cu: goto label_452e1c;
        case 0x452e20u: goto label_452e20;
        case 0x452e24u: goto label_452e24;
        case 0x452e28u: goto label_452e28;
        case 0x452e2cu: goto label_452e2c;
        case 0x452e30u: goto label_452e30;
        case 0x452e34u: goto label_452e34;
        case 0x452e38u: goto label_452e38;
        case 0x452e3cu: goto label_452e3c;
        case 0x452e40u: goto label_452e40;
        case 0x452e44u: goto label_452e44;
        case 0x452e48u: goto label_452e48;
        case 0x452e4cu: goto label_452e4c;
        case 0x452e50u: goto label_452e50;
        case 0x452e54u: goto label_452e54;
        case 0x452e58u: goto label_452e58;
        case 0x452e5cu: goto label_452e5c;
        case 0x452e60u: goto label_452e60;
        case 0x452e64u: goto label_452e64;
        case 0x452e68u: goto label_452e68;
        case 0x452e6cu: goto label_452e6c;
        case 0x452e70u: goto label_452e70;
        case 0x452e74u: goto label_452e74;
        case 0x452e78u: goto label_452e78;
        case 0x452e7cu: goto label_452e7c;
        case 0x452e80u: goto label_452e80;
        case 0x452e84u: goto label_452e84;
        case 0x452e88u: goto label_452e88;
        case 0x452e8cu: goto label_452e8c;
        case 0x452e90u: goto label_452e90;
        case 0x452e94u: goto label_452e94;
        case 0x452e98u: goto label_452e98;
        case 0x452e9cu: goto label_452e9c;
        case 0x452ea0u: goto label_452ea0;
        case 0x452ea4u: goto label_452ea4;
        case 0x452ea8u: goto label_452ea8;
        case 0x452eacu: goto label_452eac;
        case 0x452eb0u: goto label_452eb0;
        case 0x452eb4u: goto label_452eb4;
        case 0x452eb8u: goto label_452eb8;
        case 0x452ebcu: goto label_452ebc;
        case 0x452ec0u: goto label_452ec0;
        case 0x452ec4u: goto label_452ec4;
        case 0x452ec8u: goto label_452ec8;
        case 0x452eccu: goto label_452ecc;
        case 0x452ed0u: goto label_452ed0;
        case 0x452ed4u: goto label_452ed4;
        case 0x452ed8u: goto label_452ed8;
        case 0x452edcu: goto label_452edc;
        case 0x452ee0u: goto label_452ee0;
        case 0x452ee4u: goto label_452ee4;
        case 0x452ee8u: goto label_452ee8;
        case 0x452eecu: goto label_452eec;
        case 0x452ef0u: goto label_452ef0;
        case 0x452ef4u: goto label_452ef4;
        case 0x452ef8u: goto label_452ef8;
        case 0x452efcu: goto label_452efc;
        case 0x452f00u: goto label_452f00;
        case 0x452f04u: goto label_452f04;
        case 0x452f08u: goto label_452f08;
        case 0x452f0cu: goto label_452f0c;
        case 0x452f10u: goto label_452f10;
        case 0x452f14u: goto label_452f14;
        case 0x452f18u: goto label_452f18;
        case 0x452f1cu: goto label_452f1c;
        case 0x452f20u: goto label_452f20;
        case 0x452f24u: goto label_452f24;
        case 0x452f28u: goto label_452f28;
        case 0x452f2cu: goto label_452f2c;
        case 0x452f30u: goto label_452f30;
        case 0x452f34u: goto label_452f34;
        case 0x452f38u: goto label_452f38;
        case 0x452f3cu: goto label_452f3c;
        case 0x452f40u: goto label_452f40;
        case 0x452f44u: goto label_452f44;
        case 0x452f48u: goto label_452f48;
        case 0x452f4cu: goto label_452f4c;
        case 0x452f50u: goto label_452f50;
        case 0x452f54u: goto label_452f54;
        case 0x452f58u: goto label_452f58;
        case 0x452f5cu: goto label_452f5c;
        case 0x452f60u: goto label_452f60;
        case 0x452f64u: goto label_452f64;
        case 0x452f68u: goto label_452f68;
        case 0x452f6cu: goto label_452f6c;
        case 0x452f70u: goto label_452f70;
        case 0x452f74u: goto label_452f74;
        case 0x452f78u: goto label_452f78;
        case 0x452f7cu: goto label_452f7c;
        case 0x452f80u: goto label_452f80;
        case 0x452f84u: goto label_452f84;
        case 0x452f88u: goto label_452f88;
        case 0x452f8cu: goto label_452f8c;
        case 0x452f90u: goto label_452f90;
        case 0x452f94u: goto label_452f94;
        case 0x452f98u: goto label_452f98;
        case 0x452f9cu: goto label_452f9c;
        case 0x452fa0u: goto label_452fa0;
        case 0x452fa4u: goto label_452fa4;
        case 0x452fa8u: goto label_452fa8;
        case 0x452facu: goto label_452fac;
        case 0x452fb0u: goto label_452fb0;
        case 0x452fb4u: goto label_452fb4;
        case 0x452fb8u: goto label_452fb8;
        case 0x452fbcu: goto label_452fbc;
        case 0x452fc0u: goto label_452fc0;
        case 0x452fc4u: goto label_452fc4;
        case 0x452fc8u: goto label_452fc8;
        case 0x452fccu: goto label_452fcc;
        case 0x452fd0u: goto label_452fd0;
        case 0x452fd4u: goto label_452fd4;
        case 0x452fd8u: goto label_452fd8;
        case 0x452fdcu: goto label_452fdc;
        case 0x452fe0u: goto label_452fe0;
        case 0x452fe4u: goto label_452fe4;
        case 0x452fe8u: goto label_452fe8;
        case 0x452fecu: goto label_452fec;
        case 0x452ff0u: goto label_452ff0;
        case 0x452ff4u: goto label_452ff4;
        case 0x452ff8u: goto label_452ff8;
        case 0x452ffcu: goto label_452ffc;
        case 0x453000u: goto label_453000;
        case 0x453004u: goto label_453004;
        case 0x453008u: goto label_453008;
        case 0x45300cu: goto label_45300c;
        case 0x453010u: goto label_453010;
        case 0x453014u: goto label_453014;
        case 0x453018u: goto label_453018;
        case 0x45301cu: goto label_45301c;
        case 0x453020u: goto label_453020;
        case 0x453024u: goto label_453024;
        case 0x453028u: goto label_453028;
        case 0x45302cu: goto label_45302c;
        case 0x453030u: goto label_453030;
        case 0x453034u: goto label_453034;
        case 0x453038u: goto label_453038;
        case 0x45303cu: goto label_45303c;
        case 0x453040u: goto label_453040;
        case 0x453044u: goto label_453044;
        case 0x453048u: goto label_453048;
        case 0x45304cu: goto label_45304c;
        case 0x453050u: goto label_453050;
        case 0x453054u: goto label_453054;
        case 0x453058u: goto label_453058;
        case 0x45305cu: goto label_45305c;
        case 0x453060u: goto label_453060;
        case 0x453064u: goto label_453064;
        case 0x453068u: goto label_453068;
        case 0x45306cu: goto label_45306c;
        case 0x453070u: goto label_453070;
        case 0x453074u: goto label_453074;
        case 0x453078u: goto label_453078;
        case 0x45307cu: goto label_45307c;
        case 0x453080u: goto label_453080;
        case 0x453084u: goto label_453084;
        case 0x453088u: goto label_453088;
        case 0x45308cu: goto label_45308c;
        case 0x453090u: goto label_453090;
        case 0x453094u: goto label_453094;
        case 0x453098u: goto label_453098;
        case 0x45309cu: goto label_45309c;
        case 0x4530a0u: goto label_4530a0;
        case 0x4530a4u: goto label_4530a4;
        case 0x4530a8u: goto label_4530a8;
        case 0x4530acu: goto label_4530ac;
        case 0x4530b0u: goto label_4530b0;
        case 0x4530b4u: goto label_4530b4;
        case 0x4530b8u: goto label_4530b8;
        case 0x4530bcu: goto label_4530bc;
        case 0x4530c0u: goto label_4530c0;
        case 0x4530c4u: goto label_4530c4;
        case 0x4530c8u: goto label_4530c8;
        case 0x4530ccu: goto label_4530cc;
        case 0x4530d0u: goto label_4530d0;
        case 0x4530d4u: goto label_4530d4;
        case 0x4530d8u: goto label_4530d8;
        case 0x4530dcu: goto label_4530dc;
        case 0x4530e0u: goto label_4530e0;
        case 0x4530e4u: goto label_4530e4;
        case 0x4530e8u: goto label_4530e8;
        case 0x4530ecu: goto label_4530ec;
        case 0x4530f0u: goto label_4530f0;
        case 0x4530f4u: goto label_4530f4;
        case 0x4530f8u: goto label_4530f8;
        case 0x4530fcu: goto label_4530fc;
        case 0x453100u: goto label_453100;
        case 0x453104u: goto label_453104;
        case 0x453108u: goto label_453108;
        case 0x45310cu: goto label_45310c;
        case 0x453110u: goto label_453110;
        case 0x453114u: goto label_453114;
        case 0x453118u: goto label_453118;
        case 0x45311cu: goto label_45311c;
        case 0x453120u: goto label_453120;
        case 0x453124u: goto label_453124;
        case 0x453128u: goto label_453128;
        case 0x45312cu: goto label_45312c;
        case 0x453130u: goto label_453130;
        case 0x453134u: goto label_453134;
        case 0x453138u: goto label_453138;
        case 0x45313cu: goto label_45313c;
        case 0x453140u: goto label_453140;
        case 0x453144u: goto label_453144;
        case 0x453148u: goto label_453148;
        case 0x45314cu: goto label_45314c;
        case 0x453150u: goto label_453150;
        case 0x453154u: goto label_453154;
        default: break;
    }

    ctx->pc = 0x4510d8u;

label_4510d8:
    // 0x4510d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4510d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_4510dc:
    // 0x4510dc: 0x24040c00  addiu       $a0, $zero, 0xC00
    ctx->pc = 0x4510dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_4510e0:
    // 0x4510e0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4510e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_4510e4:
    // 0x4510e4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4510e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_4510e8:
    // 0x4510e8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4510e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_4510ec:
    // 0x4510ec: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x4510ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_4510f0:
    // 0x4510f0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4510f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_4510f4:
    // 0x4510f4: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x4510f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
label_4510f8:
    // 0x4510f8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4510f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_4510fc:
    // 0x4510fc: 0x26534840  addiu       $s3, $s2, 0x4840
    ctx->pc = 0x4510fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 18496));
label_451100:
    // 0x451100: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x451100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_451104:
    // 0x451104: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x451104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_451108:
    // 0x451108: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x451108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_45110c:
    // 0x45110c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x45110cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_451110:
    // 0x451110: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x451110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_451114:
    // 0x451114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x451114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_451118:
    // 0x451118: 0xc1162a0  jal         func_458A80
label_45111c:
    if (ctx->pc == 0x45111Cu) {
        ctx->pc = 0x45111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451118u;
        // 0x45111c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451120u;
        goto label_451120;
    }
    ctx->pc = 0x451118u;
    SET_GPR_U32(ctx, 31, 0x451120u);
    ctx->pc = 0x45111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x451118u;
    // 0x45111c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x451118u, 0x451120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x451120u;
label_451120:
    // 0x451120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x451120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_451124:
    // 0x451124: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x451124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451128:
    // 0x451128: 0xc115d5a  jal         func_457568
label_45112c:
    if (ctx->pc == 0x45112Cu) {
        ctx->pc = 0x45112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451128u;
        // 0x45112c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451130u;
        goto label_451130;
    }
    ctx->pc = 0x451128u;
    SET_GPR_U32(ctx, 31, 0x451130u);
    ctx->pc = 0x45112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x451128u;
    // 0x45112c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x451128u, 0x451130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x451130u;
label_451130:
    // 0x451130: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x451130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_451134:
    // 0x451134: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451138:
    // 0x451138: 0x24a5ebf0  addiu       $a1, $a1, -0x1410
    ctx->pc = 0x451138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962160));
label_45113c:
    // 0x45113c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x45113cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_451140:
    // 0x451140: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x451140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_451144:
    // 0x451144: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451148:
    // 0x451148: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x451148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_45114c:
    // 0x45114c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x45114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_451150:
    // 0x451150: 0x40f809  jalr        $v0
label_451154:
    if (ctx->pc == 0x451154u) {
        ctx->pc = 0x451154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451150u;
        // 0x451154: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451158u;
        goto label_451158;
    }
    ctx->pc = 0x451150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x451158u);
        ctx->pc = 0x451154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451150u;
        // 0x451154: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451150u, 0x451158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451158u;
label_451158:
    // 0x451158: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451158u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45115c:
    // 0x45115c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45115cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451160:
    // 0x451160: 0x8e464840  lw          $a2, 0x4840($s2)
    ctx->pc = 0x451160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18496)));
label_451164:
    // 0x451164: 0x24a5ebf8  addiu       $a1, $a1, -0x1408
    ctx->pc = 0x451164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962168));
label_451168:
    // 0x451168: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45116c:
    // 0x45116c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45116cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451170:
    // 0x451170: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451174:
    // 0x451174: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451178:
    // 0x451178: 0x60f809  jalr        $v1
label_45117c:
    if (ctx->pc == 0x45117Cu) {
        ctx->pc = 0x45117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451178u;
        // 0x45117c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451180u;
        goto label_451180;
    }
    ctx->pc = 0x451178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451180u);
        ctx->pc = 0x45117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451178u;
        // 0x45117c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451178u, 0x451180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451180u;
label_451180:
    // 0x451180: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451184:
    // 0x451184: 0x26314790  addiu       $s1, $s1, 0x4790
    ctx->pc = 0x451184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18320));
label_451188:
    // 0x451188: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x451188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45118c:
    // 0x45118c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45118cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451190:
    // 0x451190: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x451190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451194:
    // 0x451194: 0x24a5ec00  addiu       $a1, $a1, -0x1400
    ctx->pc = 0x451194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962176));
label_451198:
    // 0x451198: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45119c:
    // 0x45119c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45119cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4511a0:
    // 0x4511a0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4511a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4511a4:
    // 0x4511a4: 0x40f809  jalr        $v0
label_4511a8:
    if (ctx->pc == 0x4511A8u) {
        ctx->pc = 0x4511A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511A4u;
        // 0x4511a8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4511ACu;
        goto label_4511ac;
    }
    ctx->pc = 0x4511A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4511ACu);
        ctx->pc = 0x4511A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511A4u;
        // 0x4511a8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4511A4u, 0x4511ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4511ACu;
label_4511ac:
    // 0x4511ac: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4511acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4511b0:
    // 0x4511b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4511b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4511b4:
    // 0x4511b4: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x4511b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_4511b8:
    // 0x4511b8: 0x24a5ec08  addiu       $a1, $a1, -0x13F8
    ctx->pc = 0x4511b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962184));
label_4511bc:
    // 0x4511bc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4511bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4511c0:
    // 0x4511c0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4511c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4511c4:
    // 0x4511c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4511c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4511c8:
    // 0x4511c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4511c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4511cc:
    // 0x4511cc: 0x60f809  jalr        $v1
label_4511d0:
    if (ctx->pc == 0x4511D0u) {
        ctx->pc = 0x4511D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511CCu;
        // 0x4511d0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4511D4u;
        goto label_4511d4;
    }
    ctx->pc = 0x4511CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4511D4u);
        ctx->pc = 0x4511D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511CCu;
        // 0x4511d0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4511CCu, 0x4511D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4511D4u;
label_4511d4:
    // 0x4511d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4511d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4511d8:
    // 0x4511d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4511d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4511dc:
    // 0x4511dc: 0x2448ec10  addiu       $t0, $v0, -0x13F0
    ctx->pc = 0x4511dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962192));
label_4511e0:
    // 0x4511e0: 0x93851479  lbu         $a1, 0x1479($gp)
    ctx->pc = 0x4511e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 5241)));
label_4511e4:
    // 0x4511e4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4511e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4511e8:
    // 0x4511e8: 0x84620040  lh          $v0, 0x40($v1)
    ctx->pc = 0x4511e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_4511ec:
    // 0x4511ec: 0x24670040  addiu       $a3, $v1, 0x40
    ctx->pc = 0x4511ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
label_4511f0:
    // 0x4511f0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_4511f4:
    if (ctx->pc == 0x4511F4u) {
        ctx->pc = 0x4511F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511F0u;
        // 0x4511f4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4511F8u;
        goto label_4511f8;
    }
    ctx->pc = 0x4511F0u;
    {
        const bool branch_taken_0x4511f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4511F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511F0u;
        // 0x4511f4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4511f0) {
            ctx->pc = 0x451204u;
            goto label_451204;
        }
    }
    ctx->pc = 0x4511F8u;
label_4511f8:
    // 0x4511f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4511f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4511fc:
    // 0x4511fc: 0x10000003  b           . + 4 + (0x3 << 2)
label_451200:
    if (ctx->pc == 0x451200u) {
        ctx->pc = 0x451200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511FCu;
        // 0x451200: 0x2446ec18  addiu       $a2, $v0, -0x13E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451204u;
        goto label_451204;
    }
    ctx->pc = 0x4511FCu;
    {
        const bool branch_taken_0x4511fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x451200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4511FCu;
        // 0x451200: 0x2446ec18  addiu       $a2, $v0, -0x13E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4511fc) {
            ctx->pc = 0x45120Cu;
            goto label_45120c;
        }
    }
    ctx->pc = 0x451204u;
label_451204:
    // 0x451204: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x451204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_451208:
    // 0x451208: 0x2446eb90  addiu       $a2, $v0, -0x1470
    ctx->pc = 0x451208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_45120c:
    // 0x45120c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x45120cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_451210:
    // 0x451210: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x451210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_451214:
    // 0x451214: 0x40f809  jalr        $v0
label_451218:
    if (ctx->pc == 0x451218u) {
        ctx->pc = 0x451218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451214u;
        // 0x451218: 0x26904840  addiu       $s0, $s4, 0x4840 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 18496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45121Cu;
        goto label_45121c;
    }
    ctx->pc = 0x451214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45121Cu);
        ctx->pc = 0x451218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451214u;
        // 0x451218: 0x26904840  addiu       $s0, $s4, 0x4840 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 18496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451214u, 0x45121Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45121Cu;
label_45121c:
    // 0x45121c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45121cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451220:
    // 0x451220: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451224:
    // 0x451224: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x451224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_451228:
    // 0x451228: 0x24a5ec20  addiu       $a1, $a1, -0x13E0
    ctx->pc = 0x451228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962208));
label_45122c:
    // 0x45122c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451230:
    // 0x451230: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451234:
    // 0x451234: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451238:
    // 0x451238: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45123c:
    // 0x45123c: 0x60f809  jalr        $v1
label_451240:
    if (ctx->pc == 0x451240u) {
        ctx->pc = 0x451240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45123Cu;
        // 0x451240: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451244u;
        goto label_451244;
    }
    ctx->pc = 0x45123Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451244u);
        ctx->pc = 0x451240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45123Cu;
        // 0x451240: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45123Cu, 0x451244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451244u;
label_451244:
    // 0x451244: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451248:
    // 0x451248: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45124c:
    // 0x45124c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x45124cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_451250:
    // 0x451250: 0x24a5ec28  addiu       $a1, $a1, -0x13D8
    ctx->pc = 0x451250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962216));
label_451254:
    // 0x451254: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451258:
    // 0x451258: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45125c:
    // 0x45125c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45125cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451260:
    // 0x451260: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451264:
    // 0x451264: 0x60f809  jalr        $v1
label_451268:
    if (ctx->pc == 0x451268u) {
        ctx->pc = 0x451268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451264u;
        // 0x451268: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45126Cu;
        goto label_45126c;
    }
    ctx->pc = 0x451264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45126Cu);
        ctx->pc = 0x451268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451264u;
        // 0x451268: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451264u, 0x45126Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45126Cu;
label_45126c:
    // 0x45126c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45126cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451270:
    // 0x451270: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451274:
    // 0x451274: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x451274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_451278:
    // 0x451278: 0x24a5ec30  addiu       $a1, $a1, -0x13D0
    ctx->pc = 0x451278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962224));
label_45127c:
    // 0x45127c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451280:
    // 0x451280: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451284:
    // 0x451284: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451288:
    // 0x451288: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45128c:
    // 0x45128c: 0x60f809  jalr        $v1
label_451290:
    if (ctx->pc == 0x451290u) {
        ctx->pc = 0x451290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45128Cu;
        // 0x451290: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451294u;
        goto label_451294;
    }
    ctx->pc = 0x45128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451294u);
        ctx->pc = 0x451290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45128Cu;
        // 0x451290: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45128Cu, 0x451294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451294u;
label_451294:
    // 0x451294: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451294u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451298:
    // 0x451298: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45129c:
    // 0x45129c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x45129cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_4512a0:
    // 0x4512a0: 0x24a5ec38  addiu       $a1, $a1, -0x13C8
    ctx->pc = 0x4512a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962232));
label_4512a4:
    // 0x4512a4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4512a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4512a8:
    // 0x4512a8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4512a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4512ac:
    // 0x4512ac: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4512acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4512b0:
    // 0x4512b0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4512b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4512b4:
    // 0x4512b4: 0x60f809  jalr        $v1
label_4512b8:
    if (ctx->pc == 0x4512B8u) {
        ctx->pc = 0x4512B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4512B4u;
        // 0x4512b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4512BCu;
        goto label_4512bc;
    }
    ctx->pc = 0x4512B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4512BCu);
        ctx->pc = 0x4512B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4512B4u;
        // 0x4512b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4512B4u, 0x4512BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4512BCu;
label_4512bc:
    // 0x4512bc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4512bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4512c0:
    // 0x4512c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4512c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4512c4:
    // 0x4512c4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x4512c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4512c8:
    // 0x4512c8: 0x24a5ec40  addiu       $a1, $a1, -0x13C0
    ctx->pc = 0x4512c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962240));
label_4512cc:
    // 0x4512cc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4512ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4512d0:
    // 0x4512d0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4512d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4512d4:
    // 0x4512d4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4512d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4512d8:
    // 0x4512d8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4512d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4512dc:
    // 0x4512dc: 0x60f809  jalr        $v1
label_4512e0:
    if (ctx->pc == 0x4512E0u) {
        ctx->pc = 0x4512E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4512DCu;
        // 0x4512e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4512E4u;
        goto label_4512e4;
    }
    ctx->pc = 0x4512DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4512E4u);
        ctx->pc = 0x4512E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4512DCu;
        // 0x4512e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4512DCu, 0x4512E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4512E4u;
label_4512e4:
    // 0x4512e4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4512e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4512e8:
    // 0x4512e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4512e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4512ec:
    // 0x4512ec: 0x8f861438  lw          $a2, 0x1438($gp)
    ctx->pc = 0x4512ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_4512f0:
    // 0x4512f0: 0x2448ec48  addiu       $t0, $v0, -0x13B8
    ctx->pc = 0x4512f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962248));
label_4512f4:
    // 0x4512f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4512f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4512f8:
    // 0x4512f8: 0x8cc50028  lw          $a1, 0x28($a2)
    ctx->pc = 0x4512f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
label_4512fc:
    // 0x4512fc: 0x84620040  lh          $v0, 0x40($v1)
    ctx->pc = 0x4512fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_451300:
    // 0x451300: 0x24670040  addiu       $a3, $v1, 0x40
    ctx->pc = 0x451300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
label_451304:
    // 0x451304: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_451308:
    if (ctx->pc == 0x451308u) {
        ctx->pc = 0x451308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451304u;
        // 0x451308: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45130Cu;
        goto label_45130c;
    }
    ctx->pc = 0x451304u;
    {
        const bool branch_taken_0x451304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x451308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451304u;
        // 0x451308: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x451304) {
            ctx->pc = 0x451324u;
            goto label_451324;
        }
    }
    ctx->pc = 0x45130Cu;
label_45130c:
    // 0x45130c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45130cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_451310:
    // 0x451310: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x451310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_451314:
    // 0x451314: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_451318:
    if (ctx->pc == 0x451318u) {
        ctx->pc = 0x451318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451314u;
        // 0x451318: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45131Cu;
        goto label_45131c;
    }
    ctx->pc = 0x451314u;
    {
        const bool branch_taken_0x451314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x451318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451314u;
        // 0x451318: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x451314) {
            ctx->pc = 0x451348u;
            goto label_451348;
        }
    }
    ctx->pc = 0x45131Cu;
label_45131c:
    // 0x45131c: 0x1000000d  b           . + 4 + (0xD << 2)
label_451320:
    if (ctx->pc == 0x451320u) {
        ctx->pc = 0x451320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45131Cu;
        // 0x451320: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451324u;
        goto label_451324;
    }
    ctx->pc = 0x45131Cu;
    {
        const bool branch_taken_0x45131c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x451320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45131Cu;
        // 0x451320: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45131c) {
            ctx->pc = 0x451354u;
            goto label_451354;
        }
    }
    ctx->pc = 0x451324u;
label_451324:
    // 0x451324: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x451324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_451328:
    // 0x451328: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x451328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_45132c:
    // 0x45132c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_451330:
    if (ctx->pc == 0x451330u) {
        ctx->pc = 0x451330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45132Cu;
        // 0x451330: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451334u;
        goto label_451334;
    }
    ctx->pc = 0x45132Cu;
    {
        const bool branch_taken_0x45132c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x451330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45132Cu;
        // 0x451330: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45132c) {
            ctx->pc = 0x451340u;
            goto label_451340;
        }
    }
    ctx->pc = 0x451334u;
label_451334:
    // 0x451334: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x451334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_451338:
    // 0x451338: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x451338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_45133c:
    // 0x45133c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x45133cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_451340:
    // 0x451340: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_451344:
    if (ctx->pc == 0x451344u) {
        ctx->pc = 0x451344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451340u;
        // 0x451344: 0x24c6002c  addiu       $a2, $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451348u;
        goto label_451348;
    }
    ctx->pc = 0x451340u;
    {
        const bool branch_taken_0x451340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x451344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451340u;
        // 0x451344: 0x24c6002c  addiu       $a2, $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x451340) {
            ctx->pc = 0x451350u;
            goto label_451350;
        }
    }
    ctx->pc = 0x451348u;
label_451348:
    // 0x451348: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x451348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45134c:
    // 0x45134c: 0x2446eb90  addiu       $a2, $v0, -0x1470
    ctx->pc = 0x45134cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_451350:
    // 0x451350: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x451350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_451354:
    // 0x451354: 0x40f809  jalr        $v0
label_451358:
    if (ctx->pc == 0x451358u) {
        ctx->pc = 0x451358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451354u;
        // 0x451358: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45135Cu;
        goto label_45135c;
    }
    ctx->pc = 0x451354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45135Cu);
        ctx->pc = 0x451358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451354u;
        // 0x451358: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451354u, 0x45135Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45135Cu;
label_45135c:
    // 0x45135c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x45135cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451360:
    // 0x451360: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x451360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_451364:
    // 0x451364: 0x8f861438  lw          $a2, 0x1438($gp)
    ctx->pc = 0x451364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_451368:
    // 0x451368: 0x2448ec50  addiu       $t0, $v0, -0x13B0
    ctx->pc = 0x451368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962256));
label_45136c:
    // 0x45136c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x45136cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_451370:
    // 0x451370: 0x8cc50028  lw          $a1, 0x28($a2)
    ctx->pc = 0x451370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
label_451374:
    // 0x451374: 0x84620040  lh          $v0, 0x40($v1)
    ctx->pc = 0x451374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_451378:
    // 0x451378: 0x24670040  addiu       $a3, $v1, 0x40
    ctx->pc = 0x451378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
label_45137c:
    // 0x45137c: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_451380:
    if (ctx->pc == 0x451380u) {
        ctx->pc = 0x451380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45137Cu;
        // 0x451380: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451384u;
        goto label_451384;
    }
    ctx->pc = 0x45137Cu;
    {
        const bool branch_taken_0x45137c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x451380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45137Cu;
        // 0x451380: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45137c) {
            ctx->pc = 0x4513B0u;
            goto label_4513b0;
        }
    }
    ctx->pc = 0x451384u;
label_451384:
    // 0x451384: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x451384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_451388:
    // 0x451388: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x451388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_45138c:
    // 0x45138c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_451390:
    if (ctx->pc == 0x451390u) {
        ctx->pc = 0x451390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45138Cu;
        // 0x451390: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451394u;
        goto label_451394;
    }
    ctx->pc = 0x45138Cu;
    {
        const bool branch_taken_0x45138c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x451390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45138Cu;
        // 0x451390: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45138c) {
            ctx->pc = 0x4513A0u;
            goto label_4513a0;
        }
    }
    ctx->pc = 0x451394u;
label_451394:
    // 0x451394: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x451394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_451398:
    // 0x451398: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x451398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_45139c:
    // 0x45139c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x45139cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4513a0:
    // 0x4513a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_4513a4:
    if (ctx->pc == 0x4513A4u) {
        ctx->pc = 0x4513A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513A0u;
        // 0x4513a4: 0x24c6002c  addiu       $a2, $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4513A8u;
        goto label_4513a8;
    }
    ctx->pc = 0x4513A0u;
    {
        const bool branch_taken_0x4513a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4513A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513A0u;
        // 0x4513a4: 0x24c6002c  addiu       $a2, $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4513a0) {
            ctx->pc = 0x4513C0u;
            goto label_4513c0;
        }
    }
    ctx->pc = 0x4513A8u;
label_4513a8:
    // 0x4513a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_4513ac:
    if (ctx->pc == 0x4513ACu) {
        ctx->pc = 0x4513ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513A8u;
        // 0x4513ac: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4513B0u;
        goto label_4513b0;
    }
    ctx->pc = 0x4513A8u;
    {
        const bool branch_taken_0x4513a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4513ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513A8u;
        // 0x4513ac: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4513a8) {
            ctx->pc = 0x4513CCu;
            goto label_4513cc;
        }
    }
    ctx->pc = 0x4513B0u;
label_4513b0:
    // 0x4513b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4513b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4513b4:
    // 0x4513b4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x4513b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_4513b8:
    // 0x4513b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_4513bc:
    if (ctx->pc == 0x4513BCu) {
        ctx->pc = 0x4513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513B8u;
        // 0x4513bc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4513C0u;
        goto label_4513c0;
    }
    ctx->pc = 0x4513B8u;
    {
        const bool branch_taken_0x4513b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513B8u;
        // 0x4513bc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4513b8) {
            ctx->pc = 0x4513C8u;
            goto label_4513c8;
        }
    }
    ctx->pc = 0x4513C0u;
label_4513c0:
    // 0x4513c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4513c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4513c4:
    // 0x4513c4: 0x2446eb90  addiu       $a2, $v0, -0x1470
    ctx->pc = 0x4513c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_4513c8:
    // 0x4513c8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4513c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4513cc:
    // 0x4513cc: 0x40f809  jalr        $v0
label_4513d0:
    if (ctx->pc == 0x4513D0u) {
        ctx->pc = 0x4513D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513CCu;
        // 0x4513d0: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4513D4u;
        goto label_4513d4;
    }
    ctx->pc = 0x4513CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4513D4u);
        ctx->pc = 0x4513D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513CCu;
        // 0x4513d0: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4513CCu, 0x4513D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4513D4u;
label_4513d4:
    // 0x4513d4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4513d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4513d8:
    // 0x4513d8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4513d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_4513dc:
    // 0x4513dc: 0x24504860  addiu       $s0, $v0, 0x4860
    ctx->pc = 0x4513dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18528));
label_4513e0:
    // 0x4513e0: 0x8c464860  lw          $a2, 0x4860($v0)
    ctx->pc = 0x4513e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18528)));
label_4513e4:
    // 0x4513e4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x4513e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4513e8:
    // 0x4513e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4513e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4513ec:
    // 0x4513ec: 0x24a5ec58  addiu       $a1, $a1, -0x13A8
    ctx->pc = 0x4513ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962264));
label_4513f0:
    // 0x4513f0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4513f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4513f4:
    // 0x4513f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4513f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4513f8:
    // 0x4513f8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4513f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4513fc:
    // 0x4513fc: 0x40f809  jalr        $v0
label_451400:
    if (ctx->pc == 0x451400u) {
        ctx->pc = 0x451400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513FCu;
        // 0x451400: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451404u;
        goto label_451404;
    }
    ctx->pc = 0x4513FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x451404u);
        ctx->pc = 0x451400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4513FCu;
        // 0x451400: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4513FCu, 0x451404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451404u;
label_451404:
    // 0x451404: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451404u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451408:
    // 0x451408: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45140c:
    // 0x45140c: 0x8e0601d4  lw          $a2, 0x1D4($s0)
    ctx->pc = 0x45140cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
label_451410:
    // 0x451410: 0x24a5ec60  addiu       $a1, $a1, -0x13A0
    ctx->pc = 0x451410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962272));
label_451414:
    // 0x451414: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451418:
    // 0x451418: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45141c:
    // 0x45141c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45141cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451420:
    // 0x451420: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451424:
    // 0x451424: 0x60f809  jalr        $v1
label_451428:
    if (ctx->pc == 0x451428u) {
        ctx->pc = 0x451428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451424u;
        // 0x451428: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45142Cu;
        goto label_45142c;
    }
    ctx->pc = 0x451424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45142Cu);
        ctx->pc = 0x451428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451424u;
        // 0x451428: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451424u, 0x45142Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45142Cu;
label_45142c:
    // 0x45142c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45142cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451430:
    // 0x451430: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451434:
    // 0x451434: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x451434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_451438:
    // 0x451438: 0x24a5ec68  addiu       $a1, $a1, -0x1398
    ctx->pc = 0x451438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962280));
label_45143c:
    // 0x45143c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451440:
    // 0x451440: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451444:
    // 0x451444: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451448:
    // 0x451448: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45144c:
    // 0x45144c: 0x60f809  jalr        $v1
label_451450:
    if (ctx->pc == 0x451450u) {
        ctx->pc = 0x451450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45144Cu;
        // 0x451450: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451454u;
        goto label_451454;
    }
    ctx->pc = 0x45144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451454u);
        ctx->pc = 0x451450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45144Cu;
        // 0x451450: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45144Cu, 0x451454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451454u;
label_451454:
    // 0x451454: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451454u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451458:
    // 0x451458: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45145c:
    // 0x45145c: 0x8e0601d8  lw          $a2, 0x1D8($s0)
    ctx->pc = 0x45145cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
label_451460:
    // 0x451460: 0x24a5ec70  addiu       $a1, $a1, -0x1390
    ctx->pc = 0x451460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962288));
label_451464:
    // 0x451464: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451468:
    // 0x451468: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45146c:
    // 0x45146c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45146cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451470:
    // 0x451470: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451474:
    // 0x451474: 0x60f809  jalr        $v1
label_451478:
    if (ctx->pc == 0x451478u) {
        ctx->pc = 0x451478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451474u;
        // 0x451478: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45147Cu;
        goto label_45147c;
    }
    ctx->pc = 0x451474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45147Cu);
        ctx->pc = 0x451478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451474u;
        // 0x451478: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451474u, 0x45147Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45147Cu;
label_45147c:
    // 0x45147c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45147cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451480:
    // 0x451480: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451484:
    // 0x451484: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x451484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_451488:
    // 0x451488: 0x24a5ec78  addiu       $a1, $a1, -0x1388
    ctx->pc = 0x451488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962296));
label_45148c:
    // 0x45148c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45148cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451490:
    // 0x451490: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451494:
    // 0x451494: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451498:
    // 0x451498: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45149c:
    // 0x45149c: 0x60f809  jalr        $v1
label_4514a0:
    if (ctx->pc == 0x4514A0u) {
        ctx->pc = 0x4514A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45149Cu;
        // 0x4514a0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4514A4u;
        goto label_4514a4;
    }
    ctx->pc = 0x45149Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4514A4u);
        ctx->pc = 0x4514A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45149Cu;
        // 0x4514a0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45149Cu, 0x4514A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4514A4u;
label_4514a4:
    // 0x4514a4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4514a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4514a8:
    // 0x4514a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4514a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4514ac:
    // 0x4514ac: 0x8e0601dc  lw          $a2, 0x1DC($s0)
    ctx->pc = 0x4514acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_4514b0:
    // 0x4514b0: 0x24a5ec80  addiu       $a1, $a1, -0x1380
    ctx->pc = 0x4514b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962304));
label_4514b4:
    // 0x4514b4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4514b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4514b8:
    // 0x4514b8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4514b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4514bc:
    // 0x4514bc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4514bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4514c0:
    // 0x4514c0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4514c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4514c4:
    // 0x4514c4: 0x60f809  jalr        $v1
label_4514c8:
    if (ctx->pc == 0x4514C8u) {
        ctx->pc = 0x4514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4514C4u;
        // 0x4514c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4514CCu;
        goto label_4514cc;
    }
    ctx->pc = 0x4514C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4514CCu);
        ctx->pc = 0x4514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4514C4u;
        // 0x4514c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4514C4u, 0x4514CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4514CCu;
label_4514cc:
    // 0x4514cc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4514ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4514d0:
    // 0x4514d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4514d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4514d4:
    // 0x4514d4: 0x92060010  lbu         $a2, 0x10($s0)
    ctx->pc = 0x4514d4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_4514d8:
    // 0x4514d8: 0x24a5ec88  addiu       $a1, $a1, -0x1378
    ctx->pc = 0x4514d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962312));
label_4514dc:
    // 0x4514dc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4514dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4514e0:
    // 0x4514e0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4514e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4514e4:
    // 0x4514e4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4514e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4514e8:
    // 0x4514e8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4514e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4514ec:
    // 0x4514ec: 0x60f809  jalr        $v1
label_4514f0:
    if (ctx->pc == 0x4514F0u) {
        ctx->pc = 0x4514F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4514ECu;
        // 0x4514f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4514F4u;
        goto label_4514f4;
    }
    ctx->pc = 0x4514ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4514F4u);
        ctx->pc = 0x4514F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4514ECu;
        // 0x4514f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4514ECu, 0x4514F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4514F4u;
label_4514f4:
    // 0x4514f4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4514f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4514f8:
    // 0x4514f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4514f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4514fc:
    // 0x4514fc: 0x920601e4  lbu         $a2, 0x1E4($s0)
    ctx->pc = 0x4514fcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 484)));
label_451500:
    // 0x451500: 0x24a5ec90  addiu       $a1, $a1, -0x1370
    ctx->pc = 0x451500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962320));
label_451504:
    // 0x451504: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451508:
    // 0x451508: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45150c:
    // 0x45150c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45150cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451510:
    // 0x451510: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451514:
    // 0x451514: 0x60f809  jalr        $v1
label_451518:
    if (ctx->pc == 0x451518u) {
        ctx->pc = 0x451518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451514u;
        // 0x451518: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45151Cu;
        goto label_45151c;
    }
    ctx->pc = 0x451514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45151Cu);
        ctx->pc = 0x451518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451514u;
        // 0x451518: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451514u, 0x45151Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45151Cu;
label_45151c:
    // 0x45151c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45151cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451520:
    // 0x451520: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451524:
    // 0x451524: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x451524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_451528:
    // 0x451528: 0x24a5ec98  addiu       $a1, $a1, -0x1368
    ctx->pc = 0x451528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962328));
label_45152c:
    // 0x45152c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45152cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451530:
    // 0x451530: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451534:
    // 0x451534: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451538:
    // 0x451538: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45153c:
    // 0x45153c: 0x60f809  jalr        $v1
label_451540:
    if (ctx->pc == 0x451540u) {
        ctx->pc = 0x451540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45153Cu;
        // 0x451540: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451544u;
        goto label_451544;
    }
    ctx->pc = 0x45153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451544u);
        ctx->pc = 0x451540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45153Cu;
        // 0x451540: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45153Cu, 0x451544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451544u;
label_451544:
    // 0x451544: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451544u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451548:
    // 0x451548: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45154c:
    // 0x45154c: 0x8e0601ec  lw          $a2, 0x1EC($s0)
    ctx->pc = 0x45154cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_451550:
    // 0x451550: 0x24a5eca0  addiu       $a1, $a1, -0x1360
    ctx->pc = 0x451550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962336));
label_451554:
    // 0x451554: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451558:
    // 0x451558: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45155c:
    // 0x45155c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45155cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451560:
    // 0x451560: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451564:
    // 0x451564: 0x60f809  jalr        $v1
label_451568:
    if (ctx->pc == 0x451568u) {
        ctx->pc = 0x451568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451564u;
        // 0x451568: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45156Cu;
        goto label_45156c;
    }
    ctx->pc = 0x451564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45156Cu);
        ctx->pc = 0x451568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451564u;
        // 0x451568: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451564u, 0x45156Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45156Cu;
label_45156c:
    // 0x45156c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45156cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451570:
    // 0x451570: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451574:
    // 0x451574: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x451574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_451578:
    // 0x451578: 0x24a5eca8  addiu       $a1, $a1, -0x1358
    ctx->pc = 0x451578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962344));
label_45157c:
    // 0x45157c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45157cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451580:
    // 0x451580: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451584:
    // 0x451584: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451588:
    // 0x451588: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45158c:
    // 0x45158c: 0x60f809  jalr        $v1
label_451590:
    if (ctx->pc == 0x451590u) {
        ctx->pc = 0x451590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45158Cu;
        // 0x451590: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451594u;
        goto label_451594;
    }
    ctx->pc = 0x45158Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451594u);
        ctx->pc = 0x451590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45158Cu;
        // 0x451590: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45158Cu, 0x451594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451594u;
label_451594:
    // 0x451594: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451594u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451598:
    // 0x451598: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45159c:
    // 0x45159c: 0x8e0601ec  lw          $a2, 0x1EC($s0)
    ctx->pc = 0x45159cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_4515a0:
    // 0x4515a0: 0x24a5ecb0  addiu       $a1, $a1, -0x1350
    ctx->pc = 0x4515a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962352));
label_4515a4:
    // 0x4515a4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4515a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4515a8:
    // 0x4515a8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4515a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4515ac:
    // 0x4515ac: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4515acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4515b0:
    // 0x4515b0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4515b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4515b4:
    // 0x4515b4: 0x60f809  jalr        $v1
label_4515b8:
    if (ctx->pc == 0x4515B8u) {
        ctx->pc = 0x4515B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4515B4u;
        // 0x4515b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4515BCu;
        goto label_4515bc;
    }
    ctx->pc = 0x4515B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4515BCu);
        ctx->pc = 0x4515B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4515B4u;
        // 0x4515b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4515B4u, 0x4515BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4515BCu;
label_4515bc:
    // 0x4515bc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4515bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4515c0:
    // 0x4515c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4515c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4515c4:
    // 0x4515c4: 0x8f821424  lw          $v0, 0x1424($gp)
    ctx->pc = 0x4515c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
label_4515c8:
    // 0x4515c8: 0x24a5ecb8  addiu       $a1, $a1, -0x1348
    ctx->pc = 0x4515c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962360));
label_4515cc:
    // 0x4515cc: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x4515ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4515d0:
    // 0x4515d0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4515d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4515d4:
    // 0x4515d4: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x4515d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_4515d8:
    // 0x4515d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4515d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4515dc:
    // 0x4515dc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4515dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4515e0:
    // 0x4515e0: 0x40f809  jalr        $v0
label_4515e4:
    if (ctx->pc == 0x4515E4u) {
        ctx->pc = 0x4515E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4515E0u;
        // 0x4515e4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4515E8u;
        goto label_4515e8;
    }
    ctx->pc = 0x4515E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4515E8u);
        ctx->pc = 0x4515E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4515E0u;
        // 0x4515e4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4515E0u, 0x4515E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4515E8u;
label_4515e8:
    // 0x4515e8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4515e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4515ec:
    // 0x4515ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4515ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4515f0:
    // 0x4515f0: 0x8f821424  lw          $v0, 0x1424($gp)
    ctx->pc = 0x4515f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
label_4515f4:
    // 0x4515f4: 0x24a5ecc0  addiu       $a1, $a1, -0x1340
    ctx->pc = 0x4515f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962368));
label_4515f8:
    // 0x4515f8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x4515f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4515fc:
    // 0x4515fc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4515fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451600:
    // 0x451600: 0x8c460040  lw          $a2, 0x40($v0)
    ctx->pc = 0x451600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_451604:
    // 0x451604: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x451604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_451608:
    // 0x451608: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x451608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45160c:
    // 0x45160c: 0x40f809  jalr        $v0
label_451610:
    if (ctx->pc == 0x451610u) {
        ctx->pc = 0x451610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45160Cu;
        // 0x451610: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451614u;
        goto label_451614;
    }
    ctx->pc = 0x45160Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x451614u);
        ctx->pc = 0x451610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45160Cu;
        // 0x451610: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45160Cu, 0x451614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451614u;
label_451614:
    // 0x451614: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451614u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451618:
    // 0x451618: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45161c:
    // 0x45161c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x45161cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_451620:
    // 0x451620: 0x24a5ecc8  addiu       $a1, $a1, -0x1338
    ctx->pc = 0x451620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962376));
label_451624:
    // 0x451624: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451628:
    // 0x451628: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45162c:
    // 0x45162c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45162cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451630:
    // 0x451630: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451634:
    // 0x451634: 0x60f809  jalr        $v1
label_451638:
    if (ctx->pc == 0x451638u) {
        ctx->pc = 0x451638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451634u;
        // 0x451638: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45163Cu;
        goto label_45163c;
    }
    ctx->pc = 0x451634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45163Cu);
        ctx->pc = 0x451638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451634u;
        // 0x451638: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451634u, 0x45163Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45163Cu;
label_45163c:
    // 0x45163c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45163cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451640:
    // 0x451640: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451644:
    // 0x451644: 0x8e0601dc  lw          $a2, 0x1DC($s0)
    ctx->pc = 0x451644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_451648:
    // 0x451648: 0x24a5ecd0  addiu       $a1, $a1, -0x1330
    ctx->pc = 0x451648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962384));
label_45164c:
    // 0x45164c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45164cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451650:
    // 0x451650: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451654:
    // 0x451654: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451658:
    // 0x451658: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45165c:
    // 0x45165c: 0x60f809  jalr        $v1
label_451660:
    if (ctx->pc == 0x451660u) {
        ctx->pc = 0x451660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45165Cu;
        // 0x451660: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451664u;
        goto label_451664;
    }
    ctx->pc = 0x45165Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451664u);
        ctx->pc = 0x451660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45165Cu;
        // 0x451660: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45165Cu, 0x451664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451664u;
label_451664:
    // 0x451664: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451664u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451668:
    // 0x451668: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45166c:
    // 0x45166c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x45166cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_451670:
    // 0x451670: 0x24a51ee8  addiu       $a1, $a1, 0x1EE8
    ctx->pc = 0x451670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7912));
label_451674:
    // 0x451674: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451678:
    // 0x451678: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45167c:
    // 0x45167c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45167cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451680:
    // 0x451680: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451684:
    // 0x451684: 0x60f809  jalr        $v1
label_451688:
    if (ctx->pc == 0x451688u) {
        ctx->pc = 0x451688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451684u;
        // 0x451688: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45168Cu;
        goto label_45168c;
    }
    ctx->pc = 0x451684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45168Cu);
        ctx->pc = 0x451688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451684u;
        // 0x451688: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451684u, 0x45168Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45168Cu;
label_45168c:
    // 0x45168c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45168cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451690:
    // 0x451690: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451694:
    // 0x451694: 0x8e0601e8  lw          $a2, 0x1E8($s0)
    ctx->pc = 0x451694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_451698:
    // 0x451698: 0x24a51ef8  addiu       $a1, $a1, 0x1EF8
    ctx->pc = 0x451698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7928));
label_45169c:
    // 0x45169c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45169cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4516a0:
    // 0x4516a0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4516a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4516a4:
    // 0x4516a4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4516a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4516a8:
    // 0x4516a8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4516a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4516ac:
    // 0x4516ac: 0x60f809  jalr        $v1
label_4516b0:
    if (ctx->pc == 0x4516B0u) {
        ctx->pc = 0x4516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4516ACu;
        // 0x4516b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4516B4u;
        goto label_4516b4;
    }
    ctx->pc = 0x4516ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4516B4u);
        ctx->pc = 0x4516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4516ACu;
        // 0x4516b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4516ACu, 0x4516B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4516B4u;
label_4516b4:
    // 0x4516b4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4516b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4516b8:
    // 0x4516b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4516b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4516bc:
    // 0x4516bc: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x4516bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4516c0:
    // 0x4516c0: 0x24a51f08  addiu       $a1, $a1, 0x1F08
    ctx->pc = 0x4516c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7944));
label_4516c4:
    // 0x4516c4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4516c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4516c8:
    // 0x4516c8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4516c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4516cc:
    // 0x4516cc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4516ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4516d0:
    // 0x4516d0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4516d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4516d4:
    // 0x4516d4: 0x60f809  jalr        $v1
label_4516d8:
    if (ctx->pc == 0x4516D8u) {
        ctx->pc = 0x4516D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4516D4u;
        // 0x4516d8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4516DCu;
        goto label_4516dc;
    }
    ctx->pc = 0x4516D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4516DCu);
        ctx->pc = 0x4516D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4516D4u;
        // 0x4516d8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4516D4u, 0x4516DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4516DCu;
label_4516dc:
    // 0x4516dc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4516dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4516e0:
    // 0x4516e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4516e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4516e4:
    // 0x4516e4: 0x8e0601ec  lw          $a2, 0x1EC($s0)
    ctx->pc = 0x4516e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_4516e8:
    // 0x4516e8: 0x24a51f18  addiu       $a1, $a1, 0x1F18
    ctx->pc = 0x4516e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7960));
label_4516ec:
    // 0x4516ec: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4516ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4516f0:
    // 0x4516f0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4516f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4516f4:
    // 0x4516f4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4516f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4516f8:
    // 0x4516f8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4516f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4516fc:
    // 0x4516fc: 0x60f809  jalr        $v1
label_451700:
    if (ctx->pc == 0x451700u) {
        ctx->pc = 0x451700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4516FCu;
        // 0x451700: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451704u;
        goto label_451704;
    }
    ctx->pc = 0x4516FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451704u);
        ctx->pc = 0x451700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4516FCu;
        // 0x451700: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4516FCu, 0x451704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451704u;
label_451704:
    // 0x451704: 0x26844840  addiu       $a0, $s4, 0x4840
    ctx->pc = 0x451704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 18496));
label_451708:
    // 0x451708: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x451708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_45170c:
    // 0x45170c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x45170cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_451710:
    // 0x451710: 0x1443003e  bne         $v0, $v1, . + 4 + (0x3E << 2)
label_451714:
    if (ctx->pc == 0x451714u) {
        ctx->pc = 0x451714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451710u;
        // 0x451714: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451718u;
        goto label_451718;
    }
    ctx->pc = 0x451710u;
    {
        const bool branch_taken_0x451710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x451714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451710u;
        // 0x451714: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x451710) {
            ctx->pc = 0x45180Cu;
            goto label_45180c;
        }
    }
    ctx->pc = 0x451718u;
label_451718:
    // 0x451718: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45171c:
    // 0x45171c: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x45171cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_451720:
    // 0x451720: 0x24a5ecd8  addiu       $a1, $a1, -0x1328
    ctx->pc = 0x451720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962392));
label_451724:
    // 0x451724: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451728:
    // 0x451728: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45172c:
    // 0x45172c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45172cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451730:
    // 0x451730: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451734:
    // 0x451734: 0x60f809  jalr        $v1
label_451738:
    if (ctx->pc == 0x451738u) {
        ctx->pc = 0x451738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451734u;
        // 0x451738: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45173Cu;
        goto label_45173c;
    }
    ctx->pc = 0x451734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45173Cu);
        ctx->pc = 0x451738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451734u;
        // 0x451738: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451734u, 0x45173Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45173Cu;
label_45173c:
    // 0x45173c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45173cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451740:
    // 0x451740: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451744:
    // 0x451744: 0x8e06039c  lw          $a2, 0x39C($s0)
    ctx->pc = 0x451744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 924)));
label_451748:
    // 0x451748: 0x24a5ece0  addiu       $a1, $a1, -0x1320
    ctx->pc = 0x451748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962400));
label_45174c:
    // 0x45174c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45174cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451750:
    // 0x451750: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451754:
    // 0x451754: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451758:
    // 0x451758: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45175c:
    // 0x45175c: 0x60f809  jalr        $v1
label_451760:
    if (ctx->pc == 0x451760u) {
        ctx->pc = 0x451760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45175Cu;
        // 0x451760: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451764u;
        goto label_451764;
    }
    ctx->pc = 0x45175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451764u);
        ctx->pc = 0x451760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45175Cu;
        // 0x451760: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45175Cu, 0x451764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451764u;
label_451764:
    // 0x451764: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451764u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451768:
    // 0x451768: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45176c:
    // 0x45176c: 0x8e0601cc  lw          $a2, 0x1CC($s0)
    ctx->pc = 0x45176cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 460)));
label_451770:
    // 0x451770: 0x24a5ece8  addiu       $a1, $a1, -0x1318
    ctx->pc = 0x451770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962408));
label_451774:
    // 0x451774: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451778:
    // 0x451778: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45177c:
    // 0x45177c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45177cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451780:
    // 0x451780: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451784:
    // 0x451784: 0x60f809  jalr        $v1
label_451788:
    if (ctx->pc == 0x451788u) {
        ctx->pc = 0x451788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451784u;
        // 0x451788: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45178Cu;
        goto label_45178c;
    }
    ctx->pc = 0x451784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45178Cu);
        ctx->pc = 0x451788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451784u;
        // 0x451788: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451784u, 0x45178Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45178Cu;
label_45178c:
    // 0x45178c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x45178cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451790:
    // 0x451790: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451794:
    // 0x451794: 0x8e0603a0  lw          $a2, 0x3A0($s0)
    ctx->pc = 0x451794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 928)));
label_451798:
    // 0x451798: 0x24a5ecf0  addiu       $a1, $a1, -0x1310
    ctx->pc = 0x451798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962416));
label_45179c:
    // 0x45179c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45179cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4517a0:
    // 0x4517a0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4517a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4517a4:
    // 0x4517a4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4517a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4517a8:
    // 0x4517a8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4517a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4517ac:
    // 0x4517ac: 0x60f809  jalr        $v1
label_4517b0:
    if (ctx->pc == 0x4517B0u) {
        ctx->pc = 0x4517B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4517ACu;
        // 0x4517b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4517B4u;
        goto label_4517b4;
    }
    ctx->pc = 0x4517ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4517B4u);
        ctx->pc = 0x4517B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4517ACu;
        // 0x4517b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4517ACu, 0x4517B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4517B4u;
label_4517b4:
    // 0x4517b4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4517b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4517b8:
    // 0x4517b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4517b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4517bc:
    // 0x4517bc: 0x8e0601d0  lw          $a2, 0x1D0($s0)
    ctx->pc = 0x4517bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_4517c0:
    // 0x4517c0: 0x24a51f28  addiu       $a1, $a1, 0x1F28
    ctx->pc = 0x4517c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7976));
label_4517c4:
    // 0x4517c4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4517c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4517c8:
    // 0x4517c8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4517c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4517cc:
    // 0x4517cc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4517ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4517d0:
    // 0x4517d0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4517d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4517d4:
    // 0x4517d4: 0x60f809  jalr        $v1
label_4517d8:
    if (ctx->pc == 0x4517D8u) {
        ctx->pc = 0x4517D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4517D4u;
        // 0x4517d8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4517DCu;
        goto label_4517dc;
    }
    ctx->pc = 0x4517D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4517DCu);
        ctx->pc = 0x4517D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4517D4u;
        // 0x4517d8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4517D4u, 0x4517DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4517DCu;
label_4517dc:
    // 0x4517dc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4517dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4517e0:
    // 0x4517e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4517e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4517e4:
    // 0x4517e4: 0x8e0603a4  lw          $a2, 0x3A4($s0)
    ctx->pc = 0x4517e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 932)));
label_4517e8:
    // 0x4517e8: 0x24a51f38  addiu       $a1, $a1, 0x1F38
    ctx->pc = 0x4517e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7992));
label_4517ec:
    // 0x4517ec: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4517ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4517f0:
    // 0x4517f0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4517f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4517f4:
    // 0x4517f4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4517f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4517f8:
    // 0x4517f8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4517f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4517fc:
    // 0x4517fc: 0x60f809  jalr        $v1
label_451800:
    if (ctx->pc == 0x451800u) {
        ctx->pc = 0x451800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4517FCu;
        // 0x451800: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451804u;
        goto label_451804;
    }
    ctx->pc = 0x4517FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451804u);
        ctx->pc = 0x451800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4517FCu;
        // 0x451800: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4517FCu, 0x451804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451804u;
label_451804:
    // 0x451804: 0x10000621  b           . + 4 + (0x621 << 2)
label_451808:
    if (ctx->pc == 0x451808u) {
        ctx->pc = 0x45180Cu;
        goto label_45180c;
    }
    ctx->pc = 0x451804u;
    {
        const bool branch_taken_0x451804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x451804) {
            ctx->pc = 0x45308Cu;
            goto label_45308c;
        }
    }
    ctx->pc = 0x45180Cu;
label_45180c:
    // 0x45180c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45180cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451810:
    // 0x451810: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x451810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_451814:
    // 0x451814: 0x24a51f48  addiu       $a1, $a1, 0x1F48
    ctx->pc = 0x451814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8008));
label_451818:
    // 0x451818: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45181c:
    // 0x45181c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45181cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451820:
    // 0x451820: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x451820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_451824:
    // 0x451824: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x451824u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_451828:
    // 0x451828: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45182c:
    // 0x45182c: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x45182cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
label_451830:
    // 0x451830: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451834:
    // 0x451834: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x451834u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_451838:
    // 0x451838: 0x60f809  jalr        $v1
label_45183c:
    if (ctx->pc == 0x45183Cu) {
        ctx->pc = 0x45183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451838u;
        // 0x45183c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451840u;
        goto label_451840;
    }
    ctx->pc = 0x451838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451840u);
        ctx->pc = 0x45183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451838u;
        // 0x45183c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451838u, 0x451840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451840u;
label_451840:
    // 0x451840: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451840u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451844:
    // 0x451844: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451848:
    // 0x451848: 0x8e0601f0  lw          $a2, 0x1F0($s0)
    ctx->pc = 0x451848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
label_45184c:
    // 0x45184c: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x45184cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
label_451850:
    // 0x451850: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x451850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451854:
    // 0x451854: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451858:
    // 0x451858: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x451858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_45185c:
    // 0x45185c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x45185cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_451860:
    // 0x451860: 0x40f809  jalr        $v0
label_451864:
    if (ctx->pc == 0x451864u) {
        ctx->pc = 0x451864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451860u;
        // 0x451864: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451868u;
        goto label_451868;
    }
    ctx->pc = 0x451860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x451868u);
        ctx->pc = 0x451864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451860u;
        // 0x451864: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451860u, 0x451868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451868u;
label_451868:
    // 0x451868: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45186c:
    // 0x45186c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45186cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451870:
    // 0x451870: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x451870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_451874:
    // 0x451874: 0x24a51f68  addiu       $a1, $a1, 0x1F68
    ctx->pc = 0x451874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8040));
label_451878:
    // 0x451878: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45187c:
    // 0x45187c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45187cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451880:
    // 0x451880: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451884:
    // 0x451884: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451888:
    // 0x451888: 0x60f809  jalr        $v1
label_45188c:
    if (ctx->pc == 0x45188Cu) {
        ctx->pc = 0x45188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451888u;
        // 0x45188c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451890u;
        goto label_451890;
    }
    ctx->pc = 0x451888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451890u);
        ctx->pc = 0x45188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451888u;
        // 0x45188c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451888u, 0x451890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451890u;
label_451890:
    // 0x451890: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451890u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451894:
    // 0x451894: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451898:
    // 0x451898: 0x8e0601f4  lw          $a2, 0x1F4($s0)
    ctx->pc = 0x451898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
label_45189c:
    // 0x45189c: 0x24a51f78  addiu       $a1, $a1, 0x1F78
    ctx->pc = 0x45189cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8056));
label_4518a0:
    // 0x4518a0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4518a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4518a4:
    // 0x4518a4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4518a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4518a8:
    // 0x4518a8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4518a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4518ac:
    // 0x4518ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4518acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4518b0:
    // 0x4518b0: 0x60f809  jalr        $v1
label_4518b4:
    if (ctx->pc == 0x4518B4u) {
        ctx->pc = 0x4518B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4518B0u;
        // 0x4518b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4518B8u;
        goto label_4518b8;
    }
    ctx->pc = 0x4518B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4518B8u);
        ctx->pc = 0x4518B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4518B0u;
        // 0x4518b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4518B0u, 0x4518B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4518B8u;
label_4518b8:
    // 0x4518b8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4518b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4518bc:
    // 0x4518bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4518bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4518c0:
    // 0x4518c0: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x4518c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_4518c4:
    // 0x4518c4: 0x24a51f88  addiu       $a1, $a1, 0x1F88
    ctx->pc = 0x4518c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8072));
label_4518c8:
    // 0x4518c8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4518c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4518cc:
    // 0x4518cc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4518ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4518d0:
    // 0x4518d0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4518d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4518d4:
    // 0x4518d4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4518d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4518d8:
    // 0x4518d8: 0x60f809  jalr        $v1
label_4518dc:
    if (ctx->pc == 0x4518DCu) {
        ctx->pc = 0x4518DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4518D8u;
        // 0x4518dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4518E0u;
        goto label_4518e0;
    }
    ctx->pc = 0x4518D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4518E0u);
        ctx->pc = 0x4518DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4518D8u;
        // 0x4518dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4518D8u, 0x4518E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4518E0u;
label_4518e0:
    // 0x4518e0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4518e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4518e4:
    // 0x4518e4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4518e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4518e8:
    // 0x4518e8: 0x8e0601f8  lw          $a2, 0x1F8($s0)
    ctx->pc = 0x4518e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
label_4518ec:
    // 0x4518ec: 0x24a51f98  addiu       $a1, $a1, 0x1F98
    ctx->pc = 0x4518ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8088));
label_4518f0:
    // 0x4518f0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4518f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4518f4:
    // 0x4518f4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4518f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4518f8:
    // 0x4518f8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4518f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4518fc:
    // 0x4518fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4518fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451900:
    // 0x451900: 0x60f809  jalr        $v1
label_451904:
    if (ctx->pc == 0x451904u) {
        ctx->pc = 0x451904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451900u;
        // 0x451904: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451908u;
        goto label_451908;
    }
    ctx->pc = 0x451900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451908u);
        ctx->pc = 0x451904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451900u;
        // 0x451904: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451900u, 0x451908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451908u;
label_451908:
    // 0x451908: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451908u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45190c:
    // 0x45190c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45190cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451910:
    // 0x451910: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x451910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_451914:
    // 0x451914: 0x24a51fa8  addiu       $a1, $a1, 0x1FA8
    ctx->pc = 0x451914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8104));
label_451918:
    // 0x451918: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45191c:
    // 0x45191c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45191cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451920:
    // 0x451920: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451924:
    // 0x451924: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451928:
    // 0x451928: 0x60f809  jalr        $v1
label_45192c:
    if (ctx->pc == 0x45192Cu) {
        ctx->pc = 0x45192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451928u;
        // 0x45192c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451930u;
        goto label_451930;
    }
    ctx->pc = 0x451928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451930u);
        ctx->pc = 0x45192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451928u;
        // 0x45192c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451928u, 0x451930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451930u;
label_451930:
    // 0x451930: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451930u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451934:
    // 0x451934: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451938:
    // 0x451938: 0x8e0601fc  lw          $a2, 0x1FC($s0)
    ctx->pc = 0x451938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_45193c:
    // 0x45193c: 0x24a51fb8  addiu       $a1, $a1, 0x1FB8
    ctx->pc = 0x45193cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8120));
label_451940:
    // 0x451940: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451944:
    // 0x451944: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451948:
    // 0x451948: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45194c:
    // 0x45194c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45194cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451950:
    // 0x451950: 0x60f809  jalr        $v1
label_451954:
    if (ctx->pc == 0x451954u) {
        ctx->pc = 0x451954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451950u;
        // 0x451954: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451958u;
        goto label_451958;
    }
    ctx->pc = 0x451950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451958u);
        ctx->pc = 0x451954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451950u;
        // 0x451954: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451950u, 0x451958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451958u;
label_451958:
    // 0x451958: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451958u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45195c:
    // 0x45195c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45195cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451960:
    // 0x451960: 0x8e060130  lw          $a2, 0x130($s0)
    ctx->pc = 0x451960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
label_451964:
    // 0x451964: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x451964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_451968:
    // 0x451968: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45196c:
    // 0x45196c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45196cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451970:
    // 0x451970: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451974:
    // 0x451974: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451978:
    // 0x451978: 0x60f809  jalr        $v1
label_45197c:
    if (ctx->pc == 0x45197Cu) {
        ctx->pc = 0x45197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451978u;
        // 0x45197c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451980u;
        goto label_451980;
    }
    ctx->pc = 0x451978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451980u);
        ctx->pc = 0x45197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451978u;
        // 0x45197c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451978u, 0x451980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451980u;
label_451980:
    // 0x451980: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451980u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451984:
    // 0x451984: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451988:
    // 0x451988: 0x8e060304  lw          $a2, 0x304($s0)
    ctx->pc = 0x451988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
label_45198c:
    // 0x45198c: 0x24a5ed00  addiu       $a1, $a1, -0x1300
    ctx->pc = 0x45198cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962432));
label_451990:
    // 0x451990: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451994:
    // 0x451994: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451998:
    // 0x451998: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45199c:
    // 0x45199c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45199cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4519a0:
    // 0x4519a0: 0x60f809  jalr        $v1
label_4519a4:
    if (ctx->pc == 0x4519A4u) {
        ctx->pc = 0x4519A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4519A0u;
        // 0x4519a4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4519A8u;
        goto label_4519a8;
    }
    ctx->pc = 0x4519A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4519A8u);
        ctx->pc = 0x4519A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4519A0u;
        // 0x4519a4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4519A0u, 0x4519A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4519A8u;
label_4519a8:
    // 0x4519a8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4519a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4519ac:
    // 0x4519ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4519acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4519b0:
    // 0x4519b0: 0x8e0601b4  lw          $a2, 0x1B4($s0)
    ctx->pc = 0x4519b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
label_4519b4:
    // 0x4519b4: 0x24a5ed08  addiu       $a1, $a1, -0x12F8
    ctx->pc = 0x4519b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962440));
label_4519b8:
    // 0x4519b8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4519b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4519bc:
    // 0x4519bc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4519bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4519c0:
    // 0x4519c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4519c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4519c4:
    // 0x4519c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4519c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4519c8:
    // 0x4519c8: 0x60f809  jalr        $v1
label_4519cc:
    if (ctx->pc == 0x4519CCu) {
        ctx->pc = 0x4519CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4519C8u;
        // 0x4519cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4519D0u;
        goto label_4519d0;
    }
    ctx->pc = 0x4519C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4519D0u);
        ctx->pc = 0x4519CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4519C8u;
        // 0x4519cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4519C8u, 0x4519D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4519D0u;
label_4519d0:
    // 0x4519d0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4519d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4519d4:
    // 0x4519d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4519d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4519d8:
    // 0x4519d8: 0x8e060388  lw          $a2, 0x388($s0)
    ctx->pc = 0x4519d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 904)));
label_4519dc:
    // 0x4519dc: 0x24a5ed10  addiu       $a1, $a1, -0x12F0
    ctx->pc = 0x4519dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962448));
label_4519e0:
    // 0x4519e0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4519e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4519e4:
    // 0x4519e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4519e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4519e8:
    // 0x4519e8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4519e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4519ec:
    // 0x4519ec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4519ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4519f0:
    // 0x4519f0: 0x60f809  jalr        $v1
label_4519f4:
    if (ctx->pc == 0x4519F4u) {
        ctx->pc = 0x4519F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4519F0u;
        // 0x4519f4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4519F8u;
        goto label_4519f8;
    }
    ctx->pc = 0x4519F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4519F8u);
        ctx->pc = 0x4519F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4519F0u;
        // 0x4519f4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4519F0u, 0x4519F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4519F8u;
label_4519f8:
    // 0x4519f8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4519f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4519fc:
    // 0x4519fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4519fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451a00:
    // 0x451a00: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x451a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_451a04:
    // 0x451a04: 0x24a5ed18  addiu       $a1, $a1, -0x12E8
    ctx->pc = 0x451a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962456));
label_451a08:
    // 0x451a08: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451a0c:
    // 0x451a0c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451a10:
    // 0x451a10: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451a10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451a14:
    // 0x451a14: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451a18:
    // 0x451a18: 0x60f809  jalr        $v1
label_451a1c:
    if (ctx->pc == 0x451A1Cu) {
        ctx->pc = 0x451A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A18u;
        // 0x451a1c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451A20u;
        goto label_451a20;
    }
    ctx->pc = 0x451A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451A20u);
        ctx->pc = 0x451A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A18u;
        // 0x451a1c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451A18u, 0x451A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451A20u;
label_451a20:
    // 0x451a20: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451a20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451a24:
    // 0x451a24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451a28:
    // 0x451a28: 0x8e060200  lw          $a2, 0x200($s0)
    ctx->pc = 0x451a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 512)));
label_451a2c:
    // 0x451a2c: 0x24a5ed20  addiu       $a1, $a1, -0x12E0
    ctx->pc = 0x451a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962464));
label_451a30:
    // 0x451a30: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451a34:
    // 0x451a34: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451a38:
    // 0x451a38: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451a3c:
    // 0x451a3c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451a40:
    // 0x451a40: 0x60f809  jalr        $v1
label_451a44:
    if (ctx->pc == 0x451A44u) {
        ctx->pc = 0x451A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A40u;
        // 0x451a44: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451A48u;
        goto label_451a48;
    }
    ctx->pc = 0x451A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451A48u);
        ctx->pc = 0x451A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A40u;
        // 0x451a44: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451A40u, 0x451A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451A48u;
label_451a48:
    // 0x451a48: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451a48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451a4c:
    // 0x451a4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451a50:
    // 0x451a50: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x451a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_451a54:
    // 0x451a54: 0x24a5ed28  addiu       $a1, $a1, -0x12D8
    ctx->pc = 0x451a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962472));
label_451a58:
    // 0x451a58: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451a5c:
    // 0x451a5c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451a60:
    // 0x451a60: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451a60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451a64:
    // 0x451a64: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451a68:
    // 0x451a68: 0x60f809  jalr        $v1
label_451a6c:
    if (ctx->pc == 0x451A6Cu) {
        ctx->pc = 0x451A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A68u;
        // 0x451a6c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451A70u;
        goto label_451a70;
    }
    ctx->pc = 0x451A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451A70u);
        ctx->pc = 0x451A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A68u;
        // 0x451a6c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451A68u, 0x451A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451A70u;
label_451a70:
    // 0x451a70: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451a70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451a74:
    // 0x451a74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451a78:
    // 0x451a78: 0x8e060204  lw          $a2, 0x204($s0)
    ctx->pc = 0x451a78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
label_451a7c:
    // 0x451a7c: 0x24a5ed30  addiu       $a1, $a1, -0x12D0
    ctx->pc = 0x451a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962480));
label_451a80:
    // 0x451a80: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451a84:
    // 0x451a84: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451a88:
    // 0x451a88: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451a88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451a8c:
    // 0x451a8c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451a90:
    // 0x451a90: 0x60f809  jalr        $v1
label_451a94:
    if (ctx->pc == 0x451A94u) {
        ctx->pc = 0x451A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A90u;
        // 0x451a94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451A98u;
        goto label_451a98;
    }
    ctx->pc = 0x451A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451A98u);
        ctx->pc = 0x451A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451A90u;
        // 0x451a94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451A90u, 0x451A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451A98u;
label_451a98:
    // 0x451a98: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451a98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451a9c:
    // 0x451a9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451aa0:
    // 0x451aa0: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x451aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_451aa4:
    // 0x451aa4: 0x24a5ed38  addiu       $a1, $a1, -0x12C8
    ctx->pc = 0x451aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962488));
label_451aa8:
    // 0x451aa8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451aac:
    // 0x451aac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451ab0:
    // 0x451ab0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451ab4:
    // 0x451ab4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ab8:
    // 0x451ab8: 0x60f809  jalr        $v1
label_451abc:
    if (ctx->pc == 0x451ABCu) {
        ctx->pc = 0x451ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451AB8u;
        // 0x451abc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451AC0u;
        goto label_451ac0;
    }
    ctx->pc = 0x451AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451AC0u);
        ctx->pc = 0x451ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451AB8u;
        // 0x451abc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451AB8u, 0x451AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451AC0u;
label_451ac0:
    // 0x451ac0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451ac0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451ac4:
    // 0x451ac4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451ac8:
    // 0x451ac8: 0x8e06020c  lw          $a2, 0x20C($s0)
    ctx->pc = 0x451ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
label_451acc:
    // 0x451acc: 0x24a5ed40  addiu       $a1, $a1, -0x12C0
    ctx->pc = 0x451accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962496));
label_451ad0:
    // 0x451ad0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451ad4:
    // 0x451ad4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451ad8:
    // 0x451ad8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451ad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451adc:
    // 0x451adc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ae0:
    // 0x451ae0: 0x60f809  jalr        $v1
label_451ae4:
    if (ctx->pc == 0x451AE4u) {
        ctx->pc = 0x451AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451AE0u;
        // 0x451ae4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451AE8u;
        goto label_451ae8;
    }
    ctx->pc = 0x451AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451AE8u);
        ctx->pc = 0x451AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451AE0u;
        // 0x451ae4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451AE0u, 0x451AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451AE8u;
label_451ae8:
    // 0x451ae8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451aec:
    // 0x451aec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451af0:
    // 0x451af0: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x451af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_451af4:
    // 0x451af4: 0x24a5ed48  addiu       $a1, $a1, -0x12B8
    ctx->pc = 0x451af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962504));
label_451af8:
    // 0x451af8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451afc:
    // 0x451afc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451b00:
    // 0x451b00: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451b04:
    // 0x451b04: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451b08:
    // 0x451b08: 0x60f809  jalr        $v1
label_451b0c:
    if (ctx->pc == 0x451B0Cu) {
        ctx->pc = 0x451B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B08u;
        // 0x451b0c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451B10u;
        goto label_451b10;
    }
    ctx->pc = 0x451B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451B10u);
        ctx->pc = 0x451B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B08u;
        // 0x451b0c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451B08u, 0x451B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451B10u;
label_451b10:
    // 0x451b10: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451b10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451b14:
    // 0x451b14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451b18:
    // 0x451b18: 0x8e060210  lw          $a2, 0x210($s0)
    ctx->pc = 0x451b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
label_451b1c:
    // 0x451b1c: 0x24a5ed50  addiu       $a1, $a1, -0x12B0
    ctx->pc = 0x451b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962512));
label_451b20:
    // 0x451b20: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451b24:
    // 0x451b24: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451b24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451b28:
    // 0x451b28: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451b2c:
    // 0x451b2c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451b30:
    // 0x451b30: 0x60f809  jalr        $v1
label_451b34:
    if (ctx->pc == 0x451B34u) {
        ctx->pc = 0x451B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B30u;
        // 0x451b34: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451B38u;
        goto label_451b38;
    }
    ctx->pc = 0x451B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451B38u);
        ctx->pc = 0x451B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B30u;
        // 0x451b34: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451B30u, 0x451B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451B38u;
label_451b38:
    // 0x451b38: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451b38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451b3c:
    // 0x451b3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451b40:
    // 0x451b40: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x451b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_451b44:
    // 0x451b44: 0x24a5ed58  addiu       $a1, $a1, -0x12A8
    ctx->pc = 0x451b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962520));
label_451b48:
    // 0x451b48: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451b4c:
    // 0x451b4c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451b50:
    // 0x451b50: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451b50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451b54:
    // 0x451b54: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451b58:
    // 0x451b58: 0x60f809  jalr        $v1
label_451b5c:
    if (ctx->pc == 0x451B5Cu) {
        ctx->pc = 0x451B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B58u;
        // 0x451b5c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451B60u;
        goto label_451b60;
    }
    ctx->pc = 0x451B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451B60u);
        ctx->pc = 0x451B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B58u;
        // 0x451b5c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451B58u, 0x451B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451B60u;
label_451b60:
    // 0x451b60: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451b60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451b64:
    // 0x451b64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451b68:
    // 0x451b68: 0x8e060218  lw          $a2, 0x218($s0)
    ctx->pc = 0x451b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 536)));
label_451b6c:
    // 0x451b6c: 0x24a5ed60  addiu       $a1, $a1, -0x12A0
    ctx->pc = 0x451b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962528));
label_451b70:
    // 0x451b70: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451b74:
    // 0x451b74: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451b78:
    // 0x451b78: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451b7c:
    // 0x451b7c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451b80:
    // 0x451b80: 0x60f809  jalr        $v1
label_451b84:
    if (ctx->pc == 0x451B84u) {
        ctx->pc = 0x451B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B80u;
        // 0x451b84: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451B88u;
        goto label_451b88;
    }
    ctx->pc = 0x451B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451B88u);
        ctx->pc = 0x451B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451B80u;
        // 0x451b84: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451B80u, 0x451B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451B88u;
label_451b88:
    // 0x451b88: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451b88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451b8c:
    // 0x451b8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451b90:
    // 0x451b90: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x451b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_451b94:
    // 0x451b94: 0x24a5ed68  addiu       $a1, $a1, -0x1298
    ctx->pc = 0x451b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962536));
label_451b98:
    // 0x451b98: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451b9c:
    // 0x451b9c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451ba0:
    // 0x451ba0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451ba4:
    // 0x451ba4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ba8:
    // 0x451ba8: 0x60f809  jalr        $v1
label_451bac:
    if (ctx->pc == 0x451BACu) {
        ctx->pc = 0x451BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451BA8u;
        // 0x451bac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451BB0u;
        goto label_451bb0;
    }
    ctx->pc = 0x451BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451BB0u);
        ctx->pc = 0x451BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451BA8u;
        // 0x451bac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451BA8u, 0x451BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451BB0u;
label_451bb0:
    // 0x451bb0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451bb4:
    // 0x451bb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451bb8:
    // 0x451bb8: 0x8e060214  lw          $a2, 0x214($s0)
    ctx->pc = 0x451bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
label_451bbc:
    // 0x451bbc: 0x24a5ed70  addiu       $a1, $a1, -0x1290
    ctx->pc = 0x451bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962544));
label_451bc0:
    // 0x451bc0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451bc4:
    // 0x451bc4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451bc8:
    // 0x451bc8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451bcc:
    // 0x451bcc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451bd0:
    // 0x451bd0: 0x60f809  jalr        $v1
label_451bd4:
    if (ctx->pc == 0x451BD4u) {
        ctx->pc = 0x451BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451BD0u;
        // 0x451bd4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451BD8u;
        goto label_451bd8;
    }
    ctx->pc = 0x451BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451BD8u);
        ctx->pc = 0x451BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451BD0u;
        // 0x451bd4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451BD0u, 0x451BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451BD8u;
label_451bd8:
    // 0x451bd8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451bd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451bdc:
    // 0x451bdc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451be0:
    // 0x451be0: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x451be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_451be4:
    // 0x451be4: 0x24a51fc8  addiu       $a1, $a1, 0x1FC8
    ctx->pc = 0x451be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8136));
label_451be8:
    // 0x451be8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451bec:
    // 0x451bec: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451becu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451bf0:
    // 0x451bf0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451bf4:
    // 0x451bf4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451bf8:
    // 0x451bf8: 0x60f809  jalr        $v1
label_451bfc:
    if (ctx->pc == 0x451BFCu) {
        ctx->pc = 0x451BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451BF8u;
        // 0x451bfc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451C00u;
        goto label_451c00;
    }
    ctx->pc = 0x451BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451C00u);
        ctx->pc = 0x451BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451BF8u;
        // 0x451bfc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451BF8u, 0x451C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451C00u;
label_451c00:
    // 0x451c00: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451c00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451c04:
    // 0x451c04: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x451c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_451c08:
    // 0x451c08: 0x8e06021c  lw          $a2, 0x21C($s0)
    ctx->pc = 0x451c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 540)));
label_451c0c:
    // 0x451c0c: 0x24a51fd8  addiu       $a1, $a1, 0x1FD8
    ctx->pc = 0x451c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8152));
label_451c10:
    // 0x451c10: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451c14:
    // 0x451c14: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451c14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451c18:
    // 0x451c18: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451c18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451c1c:
    // 0x451c1c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451c20:
    // 0x451c20: 0x60f809  jalr        $v1
label_451c24:
    if (ctx->pc == 0x451C24u) {
        ctx->pc = 0x451C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C20u;
        // 0x451c24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451C28u;
        goto label_451c28;
    }
    ctx->pc = 0x451C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451C28u);
        ctx->pc = 0x451C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C20u;
        // 0x451c24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451C20u, 0x451C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451C28u;
label_451c28:
    // 0x451c28: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451c28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451c2c:
    // 0x451c2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451c30:
    // 0x451c30: 0x8e06004c  lw          $a2, 0x4C($s0)
    ctx->pc = 0x451c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_451c34:
    // 0x451c34: 0x24a5ed78  addiu       $a1, $a1, -0x1288
    ctx->pc = 0x451c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962552));
label_451c38:
    // 0x451c38: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451c3c:
    // 0x451c3c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451c40:
    // 0x451c40: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451c40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451c44:
    // 0x451c44: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451c48:
    // 0x451c48: 0x60f809  jalr        $v1
label_451c4c:
    if (ctx->pc == 0x451C4Cu) {
        ctx->pc = 0x451C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C48u;
        // 0x451c4c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451C50u;
        goto label_451c50;
    }
    ctx->pc = 0x451C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451C50u);
        ctx->pc = 0x451C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C48u;
        // 0x451c4c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451C48u, 0x451C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451C50u;
label_451c50:
    // 0x451c50: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451c50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451c54:
    // 0x451c54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451c58:
    // 0x451c58: 0x8e060220  lw          $a2, 0x220($s0)
    ctx->pc = 0x451c58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 544)));
label_451c5c:
    // 0x451c5c: 0x24a5ed80  addiu       $a1, $a1, -0x1280
    ctx->pc = 0x451c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962560));
label_451c60:
    // 0x451c60: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451c64:
    // 0x451c64: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451c68:
    // 0x451c68: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451c68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451c6c:
    // 0x451c6c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451c70:
    // 0x451c70: 0x60f809  jalr        $v1
label_451c74:
    if (ctx->pc == 0x451C74u) {
        ctx->pc = 0x451C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C70u;
        // 0x451c74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451C78u;
        goto label_451c78;
    }
    ctx->pc = 0x451C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451C78u);
        ctx->pc = 0x451C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C70u;
        // 0x451c74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451C70u, 0x451C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451C78u;
label_451c78:
    // 0x451c78: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451c78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451c7c:
    // 0x451c7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451c80:
    // 0x451c80: 0x8e060050  lw          $a2, 0x50($s0)
    ctx->pc = 0x451c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_451c84:
    // 0x451c84: 0x24a5ed88  addiu       $a1, $a1, -0x1278
    ctx->pc = 0x451c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962568));
label_451c88:
    // 0x451c88: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451c8c:
    // 0x451c8c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451c90:
    // 0x451c90: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451c94:
    // 0x451c94: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451c98:
    // 0x451c98: 0x60f809  jalr        $v1
label_451c9c:
    if (ctx->pc == 0x451C9Cu) {
        ctx->pc = 0x451C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C98u;
        // 0x451c9c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451CA0u;
        goto label_451ca0;
    }
    ctx->pc = 0x451C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451CA0u);
        ctx->pc = 0x451C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451C98u;
        // 0x451c9c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451C98u, 0x451CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451CA0u;
label_451ca0:
    // 0x451ca0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451ca4:
    // 0x451ca4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451ca8:
    // 0x451ca8: 0x8e060224  lw          $a2, 0x224($s0)
    ctx->pc = 0x451ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 548)));
label_451cac:
    // 0x451cac: 0x24a5ed90  addiu       $a1, $a1, -0x1270
    ctx->pc = 0x451cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962576));
label_451cb0:
    // 0x451cb0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451cb4:
    // 0x451cb4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451cb8:
    // 0x451cb8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451cb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451cbc:
    // 0x451cbc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451cc0:
    // 0x451cc0: 0x60f809  jalr        $v1
label_451cc4:
    if (ctx->pc == 0x451CC4u) {
        ctx->pc = 0x451CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451CC0u;
        // 0x451cc4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451CC8u;
        goto label_451cc8;
    }
    ctx->pc = 0x451CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451CC8u);
        ctx->pc = 0x451CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451CC0u;
        // 0x451cc4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451CC0u, 0x451CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451CC8u;
label_451cc8:
    // 0x451cc8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451ccc:
    // 0x451ccc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451cd0:
    // 0x451cd0: 0x8e060054  lw          $a2, 0x54($s0)
    ctx->pc = 0x451cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_451cd4:
    // 0x451cd4: 0x24a5ed98  addiu       $a1, $a1, -0x1268
    ctx->pc = 0x451cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962584));
label_451cd8:
    // 0x451cd8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451cdc:
    // 0x451cdc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451ce0:
    // 0x451ce0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451ce4:
    // 0x451ce4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ce8:
    // 0x451ce8: 0x60f809  jalr        $v1
label_451cec:
    if (ctx->pc == 0x451CECu) {
        ctx->pc = 0x451CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451CE8u;
        // 0x451cec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451CF0u;
        goto label_451cf0;
    }
    ctx->pc = 0x451CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451CF0u);
        ctx->pc = 0x451CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451CE8u;
        // 0x451cec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451CE8u, 0x451CF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451CF0u;
label_451cf0:
    // 0x451cf0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451cf4:
    // 0x451cf4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451cf8:
    // 0x451cf8: 0x8e060228  lw          $a2, 0x228($s0)
    ctx->pc = 0x451cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 552)));
label_451cfc:
    // 0x451cfc: 0x24a5eda0  addiu       $a1, $a1, -0x1260
    ctx->pc = 0x451cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962592));
label_451d00:
    // 0x451d00: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451d04:
    // 0x451d04: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451d08:
    // 0x451d08: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451d08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451d0c:
    // 0x451d0c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451d10:
    // 0x451d10: 0x60f809  jalr        $v1
label_451d14:
    if (ctx->pc == 0x451D14u) {
        ctx->pc = 0x451D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D10u;
        // 0x451d14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451D18u;
        goto label_451d18;
    }
    ctx->pc = 0x451D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451D18u);
        ctx->pc = 0x451D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D10u;
        // 0x451d14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451D10u, 0x451D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451D18u;
label_451d18:
    // 0x451d18: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451d18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451d1c:
    // 0x451d1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451d20:
    // 0x451d20: 0x8e260058  lw          $a2, 0x58($s1)
    ctx->pc = 0x451d20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_451d24:
    // 0x451d24: 0x24a5eda8  addiu       $a1, $a1, -0x1258
    ctx->pc = 0x451d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962600));
label_451d28:
    // 0x451d28: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451d2c:
    // 0x451d2c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451d30:
    // 0x451d30: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451d34:
    // 0x451d34: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451d38:
    // 0x451d38: 0x60f809  jalr        $v1
label_451d3c:
    if (ctx->pc == 0x451D3Cu) {
        ctx->pc = 0x451D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D38u;
        // 0x451d3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451D40u;
        goto label_451d40;
    }
    ctx->pc = 0x451D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451D40u);
        ctx->pc = 0x451D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D38u;
        // 0x451d3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451D38u, 0x451D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451D40u;
label_451d40:
    // 0x451d40: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451d40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451d44:
    // 0x451d44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451d48:
    // 0x451d48: 0x8e26022c  lw          $a2, 0x22C($s1)
    ctx->pc = 0x451d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
label_451d4c:
    // 0x451d4c: 0x24a5edb0  addiu       $a1, $a1, -0x1250
    ctx->pc = 0x451d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962608));
label_451d50:
    // 0x451d50: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451d54:
    // 0x451d54: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451d58:
    // 0x451d58: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451d58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451d5c:
    // 0x451d5c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451d60:
    // 0x451d60: 0x60f809  jalr        $v1
label_451d64:
    if (ctx->pc == 0x451D64u) {
        ctx->pc = 0x451D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D60u;
        // 0x451d64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451D68u;
        goto label_451d68;
    }
    ctx->pc = 0x451D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451D68u);
        ctx->pc = 0x451D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D60u;
        // 0x451d64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451D60u, 0x451D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451D68u;
label_451d68:
    // 0x451d68: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451d68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451d6c:
    // 0x451d6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451d70:
    // 0x451d70: 0x8e260134  lw          $a2, 0x134($s1)
    ctx->pc = 0x451d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_451d74:
    // 0x451d74: 0x24a5edb8  addiu       $a1, $a1, -0x1248
    ctx->pc = 0x451d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962616));
label_451d78:
    // 0x451d78: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451d7c:
    // 0x451d7c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451d80:
    // 0x451d80: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451d80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451d84:
    // 0x451d84: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451d88:
    // 0x451d88: 0x60f809  jalr        $v1
label_451d8c:
    if (ctx->pc == 0x451D8Cu) {
        ctx->pc = 0x451D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D88u;
        // 0x451d8c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451D90u;
        goto label_451d90;
    }
    ctx->pc = 0x451D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451D90u);
        ctx->pc = 0x451D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451D88u;
        // 0x451d8c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451D88u, 0x451D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451D90u;
label_451d90:
    // 0x451d90: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451d90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451d94:
    // 0x451d94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451d98:
    // 0x451d98: 0x8e260308  lw          $a2, 0x308($s1)
    ctx->pc = 0x451d98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 776)));
label_451d9c:
    // 0x451d9c: 0x24a5edc0  addiu       $a1, $a1, -0x1240
    ctx->pc = 0x451d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962624));
label_451da0:
    // 0x451da0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451da4:
    // 0x451da4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451da8:
    // 0x451da8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451da8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451dac:
    // 0x451dac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451db0:
    // 0x451db0: 0x60f809  jalr        $v1
label_451db4:
    if (ctx->pc == 0x451DB4u) {
        ctx->pc = 0x451DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451DB0u;
        // 0x451db4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451DB8u;
        goto label_451db8;
    }
    ctx->pc = 0x451DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451DB8u);
        ctx->pc = 0x451DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451DB0u;
        // 0x451db4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451DB0u, 0x451DB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451DB8u;
label_451db8:
    // 0x451db8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451db8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451dbc:
    // 0x451dbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451dc0:
    // 0x451dc0: 0x8e26005c  lw          $a2, 0x5C($s1)
    ctx->pc = 0x451dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_451dc4:
    // 0x451dc4: 0x24a5edc8  addiu       $a1, $a1, -0x1238
    ctx->pc = 0x451dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962632));
label_451dc8:
    // 0x451dc8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451dcc:
    // 0x451dcc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451dd0:
    // 0x451dd0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451dd4:
    // 0x451dd4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451dd8:
    // 0x451dd8: 0x60f809  jalr        $v1
label_451ddc:
    if (ctx->pc == 0x451DDCu) {
        ctx->pc = 0x451DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451DD8u;
        // 0x451ddc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451DE0u;
        goto label_451de0;
    }
    ctx->pc = 0x451DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451DE0u);
        ctx->pc = 0x451DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451DD8u;
        // 0x451ddc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451DD8u, 0x451DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451DE0u;
label_451de0:
    // 0x451de0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451de0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451de4:
    // 0x451de4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451de8:
    // 0x451de8: 0x8e260230  lw          $a2, 0x230($s1)
    ctx->pc = 0x451de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
label_451dec:
    // 0x451dec: 0x24a5edd0  addiu       $a1, $a1, -0x1230
    ctx->pc = 0x451decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962640));
label_451df0:
    // 0x451df0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451df4:
    // 0x451df4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451df8:
    // 0x451df8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451dfc:
    // 0x451dfc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451e00:
    // 0x451e00: 0x60f809  jalr        $v1
label_451e04:
    if (ctx->pc == 0x451E04u) {
        ctx->pc = 0x451E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E00u;
        // 0x451e04: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451E08u;
        goto label_451e08;
    }
    ctx->pc = 0x451E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451E08u);
        ctx->pc = 0x451E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E00u;
        // 0x451e04: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451E00u, 0x451E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451E08u;
label_451e08:
    // 0x451e08: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451e08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451e0c:
    // 0x451e0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451e10:
    // 0x451e10: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x451e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_451e14:
    // 0x451e14: 0x24a5edd8  addiu       $a1, $a1, -0x1228
    ctx->pc = 0x451e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962648));
label_451e18:
    // 0x451e18: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451e1c:
    // 0x451e1c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451e20:
    // 0x451e20: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451e20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451e24:
    // 0x451e24: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451e28:
    // 0x451e28: 0x60f809  jalr        $v1
label_451e2c:
    if (ctx->pc == 0x451E2Cu) {
        ctx->pc = 0x451E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E28u;
        // 0x451e2c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451E30u;
        goto label_451e30;
    }
    ctx->pc = 0x451E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451E30u);
        ctx->pc = 0x451E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E28u;
        // 0x451e2c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451E28u, 0x451E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451E30u;
label_451e30:
    // 0x451e30: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451e30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451e34:
    // 0x451e34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451e38:
    // 0x451e38: 0x8e260284  lw          $a2, 0x284($s1)
    ctx->pc = 0x451e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 644)));
label_451e3c:
    // 0x451e3c: 0x24a5ede0  addiu       $a1, $a1, -0x1220
    ctx->pc = 0x451e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962656));
label_451e40:
    // 0x451e40: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451e44:
    // 0x451e44: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451e48:
    // 0x451e48: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451e4c:
    // 0x451e4c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451e50:
    // 0x451e50: 0x60f809  jalr        $v1
label_451e54:
    if (ctx->pc == 0x451E54u) {
        ctx->pc = 0x451E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E50u;
        // 0x451e54: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451E58u;
        goto label_451e58;
    }
    ctx->pc = 0x451E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451E58u);
        ctx->pc = 0x451E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E50u;
        // 0x451e54: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451E50u, 0x451E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451E58u;
label_451e58:
    // 0x451e58: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451e58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451e5c:
    // 0x451e5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451e60:
    // 0x451e60: 0x8e260104  lw          $a2, 0x104($s1)
    ctx->pc = 0x451e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_451e64:
    // 0x451e64: 0x24a5ede8  addiu       $a1, $a1, -0x1218
    ctx->pc = 0x451e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962664));
label_451e68:
    // 0x451e68: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451e6c:
    // 0x451e6c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451e70:
    // 0x451e70: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451e74:
    // 0x451e74: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451e78:
    // 0x451e78: 0x60f809  jalr        $v1
label_451e7c:
    if (ctx->pc == 0x451E7Cu) {
        ctx->pc = 0x451E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E78u;
        // 0x451e7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451E80u;
        goto label_451e80;
    }
    ctx->pc = 0x451E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451E80u);
        ctx->pc = 0x451E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451E78u;
        // 0x451e7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451E78u, 0x451E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451E80u;
label_451e80:
    // 0x451e80: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451e80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451e84:
    // 0x451e84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451e88:
    // 0x451e88: 0x8e2602d8  lw          $a2, 0x2D8($s1)
    ctx->pc = 0x451e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
label_451e8c:
    // 0x451e8c: 0x24a5edf0  addiu       $a1, $a1, -0x1210
    ctx->pc = 0x451e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962672));
label_451e90:
    // 0x451e90: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451e94:
    // 0x451e94: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451e98:
    // 0x451e98: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451e98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451e9c:
    // 0x451e9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ea0:
    // 0x451ea0: 0x60f809  jalr        $v1
label_451ea4:
    if (ctx->pc == 0x451EA4u) {
        ctx->pc = 0x451EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451EA0u;
        // 0x451ea4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451EA8u;
        goto label_451ea8;
    }
    ctx->pc = 0x451EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451EA8u);
        ctx->pc = 0x451EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451EA0u;
        // 0x451ea4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451EA0u, 0x451EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451EA8u;
label_451ea8:
    // 0x451ea8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451ea8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451eac:
    // 0x451eac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451eb0:
    // 0x451eb0: 0x8e260108  lw          $a2, 0x108($s1)
    ctx->pc = 0x451eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_451eb4:
    // 0x451eb4: 0x24a5edf8  addiu       $a1, $a1, -0x1208
    ctx->pc = 0x451eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962680));
label_451eb8:
    // 0x451eb8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451ebc:
    // 0x451ebc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451ec0:
    // 0x451ec0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451ec4:
    // 0x451ec4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ec8:
    // 0x451ec8: 0x60f809  jalr        $v1
label_451ecc:
    if (ctx->pc == 0x451ECCu) {
        ctx->pc = 0x451ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451EC8u;
        // 0x451ecc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451ED0u;
        goto label_451ed0;
    }
    ctx->pc = 0x451EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451ED0u);
        ctx->pc = 0x451ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451EC8u;
        // 0x451ecc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451EC8u, 0x451ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451ED0u;
label_451ed0:
    // 0x451ed0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451ed4:
    // 0x451ed4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451ed8:
    // 0x451ed8: 0x8e2602dc  lw          $a2, 0x2DC($s1)
    ctx->pc = 0x451ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 732)));
label_451edc:
    // 0x451edc: 0x24a5ee00  addiu       $a1, $a1, -0x1200
    ctx->pc = 0x451edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962688));
label_451ee0:
    // 0x451ee0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451ee4:
    // 0x451ee4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451ee8:
    // 0x451ee8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451ee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451eec:
    // 0x451eec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451ef0:
    // 0x451ef0: 0x60f809  jalr        $v1
label_451ef4:
    if (ctx->pc == 0x451EF4u) {
        ctx->pc = 0x451EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451EF0u;
        // 0x451ef4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451EF8u;
        goto label_451ef8;
    }
    ctx->pc = 0x451EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451EF8u);
        ctx->pc = 0x451EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451EF0u;
        // 0x451ef4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451EF0u, 0x451EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451EF8u;
label_451ef8:
    // 0x451ef8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451efc:
    // 0x451efc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451f00:
    // 0x451f00: 0x8e26010c  lw          $a2, 0x10C($s1)
    ctx->pc = 0x451f00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_451f04:
    // 0x451f04: 0x24a5ee08  addiu       $a1, $a1, -0x11F8
    ctx->pc = 0x451f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962696));
label_451f08:
    // 0x451f08: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451f0c:
    // 0x451f0c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451f10:
    // 0x451f10: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451f10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451f14:
    // 0x451f14: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451f18:
    // 0x451f18: 0x60f809  jalr        $v1
label_451f1c:
    if (ctx->pc == 0x451F1Cu) {
        ctx->pc = 0x451F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F18u;
        // 0x451f1c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451F20u;
        goto label_451f20;
    }
    ctx->pc = 0x451F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451F20u);
        ctx->pc = 0x451F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F18u;
        // 0x451f1c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451F18u, 0x451F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451F20u;
label_451f20:
    // 0x451f20: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451f20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451f24:
    // 0x451f24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451f28:
    // 0x451f28: 0x8e2602e0  lw          $a2, 0x2E0($s1)
    ctx->pc = 0x451f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
label_451f2c:
    // 0x451f2c: 0x24a5ee10  addiu       $a1, $a1, -0x11F0
    ctx->pc = 0x451f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962704));
label_451f30:
    // 0x451f30: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451f34:
    // 0x451f34: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451f38:
    // 0x451f38: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451f3c:
    // 0x451f3c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451f40:
    // 0x451f40: 0x60f809  jalr        $v1
label_451f44:
    if (ctx->pc == 0x451F44u) {
        ctx->pc = 0x451F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F40u;
        // 0x451f44: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451F48u;
        goto label_451f48;
    }
    ctx->pc = 0x451F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451F48u);
        ctx->pc = 0x451F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F40u;
        // 0x451f44: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451F40u, 0x451F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451F48u;
label_451f48:
    // 0x451f48: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451f48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451f4c:
    // 0x451f4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451f50:
    // 0x451f50: 0x8e260110  lw          $a2, 0x110($s1)
    ctx->pc = 0x451f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
label_451f54:
    // 0x451f54: 0x24a5ee18  addiu       $a1, $a1, -0x11E8
    ctx->pc = 0x451f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962712));
label_451f58:
    // 0x451f58: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451f5c:
    // 0x451f5c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451f60:
    // 0x451f60: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451f64:
    // 0x451f64: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451f68:
    // 0x451f68: 0x60f809  jalr        $v1
label_451f6c:
    if (ctx->pc == 0x451F6Cu) {
        ctx->pc = 0x451F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F68u;
        // 0x451f6c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451F70u;
        goto label_451f70;
    }
    ctx->pc = 0x451F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451F70u);
        ctx->pc = 0x451F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F68u;
        // 0x451f6c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451F68u, 0x451F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451F70u;
label_451f70:
    // 0x451f70: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451f70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451f74:
    // 0x451f74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451f78:
    // 0x451f78: 0x8e2602e4  lw          $a2, 0x2E4($s1)
    ctx->pc = 0x451f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 740)));
label_451f7c:
    // 0x451f7c: 0x24a5ee20  addiu       $a1, $a1, -0x11E0
    ctx->pc = 0x451f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962720));
label_451f80:
    // 0x451f80: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451f84:
    // 0x451f84: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451f88:
    // 0x451f88: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451f88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451f8c:
    // 0x451f8c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451f90:
    // 0x451f90: 0x60f809  jalr        $v1
label_451f94:
    if (ctx->pc == 0x451F94u) {
        ctx->pc = 0x451F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F90u;
        // 0x451f94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451F98u;
        goto label_451f98;
    }
    ctx->pc = 0x451F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451F98u);
        ctx->pc = 0x451F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451F90u;
        // 0x451f94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451F90u, 0x451F98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451F98u;
label_451f98:
    // 0x451f98: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451f98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451f9c:
    // 0x451f9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451fa0:
    // 0x451fa0: 0x8e260114  lw          $a2, 0x114($s1)
    ctx->pc = 0x451fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_451fa4:
    // 0x451fa4: 0x24a5ee28  addiu       $a1, $a1, -0x11D8
    ctx->pc = 0x451fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962728));
label_451fa8:
    // 0x451fa8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451fac:
    // 0x451fac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451fb0:
    // 0x451fb0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451fb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451fb4:
    // 0x451fb4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451fb8:
    // 0x451fb8: 0x60f809  jalr        $v1
label_451fbc:
    if (ctx->pc == 0x451FBCu) {
        ctx->pc = 0x451FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451FB8u;
        // 0x451fbc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451FC0u;
        goto label_451fc0;
    }
    ctx->pc = 0x451FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451FC0u);
        ctx->pc = 0x451FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451FB8u;
        // 0x451fbc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451FB8u, 0x451FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451FC0u;
label_451fc0:
    // 0x451fc0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451fc4:
    // 0x451fc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451fc8:
    // 0x451fc8: 0x8e2602e8  lw          $a2, 0x2E8($s1)
    ctx->pc = 0x451fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
label_451fcc:
    // 0x451fcc: 0x24a5ee30  addiu       $a1, $a1, -0x11D0
    ctx->pc = 0x451fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962736));
label_451fd0:
    // 0x451fd0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451fd4:
    // 0x451fd4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_451fd8:
    // 0x451fd8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x451fd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_451fdc:
    // 0x451fdc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x451fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_451fe0:
    // 0x451fe0: 0x60f809  jalr        $v1
label_451fe4:
    if (ctx->pc == 0x451FE4u) {
        ctx->pc = 0x451FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451FE0u;
        // 0x451fe4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x451FE8u;
        goto label_451fe8;
    }
    ctx->pc = 0x451FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x451FE8u);
        ctx->pc = 0x451FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451FE0u;
        // 0x451fe4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x451FE0u, 0x451FE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x451FE8u;
label_451fe8:
    // 0x451fe8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x451fe8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_451fec:
    // 0x451fec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x451fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_451ff0:
    // 0x451ff0: 0x8e260118  lw          $a2, 0x118($s1)
    ctx->pc = 0x451ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
label_451ff4:
    // 0x451ff4: 0x24a5ee38  addiu       $a1, $a1, -0x11C8
    ctx->pc = 0x451ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962744));
label_451ff8:
    // 0x451ff8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x451ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_451ffc:
    // 0x451ffc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x451ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452000:
    // 0x452000: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452004:
    // 0x452004: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452008:
    // 0x452008: 0x60f809  jalr        $v1
label_45200c:
    if (ctx->pc == 0x45200Cu) {
        ctx->pc = 0x45200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452008u;
        // 0x45200c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452010u;
        goto label_452010;
    }
    ctx->pc = 0x452008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452010u);
        ctx->pc = 0x45200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452008u;
        // 0x45200c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452008u, 0x452010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452010u;
label_452010:
    // 0x452010: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452010u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452014:
    // 0x452014: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452018:
    // 0x452018: 0x8e2602ec  lw          $a2, 0x2EC($s1)
    ctx->pc = 0x452018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 748)));
label_45201c:
    // 0x45201c: 0x24a5ee40  addiu       $a1, $a1, -0x11C0
    ctx->pc = 0x45201cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
label_452020:
    // 0x452020: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452024:
    // 0x452024: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452028:
    // 0x452028: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45202c:
    // 0x45202c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45202cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452030:
    // 0x452030: 0x60f809  jalr        $v1
label_452034:
    if (ctx->pc == 0x452034u) {
        ctx->pc = 0x452034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452030u;
        // 0x452034: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452038u;
        goto label_452038;
    }
    ctx->pc = 0x452030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452038u);
        ctx->pc = 0x452034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452030u;
        // 0x452034: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452030u, 0x452038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452038u;
label_452038:
    // 0x452038: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452038u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45203c:
    // 0x45203c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45203cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_452040:
    // 0x452040: 0x2610ee48  addiu       $s0, $s0, -0x11B8
    ctx->pc = 0x452040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962760));
label_452044:
    // 0x452044: 0x8e26011c  lw          $a2, 0x11C($s1)
    ctx->pc = 0x452044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_452048:
    // 0x452048: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x452048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45204c:
    // 0x45204c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45204cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_452050:
    // 0x452050: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452054:
    // 0x452054: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x452054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_452058:
    // 0x452058: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x452058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45205c:
    // 0x45205c: 0x40f809  jalr        $v0
label_452060:
    if (ctx->pc == 0x452060u) {
        ctx->pc = 0x452060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45205Cu;
        // 0x452060: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452064u;
        goto label_452064;
    }
    ctx->pc = 0x45205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x452064u);
        ctx->pc = 0x452060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45205Cu;
        // 0x452060: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45205Cu, 0x452064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452064u;
label_452064:
    // 0x452064: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452064u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452068:
    // 0x452068: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x452068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45206c:
    // 0x45206c: 0x8e2602f0  lw          $a2, 0x2F0($s1)
    ctx->pc = 0x45206cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 752)));
label_452070:
    // 0x452070: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452074:
    // 0x452074: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452078:
    // 0x452078: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45207c:
    // 0x45207c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45207cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452080:
    // 0x452080: 0x60f809  jalr        $v1
label_452084:
    if (ctx->pc == 0x452084u) {
        ctx->pc = 0x452084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452080u;
        // 0x452084: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452088u;
        goto label_452088;
    }
    ctx->pc = 0x452080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452088u);
        ctx->pc = 0x452084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452080u;
        // 0x452084: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452080u, 0x452088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452088u;
label_452088:
    // 0x452088: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452088u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45208c:
    // 0x45208c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45208cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_452090:
    // 0x452090: 0x2610ee50  addiu       $s0, $s0, -0x11B0
    ctx->pc = 0x452090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962768));
label_452094:
    // 0x452094: 0x8e260120  lw          $a2, 0x120($s1)
    ctx->pc = 0x452094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_452098:
    // 0x452098: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x452098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45209c:
    // 0x45209c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45209cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4520a0:
    // 0x4520a0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4520a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4520a4:
    // 0x4520a4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4520a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4520a8:
    // 0x4520a8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4520a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4520ac:
    // 0x4520ac: 0x40f809  jalr        $v0
label_4520b0:
    if (ctx->pc == 0x4520B0u) {
        ctx->pc = 0x4520B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4520ACu;
        // 0x4520b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4520B4u;
        goto label_4520b4;
    }
    ctx->pc = 0x4520ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4520B4u);
        ctx->pc = 0x4520B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4520ACu;
        // 0x4520b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4520ACu, 0x4520B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4520B4u;
label_4520b4:
    // 0x4520b4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4520b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4520b8:
    // 0x4520b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4520b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4520bc:
    // 0x4520bc: 0x8e2602f4  lw          $a2, 0x2F4($s1)
    ctx->pc = 0x4520bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 756)));
label_4520c0:
    // 0x4520c0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4520c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4520c4:
    // 0x4520c4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4520c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4520c8:
    // 0x4520c8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4520c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4520cc:
    // 0x4520cc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4520ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4520d0:
    // 0x4520d0: 0x60f809  jalr        $v1
label_4520d4:
    if (ctx->pc == 0x4520D4u) {
        ctx->pc = 0x4520D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4520D0u;
        // 0x4520d4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4520D8u;
        goto label_4520d8;
    }
    ctx->pc = 0x4520D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4520D8u);
        ctx->pc = 0x4520D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4520D0u;
        // 0x4520d4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4520D0u, 0x4520D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4520D8u;
label_4520d8:
    // 0x4520d8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4520d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4520dc:
    // 0x4520dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4520dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4520e0:
    // 0x4520e0: 0x8e260124  lw          $a2, 0x124($s1)
    ctx->pc = 0x4520e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_4520e4:
    // 0x4520e4: 0x24a5ee58  addiu       $a1, $a1, -0x11A8
    ctx->pc = 0x4520e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962776));
label_4520e8:
    // 0x4520e8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4520e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4520ec:
    // 0x4520ec: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4520ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4520f0:
    // 0x4520f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4520f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4520f4:
    // 0x4520f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4520f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4520f8:
    // 0x4520f8: 0x60f809  jalr        $v1
label_4520fc:
    if (ctx->pc == 0x4520FCu) {
        ctx->pc = 0x4520FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4520F8u;
        // 0x4520fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452100u;
        goto label_452100;
    }
    ctx->pc = 0x4520F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452100u);
        ctx->pc = 0x4520FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4520F8u;
        // 0x4520fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4520F8u, 0x452100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452100u;
label_452100:
    // 0x452100: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452100u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452104:
    // 0x452104: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452108:
    // 0x452108: 0x8e2602f8  lw          $a2, 0x2F8($s1)
    ctx->pc = 0x452108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 760)));
label_45210c:
    // 0x45210c: 0x24a5ee60  addiu       $a1, $a1, -0x11A0
    ctx->pc = 0x45210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962784));
label_452110:
    // 0x452110: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452114:
    // 0x452114: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452118:
    // 0x452118: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45211c:
    // 0x45211c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45211cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452120:
    // 0x452120: 0x60f809  jalr        $v1
label_452124:
    if (ctx->pc == 0x452124u) {
        ctx->pc = 0x452124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452120u;
        // 0x452124: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452128u;
        goto label_452128;
    }
    ctx->pc = 0x452120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452128u);
        ctx->pc = 0x452124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452120u;
        // 0x452124: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452120u, 0x452128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452128u;
label_452128:
    // 0x452128: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452128u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45212c:
    // 0x45212c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45212cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452130:
    // 0x452130: 0x8e26012c  lw          $a2, 0x12C($s1)
    ctx->pc = 0x452130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 300)));
label_452134:
    // 0x452134: 0x24a5ee68  addiu       $a1, $a1, -0x1198
    ctx->pc = 0x452134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962792));
label_452138:
    // 0x452138: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45213c:
    // 0x45213c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45213cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452140:
    // 0x452140: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452144:
    // 0x452144: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452148:
    // 0x452148: 0x60f809  jalr        $v1
label_45214c:
    if (ctx->pc == 0x45214Cu) {
        ctx->pc = 0x45214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452148u;
        // 0x45214c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452150u;
        goto label_452150;
    }
    ctx->pc = 0x452148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452150u);
        ctx->pc = 0x45214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452148u;
        // 0x45214c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452148u, 0x452150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452150u;
label_452150:
    // 0x452150: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452150u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452154:
    // 0x452154: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452158:
    // 0x452158: 0x8e260300  lw          $a2, 0x300($s1)
    ctx->pc = 0x452158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 768)));
label_45215c:
    // 0x45215c: 0x24a5ee70  addiu       $a1, $a1, -0x1190
    ctx->pc = 0x45215cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962800));
label_452160:
    // 0x452160: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452164:
    // 0x452164: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452168:
    // 0x452168: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45216c:
    // 0x45216c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45216cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452170:
    // 0x452170: 0x60f809  jalr        $v1
label_452174:
    if (ctx->pc == 0x452174u) {
        ctx->pc = 0x452174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452170u;
        // 0x452174: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452178u;
        goto label_452178;
    }
    ctx->pc = 0x452170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452178u);
        ctx->pc = 0x452174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452170u;
        // 0x452174: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452170u, 0x452178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452178u;
label_452178:
    // 0x452178: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452178u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45217c:
    // 0x45217c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45217cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452180:
    // 0x452180: 0x8e260128  lw          $a2, 0x128($s1)
    ctx->pc = 0x452180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_452184:
    // 0x452184: 0x24a5ee78  addiu       $a1, $a1, -0x1188
    ctx->pc = 0x452184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962808));
label_452188:
    // 0x452188: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45218c:
    // 0x45218c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45218cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452190:
    // 0x452190: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452194:
    // 0x452194: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452198:
    // 0x452198: 0x60f809  jalr        $v1
label_45219c:
    if (ctx->pc == 0x45219Cu) {
        ctx->pc = 0x45219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452198u;
        // 0x45219c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4521A0u;
        goto label_4521a0;
    }
    ctx->pc = 0x452198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4521A0u);
        ctx->pc = 0x45219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452198u;
        // 0x45219c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452198u, 0x4521A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4521A0u;
label_4521a0:
    // 0x4521a0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4521a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4521a4:
    // 0x4521a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4521a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4521a8:
    // 0x4521a8: 0x8e2602fc  lw          $a2, 0x2FC($s1)
    ctx->pc = 0x4521a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
label_4521ac:
    // 0x4521ac: 0x24a5ee80  addiu       $a1, $a1, -0x1180
    ctx->pc = 0x4521acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962816));
label_4521b0:
    // 0x4521b0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4521b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4521b4:
    // 0x4521b4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4521b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4521b8:
    // 0x4521b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4521b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4521bc:
    // 0x4521bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4521bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4521c0:
    // 0x4521c0: 0x60f809  jalr        $v1
label_4521c4:
    if (ctx->pc == 0x4521C4u) {
        ctx->pc = 0x4521C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4521C0u;
        // 0x4521c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4521C8u;
        goto label_4521c8;
    }
    ctx->pc = 0x4521C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4521C8u);
        ctx->pc = 0x4521C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4521C0u;
        // 0x4521c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4521C0u, 0x4521C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4521C8u;
label_4521c8:
    // 0x4521c8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4521c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4521cc:
    // 0x4521cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4521ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4521d0:
    // 0x4521d0: 0x8e260138  lw          $a2, 0x138($s1)
    ctx->pc = 0x4521d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
label_4521d4:
    // 0x4521d4: 0x24a5ee88  addiu       $a1, $a1, -0x1178
    ctx->pc = 0x4521d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962824));
label_4521d8:
    // 0x4521d8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4521d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4521dc:
    // 0x4521dc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4521dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4521e0:
    // 0x4521e0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4521e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4521e4:
    // 0x4521e4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4521e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4521e8:
    // 0x4521e8: 0x60f809  jalr        $v1
label_4521ec:
    if (ctx->pc == 0x4521ECu) {
        ctx->pc = 0x4521ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4521E8u;
        // 0x4521ec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4521F0u;
        goto label_4521f0;
    }
    ctx->pc = 0x4521E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4521F0u);
        ctx->pc = 0x4521ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4521E8u;
        // 0x4521ec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4521E8u, 0x4521F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4521F0u;
label_4521f0:
    // 0x4521f0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4521f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4521f4:
    // 0x4521f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4521f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4521f8:
    // 0x4521f8: 0x8e26030c  lw          $a2, 0x30C($s1)
    ctx->pc = 0x4521f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 780)));
label_4521fc:
    // 0x4521fc: 0x24a5ee90  addiu       $a1, $a1, -0x1170
    ctx->pc = 0x4521fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962832));
label_452200:
    // 0x452200: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452204:
    // 0x452204: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452208:
    // 0x452208: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45220c:
    // 0x45220c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45220cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452210:
    // 0x452210: 0x60f809  jalr        $v1
label_452214:
    if (ctx->pc == 0x452214u) {
        ctx->pc = 0x452214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452210u;
        // 0x452214: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452218u;
        goto label_452218;
    }
    ctx->pc = 0x452210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452218u);
        ctx->pc = 0x452214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452210u;
        // 0x452214: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452210u, 0x452218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452218u;
label_452218:
    // 0x452218: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452218u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45221c:
    // 0x45221c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45221cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452220:
    // 0x452220: 0x8e26013c  lw          $a2, 0x13C($s1)
    ctx->pc = 0x452220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
label_452224:
    // 0x452224: 0x24a5ee98  addiu       $a1, $a1, -0x1168
    ctx->pc = 0x452224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962840));
label_452228:
    // 0x452228: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45222c:
    // 0x45222c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45222cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452230:
    // 0x452230: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452234:
    // 0x452234: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452238:
    // 0x452238: 0x60f809  jalr        $v1
label_45223c:
    if (ctx->pc == 0x45223Cu) {
        ctx->pc = 0x45223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452238u;
        // 0x45223c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452240u;
        goto label_452240;
    }
    ctx->pc = 0x452238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452240u);
        ctx->pc = 0x45223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452238u;
        // 0x45223c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452238u, 0x452240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452240u;
label_452240:
    // 0x452240: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452240u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452244:
    // 0x452244: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452248:
    // 0x452248: 0x8e260310  lw          $a2, 0x310($s1)
    ctx->pc = 0x452248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 784)));
label_45224c:
    // 0x45224c: 0x24a5eea0  addiu       $a1, $a1, -0x1160
    ctx->pc = 0x45224cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962848));
label_452250:
    // 0x452250: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452254:
    // 0x452254: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452258:
    // 0x452258: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45225c:
    // 0x45225c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45225cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452260:
    // 0x452260: 0x60f809  jalr        $v1
label_452264:
    if (ctx->pc == 0x452264u) {
        ctx->pc = 0x452264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452260u;
        // 0x452264: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452268u;
        goto label_452268;
    }
    ctx->pc = 0x452260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452268u);
        ctx->pc = 0x452264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452260u;
        // 0x452264: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452260u, 0x452268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452268u;
label_452268:
    // 0x452268: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45226c:
    // 0x45226c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45226cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452270:
    // 0x452270: 0x8e260140  lw          $a2, 0x140($s1)
    ctx->pc = 0x452270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_452274:
    // 0x452274: 0x24a5eea8  addiu       $a1, $a1, -0x1158
    ctx->pc = 0x452274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962856));
label_452278:
    // 0x452278: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45227c:
    // 0x45227c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45227cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452280:
    // 0x452280: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452284:
    // 0x452284: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452288:
    // 0x452288: 0x60f809  jalr        $v1
label_45228c:
    if (ctx->pc == 0x45228Cu) {
        ctx->pc = 0x45228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452288u;
        // 0x45228c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452290u;
        goto label_452290;
    }
    ctx->pc = 0x452288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452290u);
        ctx->pc = 0x45228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452288u;
        // 0x45228c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452288u, 0x452290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452290u;
label_452290:
    // 0x452290: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452294:
    // 0x452294: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452298:
    // 0x452298: 0x8e260314  lw          $a2, 0x314($s1)
    ctx->pc = 0x452298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 788)));
label_45229c:
    // 0x45229c: 0x24a5eeb0  addiu       $a1, $a1, -0x1150
    ctx->pc = 0x45229cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962864));
label_4522a0:
    // 0x4522a0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4522a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4522a4:
    // 0x4522a4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4522a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4522a8:
    // 0x4522a8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4522a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4522ac:
    // 0x4522ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4522acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4522b0:
    // 0x4522b0: 0x60f809  jalr        $v1
label_4522b4:
    if (ctx->pc == 0x4522B4u) {
        ctx->pc = 0x4522B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4522B0u;
        // 0x4522b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4522B8u;
        goto label_4522b8;
    }
    ctx->pc = 0x4522B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4522B8u);
        ctx->pc = 0x4522B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4522B0u;
        // 0x4522b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4522B0u, 0x4522B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4522B8u;
label_4522b8:
    // 0x4522b8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4522b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4522bc:
    // 0x4522bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4522bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4522c0:
    // 0x4522c0: 0x8e260148  lw          $a2, 0x148($s1)
    ctx->pc = 0x4522c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
label_4522c4:
    // 0x4522c4: 0x24a5eeb8  addiu       $a1, $a1, -0x1148
    ctx->pc = 0x4522c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962872));
label_4522c8:
    // 0x4522c8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4522c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4522cc:
    // 0x4522cc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4522ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4522d0:
    // 0x4522d0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4522d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4522d4:
    // 0x4522d4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4522d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4522d8:
    // 0x4522d8: 0x60f809  jalr        $v1
label_4522dc:
    if (ctx->pc == 0x4522DCu) {
        ctx->pc = 0x4522DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4522D8u;
        // 0x4522dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4522E0u;
        goto label_4522e0;
    }
    ctx->pc = 0x4522D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4522E0u);
        ctx->pc = 0x4522DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4522D8u;
        // 0x4522dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4522D8u, 0x4522E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4522E0u;
label_4522e0:
    // 0x4522e0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4522e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4522e4:
    // 0x4522e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4522e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4522e8:
    // 0x4522e8: 0x8e26031c  lw          $a2, 0x31C($s1)
    ctx->pc = 0x4522e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4522ec:
    // 0x4522ec: 0x24a5eec0  addiu       $a1, $a1, -0x1140
    ctx->pc = 0x4522ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962880));
label_4522f0:
    // 0x4522f0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4522f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4522f4:
    // 0x4522f4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4522f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4522f8:
    // 0x4522f8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4522f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4522fc:
    // 0x4522fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4522fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452300:
    // 0x452300: 0x60f809  jalr        $v1
label_452304:
    if (ctx->pc == 0x452304u) {
        ctx->pc = 0x452304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452300u;
        // 0x452304: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452308u;
        goto label_452308;
    }
    ctx->pc = 0x452300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452308u);
        ctx->pc = 0x452304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452300u;
        // 0x452304: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452300u, 0x452308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452308u;
label_452308:
    // 0x452308: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45230c:
    // 0x45230c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45230cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452310:
    // 0x452310: 0x8e26014c  lw          $a2, 0x14C($s1)
    ctx->pc = 0x452310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
label_452314:
    // 0x452314: 0x24a5eec8  addiu       $a1, $a1, -0x1138
    ctx->pc = 0x452314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962888));
label_452318:
    // 0x452318: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45231c:
    // 0x45231c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45231cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452320:
    // 0x452320: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452324:
    // 0x452324: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452328:
    // 0x452328: 0x60f809  jalr        $v1
label_45232c:
    if (ctx->pc == 0x45232Cu) {
        ctx->pc = 0x45232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452328u;
        // 0x45232c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452330u;
        goto label_452330;
    }
    ctx->pc = 0x452328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452330u);
        ctx->pc = 0x45232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452328u;
        // 0x45232c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452328u, 0x452330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452330u;
label_452330:
    // 0x452330: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452330u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452334:
    // 0x452334: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452338:
    // 0x452338: 0x8e260320  lw          $a2, 0x320($s1)
    ctx->pc = 0x452338u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
label_45233c:
    // 0x45233c: 0x24a5eed0  addiu       $a1, $a1, -0x1130
    ctx->pc = 0x45233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962896));
label_452340:
    // 0x452340: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452344:
    // 0x452344: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452348:
    // 0x452348: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45234c:
    // 0x45234c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45234cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452350:
    // 0x452350: 0x60f809  jalr        $v1
label_452354:
    if (ctx->pc == 0x452354u) {
        ctx->pc = 0x452354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452350u;
        // 0x452354: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452358u;
        goto label_452358;
    }
    ctx->pc = 0x452350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452358u);
        ctx->pc = 0x452354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452350u;
        // 0x452354: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452350u, 0x452358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452358u;
label_452358:
    // 0x452358: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452358u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45235c:
    // 0x45235c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45235cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452360:
    // 0x452360: 0x8e260150  lw          $a2, 0x150($s1)
    ctx->pc = 0x452360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
label_452364:
    // 0x452364: 0x24a5eed8  addiu       $a1, $a1, -0x1128
    ctx->pc = 0x452364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962904));
label_452368:
    // 0x452368: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45236c:
    // 0x45236c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45236cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452370:
    // 0x452370: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452374:
    // 0x452374: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452378:
    // 0x452378: 0x60f809  jalr        $v1
label_45237c:
    if (ctx->pc == 0x45237Cu) {
        ctx->pc = 0x45237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452378u;
        // 0x45237c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452380u;
        goto label_452380;
    }
    ctx->pc = 0x452378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452380u);
        ctx->pc = 0x45237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452378u;
        // 0x45237c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452378u, 0x452380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452380u;
label_452380:
    // 0x452380: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452380u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452384:
    // 0x452384: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452388:
    // 0x452388: 0x8e260324  lw          $a2, 0x324($s1)
    ctx->pc = 0x452388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_45238c:
    // 0x45238c: 0x24a5eee0  addiu       $a1, $a1, -0x1120
    ctx->pc = 0x45238cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962912));
label_452390:
    // 0x452390: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452394:
    // 0x452394: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452398:
    // 0x452398: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45239c:
    // 0x45239c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45239cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4523a0:
    // 0x4523a0: 0x60f809  jalr        $v1
label_4523a4:
    if (ctx->pc == 0x4523A4u) {
        ctx->pc = 0x4523A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4523A0u;
        // 0x4523a4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4523A8u;
        goto label_4523a8;
    }
    ctx->pc = 0x4523A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4523A8u);
        ctx->pc = 0x4523A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4523A0u;
        // 0x4523a4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4523A0u, 0x4523A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4523A8u;
label_4523a8:
    // 0x4523a8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4523a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4523ac:
    // 0x4523ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4523acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4523b0:
    // 0x4523b0: 0x8e260154  lw          $a2, 0x154($s1)
    ctx->pc = 0x4523b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 340)));
label_4523b4:
    // 0x4523b4: 0x24a5eee8  addiu       $a1, $a1, -0x1118
    ctx->pc = 0x4523b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962920));
label_4523b8:
    // 0x4523b8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4523b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4523bc:
    // 0x4523bc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4523bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4523c0:
    // 0x4523c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4523c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4523c4:
    // 0x4523c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4523c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4523c8:
    // 0x4523c8: 0x60f809  jalr        $v1
label_4523cc:
    if (ctx->pc == 0x4523CCu) {
        ctx->pc = 0x4523CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4523C8u;
        // 0x4523cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4523D0u;
        goto label_4523d0;
    }
    ctx->pc = 0x4523C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4523D0u);
        ctx->pc = 0x4523CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4523C8u;
        // 0x4523cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4523C8u, 0x4523D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4523D0u;
label_4523d0:
    // 0x4523d0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4523d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4523d4:
    // 0x4523d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4523d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4523d8:
    // 0x4523d8: 0x8e260328  lw          $a2, 0x328($s1)
    ctx->pc = 0x4523d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
label_4523dc:
    // 0x4523dc: 0x24a5eef0  addiu       $a1, $a1, -0x1110
    ctx->pc = 0x4523dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962928));
label_4523e0:
    // 0x4523e0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4523e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4523e4:
    // 0x4523e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4523e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4523e8:
    // 0x4523e8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4523e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4523ec:
    // 0x4523ec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4523ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4523f0:
    // 0x4523f0: 0x60f809  jalr        $v1
label_4523f4:
    if (ctx->pc == 0x4523F4u) {
        ctx->pc = 0x4523F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4523F0u;
        // 0x4523f4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4523F8u;
        goto label_4523f8;
    }
    ctx->pc = 0x4523F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4523F8u);
        ctx->pc = 0x4523F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4523F0u;
        // 0x4523f4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4523F0u, 0x4523F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4523F8u;
label_4523f8:
    // 0x4523f8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4523f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4523fc:
    // 0x4523fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4523fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452400:
    // 0x452400: 0x8e260158  lw          $a2, 0x158($s1)
    ctx->pc = 0x452400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_452404:
    // 0x452404: 0x24a5eef8  addiu       $a1, $a1, -0x1108
    ctx->pc = 0x452404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962936));
label_452408:
    // 0x452408: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45240c:
    // 0x45240c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45240cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452410:
    // 0x452410: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452414:
    // 0x452414: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452418:
    // 0x452418: 0x60f809  jalr        $v1
label_45241c:
    if (ctx->pc == 0x45241Cu) {
        ctx->pc = 0x45241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452418u;
        // 0x45241c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452420u;
        goto label_452420;
    }
    ctx->pc = 0x452418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452420u);
        ctx->pc = 0x45241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452418u;
        // 0x45241c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452418u, 0x452420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452420u;
label_452420:
    // 0x452420: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452420u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452424:
    // 0x452424: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452428:
    // 0x452428: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x452428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
label_45242c:
    // 0x45242c: 0x24a5ef00  addiu       $a1, $a1, -0x1100
    ctx->pc = 0x45242cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962944));
label_452430:
    // 0x452430: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452434:
    // 0x452434: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452438:
    // 0x452438: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45243c:
    // 0x45243c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45243cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452440:
    // 0x452440: 0x60f809  jalr        $v1
label_452444:
    if (ctx->pc == 0x452444u) {
        ctx->pc = 0x452444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452440u;
        // 0x452444: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452448u;
        goto label_452448;
    }
    ctx->pc = 0x452440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452448u);
        ctx->pc = 0x452444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452440u;
        // 0x452444: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452440u, 0x452448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452448u;
label_452448:
    // 0x452448: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452448u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45244c:
    // 0x45244c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45244cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452450:
    // 0x452450: 0x8e26015c  lw          $a2, 0x15C($s1)
    ctx->pc = 0x452450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
label_452454:
    // 0x452454: 0x24a5ef08  addiu       $a1, $a1, -0x10F8
    ctx->pc = 0x452454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962952));
label_452458:
    // 0x452458: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45245c:
    // 0x45245c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45245cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452460:
    // 0x452460: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452464:
    // 0x452464: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452468:
    // 0x452468: 0x60f809  jalr        $v1
label_45246c:
    if (ctx->pc == 0x45246Cu) {
        ctx->pc = 0x45246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452468u;
        // 0x45246c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452470u;
        goto label_452470;
    }
    ctx->pc = 0x452468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452470u);
        ctx->pc = 0x45246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452468u;
        // 0x45246c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452468u, 0x452470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452470u;
label_452470:
    // 0x452470: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452470u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452474:
    // 0x452474: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452478:
    // 0x452478: 0x8e260330  lw          $a2, 0x330($s1)
    ctx->pc = 0x452478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
label_45247c:
    // 0x45247c: 0x24a5ef10  addiu       $a1, $a1, -0x10F0
    ctx->pc = 0x45247cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962960));
label_452480:
    // 0x452480: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452484:
    // 0x452484: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452488:
    // 0x452488: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45248c:
    // 0x45248c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45248cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452490:
    // 0x452490: 0x60f809  jalr        $v1
label_452494:
    if (ctx->pc == 0x452494u) {
        ctx->pc = 0x452494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452490u;
        // 0x452494: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452498u;
        goto label_452498;
    }
    ctx->pc = 0x452490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452498u);
        ctx->pc = 0x452494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452490u;
        // 0x452494: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452490u, 0x452498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452498u;
label_452498:
    // 0x452498: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452498u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45249c:
    // 0x45249c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45249cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4524a0:
    // 0x4524a0: 0x8e260160  lw          $a2, 0x160($s1)
    ctx->pc = 0x4524a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
label_4524a4:
    // 0x4524a4: 0x24a5ef18  addiu       $a1, $a1, -0x10E8
    ctx->pc = 0x4524a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962968));
label_4524a8:
    // 0x4524a8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4524a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4524ac:
    // 0x4524ac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4524acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4524b0:
    // 0x4524b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4524b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4524b4:
    // 0x4524b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4524b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4524b8:
    // 0x4524b8: 0x60f809  jalr        $v1
label_4524bc:
    if (ctx->pc == 0x4524BCu) {
        ctx->pc = 0x4524BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4524B8u;
        // 0x4524bc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4524C0u;
        goto label_4524c0;
    }
    ctx->pc = 0x4524B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4524C0u);
        ctx->pc = 0x4524BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4524B8u;
        // 0x4524bc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4524B8u, 0x4524C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4524C0u;
label_4524c0:
    // 0x4524c0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4524c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4524c4:
    // 0x4524c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4524c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4524c8:
    // 0x4524c8: 0x8e260334  lw          $a2, 0x334($s1)
    ctx->pc = 0x4524c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
label_4524cc:
    // 0x4524cc: 0x24a5ef20  addiu       $a1, $a1, -0x10E0
    ctx->pc = 0x4524ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962976));
label_4524d0:
    // 0x4524d0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4524d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4524d4:
    // 0x4524d4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4524d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4524d8:
    // 0x4524d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4524d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4524dc:
    // 0x4524dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4524dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4524e0:
    // 0x4524e0: 0x60f809  jalr        $v1
label_4524e4:
    if (ctx->pc == 0x4524E4u) {
        ctx->pc = 0x4524E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4524E0u;
        // 0x4524e4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4524E8u;
        goto label_4524e8;
    }
    ctx->pc = 0x4524E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4524E8u);
        ctx->pc = 0x4524E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4524E0u;
        // 0x4524e4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4524E0u, 0x4524E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4524E8u;
label_4524e8:
    // 0x4524e8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4524e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4524ec:
    // 0x4524ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4524ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4524f0:
    // 0x4524f0: 0x8e260164  lw          $a2, 0x164($s1)
    ctx->pc = 0x4524f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
label_4524f4:
    // 0x4524f4: 0x24a5ef28  addiu       $a1, $a1, -0x10D8
    ctx->pc = 0x4524f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962984));
label_4524f8:
    // 0x4524f8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4524f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4524fc:
    // 0x4524fc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4524fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452500:
    // 0x452500: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452504:
    // 0x452504: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452508:
    // 0x452508: 0x60f809  jalr        $v1
label_45250c:
    if (ctx->pc == 0x45250Cu) {
        ctx->pc = 0x45250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452508u;
        // 0x45250c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452510u;
        goto label_452510;
    }
    ctx->pc = 0x452508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452510u);
        ctx->pc = 0x45250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452508u;
        // 0x45250c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452508u, 0x452510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452510u;
label_452510:
    // 0x452510: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452514:
    // 0x452514: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452518:
    // 0x452518: 0x8e260338  lw          $a2, 0x338($s1)
    ctx->pc = 0x452518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
label_45251c:
    // 0x45251c: 0x24a5ef30  addiu       $a1, $a1, -0x10D0
    ctx->pc = 0x45251cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962992));
label_452520:
    // 0x452520: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452524:
    // 0x452524: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452528:
    // 0x452528: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45252c:
    // 0x45252c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45252cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452530:
    // 0x452530: 0x60f809  jalr        $v1
label_452534:
    if (ctx->pc == 0x452534u) {
        ctx->pc = 0x452534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452530u;
        // 0x452534: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452538u;
        goto label_452538;
    }
    ctx->pc = 0x452530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452538u);
        ctx->pc = 0x452534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452530u;
        // 0x452534: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452530u, 0x452538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452538u;
label_452538:
    // 0x452538: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45253c:
    // 0x45253c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45253cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452540:
    // 0x452540: 0x8e260168  lw          $a2, 0x168($s1)
    ctx->pc = 0x452540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 360)));
label_452544:
    // 0x452544: 0x24a5ef38  addiu       $a1, $a1, -0x10C8
    ctx->pc = 0x452544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963000));
label_452548:
    // 0x452548: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45254c:
    // 0x45254c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45254cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452550:
    // 0x452550: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452554:
    // 0x452554: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452558:
    // 0x452558: 0x60f809  jalr        $v1
label_45255c:
    if (ctx->pc == 0x45255Cu) {
        ctx->pc = 0x45255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452558u;
        // 0x45255c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452560u;
        goto label_452560;
    }
    ctx->pc = 0x452558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452560u);
        ctx->pc = 0x45255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452558u;
        // 0x45255c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452558u, 0x452560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452560u;
label_452560:
    // 0x452560: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452560u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452564:
    // 0x452564: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452568:
    // 0x452568: 0x8e26033c  lw          $a2, 0x33C($s1)
    ctx->pc = 0x452568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 828)));
label_45256c:
    // 0x45256c: 0x24a5ef40  addiu       $a1, $a1, -0x10C0
    ctx->pc = 0x45256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963008));
label_452570:
    // 0x452570: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452574:
    // 0x452574: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452578:
    // 0x452578: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45257c:
    // 0x45257c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452580:
    // 0x452580: 0x60f809  jalr        $v1
label_452584:
    if (ctx->pc == 0x452584u) {
        ctx->pc = 0x452584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452580u;
        // 0x452584: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452588u;
        goto label_452588;
    }
    ctx->pc = 0x452580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452588u);
        ctx->pc = 0x452584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452580u;
        // 0x452584: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452580u, 0x452588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452588u;
label_452588:
    // 0x452588: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452588u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45258c:
    // 0x45258c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45258cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452590:
    // 0x452590: 0x8e26016c  lw          $a2, 0x16C($s1)
    ctx->pc = 0x452590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 364)));
label_452594:
    // 0x452594: 0x24a5ef48  addiu       $a1, $a1, -0x10B8
    ctx->pc = 0x452594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963016));
label_452598:
    // 0x452598: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45259c:
    // 0x45259c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45259cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4525a0:
    // 0x4525a0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4525a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4525a4:
    // 0x4525a4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4525a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4525a8:
    // 0x4525a8: 0x60f809  jalr        $v1
label_4525ac:
    if (ctx->pc == 0x4525ACu) {
        ctx->pc = 0x4525ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4525A8u;
        // 0x4525ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4525B0u;
        goto label_4525b0;
    }
    ctx->pc = 0x4525A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4525B0u);
        ctx->pc = 0x4525ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4525A8u;
        // 0x4525ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4525A8u, 0x4525B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4525B0u;
label_4525b0:
    // 0x4525b0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4525b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4525b4:
    // 0x4525b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4525b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4525b8:
    // 0x4525b8: 0x8e260340  lw          $a2, 0x340($s1)
    ctx->pc = 0x4525b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 832)));
label_4525bc:
    // 0x4525bc: 0x24a5ef50  addiu       $a1, $a1, -0x10B0
    ctx->pc = 0x4525bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963024));
label_4525c0:
    // 0x4525c0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4525c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4525c4:
    // 0x4525c4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4525c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4525c8:
    // 0x4525c8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4525c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4525cc:
    // 0x4525cc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4525ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4525d0:
    // 0x4525d0: 0x60f809  jalr        $v1
label_4525d4:
    if (ctx->pc == 0x4525D4u) {
        ctx->pc = 0x4525D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4525D0u;
        // 0x4525d4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4525D8u;
        goto label_4525d8;
    }
    ctx->pc = 0x4525D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4525D8u);
        ctx->pc = 0x4525D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4525D0u;
        // 0x4525d4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4525D0u, 0x4525D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4525D8u;
label_4525d8:
    // 0x4525d8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4525d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4525dc:
    // 0x4525dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4525dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4525e0:
    // 0x4525e0: 0x8e260170  lw          $a2, 0x170($s1)
    ctx->pc = 0x4525e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
label_4525e4:
    // 0x4525e4: 0x24a5ef58  addiu       $a1, $a1, -0x10A8
    ctx->pc = 0x4525e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963032));
label_4525e8:
    // 0x4525e8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4525e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4525ec:
    // 0x4525ec: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4525ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4525f0:
    // 0x4525f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4525f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4525f4:
    // 0x4525f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4525f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4525f8:
    // 0x4525f8: 0x60f809  jalr        $v1
label_4525fc:
    if (ctx->pc == 0x4525FCu) {
        ctx->pc = 0x4525FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4525F8u;
        // 0x4525fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452600u;
        goto label_452600;
    }
    ctx->pc = 0x4525F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452600u);
        ctx->pc = 0x4525FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4525F8u;
        // 0x4525fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4525F8u, 0x452600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452600u;
label_452600:
    // 0x452600: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452600u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452604:
    // 0x452604: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452608:
    // 0x452608: 0x8e260344  lw          $a2, 0x344($s1)
    ctx->pc = 0x452608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 836)));
label_45260c:
    // 0x45260c: 0x24a5ef60  addiu       $a1, $a1, -0x10A0
    ctx->pc = 0x45260cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963040));
label_452610:
    // 0x452610: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452614:
    // 0x452614: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452618:
    // 0x452618: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45261c:
    // 0x45261c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45261cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452620:
    // 0x452620: 0x60f809  jalr        $v1
label_452624:
    if (ctx->pc == 0x452624u) {
        ctx->pc = 0x452624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452620u;
        // 0x452624: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452628u;
        goto label_452628;
    }
    ctx->pc = 0x452620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452628u);
        ctx->pc = 0x452624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452620u;
        // 0x452624: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452620u, 0x452628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452628u;
label_452628:
    // 0x452628: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45262c:
    // 0x45262c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45262cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452630:
    // 0x452630: 0x8e260174  lw          $a2, 0x174($s1)
    ctx->pc = 0x452630u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 372)));
label_452634:
    // 0x452634: 0x24a5ef68  addiu       $a1, $a1, -0x1098
    ctx->pc = 0x452634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963048));
label_452638:
    // 0x452638: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45263c:
    // 0x45263c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45263cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452640:
    // 0x452640: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452644:
    // 0x452644: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452648:
    // 0x452648: 0x60f809  jalr        $v1
label_45264c:
    if (ctx->pc == 0x45264Cu) {
        ctx->pc = 0x45264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452648u;
        // 0x45264c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452650u;
        goto label_452650;
    }
    ctx->pc = 0x452648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452650u);
        ctx->pc = 0x45264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452648u;
        // 0x45264c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452648u, 0x452650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452650u;
label_452650:
    // 0x452650: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452654:
    // 0x452654: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452658:
    // 0x452658: 0x8e260348  lw          $a2, 0x348($s1)
    ctx->pc = 0x452658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 840)));
label_45265c:
    // 0x45265c: 0x24a5ef70  addiu       $a1, $a1, -0x1090
    ctx->pc = 0x45265cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963056));
label_452660:
    // 0x452660: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452664:
    // 0x452664: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452668:
    // 0x452668: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45266c:
    // 0x45266c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45266cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452670:
    // 0x452670: 0x60f809  jalr        $v1
label_452674:
    if (ctx->pc == 0x452674u) {
        ctx->pc = 0x452674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452670u;
        // 0x452674: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452678u;
        goto label_452678;
    }
    ctx->pc = 0x452670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452678u);
        ctx->pc = 0x452674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452670u;
        // 0x452674: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452670u, 0x452678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452678u;
label_452678:
    // 0x452678: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452678u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45267c:
    // 0x45267c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45267cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452680:
    // 0x452680: 0x8e260178  lw          $a2, 0x178($s1)
    ctx->pc = 0x452680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 376)));
label_452684:
    // 0x452684: 0x24a5ef78  addiu       $a1, $a1, -0x1088
    ctx->pc = 0x452684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963064));
label_452688:
    // 0x452688: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45268c:
    // 0x45268c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45268cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452690:
    // 0x452690: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452694:
    // 0x452694: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452698:
    // 0x452698: 0x60f809  jalr        $v1
label_45269c:
    if (ctx->pc == 0x45269Cu) {
        ctx->pc = 0x45269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452698u;
        // 0x45269c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4526A0u;
        goto label_4526a0;
    }
    ctx->pc = 0x452698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4526A0u);
        ctx->pc = 0x45269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452698u;
        // 0x45269c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452698u, 0x4526A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4526A0u;
label_4526a0:
    // 0x4526a0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4526a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4526a4:
    // 0x4526a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4526a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4526a8:
    // 0x4526a8: 0x8e26034c  lw          $a2, 0x34C($s1)
    ctx->pc = 0x4526a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 844)));
label_4526ac:
    // 0x4526ac: 0x24a5ef80  addiu       $a1, $a1, -0x1080
    ctx->pc = 0x4526acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963072));
label_4526b0:
    // 0x4526b0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4526b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4526b4:
    // 0x4526b4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4526b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4526b8:
    // 0x4526b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4526b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4526bc:
    // 0x4526bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4526bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4526c0:
    // 0x4526c0: 0x60f809  jalr        $v1
label_4526c4:
    if (ctx->pc == 0x4526C4u) {
        ctx->pc = 0x4526C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4526C0u;
        // 0x4526c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4526C8u;
        goto label_4526c8;
    }
    ctx->pc = 0x4526C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4526C8u);
        ctx->pc = 0x4526C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4526C0u;
        // 0x4526c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4526C0u, 0x4526C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4526C8u;
label_4526c8:
    // 0x4526c8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4526c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4526cc:
    // 0x4526cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4526ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4526d0:
    // 0x4526d0: 0x8e26017c  lw          $a2, 0x17C($s1)
    ctx->pc = 0x4526d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 380)));
label_4526d4:
    // 0x4526d4: 0x24a5ef88  addiu       $a1, $a1, -0x1078
    ctx->pc = 0x4526d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963080));
label_4526d8:
    // 0x4526d8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4526d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4526dc:
    // 0x4526dc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4526dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4526e0:
    // 0x4526e0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4526e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4526e4:
    // 0x4526e4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4526e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4526e8:
    // 0x4526e8: 0x60f809  jalr        $v1
label_4526ec:
    if (ctx->pc == 0x4526ECu) {
        ctx->pc = 0x4526ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4526E8u;
        // 0x4526ec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4526F0u;
        goto label_4526f0;
    }
    ctx->pc = 0x4526E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4526F0u);
        ctx->pc = 0x4526ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4526E8u;
        // 0x4526ec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4526E8u, 0x4526F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4526F0u;
label_4526f0:
    // 0x4526f0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4526f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4526f4:
    // 0x4526f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4526f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4526f8:
    // 0x4526f8: 0x8e260350  lw          $a2, 0x350($s1)
    ctx->pc = 0x4526f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 848)));
label_4526fc:
    // 0x4526fc: 0x24a5ef90  addiu       $a1, $a1, -0x1070
    ctx->pc = 0x4526fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963088));
label_452700:
    // 0x452700: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452704:
    // 0x452704: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452708:
    // 0x452708: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45270c:
    // 0x45270c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45270cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452710:
    // 0x452710: 0x60f809  jalr        $v1
label_452714:
    if (ctx->pc == 0x452714u) {
        ctx->pc = 0x452714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452710u;
        // 0x452714: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452718u;
        goto label_452718;
    }
    ctx->pc = 0x452710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452718u);
        ctx->pc = 0x452714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452710u;
        // 0x452714: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452710u, 0x452718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452718u;
label_452718:
    // 0x452718: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45271c:
    // 0x45271c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45271cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452720:
    // 0x452720: 0x8e260180  lw          $a2, 0x180($s1)
    ctx->pc = 0x452720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
label_452724:
    // 0x452724: 0x24a5ef98  addiu       $a1, $a1, -0x1068
    ctx->pc = 0x452724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963096));
label_452728:
    // 0x452728: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45272c:
    // 0x45272c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45272cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452730:
    // 0x452730: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452734:
    // 0x452734: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452738:
    // 0x452738: 0x60f809  jalr        $v1
label_45273c:
    if (ctx->pc == 0x45273Cu) {
        ctx->pc = 0x45273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452738u;
        // 0x45273c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452740u;
        goto label_452740;
    }
    ctx->pc = 0x452738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452740u);
        ctx->pc = 0x45273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452738u;
        // 0x45273c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452738u, 0x452740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452740u;
label_452740:
    // 0x452740: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452740u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452744:
    // 0x452744: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452748:
    // 0x452748: 0x8e260354  lw          $a2, 0x354($s1)
    ctx->pc = 0x452748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 852)));
label_45274c:
    // 0x45274c: 0x24a5efa0  addiu       $a1, $a1, -0x1060
    ctx->pc = 0x45274cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963104));
label_452750:
    // 0x452750: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452754:
    // 0x452754: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452758:
    // 0x452758: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45275c:
    // 0x45275c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45275cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452760:
    // 0x452760: 0x60f809  jalr        $v1
label_452764:
    if (ctx->pc == 0x452764u) {
        ctx->pc = 0x452764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452760u;
        // 0x452764: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452768u;
        goto label_452768;
    }
    ctx->pc = 0x452760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452768u);
        ctx->pc = 0x452764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452760u;
        // 0x452764: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452760u, 0x452768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452768u;
label_452768:
    // 0x452768: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452768u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45276c:
    // 0x45276c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45276cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452770:
    // 0x452770: 0x8e260184  lw          $a2, 0x184($s1)
    ctx->pc = 0x452770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_452774:
    // 0x452774: 0x24a5efa8  addiu       $a1, $a1, -0x1058
    ctx->pc = 0x452774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963112));
label_452778:
    // 0x452778: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45277c:
    // 0x45277c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45277cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452780:
    // 0x452780: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452784:
    // 0x452784: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452788:
    // 0x452788: 0x60f809  jalr        $v1
label_45278c:
    if (ctx->pc == 0x45278Cu) {
        ctx->pc = 0x45278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452788u;
        // 0x45278c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452790u;
        goto label_452790;
    }
    ctx->pc = 0x452788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452790u);
        ctx->pc = 0x45278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452788u;
        // 0x45278c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452788u, 0x452790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452790u;
label_452790:
    // 0x452790: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452790u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452794:
    // 0x452794: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452798:
    // 0x452798: 0x8e260358  lw          $a2, 0x358($s1)
    ctx->pc = 0x452798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 856)));
label_45279c:
    // 0x45279c: 0x24a5efb0  addiu       $a1, $a1, -0x1050
    ctx->pc = 0x45279cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963120));
label_4527a0:
    // 0x4527a0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4527a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4527a4:
    // 0x4527a4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4527a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4527a8:
    // 0x4527a8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4527a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4527ac:
    // 0x4527ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4527acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4527b0:
    // 0x4527b0: 0x60f809  jalr        $v1
label_4527b4:
    if (ctx->pc == 0x4527B4u) {
        ctx->pc = 0x4527B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4527B0u;
        // 0x4527b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4527B8u;
        goto label_4527b8;
    }
    ctx->pc = 0x4527B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4527B8u);
        ctx->pc = 0x4527B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4527B0u;
        // 0x4527b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4527B0u, 0x4527B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4527B8u;
label_4527b8:
    // 0x4527b8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4527b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4527bc:
    // 0x4527bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4527bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4527c0:
    // 0x4527c0: 0x8e260188  lw          $a2, 0x188($s1)
    ctx->pc = 0x4527c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_4527c4:
    // 0x4527c4: 0x24a5efb8  addiu       $a1, $a1, -0x1048
    ctx->pc = 0x4527c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963128));
label_4527c8:
    // 0x4527c8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4527c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4527cc:
    // 0x4527cc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4527ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4527d0:
    // 0x4527d0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4527d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4527d4:
    // 0x4527d4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4527d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4527d8:
    // 0x4527d8: 0x60f809  jalr        $v1
label_4527dc:
    if (ctx->pc == 0x4527DCu) {
        ctx->pc = 0x4527DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4527D8u;
        // 0x4527dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4527E0u;
        goto label_4527e0;
    }
    ctx->pc = 0x4527D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4527E0u);
        ctx->pc = 0x4527DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4527D8u;
        // 0x4527dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4527D8u, 0x4527E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4527E0u;
label_4527e0:
    // 0x4527e0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4527e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4527e4:
    // 0x4527e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4527e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4527e8:
    // 0x4527e8: 0x8e26035c  lw          $a2, 0x35C($s1)
    ctx->pc = 0x4527e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 860)));
label_4527ec:
    // 0x4527ec: 0x24a5efc0  addiu       $a1, $a1, -0x1040
    ctx->pc = 0x4527ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963136));
label_4527f0:
    // 0x4527f0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4527f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4527f4:
    // 0x4527f4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4527f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4527f8:
    // 0x4527f8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4527f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4527fc:
    // 0x4527fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4527fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452800:
    // 0x452800: 0x60f809  jalr        $v1
label_452804:
    if (ctx->pc == 0x452804u) {
        ctx->pc = 0x452804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452800u;
        // 0x452804: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452808u;
        goto label_452808;
    }
    ctx->pc = 0x452800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452808u);
        ctx->pc = 0x452804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452800u;
        // 0x452804: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452800u, 0x452808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452808u;
label_452808:
    // 0x452808: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452808u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45280c:
    // 0x45280c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45280cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452810:
    // 0x452810: 0x8e26018c  lw          $a2, 0x18C($s1)
    ctx->pc = 0x452810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 396)));
label_452814:
    // 0x452814: 0x24a5efc8  addiu       $a1, $a1, -0x1038
    ctx->pc = 0x452814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963144));
label_452818:
    // 0x452818: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45281c:
    // 0x45281c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45281cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452820:
    // 0x452820: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452824:
    // 0x452824: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452828:
    // 0x452828: 0x60f809  jalr        $v1
label_45282c:
    if (ctx->pc == 0x45282Cu) {
        ctx->pc = 0x45282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452828u;
        // 0x45282c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452830u;
        goto label_452830;
    }
    ctx->pc = 0x452828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452830u);
        ctx->pc = 0x45282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452828u;
        // 0x45282c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452828u, 0x452830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452830u;
label_452830:
    // 0x452830: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452830u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452834:
    // 0x452834: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452838:
    // 0x452838: 0x8e260360  lw          $a2, 0x360($s1)
    ctx->pc = 0x452838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 864)));
label_45283c:
    // 0x45283c: 0x24a5efd0  addiu       $a1, $a1, -0x1030
    ctx->pc = 0x45283cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963152));
label_452840:
    // 0x452840: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452844:
    // 0x452844: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452848:
    // 0x452848: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45284c:
    // 0x45284c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45284cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452850:
    // 0x452850: 0x60f809  jalr        $v1
label_452854:
    if (ctx->pc == 0x452854u) {
        ctx->pc = 0x452854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452850u;
        // 0x452854: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452858u;
        goto label_452858;
    }
    ctx->pc = 0x452850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452858u);
        ctx->pc = 0x452854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452850u;
        // 0x452854: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452850u, 0x452858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452858u;
label_452858:
    // 0x452858: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452858u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45285c:
    // 0x45285c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45285cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452860:
    // 0x452860: 0x8e260190  lw          $a2, 0x190($s1)
    ctx->pc = 0x452860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
label_452864:
    // 0x452864: 0x24a5efd8  addiu       $a1, $a1, -0x1028
    ctx->pc = 0x452864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963160));
label_452868:
    // 0x452868: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45286c:
    // 0x45286c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45286cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452870:
    // 0x452870: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452874:
    // 0x452874: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452878:
    // 0x452878: 0x60f809  jalr        $v1
label_45287c:
    if (ctx->pc == 0x45287Cu) {
        ctx->pc = 0x45287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452878u;
        // 0x45287c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452880u;
        goto label_452880;
    }
    ctx->pc = 0x452878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452880u);
        ctx->pc = 0x45287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452878u;
        // 0x45287c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452878u, 0x452880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452880u;
label_452880:
    // 0x452880: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452880u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452884:
    // 0x452884: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452888:
    // 0x452888: 0x8e260364  lw          $a2, 0x364($s1)
    ctx->pc = 0x452888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 868)));
label_45288c:
    // 0x45288c: 0x24a5efe0  addiu       $a1, $a1, -0x1020
    ctx->pc = 0x45288cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963168));
label_452890:
    // 0x452890: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452894:
    // 0x452894: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452898:
    // 0x452898: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45289c:
    // 0x45289c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45289cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4528a0:
    // 0x4528a0: 0x60f809  jalr        $v1
label_4528a4:
    if (ctx->pc == 0x4528A4u) {
        ctx->pc = 0x4528A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4528A0u;
        // 0x4528a4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4528A8u;
        goto label_4528a8;
    }
    ctx->pc = 0x4528A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4528A8u);
        ctx->pc = 0x4528A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4528A0u;
        // 0x4528a4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4528A0u, 0x4528A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4528A8u;
label_4528a8:
    // 0x4528a8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4528a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4528ac:
    // 0x4528ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4528acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4528b0:
    // 0x4528b0: 0x8e260194  lw          $a2, 0x194($s1)
    ctx->pc = 0x4528b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
label_4528b4:
    // 0x4528b4: 0x24a5efe8  addiu       $a1, $a1, -0x1018
    ctx->pc = 0x4528b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963176));
label_4528b8:
    // 0x4528b8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4528b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4528bc:
    // 0x4528bc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4528bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4528c0:
    // 0x4528c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4528c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4528c4:
    // 0x4528c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4528c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4528c8:
    // 0x4528c8: 0x60f809  jalr        $v1
label_4528cc:
    if (ctx->pc == 0x4528CCu) {
        ctx->pc = 0x4528CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4528C8u;
        // 0x4528cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4528D0u;
        goto label_4528d0;
    }
    ctx->pc = 0x4528C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4528D0u);
        ctx->pc = 0x4528CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4528C8u;
        // 0x4528cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4528C8u, 0x4528D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4528D0u;
label_4528d0:
    // 0x4528d0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4528d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4528d4:
    // 0x4528d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4528d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4528d8:
    // 0x4528d8: 0x8e260368  lw          $a2, 0x368($s1)
    ctx->pc = 0x4528d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 872)));
label_4528dc:
    // 0x4528dc: 0x24a5eff0  addiu       $a1, $a1, -0x1010
    ctx->pc = 0x4528dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963184));
label_4528e0:
    // 0x4528e0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4528e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4528e4:
    // 0x4528e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4528e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4528e8:
    // 0x4528e8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4528e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4528ec:
    // 0x4528ec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4528ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4528f0:
    // 0x4528f0: 0x60f809  jalr        $v1
label_4528f4:
    if (ctx->pc == 0x4528F4u) {
        ctx->pc = 0x4528F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4528F0u;
        // 0x4528f4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4528F8u;
        goto label_4528f8;
    }
    ctx->pc = 0x4528F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4528F8u);
        ctx->pc = 0x4528F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4528F0u;
        // 0x4528f4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4528F0u, 0x4528F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4528F8u;
label_4528f8:
    // 0x4528f8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4528f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4528fc:
    // 0x4528fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4528fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452900:
    // 0x452900: 0x8e260198  lw          $a2, 0x198($s1)
    ctx->pc = 0x452900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 408)));
label_452904:
    // 0x452904: 0x24a5eff8  addiu       $a1, $a1, -0x1008
    ctx->pc = 0x452904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963192));
label_452908:
    // 0x452908: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45290c:
    // 0x45290c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45290cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452910:
    // 0x452910: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452914:
    // 0x452914: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452918:
    // 0x452918: 0x60f809  jalr        $v1
label_45291c:
    if (ctx->pc == 0x45291Cu) {
        ctx->pc = 0x45291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452918u;
        // 0x45291c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452920u;
        goto label_452920;
    }
    ctx->pc = 0x452918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452920u);
        ctx->pc = 0x45291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452918u;
        // 0x45291c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452918u, 0x452920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452920u;
label_452920:
    // 0x452920: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452920u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452924:
    // 0x452924: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452928:
    // 0x452928: 0x8e26036c  lw          $a2, 0x36C($s1)
    ctx->pc = 0x452928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 876)));
label_45292c:
    // 0x45292c: 0x24a5f000  addiu       $a1, $a1, -0x1000
    ctx->pc = 0x45292cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963200));
label_452930:
    // 0x452930: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452934:
    // 0x452934: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452938:
    // 0x452938: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45293c:
    // 0x45293c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45293cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452940:
    // 0x452940: 0x60f809  jalr        $v1
label_452944:
    if (ctx->pc == 0x452944u) {
        ctx->pc = 0x452944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452940u;
        // 0x452944: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452948u;
        goto label_452948;
    }
    ctx->pc = 0x452940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452948u);
        ctx->pc = 0x452944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452940u;
        // 0x452944: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452940u, 0x452948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452948u;
label_452948:
    // 0x452948: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452948u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45294c:
    // 0x45294c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45294cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452950:
    // 0x452950: 0x8e26019c  lw          $a2, 0x19C($s1)
    ctx->pc = 0x452950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 412)));
label_452954:
    // 0x452954: 0x24a5f008  addiu       $a1, $a1, -0xFF8
    ctx->pc = 0x452954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963208));
label_452958:
    // 0x452958: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45295c:
    // 0x45295c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x45295cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452960:
    // 0x452960: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452964:
    // 0x452964: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452968:
    // 0x452968: 0x60f809  jalr        $v1
label_45296c:
    if (ctx->pc == 0x45296Cu) {
        ctx->pc = 0x45296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452968u;
        // 0x45296c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452970u;
        goto label_452970;
    }
    ctx->pc = 0x452968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452970u);
        ctx->pc = 0x45296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452968u;
        // 0x45296c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452968u, 0x452970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452970u;
label_452970:
    // 0x452970: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452970u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452974:
    // 0x452974: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452978:
    // 0x452978: 0x8e260370  lw          $a2, 0x370($s1)
    ctx->pc = 0x452978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 880)));
label_45297c:
    // 0x45297c: 0x24a5f010  addiu       $a1, $a1, -0xFF0
    ctx->pc = 0x45297cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963216));
label_452980:
    // 0x452980: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452984:
    // 0x452984: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452988:
    // 0x452988: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45298c:
    // 0x45298c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45298cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452990:
    // 0x452990: 0x60f809  jalr        $v1
label_452994:
    if (ctx->pc == 0x452994u) {
        ctx->pc = 0x452994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452990u;
        // 0x452994: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452998u;
        goto label_452998;
    }
    ctx->pc = 0x452990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452998u);
        ctx->pc = 0x452994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452990u;
        // 0x452994: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452990u, 0x452998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452998u;
label_452998:
    // 0x452998: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452998u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45299c:
    // 0x45299c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45299cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4529a0:
    // 0x4529a0: 0x8e2601a0  lw          $a2, 0x1A0($s1)
    ctx->pc = 0x4529a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_4529a4:
    // 0x4529a4: 0x24a5f018  addiu       $a1, $a1, -0xFE8
    ctx->pc = 0x4529a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963224));
label_4529a8:
    // 0x4529a8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4529a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4529ac:
    // 0x4529ac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4529acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4529b0:
    // 0x4529b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4529b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4529b4:
    // 0x4529b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4529b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4529b8:
    // 0x4529b8: 0x60f809  jalr        $v1
label_4529bc:
    if (ctx->pc == 0x4529BCu) {
        ctx->pc = 0x4529BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4529B8u;
        // 0x4529bc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4529C0u;
        goto label_4529c0;
    }
    ctx->pc = 0x4529B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4529C0u);
        ctx->pc = 0x4529BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4529B8u;
        // 0x4529bc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4529B8u, 0x4529C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4529C0u;
label_4529c0:
    // 0x4529c0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4529c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4529c4:
    // 0x4529c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4529c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4529c8:
    // 0x4529c8: 0x8e260374  lw          $a2, 0x374($s1)
    ctx->pc = 0x4529c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 884)));
label_4529cc:
    // 0x4529cc: 0x24a5f020  addiu       $a1, $a1, -0xFE0
    ctx->pc = 0x4529ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963232));
label_4529d0:
    // 0x4529d0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4529d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4529d4:
    // 0x4529d4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4529d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4529d8:
    // 0x4529d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4529d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4529dc:
    // 0x4529dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4529dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4529e0:
    // 0x4529e0: 0x60f809  jalr        $v1
label_4529e4:
    if (ctx->pc == 0x4529E4u) {
        ctx->pc = 0x4529E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4529E0u;
        // 0x4529e4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4529E8u;
        goto label_4529e8;
    }
    ctx->pc = 0x4529E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4529E8u);
        ctx->pc = 0x4529E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4529E0u;
        // 0x4529e4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4529E0u, 0x4529E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4529E8u;
label_4529e8:
    // 0x4529e8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x4529e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4529ec:
    // 0x4529ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4529ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4529f0:
    // 0x4529f0: 0x8e2601a4  lw          $a2, 0x1A4($s1)
    ctx->pc = 0x4529f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 420)));
label_4529f4:
    // 0x4529f4: 0x24a5f028  addiu       $a1, $a1, -0xFD8
    ctx->pc = 0x4529f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963240));
label_4529f8:
    // 0x4529f8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4529f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_4529fc:
    // 0x4529fc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4529fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452a00:
    // 0x452a00: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452a04:
    // 0x452a04: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452a08:
    // 0x452a08: 0x60f809  jalr        $v1
label_452a0c:
    if (ctx->pc == 0x452A0Cu) {
        ctx->pc = 0x452A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A08u;
        // 0x452a0c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452A10u;
        goto label_452a10;
    }
    ctx->pc = 0x452A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452A10u);
        ctx->pc = 0x452A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A08u;
        // 0x452a0c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452A08u, 0x452A10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452A10u;
label_452a10:
    // 0x452a10: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452a10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452a14:
    // 0x452a14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452a18:
    // 0x452a18: 0x8e260378  lw          $a2, 0x378($s1)
    ctx->pc = 0x452a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 888)));
label_452a1c:
    // 0x452a1c: 0x24a5f030  addiu       $a1, $a1, -0xFD0
    ctx->pc = 0x452a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963248));
label_452a20:
    // 0x452a20: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452a24:
    // 0x452a24: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452a28:
    // 0x452a28: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452a2c:
    // 0x452a2c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452a30:
    // 0x452a30: 0x60f809  jalr        $v1
label_452a34:
    if (ctx->pc == 0x452A34u) {
        ctx->pc = 0x452A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A30u;
        // 0x452a34: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452A38u;
        goto label_452a38;
    }
    ctx->pc = 0x452A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452A38u);
        ctx->pc = 0x452A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A30u;
        // 0x452a34: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452A30u, 0x452A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452A38u;
label_452a38:
    // 0x452a38: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452a38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452a3c:
    // 0x452a3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452a40:
    // 0x452a40: 0x8e2601a8  lw          $a2, 0x1A8($s1)
    ctx->pc = 0x452a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
label_452a44:
    // 0x452a44: 0x24a5f038  addiu       $a1, $a1, -0xFC8
    ctx->pc = 0x452a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963256));
label_452a48:
    // 0x452a48: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452a4c:
    // 0x452a4c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452a50:
    // 0x452a50: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452a54:
    // 0x452a54: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452a58:
    // 0x452a58: 0x60f809  jalr        $v1
label_452a5c:
    if (ctx->pc == 0x452A5Cu) {
        ctx->pc = 0x452A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A58u;
        // 0x452a5c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452A60u;
        goto label_452a60;
    }
    ctx->pc = 0x452A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452A60u);
        ctx->pc = 0x452A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A58u;
        // 0x452a5c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452A58u, 0x452A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452A60u;
label_452a60:
    // 0x452a60: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452a60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452a64:
    // 0x452a64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452a68:
    // 0x452a68: 0x8e26037c  lw          $a2, 0x37C($s1)
    ctx->pc = 0x452a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 892)));
label_452a6c:
    // 0x452a6c: 0x24a5f040  addiu       $a1, $a1, -0xFC0
    ctx->pc = 0x452a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963264));
label_452a70:
    // 0x452a70: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452a74:
    // 0x452a74: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452a78:
    // 0x452a78: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452a7c:
    // 0x452a7c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452a80:
    // 0x452a80: 0x60f809  jalr        $v1
label_452a84:
    if (ctx->pc == 0x452A84u) {
        ctx->pc = 0x452A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A80u;
        // 0x452a84: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452A88u;
        goto label_452a88;
    }
    ctx->pc = 0x452A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452A88u);
        ctx->pc = 0x452A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452A80u;
        // 0x452a84: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452A80u, 0x452A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452A88u;
label_452a88:
    // 0x452a88: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452a88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452a8c:
    // 0x452a8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452a90:
    // 0x452a90: 0x8e2601ac  lw          $a2, 0x1AC($s1)
    ctx->pc = 0x452a90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
label_452a94:
    // 0x452a94: 0x24a5f048  addiu       $a1, $a1, -0xFB8
    ctx->pc = 0x452a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963272));
label_452a98:
    // 0x452a98: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452a9c:
    // 0x452a9c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452aa0:
    // 0x452aa0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452aa4:
    // 0x452aa4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452aa8:
    // 0x452aa8: 0x60f809  jalr        $v1
label_452aac:
    if (ctx->pc == 0x452AACu) {
        ctx->pc = 0x452AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452AA8u;
        // 0x452aac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452AB0u;
        goto label_452ab0;
    }
    ctx->pc = 0x452AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452AB0u);
        ctx->pc = 0x452AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452AA8u;
        // 0x452aac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452AA8u, 0x452AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452AB0u;
label_452ab0:
    // 0x452ab0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452ab4:
    // 0x452ab4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452ab8:
    // 0x452ab8: 0x8e260380  lw          $a2, 0x380($s1)
    ctx->pc = 0x452ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 896)));
label_452abc:
    // 0x452abc: 0x24a5f050  addiu       $a1, $a1, -0xFB0
    ctx->pc = 0x452abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963280));
label_452ac0:
    // 0x452ac0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452ac4:
    // 0x452ac4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452ac8:
    // 0x452ac8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452ac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452acc:
    // 0x452acc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452ad0:
    // 0x452ad0: 0x60f809  jalr        $v1
label_452ad4:
    if (ctx->pc == 0x452AD4u) {
        ctx->pc = 0x452AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452AD0u;
        // 0x452ad4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452AD8u;
        goto label_452ad8;
    }
    ctx->pc = 0x452AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452AD8u);
        ctx->pc = 0x452AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452AD0u;
        // 0x452ad4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452AD0u, 0x452AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452AD8u;
label_452ad8:
    // 0x452ad8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452ad8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452adc:
    // 0x452adc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452ae0:
    // 0x452ae0: 0x8e2601b0  lw          $a2, 0x1B0($s1)
    ctx->pc = 0x452ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_452ae4:
    // 0x452ae4: 0x24a5f058  addiu       $a1, $a1, -0xFA8
    ctx->pc = 0x452ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963288));
label_452ae8:
    // 0x452ae8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452aec:
    // 0x452aec: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452af0:
    // 0x452af0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452af4:
    // 0x452af4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452af8:
    // 0x452af8: 0x60f809  jalr        $v1
label_452afc:
    if (ctx->pc == 0x452AFCu) {
        ctx->pc = 0x452AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452AF8u;
        // 0x452afc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452B00u;
        goto label_452b00;
    }
    ctx->pc = 0x452AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452B00u);
        ctx->pc = 0x452AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452AF8u;
        // 0x452afc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452AF8u, 0x452B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452B00u;
label_452b00:
    // 0x452b00: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452b00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452b04:
    // 0x452b04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452b08:
    // 0x452b08: 0x8e260384  lw          $a2, 0x384($s1)
    ctx->pc = 0x452b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 900)));
label_452b0c:
    // 0x452b0c: 0x24a5f060  addiu       $a1, $a1, -0xFA0
    ctx->pc = 0x452b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963296));
label_452b10:
    // 0x452b10: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452b14:
    // 0x452b14: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452b18:
    // 0x452b18: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452b1c:
    // 0x452b1c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452b20:
    // 0x452b20: 0x60f809  jalr        $v1
label_452b24:
    if (ctx->pc == 0x452B24u) {
        ctx->pc = 0x452B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B20u;
        // 0x452b24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452B28u;
        goto label_452b28;
    }
    ctx->pc = 0x452B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452B28u);
        ctx->pc = 0x452B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B20u;
        // 0x452b24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452B20u, 0x452B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452B28u;
label_452b28:
    // 0x452b28: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452b28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452b2c:
    // 0x452b2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452b30:
    // 0x452b30: 0x8e2601c4  lw          $a2, 0x1C4($s1)
    ctx->pc = 0x452b30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
label_452b34:
    // 0x452b34: 0x24a5f068  addiu       $a1, $a1, -0xF98
    ctx->pc = 0x452b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963304));
label_452b38:
    // 0x452b38: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452b3c:
    // 0x452b3c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452b40:
    // 0x452b40: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452b44:
    // 0x452b44: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452b48:
    // 0x452b48: 0x60f809  jalr        $v1
label_452b4c:
    if (ctx->pc == 0x452B4Cu) {
        ctx->pc = 0x452B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B48u;
        // 0x452b4c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452B50u;
        goto label_452b50;
    }
    ctx->pc = 0x452B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452B50u);
        ctx->pc = 0x452B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B48u;
        // 0x452b4c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452B48u, 0x452B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452B50u;
label_452b50:
    // 0x452b50: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452b50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452b54:
    // 0x452b54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452b58:
    // 0x452b58: 0x8e260398  lw          $a2, 0x398($s1)
    ctx->pc = 0x452b58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 920)));
label_452b5c:
    // 0x452b5c: 0x24a5f070  addiu       $a1, $a1, -0xF90
    ctx->pc = 0x452b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963312));
label_452b60:
    // 0x452b60: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452b64:
    // 0x452b64: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452b68:
    // 0x452b68: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452b68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452b6c:
    // 0x452b6c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452b70:
    // 0x452b70: 0x60f809  jalr        $v1
label_452b74:
    if (ctx->pc == 0x452B74u) {
        ctx->pc = 0x452B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B70u;
        // 0x452b74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452B78u;
        goto label_452b78;
    }
    ctx->pc = 0x452B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452B78u);
        ctx->pc = 0x452B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B70u;
        // 0x452b74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452B70u, 0x452B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452B78u;
label_452b78:
    // 0x452b78: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452b78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452b7c:
    // 0x452b7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452b80:
    // 0x452b80: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x452b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_452b84:
    // 0x452b84: 0x24a5f078  addiu       $a1, $a1, -0xF88
    ctx->pc = 0x452b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963320));
label_452b88:
    // 0x452b88: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452b8c:
    // 0x452b8c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452b90:
    // 0x452b90: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452b90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452b94:
    // 0x452b94: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452b98:
    // 0x452b98: 0x60f809  jalr        $v1
label_452b9c:
    if (ctx->pc == 0x452B9Cu) {
        ctx->pc = 0x452B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B98u;
        // 0x452b9c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452BA0u;
        goto label_452ba0;
    }
    ctx->pc = 0x452B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452BA0u);
        ctx->pc = 0x452B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452B98u;
        // 0x452b9c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452B98u, 0x452BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452BA0u;
label_452ba0:
    // 0x452ba0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452ba0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452ba4:
    // 0x452ba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452ba8:
    // 0x452ba8: 0x8e260208  lw          $a2, 0x208($s1)
    ctx->pc = 0x452ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 520)));
label_452bac:
    // 0x452bac: 0x24a5f080  addiu       $a1, $a1, -0xF80
    ctx->pc = 0x452bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963328));
label_452bb0:
    // 0x452bb0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452bb4:
    // 0x452bb4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452bb8:
    // 0x452bb8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452bb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452bbc:
    // 0x452bbc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452bc0:
    // 0x452bc0: 0x60f809  jalr        $v1
label_452bc4:
    if (ctx->pc == 0x452BC4u) {
        ctx->pc = 0x452BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452BC0u;
        // 0x452bc4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452BC8u;
        goto label_452bc8;
    }
    ctx->pc = 0x452BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452BC8u);
        ctx->pc = 0x452BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452BC0u;
        // 0x452bc4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452BC0u, 0x452BC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452BC8u;
label_452bc8:
    // 0x452bc8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452bcc:
    // 0x452bcc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452bd0:
    // 0x452bd0: 0x8e2601bc  lw          $a2, 0x1BC($s1)
    ctx->pc = 0x452bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
label_452bd4:
    // 0x452bd4: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x452bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
label_452bd8:
    // 0x452bd8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452bdc:
    // 0x452bdc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452be0:
    // 0x452be0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452be0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452be4:
    // 0x452be4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452be8:
    // 0x452be8: 0x60f809  jalr        $v1
label_452bec:
    if (ctx->pc == 0x452BECu) {
        ctx->pc = 0x452BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452BE8u;
        // 0x452bec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452BF0u;
        goto label_452bf0;
    }
    ctx->pc = 0x452BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452BF0u);
        ctx->pc = 0x452BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452BE8u;
        // 0x452bec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452BE8u, 0x452BF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452BF0u;
label_452bf0:
    // 0x452bf0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452bf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452bf4:
    // 0x452bf4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452bf8:
    // 0x452bf8: 0x8e260390  lw          $a2, 0x390($s1)
    ctx->pc = 0x452bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 912)));
label_452bfc:
    // 0x452bfc: 0x24a5f090  addiu       $a1, $a1, -0xF70
    ctx->pc = 0x452bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_452c00:
    // 0x452c00: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452c04:
    // 0x452c04: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452c08:
    // 0x452c08: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452c0c:
    // 0x452c0c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452c10:
    // 0x452c10: 0x60f809  jalr        $v1
label_452c14:
    if (ctx->pc == 0x452C14u) {
        ctx->pc = 0x452C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C10u;
        // 0x452c14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452C18u;
        goto label_452c18;
    }
    ctx->pc = 0x452C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452C18u);
        ctx->pc = 0x452C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C10u;
        // 0x452c14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452C10u, 0x452C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452C18u;
label_452c18:
    // 0x452c18: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452c18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452c1c:
    // 0x452c1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452c20:
    // 0x452c20: 0x8e2601b8  lw          $a2, 0x1B8($s1)
    ctx->pc = 0x452c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
label_452c24:
    // 0x452c24: 0x24a5f098  addiu       $a1, $a1, -0xF68
    ctx->pc = 0x452c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963352));
label_452c28:
    // 0x452c28: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452c2c:
    // 0x452c2c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452c30:
    // 0x452c30: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452c34:
    // 0x452c34: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452c38:
    // 0x452c38: 0x60f809  jalr        $v1
label_452c3c:
    if (ctx->pc == 0x452C3Cu) {
        ctx->pc = 0x452C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C38u;
        // 0x452c3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452C40u;
        goto label_452c40;
    }
    ctx->pc = 0x452C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452C40u);
        ctx->pc = 0x452C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C38u;
        // 0x452c3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452C38u, 0x452C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452C40u;
label_452c40:
    // 0x452c40: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452c40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452c44:
    // 0x452c44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452c48:
    // 0x452c48: 0x8e26038c  lw          $a2, 0x38C($s1)
    ctx->pc = 0x452c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 908)));
label_452c4c:
    // 0x452c4c: 0x24a5f0a0  addiu       $a1, $a1, -0xF60
    ctx->pc = 0x452c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963360));
label_452c50:
    // 0x452c50: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452c54:
    // 0x452c54: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452c58:
    // 0x452c58: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452c5c:
    // 0x452c5c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452c60:
    // 0x452c60: 0x60f809  jalr        $v1
label_452c64:
    if (ctx->pc == 0x452C64u) {
        ctx->pc = 0x452C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C60u;
        // 0x452c64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452C68u;
        goto label_452c68;
    }
    ctx->pc = 0x452C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452C68u);
        ctx->pc = 0x452C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C60u;
        // 0x452c64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452C60u, 0x452C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452C68u;
label_452c68:
    // 0x452c68: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452c68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452c6c:
    // 0x452c6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452c70:
    // 0x452c70: 0x8e2601c0  lw          $a2, 0x1C0($s1)
    ctx->pc = 0x452c70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
label_452c74:
    // 0x452c74: 0x24a5f0a8  addiu       $a1, $a1, -0xF58
    ctx->pc = 0x452c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963368));
label_452c78:
    // 0x452c78: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452c7c:
    // 0x452c7c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452c80:
    // 0x452c80: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452c80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452c84:
    // 0x452c84: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452c88:
    // 0x452c88: 0x60f809  jalr        $v1
label_452c8c:
    if (ctx->pc == 0x452C8Cu) {
        ctx->pc = 0x452C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C88u;
        // 0x452c8c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452C90u;
        goto label_452c90;
    }
    ctx->pc = 0x452C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452C90u);
        ctx->pc = 0x452C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452C88u;
        // 0x452c8c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452C88u, 0x452C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452C90u;
label_452c90:
    // 0x452c90: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452c90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452c94:
    // 0x452c94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x452c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_452c98:
    // 0x452c98: 0x8e260394  lw          $a2, 0x394($s1)
    ctx->pc = 0x452c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 916)));
label_452c9c:
    // 0x452c9c: 0x24a5f0b0  addiu       $a1, $a1, -0xF50
    ctx->pc = 0x452c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963376));
label_452ca0:
    // 0x452ca0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452ca4:
    // 0x452ca4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452ca8:
    // 0x452ca8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452cac:
    // 0x452cac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452cb0:
    // 0x452cb0: 0x60f809  jalr        $v1
label_452cb4:
    if (ctx->pc == 0x452CB4u) {
        ctx->pc = 0x452CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452CB0u;
        // 0x452cb4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452CB8u;
        goto label_452cb8;
    }
    ctx->pc = 0x452CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452CB8u);
        ctx->pc = 0x452CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452CB0u;
        // 0x452cb4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452CB0u, 0x452CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452CB8u;
label_452cb8:
    // 0x452cb8: 0x8fb20020  lw          $s2, 0x20($sp)
    ctx->pc = 0x452cb8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452cbc:
    // 0x452cbc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x452cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_452cc0:
    // 0x452cc0: 0x2631f0b8  addiu       $s1, $s1, -0xF48
    ctx->pc = 0x452cc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963384));
label_452cc4:
    // 0x452cc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x452cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_452cc8:
    // 0x452cc8: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x452cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_452ccc:
    // 0x452ccc: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452cccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452cd0:
    // 0x452cd0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452cd4:
    // 0x452cd4: 0xc177f80  jal         func_5DFE00
label_452cd8:
    if (ctx->pc == 0x452CD8u) {
        ctx->pc = 0x452CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452CD4u;
        // 0x452cd8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452CDCu;
        goto label_452cdc;
    }
    ctx->pc = 0x452CD4u;
    SET_GPR_U32(ctx, 31, 0x452CDCu);
    ctx->pc = 0x452CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452CD4u;
    // 0x452cd8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452CD4u, 0x452CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452CDCu;
label_452cdc:
    // 0x452cdc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452ce0:
    // 0x452ce0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x452ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_452ce4:
    // 0x452ce4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x452ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452ce8:
    // 0x452ce8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452cec:
    // 0x452cec: 0x60f809  jalr        $v1
label_452cf0:
    if (ctx->pc == 0x452CF0u) {
        ctx->pc = 0x452CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452CECu;
        // 0x452cf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452CF4u;
        goto label_452cf4;
    }
    ctx->pc = 0x452CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452CF4u);
        ctx->pc = 0x452CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452CECu;
        // 0x452cf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452CECu, 0x452CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452CF4u;
label_452cf4:
    // 0x452cf4: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452cf8:
    // 0x452cf8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452cf8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452cfc:
    // 0x452cfc: 0x2652f0c0  addiu       $s2, $s2, -0xF40
    ctx->pc = 0x452cfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963392));
label_452d00:
    // 0x452d00: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x452d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_452d04:
    // 0x452d04: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452d04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452d08:
    // 0x452d08: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452d08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452d0c:
    // 0x452d0c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452d10:
    // 0x452d10: 0xc177f80  jal         func_5DFE00
label_452d14:
    if (ctx->pc == 0x452D14u) {
        ctx->pc = 0x452D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D10u;
        // 0x452d14: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452D18u;
        goto label_452d18;
    }
    ctx->pc = 0x452D10u;
    SET_GPR_U32(ctx, 31, 0x452D18u);
    ctx->pc = 0x452D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452D10u;
    // 0x452d14: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452D10u, 0x452D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452D18u;
label_452d18:
    // 0x452d18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452d18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452d1c:
    // 0x452d1c: 0xc177f80  jal         func_5DFE00
label_452d20:
    if (ctx->pc == 0x452D20u) {
        ctx->pc = 0x452D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D1Cu;
        // 0x452d20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452D24u;
        goto label_452d24;
    }
    ctx->pc = 0x452D1Cu;
    SET_GPR_U32(ctx, 31, 0x452D24u);
    ctx->pc = 0x452D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452D1Cu;
    // 0x452d20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452D1Cu, 0x452D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452D24u;
label_452d24:
    // 0x452d24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452d28:
    // 0x452d28: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452d28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452d2c:
    // 0x452d2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452d30:
    // 0x452d30: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452d30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452d34:
    // 0x452d34: 0x60f809  jalr        $v1
label_452d38:
    if (ctx->pc == 0x452D38u) {
        ctx->pc = 0x452D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D34u;
        // 0x452d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452D3Cu;
        goto label_452d3c;
    }
    ctx->pc = 0x452D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452D3Cu);
        ctx->pc = 0x452D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D34u;
        // 0x452d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452D34u, 0x452D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452D3Cu;
label_452d3c:
    // 0x452d3c: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452d40:
    // 0x452d40: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452d40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452d44:
    // 0x452d44: 0x2652f0c8  addiu       $s2, $s2, -0xF38
    ctx->pc = 0x452d44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963400));
label_452d48:
    // 0x452d48: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x452d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_452d4c:
    // 0x452d4c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452d50:
    // 0x452d50: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452d50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452d54:
    // 0x452d54: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452d58:
    // 0x452d58: 0xc177f80  jal         func_5DFE00
label_452d5c:
    if (ctx->pc == 0x452D5Cu) {
        ctx->pc = 0x452D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D58u;
        // 0x452d5c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452D60u;
        goto label_452d60;
    }
    ctx->pc = 0x452D58u;
    SET_GPR_U32(ctx, 31, 0x452D60u);
    ctx->pc = 0x452D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452D58u;
    // 0x452d5c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452D58u, 0x452D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452D60u;
label_452d60:
    // 0x452d60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452d60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452d64:
    // 0x452d64: 0xc177f80  jal         func_5DFE00
label_452d68:
    if (ctx->pc == 0x452D68u) {
        ctx->pc = 0x452D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D64u;
        // 0x452d68: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452D6Cu;
        goto label_452d6c;
    }
    ctx->pc = 0x452D64u;
    SET_GPR_U32(ctx, 31, 0x452D6Cu);
    ctx->pc = 0x452D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452D64u;
    // 0x452d68: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452D64u, 0x452D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452D6Cu;
label_452d6c:
    // 0x452d6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452d70:
    // 0x452d70: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452d70u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452d74:
    // 0x452d74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452d78:
    // 0x452d78: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452d78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452d7c:
    // 0x452d7c: 0x60f809  jalr        $v1
label_452d80:
    if (ctx->pc == 0x452D80u) {
        ctx->pc = 0x452D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D7Cu;
        // 0x452d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452D84u;
        goto label_452d84;
    }
    ctx->pc = 0x452D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452D84u);
        ctx->pc = 0x452D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452D7Cu;
        // 0x452d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452D7Cu, 0x452D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452D84u;
label_452d84:
    // 0x452d84: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452d84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452d88:
    // 0x452d88: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452d88u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452d8c:
    // 0x452d8c: 0x2652f0d0  addiu       $s2, $s2, -0xF30
    ctx->pc = 0x452d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963408));
label_452d90:
    // 0x452d90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x452d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_452d94:
    // 0x452d94: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452d94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452d98:
    // 0x452d98: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452d98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452d9c:
    // 0x452d9c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452da0:
    // 0x452da0: 0xc177f80  jal         func_5DFE00
label_452da4:
    if (ctx->pc == 0x452DA4u) {
        ctx->pc = 0x452DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452DA0u;
        // 0x452da4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452DA8u;
        goto label_452da8;
    }
    ctx->pc = 0x452DA0u;
    SET_GPR_U32(ctx, 31, 0x452DA8u);
    ctx->pc = 0x452DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452DA0u;
    // 0x452da4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452DA0u, 0x452DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452DA8u;
label_452da8:
    // 0x452da8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452da8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452dac:
    // 0x452dac: 0xc177f80  jal         func_5DFE00
label_452db0:
    if (ctx->pc == 0x452DB0u) {
        ctx->pc = 0x452DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452DACu;
        // 0x452db0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452DB4u;
        goto label_452db4;
    }
    ctx->pc = 0x452DACu;
    SET_GPR_U32(ctx, 31, 0x452DB4u);
    ctx->pc = 0x452DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452DACu;
    // 0x452db0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452DACu, 0x452DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452DB4u;
label_452db4:
    // 0x452db4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452db8:
    // 0x452db8: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452db8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452dbc:
    // 0x452dbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452dc0:
    // 0x452dc0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452dc4:
    // 0x452dc4: 0x60f809  jalr        $v1
label_452dc8:
    if (ctx->pc == 0x452DC8u) {
        ctx->pc = 0x452DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452DC4u;
        // 0x452dc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452DCCu;
        goto label_452dcc;
    }
    ctx->pc = 0x452DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452DCCu);
        ctx->pc = 0x452DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452DC4u;
        // 0x452dc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452DC4u, 0x452DCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452DCCu;
label_452dcc:
    // 0x452dcc: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452dccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452dd0:
    // 0x452dd0: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452dd0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452dd4:
    // 0x452dd4: 0x2652f0d8  addiu       $s2, $s2, -0xF28
    ctx->pc = 0x452dd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963416));
label_452dd8:
    // 0x452dd8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x452dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_452ddc:
    // 0x452ddc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452de0:
    // 0x452de0: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452de0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452de4:
    // 0x452de4: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452de8:
    // 0x452de8: 0xc177f80  jal         func_5DFE00
label_452dec:
    if (ctx->pc == 0x452DECu) {
        ctx->pc = 0x452DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452DE8u;
        // 0x452dec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452DF0u;
        goto label_452df0;
    }
    ctx->pc = 0x452DE8u;
    SET_GPR_U32(ctx, 31, 0x452DF0u);
    ctx->pc = 0x452DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452DE8u;
    // 0x452dec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452DE8u, 0x452DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452DF0u;
label_452df0:
    // 0x452df0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452df4:
    // 0x452df4: 0xc177f80  jal         func_5DFE00
label_452df8:
    if (ctx->pc == 0x452DF8u) {
        ctx->pc = 0x452DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452DF4u;
        // 0x452df8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452DFCu;
        goto label_452dfc;
    }
    ctx->pc = 0x452DF4u;
    SET_GPR_U32(ctx, 31, 0x452DFCu);
    ctx->pc = 0x452DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452DF4u;
    // 0x452df8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x452DF4u, 0x452DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452DFCu;
label_452dfc:
    // 0x452dfc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452e00:
    // 0x452e00: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452e00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452e04:
    // 0x452e04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452e08:
    // 0x452e08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x452e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_452e0c:
    // 0x452e0c: 0x60f809  jalr        $v1
label_452e10:
    if (ctx->pc == 0x452E10u) {
        ctx->pc = 0x452E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E0Cu;
        // 0x452e10: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452E14u;
        goto label_452e14;
    }
    ctx->pc = 0x452E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452E14u);
        ctx->pc = 0x452E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E0Cu;
        // 0x452e10: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452E0Cu, 0x452E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452E14u;
label_452e14:
    // 0x452e14: 0x8fb20020  lw          $s2, 0x20($sp)
    ctx->pc = 0x452e14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452e18:
    // 0x452e18: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x452e18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_452e1c:
    // 0x452e1c: 0x2631f0e0  addiu       $s1, $s1, -0xF20
    ctx->pc = 0x452e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963424));
label_452e20:
    // 0x452e20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x452e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_452e24:
    // 0x452e24: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x452e24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_452e28:
    // 0x452e28: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452e28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452e2c:
    // 0x452e2c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452e30:
    // 0x452e30: 0xc177f6a  jal         func_5DFDA8
label_452e34:
    if (ctx->pc == 0x452E34u) {
        ctx->pc = 0x452E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E30u;
        // 0x452e34: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452E38u;
        goto label_452e38;
    }
    ctx->pc = 0x452E30u;
    SET_GPR_U32(ctx, 31, 0x452E38u);
    ctx->pc = 0x452E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452E30u;
    // 0x452e34: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452E30u, 0x452E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452E38u;
label_452e38:
    // 0x452e38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452e3c:
    // 0x452e3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x452e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_452e40:
    // 0x452e40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x452e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452e44:
    // 0x452e44: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452e48:
    // 0x452e48: 0x60f809  jalr        $v1
label_452e4c:
    if (ctx->pc == 0x452E4Cu) {
        ctx->pc = 0x452E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E48u;
        // 0x452e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452E50u;
        goto label_452e50;
    }
    ctx->pc = 0x452E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452E50u);
        ctx->pc = 0x452E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E48u;
        // 0x452e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452E48u, 0x452E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452E50u;
label_452e50:
    // 0x452e50: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452e50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452e54:
    // 0x452e54: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452e54u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452e58:
    // 0x452e58: 0x2652f0e8  addiu       $s2, $s2, -0xF18
    ctx->pc = 0x452e58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963432));
label_452e5c:
    // 0x452e5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x452e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_452e60:
    // 0x452e60: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452e60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452e64:
    // 0x452e64: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452e64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452e68:
    // 0x452e68: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452e6c:
    // 0x452e6c: 0xc177f6a  jal         func_5DFDA8
label_452e70:
    if (ctx->pc == 0x452E70u) {
        ctx->pc = 0x452E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E6Cu;
        // 0x452e70: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452E74u;
        goto label_452e74;
    }
    ctx->pc = 0x452E6Cu;
    SET_GPR_U32(ctx, 31, 0x452E74u);
    ctx->pc = 0x452E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452E6Cu;
    // 0x452e70: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452E6Cu, 0x452E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452E74u;
label_452e74:
    // 0x452e74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452e74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452e78:
    // 0x452e78: 0xc177f6a  jal         func_5DFDA8
label_452e7c:
    if (ctx->pc == 0x452E7Cu) {
        ctx->pc = 0x452E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E78u;
        // 0x452e7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452E80u;
        goto label_452e80;
    }
    ctx->pc = 0x452E78u;
    SET_GPR_U32(ctx, 31, 0x452E80u);
    ctx->pc = 0x452E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452E78u;
    // 0x452e7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452E78u, 0x452E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452E80u;
label_452e80:
    // 0x452e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452e84:
    // 0x452e84: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452e84u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452e88:
    // 0x452e88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452e8c:
    // 0x452e8c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452e90:
    // 0x452e90: 0x60f809  jalr        $v1
label_452e94:
    if (ctx->pc == 0x452E94u) {
        ctx->pc = 0x452E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E90u;
        // 0x452e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452E98u;
        goto label_452e98;
    }
    ctx->pc = 0x452E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452E98u);
        ctx->pc = 0x452E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452E90u;
        // 0x452e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452E90u, 0x452E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452E98u;
label_452e98:
    // 0x452e98: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452e98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452e9c:
    // 0x452e9c: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452e9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452ea0:
    // 0x452ea0: 0x2652f0f0  addiu       $s2, $s2, -0xF10
    ctx->pc = 0x452ea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963440));
label_452ea4:
    // 0x452ea4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x452ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_452ea8:
    // 0x452ea8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452eac:
    // 0x452eac: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452eacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452eb0:
    // 0x452eb0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452eb4:
    // 0x452eb4: 0xc177f6a  jal         func_5DFDA8
label_452eb8:
    if (ctx->pc == 0x452EB8u) {
        ctx->pc = 0x452EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452EB4u;
        // 0x452eb8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452EBCu;
        goto label_452ebc;
    }
    ctx->pc = 0x452EB4u;
    SET_GPR_U32(ctx, 31, 0x452EBCu);
    ctx->pc = 0x452EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452EB4u;
    // 0x452eb8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452EB4u, 0x452EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452EBCu;
label_452ebc:
    // 0x452ebc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452ebcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452ec0:
    // 0x452ec0: 0xc177f6a  jal         func_5DFDA8
label_452ec4:
    if (ctx->pc == 0x452EC4u) {
        ctx->pc = 0x452EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452EC0u;
        // 0x452ec4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452EC8u;
        goto label_452ec8;
    }
    ctx->pc = 0x452EC0u;
    SET_GPR_U32(ctx, 31, 0x452EC8u);
    ctx->pc = 0x452EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452EC0u;
    // 0x452ec4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452EC0u, 0x452EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452EC8u;
label_452ec8:
    // 0x452ec8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452ecc:
    // 0x452ecc: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452eccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452ed0:
    // 0x452ed0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452ed4:
    // 0x452ed4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452ed8:
    // 0x452ed8: 0x60f809  jalr        $v1
label_452edc:
    if (ctx->pc == 0x452EDCu) {
        ctx->pc = 0x452EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452ED8u;
        // 0x452edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452EE0u;
        goto label_452ee0;
    }
    ctx->pc = 0x452ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452EE0u);
        ctx->pc = 0x452EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452ED8u;
        // 0x452edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452ED8u, 0x452EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452EE0u;
label_452ee0:
    // 0x452ee0: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452ee4:
    // 0x452ee4: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452ee4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452ee8:
    // 0x452ee8: 0x2652f0f8  addiu       $s2, $s2, -0xF08
    ctx->pc = 0x452ee8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963448));
label_452eec:
    // 0x452eec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x452eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_452ef0:
    // 0x452ef0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452ef4:
    // 0x452ef4: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452ef4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452ef8:
    // 0x452ef8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452efc:
    // 0x452efc: 0xc177f6a  jal         func_5DFDA8
label_452f00:
    if (ctx->pc == 0x452F00u) {
        ctx->pc = 0x452F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452EFCu;
        // 0x452f00: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452F04u;
        goto label_452f04;
    }
    ctx->pc = 0x452EFCu;
    SET_GPR_U32(ctx, 31, 0x452F04u);
    ctx->pc = 0x452F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452EFCu;
    // 0x452f00: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452EFCu, 0x452F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452F04u;
label_452f04:
    // 0x452f04: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452f08:
    // 0x452f08: 0xc177f6a  jal         func_5DFDA8
label_452f0c:
    if (ctx->pc == 0x452F0Cu) {
        ctx->pc = 0x452F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F08u;
        // 0x452f0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452F10u;
        goto label_452f10;
    }
    ctx->pc = 0x452F08u;
    SET_GPR_U32(ctx, 31, 0x452F10u);
    ctx->pc = 0x452F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452F08u;
    // 0x452f0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452F08u, 0x452F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452F10u;
label_452f10:
    // 0x452f10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452f14:
    // 0x452f14: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452f14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452f18:
    // 0x452f18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452f1c:
    // 0x452f1c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452f20:
    // 0x452f20: 0x60f809  jalr        $v1
label_452f24:
    if (ctx->pc == 0x452F24u) {
        ctx->pc = 0x452F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F20u;
        // 0x452f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452F28u;
        goto label_452f28;
    }
    ctx->pc = 0x452F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452F28u);
        ctx->pc = 0x452F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F20u;
        // 0x452f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452F20u, 0x452F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452F28u;
label_452f28:
    // 0x452f28: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x452f28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452f2c:
    // 0x452f2c: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x452f2cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_452f30:
    // 0x452f30: 0x2652f100  addiu       $s2, $s2, -0xF00
    ctx->pc = 0x452f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963456));
label_452f34:
    // 0x452f34: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x452f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_452f38:
    // 0x452f38: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x452f38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_452f3c:
    // 0x452f3c: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x452f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_452f40:
    // 0x452f40: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x452f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_452f44:
    // 0x452f44: 0xc177f6a  jal         func_5DFDA8
label_452f48:
    if (ctx->pc == 0x452F48u) {
        ctx->pc = 0x452F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F44u;
        // 0x452f48: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452F4Cu;
        goto label_452f4c;
    }
    ctx->pc = 0x452F44u;
    SET_GPR_U32(ctx, 31, 0x452F4Cu);
    ctx->pc = 0x452F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452F44u;
    // 0x452f48: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452F44u, 0x452F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452F4Cu;
label_452f4c:
    // 0x452f4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x452f4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_452f50:
    // 0x452f50: 0xc177f6a  jal         func_5DFDA8
label_452f54:
    if (ctx->pc == 0x452F54u) {
        ctx->pc = 0x452F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F50u;
        // 0x452f54: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452F58u;
        goto label_452f58;
    }
    ctx->pc = 0x452F50u;
    SET_GPR_U32(ctx, 31, 0x452F58u);
    ctx->pc = 0x452F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452F50u;
    // 0x452f54: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x452F50u, 0x452F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452F58u;
label_452f58:
    // 0x452f58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x452f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_452f5c:
    // 0x452f5c: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x452f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_452f60:
    // 0x452f60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x452f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_452f64:
    // 0x452f64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x452f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_452f68:
    // 0x452f68: 0x60f809  jalr        $v1
label_452f6c:
    if (ctx->pc == 0x452F6Cu) {
        ctx->pc = 0x452F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F68u;
        // 0x452f6c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452F70u;
        goto label_452f70;
    }
    ctx->pc = 0x452F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452F70u);
        ctx->pc = 0x452F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F68u;
        // 0x452f6c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452F68u, 0x452F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452F70u;
label_452f70:
    // 0x452f70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x452f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_452f74:
    // 0x452f74: 0x24554790  addiu       $s5, $v0, 0x4790
    ctx->pc = 0x452f74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18320));
label_452f78:
    // 0x452f78: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x452f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_452f7c:
    // 0x452f7c: 0x0  nop
    ctx->pc = 0x452f7cu;
    // NOP
label_452f80:
    // 0x452f80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x452f80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_452f84:
    // 0x452f84: 0x2c28818  mult        $s1, $s6, $v0
    ctx->pc = 0x452f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_452f88:
    // 0x452f88: 0x26d40001  addiu       $s4, $s6, 0x1
    ctx->pc = 0x452f88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_452f8c:
    // 0x452f8c: 0x26a20012  addiu       $v0, $s5, 0x12
    ctx->pc = 0x452f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
label_452f90:
    // 0x452f90: 0x2229021  addu        $s2, $s1, $v0
    ctx->pc = 0x452f90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_452f94:
    // 0x452f94: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x452f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
label_452f98:
    // 0x452f98: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x452f98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_452f9c:
    // 0x452f9c: 0x54570003  bnel        $v0, $s7, . + 4 + (0x3 << 2)
label_452fa0:
    if (ctx->pc == 0x452FA0u) {
        ctx->pc = 0x452FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452F9Cu;
        // 0x452fa0: 0x96430000  lhu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452FA4u;
        goto label_452fa4;
    }
    ctx->pc = 0x452F9Cu;
    {
        const bool branch_taken_0x452f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x452f9c) {
            ctx->pc = 0x452FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x452F9Cu;
            // 0x452fa0: 0x96430000  lhu         $v1, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x452FACu;
            goto label_452fac;
        }
    }
    ctx->pc = 0x452FA4u;
label_452fa4:
    // 0x452fa4: 0x10000003  b           . + 4 + (0x3 << 2)
label_452fa8:
    if (ctx->pc == 0x452FA8u) {
        ctx->pc = 0x452FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452FA4u;
        // 0x452fa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452FACu;
        goto label_452fac;
    }
    ctx->pc = 0x452FA4u;
    {
        const bool branch_taken_0x452fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x452FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452FA4u;
        // 0x452fa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x452fa4) {
            ctx->pc = 0x452FB4u;
            goto label_452fb4;
        }
    }
    ctx->pc = 0x452FACu;
label_452fac:
    // 0x452fac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x452facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_452fb0:
    // 0x452fb0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x452fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_452fb4:
    // 0x452fb4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x452fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_452fb8:
    // 0x452fb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x452fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_452fbc:
    // 0x452fbc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x452fbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_452fc0:
    // 0x452fc0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x452fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_452fc4:
    // 0x452fc4: 0x27c6f108  addiu       $a2, $fp, -0xEF8
    ctx->pc = 0x452fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294963464));
label_452fc8:
    // 0x452fc8: 0x2447f110  addiu       $a3, $v0, -0xEF0
    ctx->pc = 0x452fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963472));
label_452fcc:
    // 0x452fcc: 0xc1eb8ae  jal         func_7AE2B8
label_452fd0:
    if (ctx->pc == 0x452FD0u) {
        ctx->pc = 0x452FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452FCCu;
        // 0x452fd0: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452FD4u;
        goto label_452fd4;
    }
    ctx->pc = 0x452FCCu;
    SET_GPR_U32(ctx, 31, 0x452FD4u);
    ctx->pc = 0x452FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x452FCCu;
    // 0x452fd0: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x452FCCu, 0x452FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x452FD4u;
label_452fd4:
    // 0x452fd4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x452fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_452fd8:
    // 0x452fd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x452fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_452fdc:
    // 0x452fdc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x452fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_452fe0:
    // 0x452fe0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x452fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_452fe4:
    // 0x452fe4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x452fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_452fe8:
    // 0x452fe8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x452fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_452fec:
    // 0x452fec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x452fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_452ff0:
    // 0x452ff0: 0x60f809  jalr        $v1
label_452ff4:
    if (ctx->pc == 0x452FF4u) {
        ctx->pc = 0x452FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452FF0u;
        // 0x452ff4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x452FF8u;
        goto label_452ff8;
    }
    ctx->pc = 0x452FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x452FF8u);
        ctx->pc = 0x452FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x452FF0u;
        // 0x452ff4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x452FF0u, 0x452FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x452FF8u;
label_452ff8:
    // 0x452ff8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x452ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_452ffc:
    // 0x452ffc: 0x24434790  addiu       $v1, $v0, 0x4790
    ctx->pc = 0x452ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 18320));
label_453000:
    // 0x453000: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x453000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_453004:
    // 0x453004: 0x84440014  lh          $a0, 0x14($v0)
    ctx->pc = 0x453004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
label_453008:
    // 0x453008: 0x54970003  bnel        $a0, $s7, . + 4 + (0x3 << 2)
label_45300c:
    if (ctx->pc == 0x45300Cu) {
        ctx->pc = 0x45300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453008u;
        // 0x45300c: 0x42400  sll         $a0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453010u;
        goto label_453010;
    }
    ctx->pc = 0x453008u;
    {
        const bool branch_taken_0x453008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 23));
        if (branch_taken_0x453008) {
            ctx->pc = 0x45300Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453008u;
            // 0x45300c: 0x42400  sll         $a0, $a0, 16 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x453018u;
            goto label_453018;
        }
    }
    ctx->pc = 0x453010u;
label_453010:
    // 0x453010: 0x10000003  b           . + 4 + (0x3 << 2)
label_453014:
    if (ctx->pc == 0x453014u) {
        ctx->pc = 0x453014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453010u;
        // 0x453014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453018u;
        goto label_453018;
    }
    ctx->pc = 0x453010u;
    {
        const bool branch_taken_0x453010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x453014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453010u;
        // 0x453014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453010) {
            ctx->pc = 0x453020u;
            goto label_453020;
        }
    }
    ctx->pc = 0x453018u;
label_453018:
    // 0x453018: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x453018u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
label_45301c:
    // 0x45301c: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x45301cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_453020:
    // 0x453020: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x453020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_453024:
    // 0x453024: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x453024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_453028:
    // 0x453028: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x453028u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45302c:
    // 0x45302c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x45302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_453030:
    // 0x453030: 0x27c6f108  addiu       $a2, $fp, -0xEF8
    ctx->pc = 0x453030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294963464));
label_453034:
    // 0x453034: 0x2447f118  addiu       $a3, $v0, -0xEE8
    ctx->pc = 0x453034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963480));
label_453038:
    // 0x453038: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x453038u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_45303c:
    // 0x45303c: 0xc1eb8ae  jal         func_7AE2B8
label_453040:
    if (ctx->pc == 0x453040u) {
        ctx->pc = 0x453040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45303Cu;
        // 0x453040: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453044u;
        goto label_453044;
    }
    ctx->pc = 0x45303Cu;
    SET_GPR_U32(ctx, 31, 0x453044u);
    ctx->pc = 0x453040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45303Cu;
    // 0x453040: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x45303Cu, 0x453044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453044u;
label_453044:
    // 0x453044: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x453044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_453048:
    // 0x453048: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x453048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_45304c:
    // 0x45304c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45304cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_453050:
    // 0x453050: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x453050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_453054:
    // 0x453054: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x453054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_453058:
    // 0x453058: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x453058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45305c:
    // 0x45305c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x45305cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_453060:
    // 0x453060: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x453060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_453064:
    // 0x453064: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x453064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_453068:
    // 0x453068: 0x60f809  jalr        $v1
label_45306c:
    if (ctx->pc == 0x45306Cu) {
        ctx->pc = 0x45306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453068u;
        // 0x45306c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453070u;
        goto label_453070;
    }
    ctx->pc = 0x453068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453070u);
        ctx->pc = 0x45306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453068u;
        // 0x45306c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453068u, 0x453070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453070u;
label_453070:
    // 0x453070: 0x2e62000a  sltiu       $v0, $s3, 0xA
    ctx->pc = 0x453070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_453074:
    // 0x453074: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
label_453078:
    if (ctx->pc == 0x453078u) {
        ctx->pc = 0x453078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453074u;
        // 0x453078: 0x2b11021  addu        $v0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45307Cu;
        goto label_45307c;
    }
    ctx->pc = 0x453074u;
    {
        const bool branch_taken_0x453074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x453078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453074u;
        // 0x453078: 0x2b11021  addu        $v0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453074) {
            ctx->pc = 0x452F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_452f98;
        }
    }
    ctx->pc = 0x45307Cu;
label_45307c:
    // 0x45307c: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x45307cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_453080:
    // 0x453080: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x453080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_453084:
    // 0x453084: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
label_453088:
    if (ctx->pc == 0x453088u) {
        ctx->pc = 0x453088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453084u;
        // 0x453088: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45308Cu;
        goto label_45308c;
    }
    ctx->pc = 0x453084u;
    {
        const bool branch_taken_0x453084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x453088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453084u;
        // 0x453088: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453084) {
            ctx->pc = 0x452F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_452f80;
        }
    }
    ctx->pc = 0x45308Cu;
label_45308c:
    // 0x45308c: 0xc115ad6  jal         func_456B58
label_453090:
    if (ctx->pc == 0x453090u) {
        ctx->pc = 0x453090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45308Cu;
        // 0x453090: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453094u;
        goto label_453094;
    }
    ctx->pc = 0x45308Cu;
    SET_GPR_U32(ctx, 31, 0x453094u);
    ctx->pc = 0x453090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45308Cu;
    // 0x453090: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45308Cu, 0x453094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453094u;
label_453094:
    // 0x453094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x453094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453098:
    // 0x453098: 0x5200001f  beql        $s0, $zero, . + 4 + (0x1F << 2)
label_45309c:
    if (ctx->pc == 0x45309Cu) {
        ctx->pc = 0x45309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453098u;
        // 0x45309c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4530A0u;
        goto label_4530a0;
    }
    ctx->pc = 0x453098u;
    {
        const bool branch_taken_0x453098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x453098) {
            ctx->pc = 0x45309Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453098u;
            // 0x45309c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x453118u;
            goto label_453118;
        }
    }
    ctx->pc = 0x4530A0u;
label_4530a0:
    // 0x4530a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4530a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4530a4:
    // 0x4530a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4530a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4530a8:
    // 0x4530a8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x4530a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4530ac:
    // 0x4530ac: 0x40f809  jalr        $v0
label_4530b0:
    if (ctx->pc == 0x4530B0u) {
        ctx->pc = 0x4530B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530ACu;
        // 0x4530b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4530B4u;
        goto label_4530b4;
    }
    ctx->pc = 0x4530ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4530B4u);
        ctx->pc = 0x4530B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530ACu;
        // 0x4530b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4530ACu, 0x4530B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4530B4u;
label_4530b4:
    // 0x4530b4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x4530b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_4530b8:
    // 0x4530b8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_4530bc:
    if (ctx->pc == 0x4530BCu) {
        ctx->pc = 0x4530BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530B8u;
        // 0x4530bc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4530C0u;
        goto label_4530c0;
    }
    ctx->pc = 0x4530B8u;
    {
        const bool branch_taken_0x4530b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4530b8) {
            ctx->pc = 0x4530BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4530B8u;
            // 0x4530bc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x453118u;
            goto label_453118;
        }
    }
    ctx->pc = 0x4530C0u;
label_4530c0:
    // 0x4530c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4530c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4530c4:
    // 0x4530c4: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x4530c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_4530c8:
    // 0x4530c8: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x4530c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_4530cc:
    // 0x4530cc: 0x40f809  jalr        $v0
label_4530d0:
    if (ctx->pc == 0x4530D0u) {
        ctx->pc = 0x4530D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530CCu;
        // 0x4530d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4530D4u;
        goto label_4530d4;
    }
    ctx->pc = 0x4530CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4530D4u);
        ctx->pc = 0x4530D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530CCu;
        // 0x4530d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4530CCu, 0x4530D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4530D4u;
label_4530d4:
    // 0x4530d4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_4530d8:
    if (ctx->pc == 0x4530D8u) {
        ctx->pc = 0x4530D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530D4u;
        // 0x4530d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4530DCu;
        goto label_4530dc;
    }
    ctx->pc = 0x4530D4u;
    {
        const bool branch_taken_0x4530d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4530d4) {
            ctx->pc = 0x4530D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4530D4u;
            // 0x4530d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x453104u;
            goto label_453104;
        }
    }
    ctx->pc = 0x4530DCu;
label_4530dc:
    // 0x4530dc: 0x8c460094  lw          $a2, 0x94($v0)
    ctx->pc = 0x4530dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_4530e0:
    // 0x4530e0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_4530e4:
    if (ctx->pc == 0x4530E4u) {
        ctx->pc = 0x4530E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530E0u;
        // 0x4530e4: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4530E8u;
        goto label_4530e8;
    }
    ctx->pc = 0x4530E0u;
    {
        const bool branch_taken_0x4530e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4530E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530E0u;
        // 0x4530e4: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4530e0) {
            ctx->pc = 0x453100u;
            goto label_453100;
        }
    }
    ctx->pc = 0x4530E8u;
label_4530e8:
    // 0x4530e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4530e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_4530ec:
    // 0x4530ec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4530ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4530f0:
    // 0x4530f0: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x4530f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_4530f4:
    // 0x4530f4: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x4530f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_4530f8:
    // 0x4530f8: 0x60f809  jalr        $v1
label_4530fc:
    if (ctx->pc == 0x4530FCu) {
        ctx->pc = 0x4530FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530F8u;
        // 0x4530fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453100u;
        goto label_453100;
    }
    ctx->pc = 0x4530F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453100u);
        ctx->pc = 0x4530FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4530F8u;
        // 0x4530fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4530F8u, 0x453100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453100u;
label_453100:
    // 0x453100: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x453100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_453104:
    // 0x453104: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x453104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_453108:
    // 0x453108: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x453108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45310c:
    // 0x45310c: 0x60f809  jalr        $v1
label_453110:
    if (ctx->pc == 0x453110u) {
        ctx->pc = 0x453110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45310Cu;
        // 0x453110: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453114u;
        goto label_453114;
    }
    ctx->pc = 0x45310Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453114u);
        ctx->pc = 0x453110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45310Cu;
        // 0x453110: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45310Cu, 0x453114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453114u;
label_453114:
    // 0x453114: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x453114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_453118:
    // 0x453118: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_45311c:
    if (ctx->pc == 0x45311Cu) {
        ctx->pc = 0x45311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453118u;
        // 0x45311c: 0xa3911478  sb          $s1, 0x1478($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 5240), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453120u;
        goto label_453120;
    }
    ctx->pc = 0x453118u;
    {
        const bool branch_taken_0x453118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453118u;
        // 0x45311c: 0xa3911478  sb          $s1, 0x1478($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 5240), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453118) {
            ctx->pc = 0x453128u;
            goto label_453128;
        }
    }
    ctx->pc = 0x453120u;
label_453120:
    // 0x453120: 0xc115d3c  jal         func_4574F0
label_453124:
    if (ctx->pc == 0x453124u) {
        ctx->pc = 0x453128u;
        goto label_453128;
    }
    ctx->pc = 0x453120u;
    SET_GPR_U32(ctx, 31, 0x453128u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x453120u, 0x453128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453128u;
label_453128:
    // 0x453128: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x453128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_45312c:
    // 0x45312c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x45312cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_453130:
    // 0x453130: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x453130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_453134:
    // 0x453134: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x453134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_453138:
    // 0x453138: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x453138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_45313c:
    // 0x45313c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x45313cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_453140:
    // 0x453140: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x453140u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_453144:
    // 0x453144: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x453144u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_453148:
    // 0x453148: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x453148u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45314c:
    // 0x45314c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x45314cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_453150:
    // 0x453150: 0x3e00008  jr          $ra
label_453154:
    if (ctx->pc == 0x453154u) {
        ctx->pc = 0x453154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453150u;
        // 0x453154: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453158u;
        goto label_fallthrough_0x453150;
    }
    ctx->pc = 0x453150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453150u;
        // 0x453154: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x453150:
    ctx->pc = 0x453158u;
}
