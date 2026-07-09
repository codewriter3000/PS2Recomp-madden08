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

// Function: FUN_003612e8
// Address: 0x3612e8 - 0x361a80
void FUN_003612e8_0x3612e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003612e8_0x3612e8");
#endif

    switch (ctx->pc) {
        case 0x3612e8u: goto label_3612e8;
        case 0x3612ecu: goto label_3612ec;
        case 0x3612f0u: goto label_3612f0;
        case 0x3612f4u: goto label_3612f4;
        case 0x3612f8u: goto label_3612f8;
        case 0x3612fcu: goto label_3612fc;
        case 0x361300u: goto label_361300;
        case 0x361304u: goto label_361304;
        case 0x361308u: goto label_361308;
        case 0x36130cu: goto label_36130c;
        case 0x361310u: goto label_361310;
        case 0x361314u: goto label_361314;
        case 0x361318u: goto label_361318;
        case 0x36131cu: goto label_36131c;
        case 0x361320u: goto label_361320;
        case 0x361324u: goto label_361324;
        case 0x361328u: goto label_361328;
        case 0x36132cu: goto label_36132c;
        case 0x361330u: goto label_361330;
        case 0x361334u: goto label_361334;
        case 0x361338u: goto label_361338;
        case 0x36133cu: goto label_36133c;
        case 0x361340u: goto label_361340;
        case 0x361344u: goto label_361344;
        case 0x361348u: goto label_361348;
        case 0x36134cu: goto label_36134c;
        case 0x361350u: goto label_361350;
        case 0x361354u: goto label_361354;
        case 0x361358u: goto label_361358;
        case 0x36135cu: goto label_36135c;
        case 0x361360u: goto label_361360;
        case 0x361364u: goto label_361364;
        case 0x361368u: goto label_361368;
        case 0x36136cu: goto label_36136c;
        case 0x361370u: goto label_361370;
        case 0x361374u: goto label_361374;
        case 0x361378u: goto label_361378;
        case 0x36137cu: goto label_36137c;
        case 0x361380u: goto label_361380;
        case 0x361384u: goto label_361384;
        case 0x361388u: goto label_361388;
        case 0x36138cu: goto label_36138c;
        case 0x361390u: goto label_361390;
        case 0x361394u: goto label_361394;
        case 0x361398u: goto label_361398;
        case 0x36139cu: goto label_36139c;
        case 0x3613a0u: goto label_3613a0;
        case 0x3613a4u: goto label_3613a4;
        case 0x3613a8u: goto label_3613a8;
        case 0x3613acu: goto label_3613ac;
        case 0x3613b0u: goto label_3613b0;
        case 0x3613b4u: goto label_3613b4;
        case 0x3613b8u: goto label_3613b8;
        case 0x3613bcu: goto label_3613bc;
        case 0x3613c0u: goto label_3613c0;
        case 0x3613c4u: goto label_3613c4;
        case 0x3613c8u: goto label_3613c8;
        case 0x3613ccu: goto label_3613cc;
        case 0x3613d0u: goto label_3613d0;
        case 0x3613d4u: goto label_3613d4;
        case 0x3613d8u: goto label_3613d8;
        case 0x3613dcu: goto label_3613dc;
        case 0x3613e0u: goto label_3613e0;
        case 0x3613e4u: goto label_3613e4;
        case 0x3613e8u: goto label_3613e8;
        case 0x3613ecu: goto label_3613ec;
        case 0x3613f0u: goto label_3613f0;
        case 0x3613f4u: goto label_3613f4;
        case 0x3613f8u: goto label_3613f8;
        case 0x3613fcu: goto label_3613fc;
        case 0x361400u: goto label_361400;
        case 0x361404u: goto label_361404;
        case 0x361408u: goto label_361408;
        case 0x36140cu: goto label_36140c;
        case 0x361410u: goto label_361410;
        case 0x361414u: goto label_361414;
        case 0x361418u: goto label_361418;
        case 0x36141cu: goto label_36141c;
        case 0x361420u: goto label_361420;
        case 0x361424u: goto label_361424;
        case 0x361428u: goto label_361428;
        case 0x36142cu: goto label_36142c;
        case 0x361430u: goto label_361430;
        case 0x361434u: goto label_361434;
        case 0x361438u: goto label_361438;
        case 0x36143cu: goto label_36143c;
        case 0x361440u: goto label_361440;
        case 0x361444u: goto label_361444;
        case 0x361448u: goto label_361448;
        case 0x36144cu: goto label_36144c;
        case 0x361450u: goto label_361450;
        case 0x361454u: goto label_361454;
        case 0x361458u: goto label_361458;
        case 0x36145cu: goto label_36145c;
        case 0x361460u: goto label_361460;
        case 0x361464u: goto label_361464;
        case 0x361468u: goto label_361468;
        case 0x36146cu: goto label_36146c;
        case 0x361470u: goto label_361470;
        case 0x361474u: goto label_361474;
        case 0x361478u: goto label_361478;
        case 0x36147cu: goto label_36147c;
        case 0x361480u: goto label_361480;
        case 0x361484u: goto label_361484;
        case 0x361488u: goto label_361488;
        case 0x36148cu: goto label_36148c;
        case 0x361490u: goto label_361490;
        case 0x361494u: goto label_361494;
        case 0x361498u: goto label_361498;
        case 0x36149cu: goto label_36149c;
        case 0x3614a0u: goto label_3614a0;
        case 0x3614a4u: goto label_3614a4;
        case 0x3614a8u: goto label_3614a8;
        case 0x3614acu: goto label_3614ac;
        case 0x3614b0u: goto label_3614b0;
        case 0x3614b4u: goto label_3614b4;
        case 0x3614b8u: goto label_3614b8;
        case 0x3614bcu: goto label_3614bc;
        case 0x3614c0u: goto label_3614c0;
        case 0x3614c4u: goto label_3614c4;
        case 0x3614c8u: goto label_3614c8;
        case 0x3614ccu: goto label_3614cc;
        case 0x3614d0u: goto label_3614d0;
        case 0x3614d4u: goto label_3614d4;
        case 0x3614d8u: goto label_3614d8;
        case 0x3614dcu: goto label_3614dc;
        case 0x3614e0u: goto label_3614e0;
        case 0x3614e4u: goto label_3614e4;
        case 0x3614e8u: goto label_3614e8;
        case 0x3614ecu: goto label_3614ec;
        case 0x3614f0u: goto label_3614f0;
        case 0x3614f4u: goto label_3614f4;
        case 0x3614f8u: goto label_3614f8;
        case 0x3614fcu: goto label_3614fc;
        case 0x361500u: goto label_361500;
        case 0x361504u: goto label_361504;
        case 0x361508u: goto label_361508;
        case 0x36150cu: goto label_36150c;
        case 0x361510u: goto label_361510;
        case 0x361514u: goto label_361514;
        case 0x361518u: goto label_361518;
        case 0x36151cu: goto label_36151c;
        case 0x361520u: goto label_361520;
        case 0x361524u: goto label_361524;
        case 0x361528u: goto label_361528;
        case 0x36152cu: goto label_36152c;
        case 0x361530u: goto label_361530;
        case 0x361534u: goto label_361534;
        case 0x361538u: goto label_361538;
        case 0x36153cu: goto label_36153c;
        case 0x361540u: goto label_361540;
        case 0x361544u: goto label_361544;
        case 0x361548u: goto label_361548;
        case 0x36154cu: goto label_36154c;
        case 0x361550u: goto label_361550;
        case 0x361554u: goto label_361554;
        case 0x361558u: goto label_361558;
        case 0x36155cu: goto label_36155c;
        case 0x361560u: goto label_361560;
        case 0x361564u: goto label_361564;
        case 0x361568u: goto label_361568;
        case 0x36156cu: goto label_36156c;
        case 0x361570u: goto label_361570;
        case 0x361574u: goto label_361574;
        case 0x361578u: goto label_361578;
        case 0x36157cu: goto label_36157c;
        case 0x361580u: goto label_361580;
        case 0x361584u: goto label_361584;
        case 0x361588u: goto label_361588;
        case 0x36158cu: goto label_36158c;
        case 0x361590u: goto label_361590;
        case 0x361594u: goto label_361594;
        case 0x361598u: goto label_361598;
        case 0x36159cu: goto label_36159c;
        case 0x3615a0u: goto label_3615a0;
        case 0x3615a4u: goto label_3615a4;
        case 0x3615a8u: goto label_3615a8;
        case 0x3615acu: goto label_3615ac;
        case 0x3615b0u: goto label_3615b0;
        case 0x3615b4u: goto label_3615b4;
        case 0x3615b8u: goto label_3615b8;
        case 0x3615bcu: goto label_3615bc;
        case 0x3615c0u: goto label_3615c0;
        case 0x3615c4u: goto label_3615c4;
        case 0x3615c8u: goto label_3615c8;
        case 0x3615ccu: goto label_3615cc;
        case 0x3615d0u: goto label_3615d0;
        case 0x3615d4u: goto label_3615d4;
        case 0x3615d8u: goto label_3615d8;
        case 0x3615dcu: goto label_3615dc;
        case 0x3615e0u: goto label_3615e0;
        case 0x3615e4u: goto label_3615e4;
        case 0x3615e8u: goto label_3615e8;
        case 0x3615ecu: goto label_3615ec;
        case 0x3615f0u: goto label_3615f0;
        case 0x3615f4u: goto label_3615f4;
        case 0x3615f8u: goto label_3615f8;
        case 0x3615fcu: goto label_3615fc;
        case 0x361600u: goto label_361600;
        case 0x361604u: goto label_361604;
        case 0x361608u: goto label_361608;
        case 0x36160cu: goto label_36160c;
        case 0x361610u: goto label_361610;
        case 0x361614u: goto label_361614;
        case 0x361618u: goto label_361618;
        case 0x36161cu: goto label_36161c;
        case 0x361620u: goto label_361620;
        case 0x361624u: goto label_361624;
        case 0x361628u: goto label_361628;
        case 0x36162cu: goto label_36162c;
        case 0x361630u: goto label_361630;
        case 0x361634u: goto label_361634;
        case 0x361638u: goto label_361638;
        case 0x36163cu: goto label_36163c;
        case 0x361640u: goto label_361640;
        case 0x361644u: goto label_361644;
        case 0x361648u: goto label_361648;
        case 0x36164cu: goto label_36164c;
        case 0x361650u: goto label_361650;
        case 0x361654u: goto label_361654;
        case 0x361658u: goto label_361658;
        case 0x36165cu: goto label_36165c;
        case 0x361660u: goto label_361660;
        case 0x361664u: goto label_361664;
        case 0x361668u: goto label_361668;
        case 0x36166cu: goto label_36166c;
        case 0x361670u: goto label_361670;
        case 0x361674u: goto label_361674;
        case 0x361678u: goto label_361678;
        case 0x36167cu: goto label_36167c;
        case 0x361680u: goto label_361680;
        case 0x361684u: goto label_361684;
        case 0x361688u: goto label_361688;
        case 0x36168cu: goto label_36168c;
        case 0x361690u: goto label_361690;
        case 0x361694u: goto label_361694;
        case 0x361698u: goto label_361698;
        case 0x36169cu: goto label_36169c;
        case 0x3616a0u: goto label_3616a0;
        case 0x3616a4u: goto label_3616a4;
        case 0x3616a8u: goto label_3616a8;
        case 0x3616acu: goto label_3616ac;
        case 0x3616b0u: goto label_3616b0;
        case 0x3616b4u: goto label_3616b4;
        case 0x3616b8u: goto label_3616b8;
        case 0x3616bcu: goto label_3616bc;
        case 0x3616c0u: goto label_3616c0;
        case 0x3616c4u: goto label_3616c4;
        case 0x3616c8u: goto label_3616c8;
        case 0x3616ccu: goto label_3616cc;
        case 0x3616d0u: goto label_3616d0;
        case 0x3616d4u: goto label_3616d4;
        case 0x3616d8u: goto label_3616d8;
        case 0x3616dcu: goto label_3616dc;
        case 0x3616e0u: goto label_3616e0;
        case 0x3616e4u: goto label_3616e4;
        case 0x3616e8u: goto label_3616e8;
        case 0x3616ecu: goto label_3616ec;
        case 0x3616f0u: goto label_3616f0;
        case 0x3616f4u: goto label_3616f4;
        case 0x3616f8u: goto label_3616f8;
        case 0x3616fcu: goto label_3616fc;
        case 0x361700u: goto label_361700;
        case 0x361704u: goto label_361704;
        case 0x361708u: goto label_361708;
        case 0x36170cu: goto label_36170c;
        case 0x361710u: goto label_361710;
        case 0x361714u: goto label_361714;
        case 0x361718u: goto label_361718;
        case 0x36171cu: goto label_36171c;
        case 0x361720u: goto label_361720;
        case 0x361724u: goto label_361724;
        case 0x361728u: goto label_361728;
        case 0x36172cu: goto label_36172c;
        case 0x361730u: goto label_361730;
        case 0x361734u: goto label_361734;
        case 0x361738u: goto label_361738;
        case 0x36173cu: goto label_36173c;
        case 0x361740u: goto label_361740;
        case 0x361744u: goto label_361744;
        case 0x361748u: goto label_361748;
        case 0x36174cu: goto label_36174c;
        case 0x361750u: goto label_361750;
        case 0x361754u: goto label_361754;
        case 0x361758u: goto label_361758;
        case 0x36175cu: goto label_36175c;
        case 0x361760u: goto label_361760;
        case 0x361764u: goto label_361764;
        case 0x361768u: goto label_361768;
        case 0x36176cu: goto label_36176c;
        case 0x361770u: goto label_361770;
        case 0x361774u: goto label_361774;
        case 0x361778u: goto label_361778;
        case 0x36177cu: goto label_36177c;
        case 0x361780u: goto label_361780;
        case 0x361784u: goto label_361784;
        case 0x361788u: goto label_361788;
        case 0x36178cu: goto label_36178c;
        case 0x361790u: goto label_361790;
        case 0x361794u: goto label_361794;
        case 0x361798u: goto label_361798;
        case 0x36179cu: goto label_36179c;
        case 0x3617a0u: goto label_3617a0;
        case 0x3617a4u: goto label_3617a4;
        case 0x3617a8u: goto label_3617a8;
        case 0x3617acu: goto label_3617ac;
        case 0x3617b0u: goto label_3617b0;
        case 0x3617b4u: goto label_3617b4;
        case 0x3617b8u: goto label_3617b8;
        case 0x3617bcu: goto label_3617bc;
        case 0x3617c0u: goto label_3617c0;
        case 0x3617c4u: goto label_3617c4;
        case 0x3617c8u: goto label_3617c8;
        case 0x3617ccu: goto label_3617cc;
        case 0x3617d0u: goto label_3617d0;
        case 0x3617d4u: goto label_3617d4;
        case 0x3617d8u: goto label_3617d8;
        case 0x3617dcu: goto label_3617dc;
        case 0x3617e0u: goto label_3617e0;
        case 0x3617e4u: goto label_3617e4;
        case 0x3617e8u: goto label_3617e8;
        case 0x3617ecu: goto label_3617ec;
        case 0x3617f0u: goto label_3617f0;
        case 0x3617f4u: goto label_3617f4;
        case 0x3617f8u: goto label_3617f8;
        case 0x3617fcu: goto label_3617fc;
        case 0x361800u: goto label_361800;
        case 0x361804u: goto label_361804;
        case 0x361808u: goto label_361808;
        case 0x36180cu: goto label_36180c;
        case 0x361810u: goto label_361810;
        case 0x361814u: goto label_361814;
        case 0x361818u: goto label_361818;
        case 0x36181cu: goto label_36181c;
        case 0x361820u: goto label_361820;
        case 0x361824u: goto label_361824;
        case 0x361828u: goto label_361828;
        case 0x36182cu: goto label_36182c;
        case 0x361830u: goto label_361830;
        case 0x361834u: goto label_361834;
        case 0x361838u: goto label_361838;
        case 0x36183cu: goto label_36183c;
        case 0x361840u: goto label_361840;
        case 0x361844u: goto label_361844;
        case 0x361848u: goto label_361848;
        case 0x36184cu: goto label_36184c;
        case 0x361850u: goto label_361850;
        case 0x361854u: goto label_361854;
        case 0x361858u: goto label_361858;
        case 0x36185cu: goto label_36185c;
        case 0x361860u: goto label_361860;
        case 0x361864u: goto label_361864;
        case 0x361868u: goto label_361868;
        case 0x36186cu: goto label_36186c;
        case 0x361870u: goto label_361870;
        case 0x361874u: goto label_361874;
        case 0x361878u: goto label_361878;
        case 0x36187cu: goto label_36187c;
        case 0x361880u: goto label_361880;
        case 0x361884u: goto label_361884;
        case 0x361888u: goto label_361888;
        case 0x36188cu: goto label_36188c;
        case 0x361890u: goto label_361890;
        case 0x361894u: goto label_361894;
        case 0x361898u: goto label_361898;
        case 0x36189cu: goto label_36189c;
        case 0x3618a0u: goto label_3618a0;
        case 0x3618a4u: goto label_3618a4;
        case 0x3618a8u: goto label_3618a8;
        case 0x3618acu: goto label_3618ac;
        case 0x3618b0u: goto label_3618b0;
        case 0x3618b4u: goto label_3618b4;
        case 0x3618b8u: goto label_3618b8;
        case 0x3618bcu: goto label_3618bc;
        case 0x3618c0u: goto label_3618c0;
        case 0x3618c4u: goto label_3618c4;
        case 0x3618c8u: goto label_3618c8;
        case 0x3618ccu: goto label_3618cc;
        case 0x3618d0u: goto label_3618d0;
        case 0x3618d4u: goto label_3618d4;
        case 0x3618d8u: goto label_3618d8;
        case 0x3618dcu: goto label_3618dc;
        case 0x3618e0u: goto label_3618e0;
        case 0x3618e4u: goto label_3618e4;
        case 0x3618e8u: goto label_3618e8;
        case 0x3618ecu: goto label_3618ec;
        case 0x3618f0u: goto label_3618f0;
        case 0x3618f4u: goto label_3618f4;
        case 0x3618f8u: goto label_3618f8;
        case 0x3618fcu: goto label_3618fc;
        case 0x361900u: goto label_361900;
        case 0x361904u: goto label_361904;
        case 0x361908u: goto label_361908;
        case 0x36190cu: goto label_36190c;
        case 0x361910u: goto label_361910;
        case 0x361914u: goto label_361914;
        case 0x361918u: goto label_361918;
        case 0x36191cu: goto label_36191c;
        case 0x361920u: goto label_361920;
        case 0x361924u: goto label_361924;
        case 0x361928u: goto label_361928;
        case 0x36192cu: goto label_36192c;
        case 0x361930u: goto label_361930;
        case 0x361934u: goto label_361934;
        case 0x361938u: goto label_361938;
        case 0x36193cu: goto label_36193c;
        case 0x361940u: goto label_361940;
        case 0x361944u: goto label_361944;
        case 0x361948u: goto label_361948;
        case 0x36194cu: goto label_36194c;
        case 0x361950u: goto label_361950;
        case 0x361954u: goto label_361954;
        case 0x361958u: goto label_361958;
        case 0x36195cu: goto label_36195c;
        case 0x361960u: goto label_361960;
        case 0x361964u: goto label_361964;
        case 0x361968u: goto label_361968;
        case 0x36196cu: goto label_36196c;
        case 0x361970u: goto label_361970;
        case 0x361974u: goto label_361974;
        case 0x361978u: goto label_361978;
        case 0x36197cu: goto label_36197c;
        case 0x361980u: goto label_361980;
        case 0x361984u: goto label_361984;
        case 0x361988u: goto label_361988;
        case 0x36198cu: goto label_36198c;
        case 0x361990u: goto label_361990;
        case 0x361994u: goto label_361994;
        case 0x361998u: goto label_361998;
        case 0x36199cu: goto label_36199c;
        case 0x3619a0u: goto label_3619a0;
        case 0x3619a4u: goto label_3619a4;
        case 0x3619a8u: goto label_3619a8;
        case 0x3619acu: goto label_3619ac;
        case 0x3619b0u: goto label_3619b0;
        case 0x3619b4u: goto label_3619b4;
        case 0x3619b8u: goto label_3619b8;
        case 0x3619bcu: goto label_3619bc;
        case 0x3619c0u: goto label_3619c0;
        case 0x3619c4u: goto label_3619c4;
        case 0x3619c8u: goto label_3619c8;
        case 0x3619ccu: goto label_3619cc;
        case 0x3619d0u: goto label_3619d0;
        case 0x3619d4u: goto label_3619d4;
        case 0x3619d8u: goto label_3619d8;
        case 0x3619dcu: goto label_3619dc;
        case 0x3619e0u: goto label_3619e0;
        case 0x3619e4u: goto label_3619e4;
        case 0x3619e8u: goto label_3619e8;
        case 0x3619ecu: goto label_3619ec;
        case 0x3619f0u: goto label_3619f0;
        case 0x3619f4u: goto label_3619f4;
        case 0x3619f8u: goto label_3619f8;
        case 0x3619fcu: goto label_3619fc;
        case 0x361a00u: goto label_361a00;
        case 0x361a04u: goto label_361a04;
        case 0x361a08u: goto label_361a08;
        case 0x361a0cu: goto label_361a0c;
        case 0x361a10u: goto label_361a10;
        case 0x361a14u: goto label_361a14;
        case 0x361a18u: goto label_361a18;
        case 0x361a1cu: goto label_361a1c;
        case 0x361a20u: goto label_361a20;
        case 0x361a24u: goto label_361a24;
        case 0x361a28u: goto label_361a28;
        case 0x361a2cu: goto label_361a2c;
        case 0x361a30u: goto label_361a30;
        case 0x361a34u: goto label_361a34;
        case 0x361a38u: goto label_361a38;
        case 0x361a3cu: goto label_361a3c;
        case 0x361a40u: goto label_361a40;
        case 0x361a44u: goto label_361a44;
        case 0x361a48u: goto label_361a48;
        case 0x361a4cu: goto label_361a4c;
        case 0x361a50u: goto label_361a50;
        case 0x361a54u: goto label_361a54;
        case 0x361a58u: goto label_361a58;
        case 0x361a5cu: goto label_361a5c;
        case 0x361a60u: goto label_361a60;
        case 0x361a64u: goto label_361a64;
        case 0x361a68u: goto label_361a68;
        case 0x361a6cu: goto label_361a6c;
        case 0x361a70u: goto label_361a70;
        case 0x361a74u: goto label_361a74;
        case 0x361a78u: goto label_361a78;
        case 0x361a7cu: goto label_361a7c;
        default: break;
    }

    ctx->pc = 0x3612e8u;

label_3612e8:
    // 0x3612e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3612e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3612ec:
    // 0x3612ec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3612ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3612f0:
    // 0x3612f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3612f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3612f4:
    // 0x3612f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3612f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3612f8:
    // 0x3612f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3612f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3612fc:
    // 0x3612fc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3612fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_361300:
    // 0x361300: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x361300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361304:
    // 0x361304: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x361304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_361308:
    // 0x361308: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x361308u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_36130c:
    // 0x36130c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x36130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_361310:
    // 0x361310: 0x26340010  addiu       $s4, $s1, 0x10
    ctx->pc = 0x361310u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_361314:
    // 0x361314: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x361314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_361318:
    // 0x361318: 0xc1171dc  jal         func_45C770
label_36131c:
    if (ctx->pc == 0x36131Cu) {
        ctx->pc = 0x36131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361318u;
        // 0x36131c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361320u;
        goto label_361320;
    }
    ctx->pc = 0x361318u;
    SET_GPR_U32(ctx, 31, 0x361320u);
    ctx->pc = 0x36131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361318u;
    // 0x36131c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x361318u, 0x361320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361320u;
label_361320:
    // 0x361320: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x361320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_361324:
    // 0x361324: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x361324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_361328:
    // 0x361328: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x361328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36132c:
    // 0x36132c: 0xa0f809  jalr        $a1
label_361330:
    if (ctx->pc == 0x361330u) {
        ctx->pc = 0x361330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36132Cu;
        // 0x361330: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361334u;
        goto label_361334;
    }
    ctx->pc = 0x36132Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x361334u);
        ctx->pc = 0x361330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36132Cu;
        // 0x361330: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36132Cu, 0x361334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361334u;
label_361334:
    // 0x361334: 0x8f842838  lw          $a0, 0x2838($gp)
    ctx->pc = 0x361334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361338:
    // 0x361338: 0x2a2900b  movn        $s2, $s5, $v0
    ctx->pc = 0x361338u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 21));
label_36133c:
    // 0x36133c: 0x8f85283c  lw          $a1, 0x283C($gp)
    ctx->pc = 0x36133cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_361340:
    // 0x361340: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x361340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361344:
    // 0x361344: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361348:
    // 0x361348: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36134c:
    // 0x36134c: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x36134cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_361350:
    // 0x361350: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x361350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361354:
    // 0x361354: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x361354u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361358:
    // 0x361358: 0xc0d7ea4  jal         func_35FA90
label_36135c:
    if (ctx->pc == 0x36135Cu) {
        ctx->pc = 0x36135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361358u;
        // 0x36135c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361360u;
        goto label_361360;
    }
    ctx->pc = 0x361358u;
    SET_GPR_U32(ctx, 31, 0x361360u);
    ctx->pc = 0x36135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361358u;
    // 0x36135c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361358u, 0x361360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361360u;
label_361360:
    // 0x361360: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361364:
    // 0x361364: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x361364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_361368:
    // 0x361368: 0xc115d5a  jal         func_457568
label_36136c:
    if (ctx->pc == 0x36136Cu) {
        ctx->pc = 0x36136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361368u;
        // 0x36136c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361370u;
        goto label_361370;
    }
    ctx->pc = 0x361368u;
    SET_GPR_U32(ctx, 31, 0x361370u);
    ctx->pc = 0x36136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361368u;
    // 0x36136c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361368u, 0x361370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361370u;
label_361370:
    // 0x361370: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x361370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
label_361374:
    // 0x361374: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x361374u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_361378:
    // 0x361378: 0x8f842838  lw          $a0, 0x2838($gp)
    ctx->pc = 0x361378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_36137c:
    // 0x36137c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36137cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361380:
    // 0x361380: 0x8f852840  lw          $a1, 0x2840($gp)
    ctx->pc = 0x361380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10304)));
label_361384:
    // 0x361384: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361388:
    // 0x361388: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_36138c:
    // 0x36138c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x36138cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361390:
    // 0x361390: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x361390u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361394:
    // 0x361394: 0xc0d7ea4  jal         func_35FA90
label_361398:
    if (ctx->pc == 0x361398u) {
        ctx->pc = 0x361398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361394u;
        // 0x361398: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36139Cu;
        goto label_36139c;
    }
    ctx->pc = 0x361394u;
    SET_GPR_U32(ctx, 31, 0x36139Cu);
    ctx->pc = 0x361398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361394u;
    // 0x361398: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361394u, 0x36139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36139Cu;
label_36139c:
    // 0x36139c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36139cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3613a0:
    // 0x3613a0: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3613a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3613a4:
    // 0x3613a4: 0xc115d5a  jal         func_457568
label_3613a8:
    if (ctx->pc == 0x3613A8u) {
        ctx->pc = 0x3613A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3613A4u;
        // 0x3613a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3613ACu;
        goto label_3613ac;
    }
    ctx->pc = 0x3613A4u;
    SET_GPR_U32(ctx, 31, 0x3613ACu);
    ctx->pc = 0x3613A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3613A4u;
    // 0x3613a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3613A4u, 0x3613ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3613ACu;
label_3613ac:
    // 0x3613ac: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x3613acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_3613b0:
    // 0x3613b0: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3613b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3613b4:
    // 0x3613b4: 0x8f842838  lw          $a0, 0x2838($gp)
    ctx->pc = 0x3613b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_3613b8:
    // 0x3613b8: 0x2508ebb8  addiu       $t0, $t0, -0x1448
    ctx->pc = 0x3613b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962104));
label_3613bc:
    // 0x3613bc: 0x8f85284c  lw          $a1, 0x284C($gp)
    ctx->pc = 0x3613bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
label_3613c0:
    // 0x3613c0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x3613c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3613c4:
    // 0x3613c4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x3613c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_3613c8:
    // 0x3613c8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x3613c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3613cc:
    // 0x3613cc: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x3613ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3613d0:
    // 0x3613d0: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x3613d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3613d4:
    // 0x3613d4: 0xc0d7ea4  jal         func_35FA90
label_3613d8:
    if (ctx->pc == 0x3613D8u) {
        ctx->pc = 0x3613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3613D4u;
        // 0x3613d8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3613DCu;
        goto label_3613dc;
    }
    ctx->pc = 0x3613D4u;
    SET_GPR_U32(ctx, 31, 0x3613DCu);
    ctx->pc = 0x3613D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3613D4u;
    // 0x3613d8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3613D4u, 0x3613DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3613DCu;
label_3613dc:
    // 0x3613dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3613dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3613e0:
    // 0x3613e0: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x3613e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_3613e4:
    // 0x3613e4: 0xc115d5a  jal         func_457568
label_3613e8:
    if (ctx->pc == 0x3613E8u) {
        ctx->pc = 0x3613E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3613E4u;
        // 0x3613e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3613ECu;
        goto label_3613ec;
    }
    ctx->pc = 0x3613E4u;
    SET_GPR_U32(ctx, 31, 0x3613ECu);
    ctx->pc = 0x3613E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3613E4u;
    // 0x3613e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3613E4u, 0x3613ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3613ECu;
label_3613ec:
    // 0x3613ec: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3613ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3613f0:
    // 0x3613f0: 0xae300074  sw          $s0, 0x74($s1)
    ctx->pc = 0x3613f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 16));
label_3613f4:
    // 0x3613f4: 0x8f842838  lw          $a0, 0x2838($gp)
    ctx->pc = 0x3613f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_3613f8:
    // 0x3613f8: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x3613f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3613fc:
    // 0x3613fc: 0x8f852868  lw          $a1, 0x2868($gp)
    ctx->pc = 0x3613fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10344)));
label_361400:
    // 0x361400: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x361400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361404:
    // 0x361404: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361408:
    // 0x361408: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36140c:
    // 0x36140c: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x36140cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_361410:
    // 0x361410: 0xc0d7ea4  jal         func_35FA90
label_361414:
    if (ctx->pc == 0x361414u) {
        ctx->pc = 0x361414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361410u;
        // 0x361414: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361418u;
        goto label_361418;
    }
    ctx->pc = 0x361410u;
    SET_GPR_U32(ctx, 31, 0x361418u);
    ctx->pc = 0x361414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361410u;
    // 0x361414: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361410u, 0x361418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361418u;
label_361418:
    // 0x361418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36141c:
    // 0x36141c: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x36141cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_361420:
    // 0x361420: 0xc115d5a  jal         func_457568
label_361424:
    if (ctx->pc == 0x361424u) {
        ctx->pc = 0x361424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361420u;
        // 0x361424: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361428u;
        goto label_361428;
    }
    ctx->pc = 0x361420u;
    SET_GPR_U32(ctx, 31, 0x361428u);
    ctx->pc = 0x361424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361420u;
    // 0x361424: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361420u, 0x361428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361428u;
label_361428:
    // 0x361428: 0xae300050  sw          $s0, 0x50($s1)
    ctx->pc = 0x361428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
label_36142c:
    // 0x36142c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x36142cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361430:
    // 0x361430: 0x8f842838  lw          $a0, 0x2838($gp)
    ctx->pc = 0x361430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361434:
    // 0x361434: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x361434u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361438:
    // 0x361438: 0x8f85286c  lw          $a1, 0x286C($gp)
    ctx->pc = 0x361438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10348)));
label_36143c:
    // 0x36143c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36143cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361440:
    // 0x361440: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361444:
    // 0x361444: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361448:
    // 0x361448: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x361448u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_36144c:
    // 0x36144c: 0xc0d7ea4  jal         func_35FA90
label_361450:
    if (ctx->pc == 0x361450u) {
        ctx->pc = 0x361450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36144Cu;
        // 0x361450: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361454u;
        goto label_361454;
    }
    ctx->pc = 0x36144Cu;
    SET_GPR_U32(ctx, 31, 0x361454u);
    ctx->pc = 0x361450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36144Cu;
    // 0x361450: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x36144Cu, 0x361454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361454u;
label_361454:
    // 0x361454: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361458:
    // 0x361458: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x361458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_36145c:
    // 0x36145c: 0xc115d5a  jal         func_457568
label_361460:
    if (ctx->pc == 0x361460u) {
        ctx->pc = 0x361460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36145Cu;
        // 0x361460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361464u;
        goto label_361464;
    }
    ctx->pc = 0x36145Cu;
    SET_GPR_U32(ctx, 31, 0x361464u);
    ctx->pc = 0x361460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36145Cu;
    // 0x361460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36145Cu, 0x361464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361464u;
label_361464:
    // 0x361464: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x361464u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_361468:
    // 0x361468: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x361468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_36146c:
    // 0x36146c: 0x26520490  addiu       $s2, $s2, 0x490
    ctx->pc = 0x36146cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1168));
label_361470:
    // 0x361470: 0x8f842878  lw          $a0, 0x2878($gp)
    ctx->pc = 0x361470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361474:
    // 0x361474: 0x8f852888  lw          $a1, 0x2888($gp)
    ctx->pc = 0x361474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_361478:
    // 0x361478: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x361478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36147c:
    // 0x36147c: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x36147cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_361480:
    // 0x361480: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x361480u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361484:
    // 0x361484: 0xc0d8a4c  jal         func_362930
label_361488:
    if (ctx->pc == 0x361488u) {
        ctx->pc = 0x361488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361484u;
        // 0x361488: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36148Cu;
        goto label_36148c;
    }
    ctx->pc = 0x361484u;
    SET_GPR_U32(ctx, 31, 0x36148Cu);
    ctx->pc = 0x361488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361484u;
    // 0x361488: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x361484u, 0x36148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36148Cu;
label_36148c:
    // 0x36148c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36148cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361490:
    // 0x361490: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x361490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_361494:
    // 0x361494: 0xc115d5a  jal         func_457568
label_361498:
    if (ctx->pc == 0x361498u) {
        ctx->pc = 0x361498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361494u;
        // 0x361498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36149Cu;
        goto label_36149c;
    }
    ctx->pc = 0x361494u;
    SET_GPR_U32(ctx, 31, 0x36149Cu);
    ctx->pc = 0x361498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361494u;
    // 0x361498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361494u, 0x36149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36149Cu;
label_36149c:
    // 0x36149c: 0xae300048  sw          $s0, 0x48($s1)
    ctx->pc = 0x36149cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
label_3614a0:
    // 0x3614a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3614a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3614a4:
    // 0x3614a4: 0x8f842878  lw          $a0, 0x2878($gp)
    ctx->pc = 0x3614a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_3614a8:
    // 0x3614a8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3614a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3614ac:
    // 0x3614ac: 0x8f852894  lw          $a1, 0x2894($gp)
    ctx->pc = 0x3614acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10388)));
label_3614b0:
    // 0x3614b0: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x3614b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_3614b4:
    // 0x3614b4: 0xc0d8a4c  jal         func_362930
label_3614b8:
    if (ctx->pc == 0x3614B8u) {
        ctx->pc = 0x3614B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3614B4u;
        // 0x3614b8: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3614BCu;
        goto label_3614bc;
    }
    ctx->pc = 0x3614B4u;
    SET_GPR_U32(ctx, 31, 0x3614BCu);
    ctx->pc = 0x3614B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3614B4u;
    // 0x3614b8: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3614B4u, 0x3614BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3614BCu;
label_3614bc:
    // 0x3614bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3614bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3614c0:
    // 0x3614c0: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x3614c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3614c4:
    // 0x3614c4: 0xc115d5a  jal         func_457568
label_3614c8:
    if (ctx->pc == 0x3614C8u) {
        ctx->pc = 0x3614C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3614C4u;
        // 0x3614c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3614CCu;
        goto label_3614cc;
    }
    ctx->pc = 0x3614C4u;
    SET_GPR_U32(ctx, 31, 0x3614CCu);
    ctx->pc = 0x3614C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3614C4u;
    // 0x3614c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3614C4u, 0x3614CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3614CCu;
label_3614cc:
    // 0x3614cc: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x3614ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_3614d0:
    // 0x3614d0: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3614d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3614d4:
    // 0x3614d4: 0x8f842878  lw          $a0, 0x2878($gp)
    ctx->pc = 0x3614d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_3614d8:
    // 0x3614d8: 0x2508eb58  addiu       $t0, $t0, -0x14A8
    ctx->pc = 0x3614d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962008));
label_3614dc:
    // 0x3614dc: 0x8f852898  lw          $a1, 0x2898($gp)
    ctx->pc = 0x3614dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10392)));
label_3614e0:
    // 0x3614e0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3614e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3614e4:
    // 0x3614e4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x3614e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_3614e8:
    // 0x3614e8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x3614e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3614ec:
    // 0x3614ec: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x3614ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3614f0:
    // 0x3614f0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x3614f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3614f4:
    // 0x3614f4: 0xc0d7ea4  jal         func_35FA90
label_3614f8:
    if (ctx->pc == 0x3614F8u) {
        ctx->pc = 0x3614F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3614F4u;
        // 0x3614f8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3614FCu;
        goto label_3614fc;
    }
    ctx->pc = 0x3614F4u;
    SET_GPR_U32(ctx, 31, 0x3614FCu);
    ctx->pc = 0x3614F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3614F4u;
    // 0x3614f8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3614F4u, 0x3614FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3614FCu;
label_3614fc:
    // 0x3614fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3614fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361500:
    // 0x361500: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x361500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_361504:
    // 0x361504: 0xc115d5a  jal         func_457568
label_361508:
    if (ctx->pc == 0x361508u) {
        ctx->pc = 0x361508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361504u;
        // 0x361508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36150Cu;
        goto label_36150c;
    }
    ctx->pc = 0x361504u;
    SET_GPR_U32(ctx, 31, 0x36150Cu);
    ctx->pc = 0x361508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361504u;
    // 0x361508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361504u, 0x36150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36150Cu;
label_36150c:
    // 0x36150c: 0xae300058  sw          $s0, 0x58($s1)
    ctx->pc = 0x36150cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
label_361510:
    // 0x361510: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x361510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361514:
    // 0x361514: 0x8f842878  lw          $a0, 0x2878($gp)
    ctx->pc = 0x361514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361518:
    // 0x361518: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36151c:
    // 0x36151c: 0x8f8528a8  lw          $a1, 0x28A8($gp)
    ctx->pc = 0x36151cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_361520:
    // 0x361520: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x361520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_361524:
    // 0x361524: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361528:
    // 0x361528: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x361528u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36152c:
    // 0x36152c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x36152cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361530:
    // 0x361530: 0xc0d7ea4  jal         func_35FA90
label_361534:
    if (ctx->pc == 0x361534u) {
        ctx->pc = 0x361534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361530u;
        // 0x361534: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361538u;
        goto label_361538;
    }
    ctx->pc = 0x361530u;
    SET_GPR_U32(ctx, 31, 0x361538u);
    ctx->pc = 0x361534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361530u;
    // 0x361534: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361530u, 0x361538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361538u;
label_361538:
    // 0x361538: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36153c:
    // 0x36153c: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x36153cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_361540:
    // 0x361540: 0xc115d5a  jal         func_457568
label_361544:
    if (ctx->pc == 0x361544u) {
        ctx->pc = 0x361544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361540u;
        // 0x361544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361548u;
        goto label_361548;
    }
    ctx->pc = 0x361540u;
    SET_GPR_U32(ctx, 31, 0x361548u);
    ctx->pc = 0x361544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361540u;
    // 0x361544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361540u, 0x361548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361548u;
label_361548:
    // 0x361548: 0xae30005c  sw          $s0, 0x5C($s1)
    ctx->pc = 0x361548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
label_36154c:
    // 0x36154c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x36154cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361550:
    // 0x361550: 0x8f842878  lw          $a0, 0x2878($gp)
    ctx->pc = 0x361550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361554:
    // 0x361554: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x361554u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361558:
    // 0x361558: 0x8f8528ac  lw          $a1, 0x28AC($gp)
    ctx->pc = 0x361558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10412)));
label_36155c:
    // 0x36155c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36155cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361560:
    // 0x361560: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361564:
    // 0x361564: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361568:
    // 0x361568: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x361568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_36156c:
    // 0x36156c: 0xc0d7ea4  jal         func_35FA90
label_361570:
    if (ctx->pc == 0x361570u) {
        ctx->pc = 0x361570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36156Cu;
        // 0x361570: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361574u;
        goto label_361574;
    }
    ctx->pc = 0x36156Cu;
    SET_GPR_U32(ctx, 31, 0x361574u);
    ctx->pc = 0x361570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36156Cu;
    // 0x361570: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x36156Cu, 0x361574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361574u;
label_361574:
    // 0x361574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361578:
    // 0x361578: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x361578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_36157c:
    // 0x36157c: 0xc115d5a  jal         func_457568
label_361580:
    if (ctx->pc == 0x361580u) {
        ctx->pc = 0x361580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36157Cu;
        // 0x361580: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361584u;
        goto label_361584;
    }
    ctx->pc = 0x36157Cu;
    SET_GPR_U32(ctx, 31, 0x361584u);
    ctx->pc = 0x361580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36157Cu;
    // 0x361580: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36157Cu, 0x361584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361584u;
label_361584:
    // 0x361584: 0x8f8528c0  lw          $a1, 0x28C0($gp)
    ctx->pc = 0x361584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10432)));
label_361588:
    // 0x361588: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x361588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_36158c:
    // 0x36158c: 0xae300060  sw          $s0, 0x60($s1)
    ctx->pc = 0x36158cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 16));
label_361590:
    // 0x361590: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x361590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361594:
    // 0x361594: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x361594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361598:
    // 0x361598: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x361598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36159c:
    // 0x36159c: 0xc0d8a4c  jal         func_362930
label_3615a0:
    if (ctx->pc == 0x3615A0u) {
        ctx->pc = 0x3615A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36159Cu;
        // 0x3615a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3615A4u;
        goto label_3615a4;
    }
    ctx->pc = 0x36159Cu;
    SET_GPR_U32(ctx, 31, 0x3615A4u);
    ctx->pc = 0x3615A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36159Cu;
    // 0x3615a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x36159Cu, 0x3615A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3615A4u;
label_3615a4:
    // 0x3615a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3615a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3615a8:
    // 0x3615a8: 0x8e240064  lw          $a0, 0x64($s1)
    ctx->pc = 0x3615a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_3615ac:
    // 0x3615ac: 0xc115d5a  jal         func_457568
label_3615b0:
    if (ctx->pc == 0x3615B0u) {
        ctx->pc = 0x3615B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3615ACu;
        // 0x3615b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3615B4u;
        goto label_3615b4;
    }
    ctx->pc = 0x3615ACu;
    SET_GPR_U32(ctx, 31, 0x3615B4u);
    ctx->pc = 0x3615B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3615ACu;
    // 0x3615b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3615ACu, 0x3615B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3615B4u;
label_3615b4:
    // 0x3615b4: 0xae300064  sw          $s0, 0x64($s1)
    ctx->pc = 0x3615b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 16));
label_3615b8:
    // 0x3615b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3615b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3615bc:
    // 0x3615bc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3615bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3615c0:
    // 0x3615c0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3615c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3615c4:
    // 0x3615c4: 0x60f809  jalr        $v1
label_3615c8:
    if (ctx->pc == 0x3615C8u) {
        ctx->pc = 0x3615C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3615C4u;
        // 0x3615c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3615CCu;
        goto label_3615cc;
    }
    ctx->pc = 0x3615C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3615CCu);
        ctx->pc = 0x3615C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3615C4u;
        // 0x3615c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3615C4u, 0x3615CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3615CCu;
label_3615cc:
    // 0x3615cc: 0x8f8528d8  lw          $a1, 0x28D8($gp)
    ctx->pc = 0x3615ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10456)));
label_3615d0:
    // 0x3615d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3615d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3615d4:
    // 0x3615d4: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x3615d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_3615d8:
    // 0x3615d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3615d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3615dc:
    // 0x3615dc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3615dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3615e0:
    // 0x3615e0: 0xc0d8a4c  jal         func_362930
label_3615e4:
    if (ctx->pc == 0x3615E4u) {
        ctx->pc = 0x3615E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3615E0u;
        // 0x3615e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3615E8u;
        goto label_3615e8;
    }
    ctx->pc = 0x3615E0u;
    SET_GPR_U32(ctx, 31, 0x3615E8u);
    ctx->pc = 0x3615E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3615E0u;
    // 0x3615e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3615E0u, 0x3615E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3615E8u;
label_3615e8:
    // 0x3615e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3615e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3615ec:
    // 0x3615ec: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x3615ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_3615f0:
    // 0x3615f0: 0xc115d5a  jal         func_457568
label_3615f4:
    if (ctx->pc == 0x3615F4u) {
        ctx->pc = 0x3615F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3615F0u;
        // 0x3615f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3615F8u;
        goto label_3615f8;
    }
    ctx->pc = 0x3615F0u;
    SET_GPR_U32(ctx, 31, 0x3615F8u);
    ctx->pc = 0x3615F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3615F0u;
    // 0x3615f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3615F0u, 0x3615F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3615F8u;
label_3615f8:
    // 0x3615f8: 0xae300068  sw          $s0, 0x68($s1)
    ctx->pc = 0x3615f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 16));
label_3615fc:
    // 0x3615fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3615fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361600:
    // 0x361600: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x361600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_361604:
    // 0x361604: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x361604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_361608:
    // 0x361608: 0x60f809  jalr        $v1
label_36160c:
    if (ctx->pc == 0x36160Cu) {
        ctx->pc = 0x36160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361608u;
        // 0x36160c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361610u;
        goto label_361610;
    }
    ctx->pc = 0x361608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361610u);
        ctx->pc = 0x36160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361608u;
        // 0x36160c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361608u, 0x361610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361610u;
label_361610:
    // 0x361610: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x361610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361614:
    // 0x361614: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x361614u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_361618:
    // 0x361618: 0x8f8528e4  lw          $a1, 0x28E4($gp)
    ctx->pc = 0x361618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10468)));
label_36161c:
    // 0x36161c: 0x2508eba0  addiu       $t0, $t0, -0x1460
    ctx->pc = 0x36161cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962080));
label_361620:
    // 0x361620: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361624:
    // 0x361624: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x361624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_361628:
    // 0x361628: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x361628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_36162c:
    // 0x36162c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x36162cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361630:
    // 0x361630: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x361630u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361634:
    // 0x361634: 0xc0d7ea4  jal         func_35FA90
label_361638:
    if (ctx->pc == 0x361638u) {
        ctx->pc = 0x361638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361634u;
        // 0x361638: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36163Cu;
        goto label_36163c;
    }
    ctx->pc = 0x361634u;
    SET_GPR_U32(ctx, 31, 0x36163Cu);
    ctx->pc = 0x361638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361634u;
    // 0x361638: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361634u, 0x36163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36163Cu;
label_36163c:
    // 0x36163c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36163cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361640:
    // 0x361640: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x361640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_361644:
    // 0x361644: 0xc115d5a  jal         func_457568
label_361648:
    if (ctx->pc == 0x361648u) {
        ctx->pc = 0x361648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361644u;
        // 0x361648: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36164Cu;
        goto label_36164c;
    }
    ctx->pc = 0x361644u;
    SET_GPR_U32(ctx, 31, 0x36164Cu);
    ctx->pc = 0x361648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361644u;
    // 0x361648: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361644u, 0x36164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36164Cu;
label_36164c:
    // 0x36164c: 0xae30006c  sw          $s0, 0x6C($s1)
    ctx->pc = 0x36164cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 16));
label_361650:
    // 0x361650: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x361650u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361654:
    // 0x361654: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x361654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361658:
    // 0x361658: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x361658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36165c:
    // 0x36165c: 0x8f8528e8  lw          $a1, 0x28E8($gp)
    ctx->pc = 0x36165cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_361660:
    // 0x361660: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x361660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_361664:
    // 0x361664: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361668:
    // 0x361668: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x361668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_36166c:
    // 0x36166c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x36166cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_361670:
    // 0x361670: 0xc0d7ea4  jal         func_35FA90
label_361674:
    if (ctx->pc == 0x361674u) {
        ctx->pc = 0x361674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361670u;
        // 0x361674: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361678u;
        goto label_361678;
    }
    ctx->pc = 0x361670u;
    SET_GPR_U32(ctx, 31, 0x361678u);
    ctx->pc = 0x361674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361670u;
    // 0x361674: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361670u, 0x361678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361678u;
label_361678:
    // 0x361678: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36167c:
    // 0x36167c: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x36167cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_361680:
    // 0x361680: 0xc115d5a  jal         func_457568
label_361684:
    if (ctx->pc == 0x361684u) {
        ctx->pc = 0x361684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361680u;
        // 0x361684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361688u;
        goto label_361688;
    }
    ctx->pc = 0x361680u;
    SET_GPR_U32(ctx, 31, 0x361688u);
    ctx->pc = 0x361684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361680u;
    // 0x361684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361680u, 0x361688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361688u;
label_361688:
    // 0x361688: 0xae300070  sw          $s0, 0x70($s1)
    ctx->pc = 0x361688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 16));
label_36168c:
    // 0x36168c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x36168cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361690:
    // 0x361690: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x361690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361694:
    // 0x361694: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x361694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_361698:
    // 0x361698: 0x8f852900  lw          $a1, 0x2900($gp)
    ctx->pc = 0x361698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10496)));
label_36169c:
    // 0x36169c: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x36169cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3616a0:
    // 0x3616a0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3616a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3616a4:
    // 0x3616a4: 0xc0d8a80  jal         func_362A00
label_3616a8:
    if (ctx->pc == 0x3616A8u) {
        ctx->pc = 0x3616A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3616A4u;
        // 0x3616a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3616ACu;
        goto label_3616ac;
    }
    ctx->pc = 0x3616A4u;
    SET_GPR_U32(ctx, 31, 0x3616ACu);
    ctx->pc = 0x3616A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3616A4u;
    // 0x3616a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x3616A4u, 0x3616ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3616ACu;
label_3616ac:
    // 0x3616ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3616acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3616b0:
    // 0x3616b0: 0x8e240078  lw          $a0, 0x78($s1)
    ctx->pc = 0x3616b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_3616b4:
    // 0x3616b4: 0xc115d5a  jal         func_457568
label_3616b8:
    if (ctx->pc == 0x3616B8u) {
        ctx->pc = 0x3616B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3616B4u;
        // 0x3616b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3616BCu;
        goto label_3616bc;
    }
    ctx->pc = 0x3616B4u;
    SET_GPR_U32(ctx, 31, 0x3616BCu);
    ctx->pc = 0x3616B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3616B4u;
    // 0x3616b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3616B4u, 0x3616BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3616BCu;
label_3616bc:
    // 0x3616bc: 0xae300078  sw          $s0, 0x78($s1)
    ctx->pc = 0x3616bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 16));
label_3616c0:
    // 0x3616c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3616c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3616c4:
    // 0x3616c4: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x3616c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_3616c8:
    // 0x3616c8: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x3616c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_3616cc:
    // 0x3616cc: 0x8f852910  lw          $a1, 0x2910($gp)
    ctx->pc = 0x3616ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10512)));
label_3616d0:
    // 0x3616d0: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x3616d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3616d4:
    // 0x3616d4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3616d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3616d8:
    // 0x3616d8: 0xc0d8a80  jal         func_362A00
label_3616dc:
    if (ctx->pc == 0x3616DCu) {
        ctx->pc = 0x3616DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3616D8u;
        // 0x3616dc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3616E0u;
        goto label_3616e0;
    }
    ctx->pc = 0x3616D8u;
    SET_GPR_U32(ctx, 31, 0x3616E0u);
    ctx->pc = 0x3616DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3616D8u;
    // 0x3616dc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x3616D8u, 0x3616E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3616E0u;
label_3616e0:
    // 0x3616e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3616e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3616e4:
    // 0x3616e4: 0x8e24007c  lw          $a0, 0x7C($s1)
    ctx->pc = 0x3616e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_3616e8:
    // 0x3616e8: 0xc115d5a  jal         func_457568
label_3616ec:
    if (ctx->pc == 0x3616ECu) {
        ctx->pc = 0x3616ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3616E8u;
        // 0x3616ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3616F0u;
        goto label_3616f0;
    }
    ctx->pc = 0x3616E8u;
    SET_GPR_U32(ctx, 31, 0x3616F0u);
    ctx->pc = 0x3616ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3616E8u;
    // 0x3616ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3616E8u, 0x3616F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3616F0u;
label_3616f0:
    // 0x3616f0: 0xae30007c  sw          $s0, 0x7C($s1)
    ctx->pc = 0x3616f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 16));
label_3616f4:
    // 0x3616f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3616f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3616f8:
    // 0x3616f8: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x3616f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_3616fc:
    // 0x3616fc: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x3616fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_361700:
    // 0x361700: 0x8f852920  lw          $a1, 0x2920($gp)
    ctx->pc = 0x361700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10528)));
label_361704:
    // 0x361704: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x361704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_361708:
    // 0x361708: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x361708u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36170c:
    // 0x36170c: 0xc0d8a80  jal         func_362A00
label_361710:
    if (ctx->pc == 0x361710u) {
        ctx->pc = 0x361710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36170Cu;
        // 0x361710: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361714u;
        goto label_361714;
    }
    ctx->pc = 0x36170Cu;
    SET_GPR_U32(ctx, 31, 0x361714u);
    ctx->pc = 0x361710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36170Cu;
    // 0x361710: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x36170Cu, 0x361714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361714u;
label_361714:
    // 0x361714: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361718:
    // 0x361718: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x361718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_36171c:
    // 0x36171c: 0xc115d5a  jal         func_457568
label_361720:
    if (ctx->pc == 0x361720u) {
        ctx->pc = 0x361720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36171Cu;
        // 0x361720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361724u;
        goto label_361724;
    }
    ctx->pc = 0x36171Cu;
    SET_GPR_U32(ctx, 31, 0x361724u);
    ctx->pc = 0x361720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36171Cu;
    // 0x361720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36171Cu, 0x361724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361724u;
label_361724:
    // 0x361724: 0xae300080  sw          $s0, 0x80($s1)
    ctx->pc = 0x361724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 16));
label_361728:
    // 0x361728: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x361728u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36172c:
    // 0x36172c: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x36172cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361730:
    // 0x361730: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x361730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_361734:
    // 0x361734: 0x8f852930  lw          $a1, 0x2930($gp)
    ctx->pc = 0x361734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10544)));
label_361738:
    // 0x361738: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x361738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36173c:
    // 0x36173c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x36173cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361740:
    // 0x361740: 0xc0d8a80  jal         func_362A00
label_361744:
    if (ctx->pc == 0x361744u) {
        ctx->pc = 0x361744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361740u;
        // 0x361744: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361748u;
        goto label_361748;
    }
    ctx->pc = 0x361740u;
    SET_GPR_U32(ctx, 31, 0x361748u);
    ctx->pc = 0x361744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361740u;
    // 0x361744: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x361740u, 0x361748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361748u;
label_361748:
    // 0x361748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36174c:
    // 0x36174c: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x36174cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_361750:
    // 0x361750: 0xc115d5a  jal         func_457568
label_361754:
    if (ctx->pc == 0x361754u) {
        ctx->pc = 0x361754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361750u;
        // 0x361754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361758u;
        goto label_361758;
    }
    ctx->pc = 0x361750u;
    SET_GPR_U32(ctx, 31, 0x361758u);
    ctx->pc = 0x361754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361750u;
    // 0x361754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361750u, 0x361758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361758u;
label_361758:
    // 0x361758: 0xae300084  sw          $s0, 0x84($s1)
    ctx->pc = 0x361758u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 16));
label_36175c:
    // 0x36175c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x36175cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361760:
    // 0x361760: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x361760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361764:
    // 0x361764: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x361764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_361768:
    // 0x361768: 0x8f852940  lw          $a1, 0x2940($gp)
    ctx->pc = 0x361768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10560)));
label_36176c:
    // 0x36176c: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x36176cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_361770:
    // 0x361770: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x361770u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361774:
    // 0x361774: 0xc0d8a80  jal         func_362A00
label_361778:
    if (ctx->pc == 0x361778u) {
        ctx->pc = 0x361778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361774u;
        // 0x361778: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36177Cu;
        goto label_36177c;
    }
    ctx->pc = 0x361774u;
    SET_GPR_U32(ctx, 31, 0x36177Cu);
    ctx->pc = 0x361778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361774u;
    // 0x361778: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x361774u, 0x36177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36177Cu;
label_36177c:
    // 0x36177c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36177cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361780:
    // 0x361780: 0x8e240088  lw          $a0, 0x88($s1)
    ctx->pc = 0x361780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_361784:
    // 0x361784: 0xc115d5a  jal         func_457568
label_361788:
    if (ctx->pc == 0x361788u) {
        ctx->pc = 0x361788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361784u;
        // 0x361788: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36178Cu;
        goto label_36178c;
    }
    ctx->pc = 0x361784u;
    SET_GPR_U32(ctx, 31, 0x36178Cu);
    ctx->pc = 0x361788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361784u;
    // 0x361788: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361784u, 0x36178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36178Cu;
label_36178c:
    // 0x36178c: 0xae300088  sw          $s0, 0x88($s1)
    ctx->pc = 0x36178cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 16));
label_361790:
    // 0x361790: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x361790u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361794:
    // 0x361794: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x361794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361798:
    // 0x361798: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x361798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_36179c:
    // 0x36179c: 0x8f852950  lw          $a1, 0x2950($gp)
    ctx->pc = 0x36179cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10576)));
label_3617a0:
    // 0x3617a0: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x3617a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3617a4:
    // 0x3617a4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3617a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3617a8:
    // 0x3617a8: 0xc0d8a80  jal         func_362A00
label_3617ac:
    if (ctx->pc == 0x3617ACu) {
        ctx->pc = 0x3617ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3617A8u;
        // 0x3617ac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3617B0u;
        goto label_3617b0;
    }
    ctx->pc = 0x3617A8u;
    SET_GPR_U32(ctx, 31, 0x3617B0u);
    ctx->pc = 0x3617ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3617A8u;
    // 0x3617ac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x3617A8u, 0x3617B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3617B0u;
label_3617b0:
    // 0x3617b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3617b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3617b4:
    // 0x3617b4: 0x8e24008c  lw          $a0, 0x8C($s1)
    ctx->pc = 0x3617b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3617b8:
    // 0x3617b8: 0xc115d5a  jal         func_457568
label_3617bc:
    if (ctx->pc == 0x3617BCu) {
        ctx->pc = 0x3617BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3617B8u;
        // 0x3617bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3617C0u;
        goto label_3617c0;
    }
    ctx->pc = 0x3617B8u;
    SET_GPR_U32(ctx, 31, 0x3617C0u);
    ctx->pc = 0x3617BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3617B8u;
    // 0x3617bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3617B8u, 0x3617C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3617C0u;
label_3617c0:
    // 0x3617c0: 0xae30008c  sw          $s0, 0x8C($s1)
    ctx->pc = 0x3617c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 16));
label_3617c4:
    // 0x3617c4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3617c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3617c8:
    // 0x3617c8: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x3617c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_3617cc:
    // 0x3617cc: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x3617ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_3617d0:
    // 0x3617d0: 0x8f852960  lw          $a1, 0x2960($gp)
    ctx->pc = 0x3617d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10592)));
label_3617d4:
    // 0x3617d4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x3617d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3617d8:
    // 0x3617d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3617d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3617dc:
    // 0x3617dc: 0xc0d8a80  jal         func_362A00
label_3617e0:
    if (ctx->pc == 0x3617E0u) {
        ctx->pc = 0x3617E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3617DCu;
        // 0x3617e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3617E4u;
        goto label_3617e4;
    }
    ctx->pc = 0x3617DCu;
    SET_GPR_U32(ctx, 31, 0x3617E4u);
    ctx->pc = 0x3617E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3617DCu;
    // 0x3617e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x3617DCu, 0x3617E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3617E4u;
label_3617e4:
    // 0x3617e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3617e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3617e8:
    // 0x3617e8: 0x8e240090  lw          $a0, 0x90($s1)
    ctx->pc = 0x3617e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
label_3617ec:
    // 0x3617ec: 0xc115d5a  jal         func_457568
label_3617f0:
    if (ctx->pc == 0x3617F0u) {
        ctx->pc = 0x3617F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3617ECu;
        // 0x3617f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3617F4u;
        goto label_3617f4;
    }
    ctx->pc = 0x3617ECu;
    SET_GPR_U32(ctx, 31, 0x3617F4u);
    ctx->pc = 0x3617F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3617ECu;
    // 0x3617f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3617ECu, 0x3617F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3617F4u;
label_3617f4:
    // 0x3617f4: 0xae300090  sw          $s0, 0x90($s1)
    ctx->pc = 0x3617f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 16));
label_3617f8:
    // 0x3617f8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3617f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3617fc:
    // 0x3617fc: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x3617fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361800:
    // 0x361800: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x361800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_361804:
    // 0x361804: 0x8f852970  lw          $a1, 0x2970($gp)
    ctx->pc = 0x361804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10608)));
label_361808:
    // 0x361808: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x361808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36180c:
    // 0x36180c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x36180cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361810:
    // 0x361810: 0xc0d8a80  jal         func_362A00
label_361814:
    if (ctx->pc == 0x361814u) {
        ctx->pc = 0x361814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361810u;
        // 0x361814: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361818u;
        goto label_361818;
    }
    ctx->pc = 0x361810u;
    SET_GPR_U32(ctx, 31, 0x361818u);
    ctx->pc = 0x361814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361810u;
    // 0x361814: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x361810u, 0x361818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361818u;
label_361818:
    // 0x361818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36181c:
    // 0x36181c: 0x8e240094  lw          $a0, 0x94($s1)
    ctx->pc = 0x36181cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
label_361820:
    // 0x361820: 0xc115d5a  jal         func_457568
label_361824:
    if (ctx->pc == 0x361824u) {
        ctx->pc = 0x361824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361820u;
        // 0x361824: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361828u;
        goto label_361828;
    }
    ctx->pc = 0x361820u;
    SET_GPR_U32(ctx, 31, 0x361828u);
    ctx->pc = 0x361824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361820u;
    // 0x361824: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361820u, 0x361828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361828u;
label_361828:
    // 0x361828: 0xae300094  sw          $s0, 0x94($s1)
    ctx->pc = 0x361828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 16));
label_36182c:
    // 0x36182c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x36182cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361830:
    // 0x361830: 0x8f8428f0  lw          $a0, 0x28F0($gp)
    ctx->pc = 0x361830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361834:
    // 0x361834: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x361834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_361838:
    // 0x361838: 0x8f852980  lw          $a1, 0x2980($gp)
    ctx->pc = 0x361838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10624)));
label_36183c:
    // 0x36183c: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x36183cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_361840:
    // 0x361840: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x361840u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361844:
    // 0x361844: 0xc0d8a80  jal         func_362A00
label_361848:
    if (ctx->pc == 0x361848u) {
        ctx->pc = 0x361848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361844u;
        // 0x361848: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36184Cu;
        goto label_36184c;
    }
    ctx->pc = 0x361844u;
    SET_GPR_U32(ctx, 31, 0x36184Cu);
    ctx->pc = 0x361848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361844u;
    // 0x361848: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362A00u, 0x361844u, 0x36184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36184Cu;
label_36184c:
    // 0x36184c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36184cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361850:
    // 0x361850: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x361850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_361854:
    // 0x361854: 0xc115d5a  jal         func_457568
label_361858:
    if (ctx->pc == 0x361858u) {
        ctx->pc = 0x361858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361854u;
        // 0x361858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36185Cu;
        goto label_36185c;
    }
    ctx->pc = 0x361854u;
    SET_GPR_U32(ctx, 31, 0x36185Cu);
    ctx->pc = 0x361858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361854u;
    // 0x361858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361854u, 0x36185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36185Cu;
label_36185c:
    // 0x36185c: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x36185cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_361860:
    // 0x361860: 0xae300098  sw          $s0, 0x98($s1)
    ctx->pc = 0x361860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 16));
label_361864:
    // 0x361864: 0x2652ebe8  addiu       $s2, $s2, -0x1418
    ctx->pc = 0x361864u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962152));
label_361868:
    // 0x361868: 0x8f8429c8  lw          $a0, 0x29C8($gp)
    ctx->pc = 0x361868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10696)));
label_36186c:
    // 0x36186c: 0x8f8529d4  lw          $a1, 0x29D4($gp)
    ctx->pc = 0x36186cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10708)));
label_361870:
    // 0x361870: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x361870u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361874:
    // 0x361874: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361878:
    // 0x361878: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x361878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_36187c:
    // 0x36187c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x36187cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_361880:
    // 0x361880: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x361880u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_361884:
    // 0x361884: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x361884u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_361888:
    // 0x361888: 0xc0d7ea4  jal         func_35FA90
label_36188c:
    if (ctx->pc == 0x36188Cu) {
        ctx->pc = 0x36188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361888u;
        // 0x36188c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361890u;
        goto label_361890;
    }
    ctx->pc = 0x361888u;
    SET_GPR_U32(ctx, 31, 0x361890u);
    ctx->pc = 0x36188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361888u;
    // 0x36188c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361888u, 0x361890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361890u;
label_361890:
    // 0x361890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361894:
    // 0x361894: 0x8e24009c  lw          $a0, 0x9C($s1)
    ctx->pc = 0x361894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_361898:
    // 0x361898: 0xc115d5a  jal         func_457568
label_36189c:
    if (ctx->pc == 0x36189Cu) {
        ctx->pc = 0x36189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361898u;
        // 0x36189c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3618A0u;
        goto label_3618a0;
    }
    ctx->pc = 0x361898u;
    SET_GPR_U32(ctx, 31, 0x3618A0u);
    ctx->pc = 0x36189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361898u;
    // 0x36189c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361898u, 0x3618A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3618A0u;
label_3618a0:
    // 0x3618a0: 0xae30009c  sw          $s0, 0x9C($s1)
    ctx->pc = 0x3618a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 16));
label_3618a4:
    // 0x3618a4: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3618a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3618a8:
    // 0x3618a8: 0x8f8429c8  lw          $a0, 0x29C8($gp)
    ctx->pc = 0x3618a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10696)));
label_3618ac:
    // 0x3618ac: 0x2508eaf8  addiu       $t0, $t0, -0x1508
    ctx->pc = 0x3618acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961912));
label_3618b0:
    // 0x3618b0: 0x8f8529e0  lw          $a1, 0x29E0($gp)
    ctx->pc = 0x3618b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10720)));
label_3618b4:
    // 0x3618b4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x3618b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3618b8:
    // 0x3618b8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x3618b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_3618bc:
    // 0x3618bc: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x3618bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3618c0:
    // 0x3618c0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3618c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3618c4:
    // 0x3618c4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3618c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3618c8:
    // 0x3618c8: 0xc0d7ea4  jal         func_35FA90
label_3618cc:
    if (ctx->pc == 0x3618CCu) {
        ctx->pc = 0x3618CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3618C8u;
        // 0x3618cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3618D0u;
        goto label_3618d0;
    }
    ctx->pc = 0x3618C8u;
    SET_GPR_U32(ctx, 31, 0x3618D0u);
    ctx->pc = 0x3618CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3618C8u;
    // 0x3618cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3618C8u, 0x3618D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3618D0u;
label_3618d0:
    // 0x3618d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3618d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3618d4:
    // 0x3618d4: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3618d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_3618d8:
    // 0x3618d8: 0xc115d5a  jal         func_457568
label_3618dc:
    if (ctx->pc == 0x3618DCu) {
        ctx->pc = 0x3618DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3618D8u;
        // 0x3618dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3618E0u;
        goto label_3618e0;
    }
    ctx->pc = 0x3618D8u;
    SET_GPR_U32(ctx, 31, 0x3618E0u);
    ctx->pc = 0x3618DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3618D8u;
    // 0x3618dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3618D8u, 0x3618E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3618E0u;
label_3618e0:
    // 0x3618e0: 0xae3000a0  sw          $s0, 0xA0($s1)
    ctx->pc = 0x3618e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 16));
label_3618e4:
    // 0x3618e4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3618e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3618e8:
    // 0x3618e8: 0x8f8429a8  lw          $a0, 0x29A8($gp)
    ctx->pc = 0x3618e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_3618ec:
    // 0x3618ec: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3618ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3618f0:
    // 0x3618f0: 0x8f8529b8  lw          $a1, 0x29B8($gp)
    ctx->pc = 0x3618f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10680)));
label_3618f4:
    // 0x3618f4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3618f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3618f8:
    // 0x3618f8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x3618f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_3618fc:
    // 0x3618fc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3618fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_361900:
    // 0x361900: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x361900u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_361904:
    // 0x361904: 0xc0d7ea4  jal         func_35FA90
label_361908:
    if (ctx->pc == 0x361908u) {
        ctx->pc = 0x361908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361904u;
        // 0x361908: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36190Cu;
        goto label_36190c;
    }
    ctx->pc = 0x361904u;
    SET_GPR_U32(ctx, 31, 0x36190Cu);
    ctx->pc = 0x361908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361904u;
    // 0x361908: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361904u, 0x36190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36190Cu;
label_36190c:
    // 0x36190c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36190cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361910:
    // 0x361910: 0x8e2400a4  lw          $a0, 0xA4($s1)
    ctx->pc = 0x361910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_361914:
    // 0x361914: 0xc115d5a  jal         func_457568
label_361918:
    if (ctx->pc == 0x361918u) {
        ctx->pc = 0x361918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361914u;
        // 0x361918: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36191Cu;
        goto label_36191c;
    }
    ctx->pc = 0x361914u;
    SET_GPR_U32(ctx, 31, 0x36191Cu);
    ctx->pc = 0x361918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361914u;
    // 0x361918: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361914u, 0x36191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36191Cu;
label_36191c:
    // 0x36191c: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x36191cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_361920:
    // 0x361920: 0xae3000a4  sw          $s0, 0xA4($s1)
    ctx->pc = 0x361920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 16));
label_361924:
    // 0x361924: 0x2652ec38  addiu       $s2, $s2, -0x13C8
    ctx->pc = 0x361924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962232));
label_361928:
    // 0x361928: 0x8f8429a8  lw          $a0, 0x29A8($gp)
    ctx->pc = 0x361928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_36192c:
    // 0x36192c: 0x8f8529bc  lw          $a1, 0x29BC($gp)
    ctx->pc = 0x36192cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10684)));
label_361930:
    // 0x361930: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x361930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361934:
    // 0x361934: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_361938:
    // 0x361938: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x361938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_36193c:
    // 0x36193c: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x36193cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_361940:
    // 0x361940: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x361940u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361944:
    // 0x361944: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x361944u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_361948:
    // 0x361948: 0xc0d7ea4  jal         func_35FA90
label_36194c:
    if (ctx->pc == 0x36194Cu) {
        ctx->pc = 0x36194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361948u;
        // 0x36194c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361950u;
        goto label_361950;
    }
    ctx->pc = 0x361948u;
    SET_GPR_U32(ctx, 31, 0x361950u);
    ctx->pc = 0x36194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361948u;
    // 0x36194c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361948u, 0x361950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361950u;
label_361950:
    // 0x361950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x361950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361954:
    // 0x361954: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x361954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_361958:
    // 0x361958: 0xc115d5a  jal         func_457568
label_36195c:
    if (ctx->pc == 0x36195Cu) {
        ctx->pc = 0x36195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361958u;
        // 0x36195c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361960u;
        goto label_361960;
    }
    ctx->pc = 0x361958u;
    SET_GPR_U32(ctx, 31, 0x361960u);
    ctx->pc = 0x36195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361958u;
    // 0x36195c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361958u, 0x361960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361960u;
label_361960:
    // 0x361960: 0xae3000a8  sw          $s0, 0xA8($s1)
    ctx->pc = 0x361960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 16));
label_361964:
    // 0x361964: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x361964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_361968:
    // 0x361968: 0x8f8429a8  lw          $a0, 0x29A8($gp)
    ctx->pc = 0x361968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_36196c:
    // 0x36196c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x36196cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_361970:
    // 0x361970: 0x8f8529c0  lw          $a1, 0x29C0($gp)
    ctx->pc = 0x361970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10688)));
label_361974:
    // 0x361974: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x361974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_361978:
    // 0x361978: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x361978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_36197c:
    // 0x36197c: 0x24090063  addiu       $t1, $zero, 0x63
    ctx->pc = 0x36197cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_361980:
    // 0x361980: 0x240a0063  addiu       $t2, $zero, 0x63
    ctx->pc = 0x361980u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_361984:
    // 0x361984: 0xc0d7ea4  jal         func_35FA90
label_361988:
    if (ctx->pc == 0x361988u) {
        ctx->pc = 0x361988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361984u;
        // 0x361988: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36198Cu;
        goto label_36198c;
    }
    ctx->pc = 0x361984u;
    SET_GPR_U32(ctx, 31, 0x36198Cu);
    ctx->pc = 0x361988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361984u;
    // 0x361988: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x361984u, 0x36198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36198Cu;
label_36198c:
    // 0x36198c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36198cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_361990:
    // 0x361990: 0x8e2400ac  lw          $a0, 0xAC($s1)
    ctx->pc = 0x361990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_361994:
    // 0x361994: 0xc115d5a  jal         func_457568
label_361998:
    if (ctx->pc == 0x361998u) {
        ctx->pc = 0x361998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361994u;
        // 0x361998: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36199Cu;
        goto label_36199c;
    }
    ctx->pc = 0x361994u;
    SET_GPR_U32(ctx, 31, 0x36199Cu);
    ctx->pc = 0x361998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361994u;
    // 0x361998: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361994u, 0x36199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36199Cu;
label_36199c:
    // 0x36199c: 0xae3000ac  sw          $s0, 0xAC($s1)
    ctx->pc = 0x36199cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 16));
label_3619a0:
    // 0x3619a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3619a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3619a4:
    // 0x3619a4: 0x8f8429a8  lw          $a0, 0x29A8($gp)
    ctx->pc = 0x3619a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_3619a8:
    // 0x3619a8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3619a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3619ac:
    // 0x3619ac: 0x8f8529c4  lw          $a1, 0x29C4($gp)
    ctx->pc = 0x3619acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_3619b0:
    // 0x3619b0: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x3619b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3619b4:
    // 0x3619b4: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x3619b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_3619b8:
    // 0x3619b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3619b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3619bc:
    // 0x3619bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3619bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3619c0:
    // 0x3619c0: 0xc0d7ea4  jal         func_35FA90
label_3619c4:
    if (ctx->pc == 0x3619C4u) {
        ctx->pc = 0x3619C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3619C0u;
        // 0x3619c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3619C8u;
        goto label_3619c8;
    }
    ctx->pc = 0x3619C0u;
    SET_GPR_U32(ctx, 31, 0x3619C8u);
    ctx->pc = 0x3619C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3619C0u;
    // 0x3619c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3619C0u, 0x3619C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3619C8u;
label_3619c8:
    // 0x3619c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3619c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3619cc:
    // 0x3619cc: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x3619ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_3619d0:
    // 0x3619d0: 0xc115d5a  jal         func_457568
label_3619d4:
    if (ctx->pc == 0x3619D4u) {
        ctx->pc = 0x3619D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3619D0u;
        // 0x3619d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3619D8u;
        goto label_3619d8;
    }
    ctx->pc = 0x3619D0u;
    SET_GPR_U32(ctx, 31, 0x3619D8u);
    ctx->pc = 0x3619D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3619D0u;
    // 0x3619d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3619D0u, 0x3619D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3619D8u;
label_3619d8:
    // 0x3619d8: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x3619d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3619dc:
    // 0x3619dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3619dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3619e0:
    // 0x3619e0: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x3619e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
label_3619e4:
    // 0x3619e4: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x3619e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
label_3619e8:
    // 0x3619e8: 0xc117028  jal         func_45C0A0
label_3619ec:
    if (ctx->pc == 0x3619ECu) {
        ctx->pc = 0x3619ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3619E8u;
        // 0x3619ec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3619F0u;
        goto label_3619f0;
    }
    ctx->pc = 0x3619E8u;
    SET_GPR_U32(ctx, 31, 0x3619F0u);
    ctx->pc = 0x3619ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3619E8u;
    // 0x3619ec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3619E8u, 0x3619F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3619F0u;
label_3619f0:
    // 0x3619f0: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x3619f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3619f4:
    // 0x3619f4: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x3619f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_3619f8:
    // 0x3619f8: 0xafb40014  sw          $s4, 0x14($sp)
    ctx->pc = 0x3619f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
label_3619fc:
    // 0x3619fc: 0xc117028  jal         func_45C0A0
label_361a00:
    if (ctx->pc == 0x361A00u) {
        ctx->pc = 0x361A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3619FCu;
        // 0x361a00: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A04u;
        goto label_361a04;
    }
    ctx->pc = 0x3619FCu;
    SET_GPR_U32(ctx, 31, 0x361A04u);
    ctx->pc = 0x361A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3619FCu;
    // 0x361a00: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3619FCu, 0x361A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361A04u;
label_361a04:
    // 0x361a04: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x361a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_361a08:
    // 0x361a08: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x361a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_361a0c:
    // 0x361a0c: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x361a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
label_361a10:
    // 0x361a10: 0xc117028  jal         func_45C0A0
label_361a14:
    if (ctx->pc == 0x361A14u) {
        ctx->pc = 0x361A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A10u;
        // 0x361a14: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A18u;
        goto label_361a18;
    }
    ctx->pc = 0x361A10u;
    SET_GPR_U32(ctx, 31, 0x361A18u);
    ctx->pc = 0x361A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361A10u;
    // 0x361a14: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x361A10u, 0x361A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361A18u;
label_361a18:
    // 0x361a18: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x361a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_361a1c:
    // 0x361a1c: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x361a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_361a20:
    // 0x361a20: 0xafb4001c  sw          $s4, 0x1C($sp)
    ctx->pc = 0x361a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 20));
label_361a24:
    // 0x361a24: 0xc117028  jal         func_45C0A0
label_361a28:
    if (ctx->pc == 0x361A28u) {
        ctx->pc = 0x361A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A24u;
        // 0x361a28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A2Cu;
        goto label_361a2c;
    }
    ctx->pc = 0x361A24u;
    SET_GPR_U32(ctx, 31, 0x361A2Cu);
    ctx->pc = 0x361A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361A24u;
    // 0x361a28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x361A24u, 0x361A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361A2Cu;
label_361a2c:
    // 0x361a2c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x361a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_361a30:
    // 0x361a30: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x361a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_361a34:
    // 0x361a34: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x361a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
label_361a38:
    // 0x361a38: 0xc117028  jal         func_45C0A0
label_361a3c:
    if (ctx->pc == 0x361A3Cu) {
        ctx->pc = 0x361A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A38u;
        // 0x361a3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A40u;
        goto label_361a40;
    }
    ctx->pc = 0x361A38u;
    SET_GPR_U32(ctx, 31, 0x361A40u);
    ctx->pc = 0x361A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361A38u;
    // 0x361a3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x361A38u, 0x361A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361A40u;
label_361a40:
    // 0x361a40: 0xc1171e8  jal         func_45C7A0
label_361a44:
    if (ctx->pc == 0x361A44u) {
        ctx->pc = 0x361A48u;
        goto label_361a48;
    }
    ctx->pc = 0x361A40u;
    SET_GPR_U32(ctx, 31, 0x361A48u);
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x361A40u, 0x361A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361A48u;
label_361a48:
    // 0x361a48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x361a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_361a4c:
    // 0x361a4c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x361a4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_361a50:
    // 0x361a50: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x361a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_361a54:
    // 0x361a54: 0xa0f809  jalr        $a1
label_361a58:
    if (ctx->pc == 0x361A58u) {
        ctx->pc = 0x361A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A54u;
        // 0x361a58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A5Cu;
        goto label_361a5c;
    }
    ctx->pc = 0x361A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x361A5Cu);
        ctx->pc = 0x361A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A54u;
        // 0x361a58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361A54u, 0x361A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361A5Cu;
label_361a5c:
    // 0x361a5c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x361a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_361a60:
    // 0x361a60: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x361a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_361a64:
    // 0x361a64: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x361a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_361a68:
    // 0x361a68: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x361a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_361a6c:
    // 0x361a6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x361a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_361a70:
    // 0x361a70: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x361a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_361a74:
    // 0x361a74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x361a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_361a78:
    // 0x361a78: 0x3e00008  jr          $ra
label_361a7c:
    if (ctx->pc == 0x361A7Cu) {
        ctx->pc = 0x361A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A78u;
        // 0x361a7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A80u;
        goto label_fallthrough_0x361a78;
    }
    ctx->pc = 0x361A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x361A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A78u;
        // 0x361a7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x361a78:
    ctx->pc = 0x361A80u;
}
