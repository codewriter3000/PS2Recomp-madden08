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

// Function: sub_00309040
// Address: 0x309040 - 0x309a70
void sub_00309040_0x309040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309040_0x309040");
#endif

    switch (ctx->pc) {
        case 0x309040u: goto label_309040;
        case 0x309044u: goto label_309044;
        case 0x309048u: goto label_309048;
        case 0x30904cu: goto label_30904c;
        case 0x309050u: goto label_309050;
        case 0x309054u: goto label_309054;
        case 0x309058u: goto label_309058;
        case 0x30905cu: goto label_30905c;
        case 0x309060u: goto label_309060;
        case 0x309064u: goto label_309064;
        case 0x309068u: goto label_309068;
        case 0x30906cu: goto label_30906c;
        case 0x309070u: goto label_309070;
        case 0x309074u: goto label_309074;
        case 0x309078u: goto label_309078;
        case 0x30907cu: goto label_30907c;
        case 0x309080u: goto label_309080;
        case 0x309084u: goto label_309084;
        case 0x309088u: goto label_309088;
        case 0x30908cu: goto label_30908c;
        case 0x309090u: goto label_309090;
        case 0x309094u: goto label_309094;
        case 0x309098u: goto label_309098;
        case 0x30909cu: goto label_30909c;
        case 0x3090a0u: goto label_3090a0;
        case 0x3090a4u: goto label_3090a4;
        case 0x3090a8u: goto label_3090a8;
        case 0x3090acu: goto label_3090ac;
        case 0x3090b0u: goto label_3090b0;
        case 0x3090b4u: goto label_3090b4;
        case 0x3090b8u: goto label_3090b8;
        case 0x3090bcu: goto label_3090bc;
        case 0x3090c0u: goto label_3090c0;
        case 0x3090c4u: goto label_3090c4;
        case 0x3090c8u: goto label_3090c8;
        case 0x3090ccu: goto label_3090cc;
        case 0x3090d0u: goto label_3090d0;
        case 0x3090d4u: goto label_3090d4;
        case 0x3090d8u: goto label_3090d8;
        case 0x3090dcu: goto label_3090dc;
        case 0x3090e0u: goto label_3090e0;
        case 0x3090e4u: goto label_3090e4;
        case 0x3090e8u: goto label_3090e8;
        case 0x3090ecu: goto label_3090ec;
        case 0x3090f0u: goto label_3090f0;
        case 0x3090f4u: goto label_3090f4;
        case 0x3090f8u: goto label_3090f8;
        case 0x3090fcu: goto label_3090fc;
        case 0x309100u: goto label_309100;
        case 0x309104u: goto label_309104;
        case 0x309108u: goto label_309108;
        case 0x30910cu: goto label_30910c;
        case 0x309110u: goto label_309110;
        case 0x309114u: goto label_309114;
        case 0x309118u: goto label_309118;
        case 0x30911cu: goto label_30911c;
        case 0x309120u: goto label_309120;
        case 0x309124u: goto label_309124;
        case 0x309128u: goto label_309128;
        case 0x30912cu: goto label_30912c;
        case 0x309130u: goto label_309130;
        case 0x309134u: goto label_309134;
        case 0x309138u: goto label_309138;
        case 0x30913cu: goto label_30913c;
        case 0x309140u: goto label_309140;
        case 0x309144u: goto label_309144;
        case 0x309148u: goto label_309148;
        case 0x30914cu: goto label_30914c;
        case 0x309150u: goto label_309150;
        case 0x309154u: goto label_309154;
        case 0x309158u: goto label_309158;
        case 0x30915cu: goto label_30915c;
        case 0x309160u: goto label_309160;
        case 0x309164u: goto label_309164;
        case 0x309168u: goto label_309168;
        case 0x30916cu: goto label_30916c;
        case 0x309170u: goto label_309170;
        case 0x309174u: goto label_309174;
        case 0x309178u: goto label_309178;
        case 0x30917cu: goto label_30917c;
        case 0x309180u: goto label_309180;
        case 0x309184u: goto label_309184;
        case 0x309188u: goto label_309188;
        case 0x30918cu: goto label_30918c;
        case 0x309190u: goto label_309190;
        case 0x309194u: goto label_309194;
        case 0x309198u: goto label_309198;
        case 0x30919cu: goto label_30919c;
        case 0x3091a0u: goto label_3091a0;
        case 0x3091a4u: goto label_3091a4;
        case 0x3091a8u: goto label_3091a8;
        case 0x3091acu: goto label_3091ac;
        case 0x3091b0u: goto label_3091b0;
        case 0x3091b4u: goto label_3091b4;
        case 0x3091b8u: goto label_3091b8;
        case 0x3091bcu: goto label_3091bc;
        case 0x3091c0u: goto label_3091c0;
        case 0x3091c4u: goto label_3091c4;
        case 0x3091c8u: goto label_3091c8;
        case 0x3091ccu: goto label_3091cc;
        case 0x3091d0u: goto label_3091d0;
        case 0x3091d4u: goto label_3091d4;
        case 0x3091d8u: goto label_3091d8;
        case 0x3091dcu: goto label_3091dc;
        case 0x3091e0u: goto label_3091e0;
        case 0x3091e4u: goto label_3091e4;
        case 0x3091e8u: goto label_3091e8;
        case 0x3091ecu: goto label_3091ec;
        case 0x3091f0u: goto label_3091f0;
        case 0x3091f4u: goto label_3091f4;
        case 0x3091f8u: goto label_3091f8;
        case 0x3091fcu: goto label_3091fc;
        case 0x309200u: goto label_309200;
        case 0x309204u: goto label_309204;
        case 0x309208u: goto label_309208;
        case 0x30920cu: goto label_30920c;
        case 0x309210u: goto label_309210;
        case 0x309214u: goto label_309214;
        case 0x309218u: goto label_309218;
        case 0x30921cu: goto label_30921c;
        case 0x309220u: goto label_309220;
        case 0x309224u: goto label_309224;
        case 0x309228u: goto label_309228;
        case 0x30922cu: goto label_30922c;
        case 0x309230u: goto label_309230;
        case 0x309234u: goto label_309234;
        case 0x309238u: goto label_309238;
        case 0x30923cu: goto label_30923c;
        case 0x309240u: goto label_309240;
        case 0x309244u: goto label_309244;
        case 0x309248u: goto label_309248;
        case 0x30924cu: goto label_30924c;
        case 0x309250u: goto label_309250;
        case 0x309254u: goto label_309254;
        case 0x309258u: goto label_309258;
        case 0x30925cu: goto label_30925c;
        case 0x309260u: goto label_309260;
        case 0x309264u: goto label_309264;
        case 0x309268u: goto label_309268;
        case 0x30926cu: goto label_30926c;
        case 0x309270u: goto label_309270;
        case 0x309274u: goto label_309274;
        case 0x309278u: goto label_309278;
        case 0x30927cu: goto label_30927c;
        case 0x309280u: goto label_309280;
        case 0x309284u: goto label_309284;
        case 0x309288u: goto label_309288;
        case 0x30928cu: goto label_30928c;
        case 0x309290u: goto label_309290;
        case 0x309294u: goto label_309294;
        case 0x309298u: goto label_309298;
        case 0x30929cu: goto label_30929c;
        case 0x3092a0u: goto label_3092a0;
        case 0x3092a4u: goto label_3092a4;
        case 0x3092a8u: goto label_3092a8;
        case 0x3092acu: goto label_3092ac;
        case 0x3092b0u: goto label_3092b0;
        case 0x3092b4u: goto label_3092b4;
        case 0x3092b8u: goto label_3092b8;
        case 0x3092bcu: goto label_3092bc;
        case 0x3092c0u: goto label_3092c0;
        case 0x3092c4u: goto label_3092c4;
        case 0x3092c8u: goto label_3092c8;
        case 0x3092ccu: goto label_3092cc;
        case 0x3092d0u: goto label_3092d0;
        case 0x3092d4u: goto label_3092d4;
        case 0x3092d8u: goto label_3092d8;
        case 0x3092dcu: goto label_3092dc;
        case 0x3092e0u: goto label_3092e0;
        case 0x3092e4u: goto label_3092e4;
        case 0x3092e8u: goto label_3092e8;
        case 0x3092ecu: goto label_3092ec;
        case 0x3092f0u: goto label_3092f0;
        case 0x3092f4u: goto label_3092f4;
        case 0x3092f8u: goto label_3092f8;
        case 0x3092fcu: goto label_3092fc;
        case 0x309300u: goto label_309300;
        case 0x309304u: goto label_309304;
        case 0x309308u: goto label_309308;
        case 0x30930cu: goto label_30930c;
        case 0x309310u: goto label_309310;
        case 0x309314u: goto label_309314;
        case 0x309318u: goto label_309318;
        case 0x30931cu: goto label_30931c;
        case 0x309320u: goto label_309320;
        case 0x309324u: goto label_309324;
        case 0x309328u: goto label_309328;
        case 0x30932cu: goto label_30932c;
        case 0x309330u: goto label_309330;
        case 0x309334u: goto label_309334;
        case 0x309338u: goto label_309338;
        case 0x30933cu: goto label_30933c;
        case 0x309340u: goto label_309340;
        case 0x309344u: goto label_309344;
        case 0x309348u: goto label_309348;
        case 0x30934cu: goto label_30934c;
        case 0x309350u: goto label_309350;
        case 0x309354u: goto label_309354;
        case 0x309358u: goto label_309358;
        case 0x30935cu: goto label_30935c;
        case 0x309360u: goto label_309360;
        case 0x309364u: goto label_309364;
        case 0x309368u: goto label_309368;
        case 0x30936cu: goto label_30936c;
        case 0x309370u: goto label_309370;
        case 0x309374u: goto label_309374;
        case 0x309378u: goto label_309378;
        case 0x30937cu: goto label_30937c;
        case 0x309380u: goto label_309380;
        case 0x309384u: goto label_309384;
        case 0x309388u: goto label_309388;
        case 0x30938cu: goto label_30938c;
        case 0x309390u: goto label_309390;
        case 0x309394u: goto label_309394;
        case 0x309398u: goto label_309398;
        case 0x30939cu: goto label_30939c;
        case 0x3093a0u: goto label_3093a0;
        case 0x3093a4u: goto label_3093a4;
        case 0x3093a8u: goto label_3093a8;
        case 0x3093acu: goto label_3093ac;
        case 0x3093b0u: goto label_3093b0;
        case 0x3093b4u: goto label_3093b4;
        case 0x3093b8u: goto label_3093b8;
        case 0x3093bcu: goto label_3093bc;
        case 0x3093c0u: goto label_3093c0;
        case 0x3093c4u: goto label_3093c4;
        case 0x3093c8u: goto label_3093c8;
        case 0x3093ccu: goto label_3093cc;
        case 0x3093d0u: goto label_3093d0;
        case 0x3093d4u: goto label_3093d4;
        case 0x3093d8u: goto label_3093d8;
        case 0x3093dcu: goto label_3093dc;
        case 0x3093e0u: goto label_3093e0;
        case 0x3093e4u: goto label_3093e4;
        case 0x3093e8u: goto label_3093e8;
        case 0x3093ecu: goto label_3093ec;
        case 0x3093f0u: goto label_3093f0;
        case 0x3093f4u: goto label_3093f4;
        case 0x3093f8u: goto label_3093f8;
        case 0x3093fcu: goto label_3093fc;
        case 0x309400u: goto label_309400;
        case 0x309404u: goto label_309404;
        case 0x309408u: goto label_309408;
        case 0x30940cu: goto label_30940c;
        case 0x309410u: goto label_309410;
        case 0x309414u: goto label_309414;
        case 0x309418u: goto label_309418;
        case 0x30941cu: goto label_30941c;
        case 0x309420u: goto label_309420;
        case 0x309424u: goto label_309424;
        case 0x309428u: goto label_309428;
        case 0x30942cu: goto label_30942c;
        case 0x309430u: goto label_309430;
        case 0x309434u: goto label_309434;
        case 0x309438u: goto label_309438;
        case 0x30943cu: goto label_30943c;
        case 0x309440u: goto label_309440;
        case 0x309444u: goto label_309444;
        case 0x309448u: goto label_309448;
        case 0x30944cu: goto label_30944c;
        case 0x309450u: goto label_309450;
        case 0x309454u: goto label_309454;
        case 0x309458u: goto label_309458;
        case 0x30945cu: goto label_30945c;
        case 0x309460u: goto label_309460;
        case 0x309464u: goto label_309464;
        case 0x309468u: goto label_309468;
        case 0x30946cu: goto label_30946c;
        case 0x309470u: goto label_309470;
        case 0x309474u: goto label_309474;
        case 0x309478u: goto label_309478;
        case 0x30947cu: goto label_30947c;
        case 0x309480u: goto label_309480;
        case 0x309484u: goto label_309484;
        case 0x309488u: goto label_309488;
        case 0x30948cu: goto label_30948c;
        case 0x309490u: goto label_309490;
        case 0x309494u: goto label_309494;
        case 0x309498u: goto label_309498;
        case 0x30949cu: goto label_30949c;
        case 0x3094a0u: goto label_3094a0;
        case 0x3094a4u: goto label_3094a4;
        case 0x3094a8u: goto label_3094a8;
        case 0x3094acu: goto label_3094ac;
        case 0x3094b0u: goto label_3094b0;
        case 0x3094b4u: goto label_3094b4;
        case 0x3094b8u: goto label_3094b8;
        case 0x3094bcu: goto label_3094bc;
        case 0x3094c0u: goto label_3094c0;
        case 0x3094c4u: goto label_3094c4;
        case 0x3094c8u: goto label_3094c8;
        case 0x3094ccu: goto label_3094cc;
        case 0x3094d0u: goto label_3094d0;
        case 0x3094d4u: goto label_3094d4;
        case 0x3094d8u: goto label_3094d8;
        case 0x3094dcu: goto label_3094dc;
        case 0x3094e0u: goto label_3094e0;
        case 0x3094e4u: goto label_3094e4;
        case 0x3094e8u: goto label_3094e8;
        case 0x3094ecu: goto label_3094ec;
        case 0x3094f0u: goto label_3094f0;
        case 0x3094f4u: goto label_3094f4;
        case 0x3094f8u: goto label_3094f8;
        case 0x3094fcu: goto label_3094fc;
        case 0x309500u: goto label_309500;
        case 0x309504u: goto label_309504;
        case 0x309508u: goto label_309508;
        case 0x30950cu: goto label_30950c;
        case 0x309510u: goto label_309510;
        case 0x309514u: goto label_309514;
        case 0x309518u: goto label_309518;
        case 0x30951cu: goto label_30951c;
        case 0x309520u: goto label_309520;
        case 0x309524u: goto label_309524;
        case 0x309528u: goto label_309528;
        case 0x30952cu: goto label_30952c;
        case 0x309530u: goto label_309530;
        case 0x309534u: goto label_309534;
        case 0x309538u: goto label_309538;
        case 0x30953cu: goto label_30953c;
        case 0x309540u: goto label_309540;
        case 0x309544u: goto label_309544;
        case 0x309548u: goto label_309548;
        case 0x30954cu: goto label_30954c;
        case 0x309550u: goto label_309550;
        case 0x309554u: goto label_309554;
        case 0x309558u: goto label_309558;
        case 0x30955cu: goto label_30955c;
        case 0x309560u: goto label_309560;
        case 0x309564u: goto label_309564;
        case 0x309568u: goto label_309568;
        case 0x30956cu: goto label_30956c;
        case 0x309570u: goto label_309570;
        case 0x309574u: goto label_309574;
        case 0x309578u: goto label_309578;
        case 0x30957cu: goto label_30957c;
        case 0x309580u: goto label_309580;
        case 0x309584u: goto label_309584;
        case 0x309588u: goto label_309588;
        case 0x30958cu: goto label_30958c;
        case 0x309590u: goto label_309590;
        case 0x309594u: goto label_309594;
        case 0x309598u: goto label_309598;
        case 0x30959cu: goto label_30959c;
        case 0x3095a0u: goto label_3095a0;
        case 0x3095a4u: goto label_3095a4;
        case 0x3095a8u: goto label_3095a8;
        case 0x3095acu: goto label_3095ac;
        case 0x3095b0u: goto label_3095b0;
        case 0x3095b4u: goto label_3095b4;
        case 0x3095b8u: goto label_3095b8;
        case 0x3095bcu: goto label_3095bc;
        case 0x3095c0u: goto label_3095c0;
        case 0x3095c4u: goto label_3095c4;
        case 0x3095c8u: goto label_3095c8;
        case 0x3095ccu: goto label_3095cc;
        case 0x3095d0u: goto label_3095d0;
        case 0x3095d4u: goto label_3095d4;
        case 0x3095d8u: goto label_3095d8;
        case 0x3095dcu: goto label_3095dc;
        case 0x3095e0u: goto label_3095e0;
        case 0x3095e4u: goto label_3095e4;
        case 0x3095e8u: goto label_3095e8;
        case 0x3095ecu: goto label_3095ec;
        case 0x3095f0u: goto label_3095f0;
        case 0x3095f4u: goto label_3095f4;
        case 0x3095f8u: goto label_3095f8;
        case 0x3095fcu: goto label_3095fc;
        case 0x309600u: goto label_309600;
        case 0x309604u: goto label_309604;
        case 0x309608u: goto label_309608;
        case 0x30960cu: goto label_30960c;
        case 0x309610u: goto label_309610;
        case 0x309614u: goto label_309614;
        case 0x309618u: goto label_309618;
        case 0x30961cu: goto label_30961c;
        case 0x309620u: goto label_309620;
        case 0x309624u: goto label_309624;
        case 0x309628u: goto label_309628;
        case 0x30962cu: goto label_30962c;
        case 0x309630u: goto label_309630;
        case 0x309634u: goto label_309634;
        case 0x309638u: goto label_309638;
        case 0x30963cu: goto label_30963c;
        case 0x309640u: goto label_309640;
        case 0x309644u: goto label_309644;
        case 0x309648u: goto label_309648;
        case 0x30964cu: goto label_30964c;
        case 0x309650u: goto label_309650;
        case 0x309654u: goto label_309654;
        case 0x309658u: goto label_309658;
        case 0x30965cu: goto label_30965c;
        case 0x309660u: goto label_309660;
        case 0x309664u: goto label_309664;
        case 0x309668u: goto label_309668;
        case 0x30966cu: goto label_30966c;
        case 0x309670u: goto label_309670;
        case 0x309674u: goto label_309674;
        case 0x309678u: goto label_309678;
        case 0x30967cu: goto label_30967c;
        case 0x309680u: goto label_309680;
        case 0x309684u: goto label_309684;
        case 0x309688u: goto label_309688;
        case 0x30968cu: goto label_30968c;
        case 0x309690u: goto label_309690;
        case 0x309694u: goto label_309694;
        case 0x309698u: goto label_309698;
        case 0x30969cu: goto label_30969c;
        case 0x3096a0u: goto label_3096a0;
        case 0x3096a4u: goto label_3096a4;
        case 0x3096a8u: goto label_3096a8;
        case 0x3096acu: goto label_3096ac;
        case 0x3096b0u: goto label_3096b0;
        case 0x3096b4u: goto label_3096b4;
        case 0x3096b8u: goto label_3096b8;
        case 0x3096bcu: goto label_3096bc;
        case 0x3096c0u: goto label_3096c0;
        case 0x3096c4u: goto label_3096c4;
        case 0x3096c8u: goto label_3096c8;
        case 0x3096ccu: goto label_3096cc;
        case 0x3096d0u: goto label_3096d0;
        case 0x3096d4u: goto label_3096d4;
        case 0x3096d8u: goto label_3096d8;
        case 0x3096dcu: goto label_3096dc;
        case 0x3096e0u: goto label_3096e0;
        case 0x3096e4u: goto label_3096e4;
        case 0x3096e8u: goto label_3096e8;
        case 0x3096ecu: goto label_3096ec;
        case 0x3096f0u: goto label_3096f0;
        case 0x3096f4u: goto label_3096f4;
        case 0x3096f8u: goto label_3096f8;
        case 0x3096fcu: goto label_3096fc;
        case 0x309700u: goto label_309700;
        case 0x309704u: goto label_309704;
        case 0x309708u: goto label_309708;
        case 0x30970cu: goto label_30970c;
        case 0x309710u: goto label_309710;
        case 0x309714u: goto label_309714;
        case 0x309718u: goto label_309718;
        case 0x30971cu: goto label_30971c;
        case 0x309720u: goto label_309720;
        case 0x309724u: goto label_309724;
        case 0x309728u: goto label_309728;
        case 0x30972cu: goto label_30972c;
        case 0x309730u: goto label_309730;
        case 0x309734u: goto label_309734;
        case 0x309738u: goto label_309738;
        case 0x30973cu: goto label_30973c;
        case 0x309740u: goto label_309740;
        case 0x309744u: goto label_309744;
        case 0x309748u: goto label_309748;
        case 0x30974cu: goto label_30974c;
        case 0x309750u: goto label_309750;
        case 0x309754u: goto label_309754;
        case 0x309758u: goto label_309758;
        case 0x30975cu: goto label_30975c;
        case 0x309760u: goto label_309760;
        case 0x309764u: goto label_309764;
        case 0x309768u: goto label_309768;
        case 0x30976cu: goto label_30976c;
        case 0x309770u: goto label_309770;
        case 0x309774u: goto label_309774;
        case 0x309778u: goto label_309778;
        case 0x30977cu: goto label_30977c;
        case 0x309780u: goto label_309780;
        case 0x309784u: goto label_309784;
        case 0x309788u: goto label_309788;
        case 0x30978cu: goto label_30978c;
        case 0x309790u: goto label_309790;
        case 0x309794u: goto label_309794;
        case 0x309798u: goto label_309798;
        case 0x30979cu: goto label_30979c;
        case 0x3097a0u: goto label_3097a0;
        case 0x3097a4u: goto label_3097a4;
        case 0x3097a8u: goto label_3097a8;
        case 0x3097acu: goto label_3097ac;
        case 0x3097b0u: goto label_3097b0;
        case 0x3097b4u: goto label_3097b4;
        case 0x3097b8u: goto label_3097b8;
        case 0x3097bcu: goto label_3097bc;
        case 0x3097c0u: goto label_3097c0;
        case 0x3097c4u: goto label_3097c4;
        case 0x3097c8u: goto label_3097c8;
        case 0x3097ccu: goto label_3097cc;
        case 0x3097d0u: goto label_3097d0;
        case 0x3097d4u: goto label_3097d4;
        case 0x3097d8u: goto label_3097d8;
        case 0x3097dcu: goto label_3097dc;
        case 0x3097e0u: goto label_3097e0;
        case 0x3097e4u: goto label_3097e4;
        case 0x3097e8u: goto label_3097e8;
        case 0x3097ecu: goto label_3097ec;
        case 0x3097f0u: goto label_3097f0;
        case 0x3097f4u: goto label_3097f4;
        case 0x3097f8u: goto label_3097f8;
        case 0x3097fcu: goto label_3097fc;
        case 0x309800u: goto label_309800;
        case 0x309804u: goto label_309804;
        case 0x309808u: goto label_309808;
        case 0x30980cu: goto label_30980c;
        case 0x309810u: goto label_309810;
        case 0x309814u: goto label_309814;
        case 0x309818u: goto label_309818;
        case 0x30981cu: goto label_30981c;
        case 0x309820u: goto label_309820;
        case 0x309824u: goto label_309824;
        case 0x309828u: goto label_309828;
        case 0x30982cu: goto label_30982c;
        case 0x309830u: goto label_309830;
        case 0x309834u: goto label_309834;
        case 0x309838u: goto label_309838;
        case 0x30983cu: goto label_30983c;
        case 0x309840u: goto label_309840;
        case 0x309844u: goto label_309844;
        case 0x309848u: goto label_309848;
        case 0x30984cu: goto label_30984c;
        case 0x309850u: goto label_309850;
        case 0x309854u: goto label_309854;
        case 0x309858u: goto label_309858;
        case 0x30985cu: goto label_30985c;
        case 0x309860u: goto label_309860;
        case 0x309864u: goto label_309864;
        case 0x309868u: goto label_309868;
        case 0x30986cu: goto label_30986c;
        case 0x309870u: goto label_309870;
        case 0x309874u: goto label_309874;
        case 0x309878u: goto label_309878;
        case 0x30987cu: goto label_30987c;
        case 0x309880u: goto label_309880;
        case 0x309884u: goto label_309884;
        case 0x309888u: goto label_309888;
        case 0x30988cu: goto label_30988c;
        case 0x309890u: goto label_309890;
        case 0x309894u: goto label_309894;
        case 0x309898u: goto label_309898;
        case 0x30989cu: goto label_30989c;
        case 0x3098a0u: goto label_3098a0;
        case 0x3098a4u: goto label_3098a4;
        case 0x3098a8u: goto label_3098a8;
        case 0x3098acu: goto label_3098ac;
        case 0x3098b0u: goto label_3098b0;
        case 0x3098b4u: goto label_3098b4;
        case 0x3098b8u: goto label_3098b8;
        case 0x3098bcu: goto label_3098bc;
        case 0x3098c0u: goto label_3098c0;
        case 0x3098c4u: goto label_3098c4;
        case 0x3098c8u: goto label_3098c8;
        case 0x3098ccu: goto label_3098cc;
        case 0x3098d0u: goto label_3098d0;
        case 0x3098d4u: goto label_3098d4;
        case 0x3098d8u: goto label_3098d8;
        case 0x3098dcu: goto label_3098dc;
        case 0x3098e0u: goto label_3098e0;
        case 0x3098e4u: goto label_3098e4;
        case 0x3098e8u: goto label_3098e8;
        case 0x3098ecu: goto label_3098ec;
        case 0x3098f0u: goto label_3098f0;
        case 0x3098f4u: goto label_3098f4;
        case 0x3098f8u: goto label_3098f8;
        case 0x3098fcu: goto label_3098fc;
        case 0x309900u: goto label_309900;
        case 0x309904u: goto label_309904;
        case 0x309908u: goto label_309908;
        case 0x30990cu: goto label_30990c;
        case 0x309910u: goto label_309910;
        case 0x309914u: goto label_309914;
        case 0x309918u: goto label_309918;
        case 0x30991cu: goto label_30991c;
        case 0x309920u: goto label_309920;
        case 0x309924u: goto label_309924;
        case 0x309928u: goto label_309928;
        case 0x30992cu: goto label_30992c;
        case 0x309930u: goto label_309930;
        case 0x309934u: goto label_309934;
        case 0x309938u: goto label_309938;
        case 0x30993cu: goto label_30993c;
        case 0x309940u: goto label_309940;
        case 0x309944u: goto label_309944;
        case 0x309948u: goto label_309948;
        case 0x30994cu: goto label_30994c;
        case 0x309950u: goto label_309950;
        case 0x309954u: goto label_309954;
        case 0x309958u: goto label_309958;
        case 0x30995cu: goto label_30995c;
        case 0x309960u: goto label_309960;
        case 0x309964u: goto label_309964;
        case 0x309968u: goto label_309968;
        case 0x30996cu: goto label_30996c;
        case 0x309970u: goto label_309970;
        case 0x309974u: goto label_309974;
        case 0x309978u: goto label_309978;
        case 0x30997cu: goto label_30997c;
        case 0x309980u: goto label_309980;
        case 0x309984u: goto label_309984;
        case 0x309988u: goto label_309988;
        case 0x30998cu: goto label_30998c;
        case 0x309990u: goto label_309990;
        case 0x309994u: goto label_309994;
        case 0x309998u: goto label_309998;
        case 0x30999cu: goto label_30999c;
        case 0x3099a0u: goto label_3099a0;
        case 0x3099a4u: goto label_3099a4;
        case 0x3099a8u: goto label_3099a8;
        case 0x3099acu: goto label_3099ac;
        case 0x3099b0u: goto label_3099b0;
        case 0x3099b4u: goto label_3099b4;
        case 0x3099b8u: goto label_3099b8;
        case 0x3099bcu: goto label_3099bc;
        case 0x3099c0u: goto label_3099c0;
        case 0x3099c4u: goto label_3099c4;
        case 0x3099c8u: goto label_3099c8;
        case 0x3099ccu: goto label_3099cc;
        case 0x3099d0u: goto label_3099d0;
        case 0x3099d4u: goto label_3099d4;
        case 0x3099d8u: goto label_3099d8;
        case 0x3099dcu: goto label_3099dc;
        case 0x3099e0u: goto label_3099e0;
        case 0x3099e4u: goto label_3099e4;
        case 0x3099e8u: goto label_3099e8;
        case 0x3099ecu: goto label_3099ec;
        case 0x3099f0u: goto label_3099f0;
        case 0x3099f4u: goto label_3099f4;
        case 0x3099f8u: goto label_3099f8;
        case 0x3099fcu: goto label_3099fc;
        case 0x309a00u: goto label_309a00;
        case 0x309a04u: goto label_309a04;
        case 0x309a08u: goto label_309a08;
        case 0x309a0cu: goto label_309a0c;
        case 0x309a10u: goto label_309a10;
        case 0x309a14u: goto label_309a14;
        case 0x309a18u: goto label_309a18;
        case 0x309a1cu: goto label_309a1c;
        case 0x309a20u: goto label_309a20;
        case 0x309a24u: goto label_309a24;
        case 0x309a28u: goto label_309a28;
        case 0x309a2cu: goto label_309a2c;
        case 0x309a30u: goto label_309a30;
        case 0x309a34u: goto label_309a34;
        case 0x309a38u: goto label_309a38;
        case 0x309a3cu: goto label_309a3c;
        case 0x309a40u: goto label_309a40;
        case 0x309a44u: goto label_309a44;
        case 0x309a48u: goto label_309a48;
        case 0x309a4cu: goto label_309a4c;
        case 0x309a50u: goto label_309a50;
        case 0x309a54u: goto label_309a54;
        case 0x309a58u: goto label_309a58;
        case 0x309a5cu: goto label_309a5c;
        case 0x309a60u: goto label_309a60;
        case 0x309a64u: goto label_309a64;
        case 0x309a68u: goto label_309a68;
        case 0x309a6cu: goto label_309a6c;
        default: break;
    }

    ctx->pc = 0x309040u;

label_309040:
    // 0x309040: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x309040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_309044:
    // 0x309044: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x309044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_309048:
    // 0x309048: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x309048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_30904c:
    // 0x30904c: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x30904cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_309050:
    // 0x309050: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x309050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_309054:
    // 0x309054: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x309054u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_309058:
    // 0x309058: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x309058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_30905c:
    // 0x30905c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x30905cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_309060:
    // 0x309060: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x309060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_309064:
    // 0x309064: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x309064u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_309068:
    // 0x309068: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x309068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_30906c:
    // 0x30906c: 0x26103148  addiu       $s0, $s0, 0x3148
    ctx->pc = 0x30906cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_309070:
    // 0x309070: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x309070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_309074:
    // 0x309074: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x309074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_309078:
    // 0x309078: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x309078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_30907c:
    // 0x30907c: 0xc0b594a  jal         func_2D6528
label_309080:
    if (ctx->pc == 0x309080u) {
        ctx->pc = 0x309080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30907Cu;
        // 0x309080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309084u;
        goto label_309084;
    }
    ctx->pc = 0x30907Cu;
    SET_GPR_U32(ctx, 31, 0x309084u);
    ctx->pc = 0x309080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30907Cu;
    // 0x309080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x30907Cu, 0x309084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309084u;
label_309084:
    // 0x309084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x309084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309088:
    // 0x309088: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x309088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30908c:
    // 0x30908c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30908cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_309090:
    // 0x309090: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x309090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_309094:
    // 0x309094: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x309094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309098:
    // 0x309098: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x309098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30909c:
    // 0x30909c: 0xc0b6e8c  jal         func_2DBA30
label_3090a0:
    if (ctx->pc == 0x3090A0u) {
        ctx->pc = 0x3090A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30909Cu;
        // 0x3090a0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3090A4u;
        goto label_3090a4;
    }
    ctx->pc = 0x30909Cu;
    SET_GPR_U32(ctx, 31, 0x3090A4u);
    ctx->pc = 0x3090A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30909Cu;
    // 0x3090a0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x30909Cu, 0x3090A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3090A4u;
label_3090a4:
    // 0x3090a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3090a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3090a8:
    // 0x3090a8: 0x5240025b  beql        $s2, $zero, . + 4 + (0x25B << 2)
label_3090ac:
    if (ctx->pc == 0x3090ACu) {
        ctx->pc = 0x3090ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090A8u;
        // 0x3090ac: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3090B0u;
        goto label_3090b0;
    }
    ctx->pc = 0x3090A8u;
    {
        const bool branch_taken_0x3090a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3090a8) {
            ctx->pc = 0x3090ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3090A8u;
            // 0x3090ac: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309A18u;
            goto label_309a18;
        }
    }
    ctx->pc = 0x3090B0u;
label_3090b0:
    // 0x3090b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3090b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3090b4:
    // 0x3090b4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x3090b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_3090b8:
    // 0x3090b8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x3090b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_3090bc:
    // 0x3090bc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x3090bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3090c0:
    // 0x3090c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3090c4:
    if (ctx->pc == 0x3090C4u) {
        ctx->pc = 0x3090C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090C0u;
        // 0x3090c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3090C8u;
        goto label_3090c8;
    }
    ctx->pc = 0x3090C0u;
    {
        const bool branch_taken_0x3090c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3090C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090C0u;
        // 0x3090c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3090c0) {
            ctx->pc = 0x3090D0u;
            goto label_3090d0;
        }
    }
    ctx->pc = 0x3090C8u;
label_3090c8:
    // 0x3090c8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x3090c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_3090cc:
    // 0x3090cc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x3090ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3090d0:
    // 0x3090d0: 0x10800250  beqz        $a0, . + 4 + (0x250 << 2)
label_3090d4:
    if (ctx->pc == 0x3090D4u) {
        ctx->pc = 0x3090D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090D0u;
        // 0x3090d4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3090D8u;
        goto label_3090d8;
    }
    ctx->pc = 0x3090D0u;
    {
        const bool branch_taken_0x3090d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3090D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090D0u;
        // 0x3090d4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3090d0) {
            ctx->pc = 0x309A14u;
            goto label_309a14;
        }
    }
    ctx->pc = 0x3090D8u;
label_3090d8:
    // 0x3090d8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x3090d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3090dc:
    // 0x3090dc: 0x24a596e8  addiu       $a1, $a1, -0x6918
    ctx->pc = 0x3090dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940392));
label_3090e0:
    // 0x3090e0: 0xc0c81fc  jal         func_3207F0
label_3090e4:
    if (ctx->pc == 0x3090E4u) {
        ctx->pc = 0x3090E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090E0u;
        // 0x3090e4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3090E8u;
        goto label_3090e8;
    }
    ctx->pc = 0x3090E0u;
    SET_GPR_U32(ctx, 31, 0x3090E8u);
    ctx->pc = 0x3090E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3090E0u;
    // 0x3090e4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x3090E0u, 0x3090E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3090E8u;
label_3090e8:
    // 0x3090e8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x3090e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3090ec:
    // 0x3090ec: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x3090ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3090f0:
    // 0x3090f0: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x3090f0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_3090f4:
    // 0x3090f4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x3090f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_3090f8:
    // 0x3090f8: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_3090fc:
    if (ctx->pc == 0x3090FCu) {
        ctx->pc = 0x3090FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090F8u;
        // 0x3090fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309100u;
        goto label_309100;
    }
    ctx->pc = 0x3090F8u;
    {
        const bool branch_taken_0x3090f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3090FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3090F8u;
        // 0x3090fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3090f8) {
            ctx->pc = 0x30911Cu;
            goto label_30911c;
        }
    }
    ctx->pc = 0x309100u;
label_309100:
    // 0x309100: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_309104:
    if (ctx->pc == 0x309104u) {
        ctx->pc = 0x309104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309100u;
        // 0x309104: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309108u;
        goto label_309108;
    }
    ctx->pc = 0x309100u;
    {
        const bool branch_taken_0x309100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x309104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309100u;
        // 0x309104: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309100) {
            ctx->pc = 0x309110u;
            goto label_309110;
        }
    }
    ctx->pc = 0x309108u;
label_309108:
    // 0x309108: 0x10000004  b           . + 4 + (0x4 << 2)
label_30910c:
    if (ctx->pc == 0x30910Cu) {
        ctx->pc = 0x30910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309108u;
        // 0x30910c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309110u;
        goto label_309110;
    }
    ctx->pc = 0x309108u;
    {
        const bool branch_taken_0x309108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309108u;
        // 0x30910c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309108) {
            ctx->pc = 0x30911Cu;
            goto label_30911c;
        }
    }
    ctx->pc = 0x309110u;
label_309110:
    // 0x309110: 0xc1eb582  jal         func_7AD608
label_309114:
    if (ctx->pc == 0x309114u) {
        ctx->pc = 0x309114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309110u;
        // 0x309114: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309118u;
        goto label_309118;
    }
    ctx->pc = 0x309110u;
    SET_GPR_U32(ctx, 31, 0x309118u);
    ctx->pc = 0x309114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309110u;
    // 0x309114: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x309110u, 0x309118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309118u;
label_309118:
    // 0x309118: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x309118u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30911c:
    // 0x30911c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30911cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_309120:
    // 0x309120: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x309120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_309124:
    // 0x309124: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x309124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_309128:
    // 0x309128: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x309128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30912c:
    // 0x30912c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_309130:
    if (ctx->pc == 0x309130u) {
        ctx->pc = 0x309130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30912Cu;
        // 0x309130: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309134u;
        goto label_309134;
    }
    ctx->pc = 0x30912Cu;
    {
        const bool branch_taken_0x30912c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x309130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30912Cu;
        // 0x309130: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30912c) {
            ctx->pc = 0x309148u;
            goto label_309148;
        }
    }
    ctx->pc = 0x309134u;
label_309134:
    // 0x309134: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x309134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_309138:
    // 0x309138: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x309138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30913c:
    // 0x30913c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30913cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_309140:
    // 0x309140: 0xa0f809  jalr        $a1
label_309144:
    if (ctx->pc == 0x309144u) {
        ctx->pc = 0x309148u;
        goto label_309148;
    }
    ctx->pc = 0x309140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x309148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309140u, 0x309148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309148u;
label_309148:
    // 0x309148: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
label_30914c:
    if (ctx->pc == 0x30914Cu) {
        ctx->pc = 0x30914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309148u;
        // 0x30914c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309150u;
        goto label_309150;
    }
    ctx->pc = 0x309148u;
    {
        const bool branch_taken_0x309148 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x30914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309148u;
        // 0x30914c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309148) {
            ctx->pc = 0x309274u;
            goto label_309274;
        }
    }
    ctx->pc = 0x309150u;
label_309150:
    // 0x309150: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x309150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_309154:
    // 0x309154: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x309154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_309158:
    // 0x309158: 0x8c453130  lw          $a1, 0x3130($v0)
    ctx->pc = 0x309158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12592)));
label_30915c:
    // 0x30915c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x30915cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_309160:
    // 0x309160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x309160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_309164:
    // 0x309164: 0xc0c1daa  jal         func_3076A8
label_309168:
    if (ctx->pc == 0x309168u) {
        ctx->pc = 0x309168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309164u;
        // 0x309168: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30916Cu;
        goto label_30916c;
    }
    ctx->pc = 0x309164u;
    SET_GPR_U32(ctx, 31, 0x30916Cu);
    ctx->pc = 0x309168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309164u;
    // 0x309168: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3076A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3076A8u, 0x309164u, 0x30916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30916Cu;
label_30916c:
    // 0x30916c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x30916cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_309170:
    // 0x309170: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x309170u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309174:
    // 0x309174: 0x1233000e  beq         $s1, $s3, . + 4 + (0xE << 2)
label_309178:
    if (ctx->pc == 0x309178u) {
        ctx->pc = 0x309178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309174u;
        // 0x309178: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30917Cu;
        goto label_30917c;
    }
    ctx->pc = 0x309174u;
    {
        const bool branch_taken_0x309174 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x309178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309174u;
        // 0x309178: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309174) {
            ctx->pc = 0x3091B0u;
            goto label_3091b0;
        }
    }
    ctx->pc = 0x30917Cu;
label_30917c:
    // 0x30917c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_309180:
    if (ctx->pc == 0x309180u) {
        ctx->pc = 0x309180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30917Cu;
        // 0x309180: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309184u;
        goto label_309184;
    }
    ctx->pc = 0x30917Cu;
    {
        const bool branch_taken_0x30917c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30917c) {
            ctx->pc = 0x309180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30917Cu;
            // 0x309180: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3091A0u;
            goto label_3091a0;
        }
    }
    ctx->pc = 0x309184u;
label_309184:
    // 0x309184: 0xc0c26ee  jal         func_309BB8
label_309188:
    if (ctx->pc == 0x309188u) {
        ctx->pc = 0x30918Cu;
        goto label_30918c;
    }
    ctx->pc = 0x309184u;
    SET_GPR_U32(ctx, 31, 0x30918Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x309184u, 0x30918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30918Cu;
label_30918c:
    // 0x30918c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309190:
    if (ctx->pc == 0x309190u) {
        ctx->pc = 0x309190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30918Cu;
        // 0x309190: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309194u;
        goto label_309194;
    }
    ctx->pc = 0x30918Cu;
    {
        const bool branch_taken_0x30918c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30918Cu;
        // 0x309190: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30918c) {
            ctx->pc = 0x3091A0u;
            goto label_3091a0;
        }
    }
    ctx->pc = 0x309194u;
label_309194:
    // 0x309194: 0xc0c26f2  jal         func_309BC8
label_309198:
    if (ctx->pc == 0x309198u) {
        ctx->pc = 0x309198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309194u;
        // 0x309198: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30919Cu;
        goto label_30919c;
    }
    ctx->pc = 0x309194u;
    SET_GPR_U32(ctx, 31, 0x30919Cu);
    ctx->pc = 0x309198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309194u;
    // 0x309198: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x309194u, 0x30919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30919Cu;
label_30919c:
    // 0x30919c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x30919cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3091a0:
    // 0x3091a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3091a4:
    if (ctx->pc == 0x3091A4u) {
        ctx->pc = 0x3091A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091A0u;
        // 0x3091a4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091A8u;
        goto label_3091a8;
    }
    ctx->pc = 0x3091A0u;
    {
        const bool branch_taken_0x3091a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3091A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091A0u;
        // 0x3091a4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3091a0) {
            ctx->pc = 0x3091B0u;
            goto label_3091b0;
        }
    }
    ctx->pc = 0x3091A8u;
label_3091a8:
    // 0x3091a8: 0xc0c26ea  jal         func_309BA8
label_3091ac:
    if (ctx->pc == 0x3091ACu) {
        ctx->pc = 0x3091B0u;
        goto label_3091b0;
    }
    ctx->pc = 0x3091A8u;
    SET_GPR_U32(ctx, 31, 0x3091B0u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3091A8u, 0x3091B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3091B0u;
label_3091b0:
    // 0x3091b0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3091b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3091b4:
    // 0x3091b4: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3091b8:
    if (ctx->pc == 0x3091B8u) {
        ctx->pc = 0x3091B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091B4u;
        // 0x3091b8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091BCu;
        goto label_3091bc;
    }
    ctx->pc = 0x3091B4u;
    {
        const bool branch_taken_0x3091b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3091b4) {
            ctx->pc = 0x3091B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3091B4u;
            // 0x3091b8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3091D8u;
            goto label_3091d8;
        }
    }
    ctx->pc = 0x3091BCu;
label_3091bc:
    // 0x3091bc: 0xc0c26ee  jal         func_309BB8
label_3091c0:
    if (ctx->pc == 0x3091C0u) {
        ctx->pc = 0x3091C4u;
        goto label_3091c4;
    }
    ctx->pc = 0x3091BCu;
    SET_GPR_U32(ctx, 31, 0x3091C4u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3091BCu, 0x3091C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3091C4u;
label_3091c4:
    // 0x3091c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3091c8:
    if (ctx->pc == 0x3091C8u) {
        ctx->pc = 0x3091C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091C4u;
        // 0x3091c8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091CCu;
        goto label_3091cc;
    }
    ctx->pc = 0x3091C4u;
    {
        const bool branch_taken_0x3091c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3091C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091C4u;
        // 0x3091c8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3091c4) {
            ctx->pc = 0x3091D8u;
            goto label_3091d8;
        }
    }
    ctx->pc = 0x3091CCu;
label_3091cc:
    // 0x3091cc: 0xc0c26f2  jal         func_309BC8
label_3091d0:
    if (ctx->pc == 0x3091D0u) {
        ctx->pc = 0x3091D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091CCu;
        // 0x3091d0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091D4u;
        goto label_3091d4;
    }
    ctx->pc = 0x3091CCu;
    SET_GPR_U32(ctx, 31, 0x3091D4u);
    ctx->pc = 0x3091D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3091CCu;
    // 0x3091d0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3091CCu, 0x3091D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3091D4u;
label_3091d4:
    // 0x3091d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3091d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3091d8:
    // 0x3091d8: 0x1480001e  bnez        $a0, . + 4 + (0x1E << 2)
label_3091dc:
    if (ctx->pc == 0x3091DCu) {
        ctx->pc = 0x3091DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091D8u;
        // 0x3091dc: 0x8ec53130  lw          $a1, 0x3130($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091E0u;
        goto label_3091e0;
    }
    ctx->pc = 0x3091D8u;
    {
        const bool branch_taken_0x3091d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3091DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091D8u;
        // 0x3091dc: 0x8ec53130  lw          $a1, 0x3130($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3091d8) {
            ctx->pc = 0x309254u;
            goto label_309254;
        }
    }
    ctx->pc = 0x3091E0u;
label_3091e0:
    // 0x3091e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3091e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3091e4:
    // 0x3091e4: 0xc0c1dd4  jal         func_307750
label_3091e8:
    if (ctx->pc == 0x3091E8u) {
        ctx->pc = 0x3091E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091E4u;
        // 0x3091e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091ECu;
        goto label_3091ec;
    }
    ctx->pc = 0x3091E4u;
    SET_GPR_U32(ctx, 31, 0x3091ECu);
    ctx->pc = 0x3091E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3091E4u;
    // 0x3091e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307750u, 0x3091E4u, 0x3091ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3091ECu;
label_3091ec:
    // 0x3091ec: 0x1233000e  beq         $s1, $s3, . + 4 + (0xE << 2)
label_3091f0:
    if (ctx->pc == 0x3091F0u) {
        ctx->pc = 0x3091F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091ECu;
        // 0x3091f0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091F4u;
        goto label_3091f4;
    }
    ctx->pc = 0x3091ECu;
    {
        const bool branch_taken_0x3091ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x3091F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091ECu;
        // 0x3091f0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3091ec) {
            ctx->pc = 0x309228u;
            goto label_309228;
        }
    }
    ctx->pc = 0x3091F4u;
label_3091f4:
    // 0x3091f4: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3091f8:
    if (ctx->pc == 0x3091F8u) {
        ctx->pc = 0x3091F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3091F4u;
        // 0x3091f8: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3091FCu;
        goto label_3091fc;
    }
    ctx->pc = 0x3091F4u;
    {
        const bool branch_taken_0x3091f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3091f4) {
            ctx->pc = 0x3091F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3091F4u;
            // 0x3091f8: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309218u;
            goto label_309218;
        }
    }
    ctx->pc = 0x3091FCu;
label_3091fc:
    // 0x3091fc: 0xc0c26ee  jal         func_309BB8
label_309200:
    if (ctx->pc == 0x309200u) {
        ctx->pc = 0x309204u;
        goto label_309204;
    }
    ctx->pc = 0x3091FCu;
    SET_GPR_U32(ctx, 31, 0x309204u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3091FCu, 0x309204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309204u;
label_309204:
    // 0x309204: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309208:
    if (ctx->pc == 0x309208u) {
        ctx->pc = 0x309208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309204u;
        // 0x309208: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30920Cu;
        goto label_30920c;
    }
    ctx->pc = 0x309204u;
    {
        const bool branch_taken_0x309204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309204u;
        // 0x309208: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309204) {
            ctx->pc = 0x309218u;
            goto label_309218;
        }
    }
    ctx->pc = 0x30920Cu;
label_30920c:
    // 0x30920c: 0xc0c26f2  jal         func_309BC8
label_309210:
    if (ctx->pc == 0x309210u) {
        ctx->pc = 0x309210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30920Cu;
        // 0x309210: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309214u;
        goto label_309214;
    }
    ctx->pc = 0x30920Cu;
    SET_GPR_U32(ctx, 31, 0x309214u);
    ctx->pc = 0x309210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30920Cu;
    // 0x309210: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x30920Cu, 0x309214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309214u;
label_309214:
    // 0x309214: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x309214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_309218:
    // 0x309218: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_30921c:
    if (ctx->pc == 0x30921Cu) {
        ctx->pc = 0x30921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309218u;
        // 0x30921c: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309220u;
        goto label_309220;
    }
    ctx->pc = 0x309218u;
    {
        const bool branch_taken_0x309218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309218u;
        // 0x30921c: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309218) {
            ctx->pc = 0x309228u;
            goto label_309228;
        }
    }
    ctx->pc = 0x309220u;
label_309220:
    // 0x309220: 0xc0c26ea  jal         func_309BA8
label_309224:
    if (ctx->pc == 0x309224u) {
        ctx->pc = 0x309228u;
        goto label_309228;
    }
    ctx->pc = 0x309220u;
    SET_GPR_U32(ctx, 31, 0x309228u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x309220u, 0x309228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309228u;
label_309228:
    // 0x309228: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x309228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_30922c:
    // 0x30922c: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
label_309230:
    if (ctx->pc == 0x309230u) {
        ctx->pc = 0x309230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30922Cu;
        // 0x309230: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309234u;
        goto label_309234;
    }
    ctx->pc = 0x30922Cu;
    {
        const bool branch_taken_0x30922c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30922Cu;
        // 0x309230: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30922c) {
            ctx->pc = 0x309274u;
            goto label_309274;
        }
    }
    ctx->pc = 0x309234u;
label_309234:
    // 0x309234: 0xc0c26ee  jal         func_309BB8
label_309238:
    if (ctx->pc == 0x309238u) {
        ctx->pc = 0x30923Cu;
        goto label_30923c;
    }
    ctx->pc = 0x309234u;
    SET_GPR_U32(ctx, 31, 0x30923Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x309234u, 0x30923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30923Cu;
label_30923c:
    // 0x30923c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_309240:
    if (ctx->pc == 0x309240u) {
        ctx->pc = 0x309240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30923Cu;
        // 0x309240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309244u;
        goto label_309244;
    }
    ctx->pc = 0x30923Cu;
    {
        const bool branch_taken_0x30923c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30923Cu;
        // 0x309240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30923c) {
            ctx->pc = 0x309278u;
            goto label_309278;
        }
    }
    ctx->pc = 0x309244u;
label_309244:
    // 0x309244: 0xc0c26f2  jal         func_309BC8
label_309248:
    if (ctx->pc == 0x309248u) {
        ctx->pc = 0x309248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309244u;
        // 0x309248: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30924Cu;
        goto label_30924c;
    }
    ctx->pc = 0x309244u;
    SET_GPR_U32(ctx, 31, 0x30924Cu);
    ctx->pc = 0x309248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309244u;
    // 0x309248: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x309244u, 0x30924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30924Cu;
label_30924c:
    // 0x30924c: 0x10000009  b           . + 4 + (0x9 << 2)
label_309250:
    if (ctx->pc == 0x309250u) {
        ctx->pc = 0x309250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30924Cu;
        // 0x309250: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309254u;
        goto label_309254;
    }
    ctx->pc = 0x30924Cu;
    {
        const bool branch_taken_0x30924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30924Cu;
        // 0x309250: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30924c) {
            ctx->pc = 0x309274u;
            goto label_309274;
        }
    }
    ctx->pc = 0x309254u;
label_309254:
    // 0x309254: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_309258:
    if (ctx->pc == 0x309258u) {
        ctx->pc = 0x309258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309254u;
        // 0x309258: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30925Cu;
        goto label_30925c;
    }
    ctx->pc = 0x309254u;
    {
        const bool branch_taken_0x309254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309254u;
        // 0x309258: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309254) {
            ctx->pc = 0x309264u;
            goto label_309264;
        }
    }
    ctx->pc = 0x30925Cu;
label_30925c:
    // 0x30925c: 0xc0c26ea  jal         func_309BA8
label_309260:
    if (ctx->pc == 0x309260u) {
        ctx->pc = 0x309264u;
        goto label_309264;
    }
    ctx->pc = 0x30925Cu;
    SET_GPR_U32(ctx, 31, 0x309264u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x30925Cu, 0x309264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309264u;
label_309264:
    // 0x309264: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x309264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_309268:
    // 0x309268: 0xc0c2272  jal         func_3089C8
label_30926c:
    if (ctx->pc == 0x30926Cu) {
        ctx->pc = 0x30926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309268u;
        // 0x30926c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309270u;
        goto label_309270;
    }
    ctx->pc = 0x309268u;
    SET_GPR_U32(ctx, 31, 0x309270u);
    ctx->pc = 0x30926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309268u;
    // 0x30926c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3089C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3089C8u, 0x309268u, 0x309270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309270u;
label_309270:
    // 0x309270: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x309270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_309274:
    // 0x309274: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x309274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309278:
    // 0x309278: 0xc0beb5a  jal         func_2FAD68
label_30927c:
    if (ctx->pc == 0x30927Cu) {
        ctx->pc = 0x30927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309278u;
        // 0x30927c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309280u;
        goto label_309280;
    }
    ctx->pc = 0x309278u;
    SET_GPR_U32(ctx, 31, 0x309280u);
    ctx->pc = 0x30927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309278u;
    // 0x30927c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x309278u, 0x309280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309280u;
label_309280:
    // 0x309280: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x309280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_309284:
    // 0x309284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x309284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309288:
    // 0x309288: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x309288u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_30928c:
    // 0x30928c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x30928cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_309290:
    // 0x309290: 0x5443011b  bnel        $v0, $v1, . + 4 + (0x11B << 2)
label_309294:
    if (ctx->pc == 0x309294u) {
        ctx->pc = 0x309294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309290u;
        // 0x309294: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309298u;
        goto label_309298;
    }
    ctx->pc = 0x309290u;
    {
        const bool branch_taken_0x309290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x309290) {
            ctx->pc = 0x309294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309290u;
            // 0x309294: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309700u;
            goto label_309700;
        }
    }
    ctx->pc = 0x309298u;
label_309298:
    // 0x309298: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x309298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_30929c:
    // 0x30929c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3092a0:
    if (ctx->pc == 0x3092A0u) {
        ctx->pc = 0x3092A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30929Cu;
        // 0x3092a0: 0x26360008  addiu       $s6, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3092A4u;
        goto label_3092a4;
    }
    ctx->pc = 0x30929Cu;
    {
        const bool branch_taken_0x30929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3092A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30929Cu;
        // 0x3092a0: 0x26360008  addiu       $s6, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30929c) {
            ctx->pc = 0x3092C0u;
            goto label_3092c0;
        }
    }
    ctx->pc = 0x3092A4u;
label_3092a4:
    // 0x3092a4: 0x0  nop
    ctx->pc = 0x3092a4u;
    // NOP
label_3092a8:
    // 0x3092a8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3092a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3092ac:
    // 0x3092ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3092acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3092b0:
    // 0x3092b0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3092b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3092b4:
    // 0x3092b4: 0x50720006  beql        $v1, $s2, . + 4 + (0x6 << 2)
label_3092b8:
    if (ctx->pc == 0x3092B8u) {
        ctx->pc = 0x3092B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092B4u;
        // 0x3092b8: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3092BCu;
        goto label_3092bc;
    }
    ctx->pc = 0x3092B4u;
    {
        const bool branch_taken_0x3092b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x3092b4) {
            ctx->pc = 0x3092B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3092B4u;
            // 0x3092b8: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3092D0u;
            goto label_3092d0;
        }
    }
    ctx->pc = 0x3092BCu;
label_3092bc:
    // 0x3092bc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3092bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3092c0:
    // 0x3092c0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x3092c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_3092c4:
    // 0x3092c4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_3092c8:
    if (ctx->pc == 0x3092C8u) {
        ctx->pc = 0x3092C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092C4u;
        // 0x3092c8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3092CCu;
        goto label_3092cc;
    }
    ctx->pc = 0x3092C4u;
    {
        const bool branch_taken_0x3092c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3092C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092C4u;
        // 0x3092c8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3092c4) {
            ctx->pc = 0x3092A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3092a8;
        }
    }
    ctx->pc = 0x3092CCu;
label_3092cc:
    // 0x3092cc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x3092ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_3092d0:
    // 0x3092d0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x3092d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3092d4:
    // 0x3092d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3092d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3092d8:
    // 0x3092d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3092dc:
    if (ctx->pc == 0x3092DCu) {
        ctx->pc = 0x3092DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092D8u;
        // 0x3092dc: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3092E0u;
        goto label_3092e0;
    }
    ctx->pc = 0x3092D8u;
    {
        const bool branch_taken_0x3092d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3092DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092D8u;
        // 0x3092dc: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3092d8) {
            ctx->pc = 0x3092E8u;
            goto label_3092e8;
        }
    }
    ctx->pc = 0x3092E0u;
label_3092e0:
    // 0x3092e0: 0xc0c2712  jal         func_309C48
label_3092e4:
    if (ctx->pc == 0x3092E4u) {
        ctx->pc = 0x3092E8u;
        goto label_3092e8;
    }
    ctx->pc = 0x3092E0u;
    SET_GPR_U32(ctx, 31, 0x3092E8u);
    ctx->pc = 0x309C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C48u, 0x3092E0u, 0x3092E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3092E8u;
label_3092e8:
    // 0x3092e8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3092e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3092ec:
    // 0x3092ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3092ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3092f0:
    // 0x3092f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3092f4:
    if (ctx->pc == 0x3092F4u) {
        ctx->pc = 0x3092F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092F0u;
        // 0x3092f4: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3092F8u;
        goto label_3092f8;
    }
    ctx->pc = 0x3092F0u;
    {
        const bool branch_taken_0x3092f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3092F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3092F0u;
        // 0x3092f4: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3092f0) {
            ctx->pc = 0x309300u;
            goto label_309300;
        }
    }
    ctx->pc = 0x3092F8u;
label_3092f8:
    // 0x3092f8: 0xc0c26ea  jal         func_309BA8
label_3092fc:
    if (ctx->pc == 0x3092FCu) {
        ctx->pc = 0x309300u;
        goto label_309300;
    }
    ctx->pc = 0x3092F8u;
    SET_GPR_U32(ctx, 31, 0x309300u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3092F8u, 0x309300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309300u;
label_309300:
    // 0x309300: 0x8fb30060  lw          $s3, 0x60($sp)
    ctx->pc = 0x309300u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_309304:
    // 0x309304: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
label_309308:
    if (ctx->pc == 0x309308u) {
        ctx->pc = 0x309308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309304u;
        // 0x309308: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30930Cu;
        goto label_30930c;
    }
    ctx->pc = 0x309304u;
    {
        const bool branch_taken_0x309304 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x309304) {
            ctx->pc = 0x309308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309304u;
            // 0x309308: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309328u;
            goto label_309328;
        }
    }
    ctx->pc = 0x30930Cu;
label_30930c:
    // 0x30930c: 0xc0c26ee  jal         func_309BB8
label_309310:
    if (ctx->pc == 0x309310u) {
        ctx->pc = 0x309310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30930Cu;
        // 0x309310: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309314u;
        goto label_309314;
    }
    ctx->pc = 0x30930Cu;
    SET_GPR_U32(ctx, 31, 0x309314u);
    ctx->pc = 0x309310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30930Cu;
    // 0x309310: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x30930Cu, 0x309314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309314u;
label_309314:
    // 0x309314: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_309318:
    if (ctx->pc == 0x309318u) {
        ctx->pc = 0x309318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309314u;
        // 0x309318: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30931Cu;
        goto label_30931c;
    }
    ctx->pc = 0x309314u;
    {
        const bool branch_taken_0x309314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309314) {
            ctx->pc = 0x309318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309314u;
            // 0x309318: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309328u;
            goto label_309328;
        }
    }
    ctx->pc = 0x30931Cu;
label_30931c:
    // 0x30931c: 0xc0c26f2  jal         func_309BC8
label_309320:
    if (ctx->pc == 0x309320u) {
        ctx->pc = 0x309320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30931Cu;
        // 0x309320: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309324u;
        goto label_309324;
    }
    ctx->pc = 0x30931Cu;
    SET_GPR_U32(ctx, 31, 0x309324u);
    ctx->pc = 0x309320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30931Cu;
    // 0x309320: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x30931Cu, 0x309324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309324u;
label_309324:
    // 0x309324: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x309324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_309328:
    // 0x309328: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x309328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30932c:
    // 0x30932c: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
label_309330:
    if (ctx->pc == 0x309330u) {
        ctx->pc = 0x309330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30932Cu;
        // 0x309330: 0x8fb10030  lw          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309334u;
        goto label_309334;
    }
    ctx->pc = 0x30932Cu;
    {
        const bool branch_taken_0x30932c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x309330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30932Cu;
        // 0x309330: 0x8fb10030  lw          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30932c) {
            ctx->pc = 0x309410u;
            goto label_309410;
        }
    }
    ctx->pc = 0x309334u;
label_309334:
    // 0x309334: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x309334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_309338:
    // 0x309338: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x309338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30933c:
    // 0x30933c: 0x56020012  bnel        $s0, $v0, . + 4 + (0x12 << 2)
label_309340:
    if (ctx->pc == 0x309340u) {
        ctx->pc = 0x309340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30933Cu;
        // 0x309340: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309344u;
        goto label_309344;
    }
    ctx->pc = 0x30933Cu;
    {
        const bool branch_taken_0x30933c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x30933c) {
            ctx->pc = 0x309340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30933Cu;
            // 0x309340: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309388u;
            goto label_309388;
        }
    }
    ctx->pc = 0x309344u;
label_309344:
    // 0x309344: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
label_309348:
    if (ctx->pc == 0x309348u) {
        ctx->pc = 0x309348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309344u;
        // 0x309348: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30934Cu;
        goto label_30934c;
    }
    ctx->pc = 0x309344u;
    {
        const bool branch_taken_0x309344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x309348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309344u;
        // 0x309348: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309344) {
            ctx->pc = 0x30940Cu;
            goto label_30940c;
        }
    }
    ctx->pc = 0x30934Cu;
label_30934c:
    // 0x30934c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30934cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_309350:
    // 0x309350: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_309354:
    if (ctx->pc == 0x309354u) {
        ctx->pc = 0x309354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309350u;
        // 0x309354: 0x8e140004  lw          $s4, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309358u;
        goto label_309358;
    }
    ctx->pc = 0x309350u;
    {
        const bool branch_taken_0x309350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309350u;
        // 0x309354: 0x8e140004  lw          $s4, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309350) {
            ctx->pc = 0x309370u;
            goto label_309370;
        }
    }
    ctx->pc = 0x309358u;
label_309358:
    // 0x309358: 0xc0c2716  jal         func_309C58
label_30935c:
    if (ctx->pc == 0x30935Cu) {
        ctx->pc = 0x309360u;
        goto label_309360;
    }
    ctx->pc = 0x309358u;
    SET_GPR_U32(ctx, 31, 0x309360u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x309358u, 0x309360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309360u;
label_309360:
    // 0x309360: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309364:
    if (ctx->pc == 0x309364u) {
        ctx->pc = 0x309364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309360u;
        // 0x309364: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309368u;
        goto label_309368;
    }
    ctx->pc = 0x309360u;
    {
        const bool branch_taken_0x309360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309360u;
        // 0x309364: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309360) {
            ctx->pc = 0x309374u;
            goto label_309374;
        }
    }
    ctx->pc = 0x309368u;
label_309368:
    // 0x309368: 0xc0c271a  jal         func_309C68
label_30936c:
    if (ctx->pc == 0x30936Cu) {
        ctx->pc = 0x30936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309368u;
        // 0x30936c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309370u;
        goto label_309370;
    }
    ctx->pc = 0x309368u;
    SET_GPR_U32(ctx, 31, 0x309370u);
    ctx->pc = 0x30936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309368u;
    // 0x30936c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x309368u, 0x309370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309370u;
label_309370:
    // 0x309370: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x309370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_309374:
    // 0x309374: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x309374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_309378:
    // 0x309378: 0x40f809  jalr        $v0
label_30937c:
    if (ctx->pc == 0x30937Cu) {
        ctx->pc = 0x30937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309378u;
        // 0x30937c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309380u;
        goto label_309380;
    }
    ctx->pc = 0x309378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309380u);
        ctx->pc = 0x30937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309378u;
        // 0x30937c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309378u, 0x309380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309380u;
label_309380:
    // 0x309380: 0x10000021  b           . + 4 + (0x21 << 2)
label_309384:
    if (ctx->pc == 0x309384u) {
        ctx->pc = 0x309384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309380u;
        // 0x309384: 0xaeb40000  sw          $s4, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309388u;
        goto label_309388;
    }
    ctx->pc = 0x309380u;
    {
        const bool branch_taken_0x309380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309380u;
        // 0x309384: 0xaeb40000  sw          $s4, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309380) {
            ctx->pc = 0x309408u;
            goto label_309408;
        }
    }
    ctx->pc = 0x309388u;
label_309388:
    // 0x309388: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
label_30938c:
    if (ctx->pc == 0x30938Cu) {
        ctx->pc = 0x30938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309388u;
        // 0x30938c: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309390u;
        goto label_309390;
    }
    ctx->pc = 0x309388u;
    {
        const bool branch_taken_0x309388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x309388) {
            ctx->pc = 0x30938Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309388u;
            // 0x30938c: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3093C0u;
            goto label_3093c0;
        }
    }
    ctx->pc = 0x309390u;
label_309390:
    // 0x309390: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x309390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_309394:
    // 0x309394: 0x5051000a  beql        $v0, $s1, . + 4 + (0xA << 2)
label_309398:
    if (ctx->pc == 0x309398u) {
        ctx->pc = 0x309398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309394u;
        // 0x309398: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30939Cu;
        goto label_30939c;
    }
    ctx->pc = 0x309394u;
    {
        const bool branch_taken_0x309394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x309394) {
            ctx->pc = 0x309398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309394u;
            // 0x309398: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3093C0u;
            goto label_3093c0;
        }
    }
    ctx->pc = 0x30939Cu;
label_30939c:
    // 0x30939c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30939cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3093a0:
    // 0x3093a0: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x3093a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3093a4:
    // 0x3093a4: 0x0  nop
    ctx->pc = 0x3093a4u;
    // NOP
label_3093a8:
    // 0x3093a8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_3093ac:
    if (ctx->pc == 0x3093ACu) {
        ctx->pc = 0x3093ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093A8u;
        // 0x3093ac: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093B0u;
        goto label_3093b0;
    }
    ctx->pc = 0x3093A8u;
    {
        const bool branch_taken_0x3093a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3093a8) {
            ctx->pc = 0x3093ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3093A8u;
            // 0x3093ac: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3093C0u;
            goto label_3093c0;
        }
    }
    ctx->pc = 0x3093B0u;
label_3093b0:
    // 0x3093b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3093b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3093b4:
    // 0x3093b4: 0x5444fffc  bnel        $v0, $a0, . + 4 + (-0x4 << 2)
label_3093b8:
    if (ctx->pc == 0x3093B8u) {
        ctx->pc = 0x3093B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093B4u;
        // 0x3093b8: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093BCu;
        goto label_3093bc;
    }
    ctx->pc = 0x3093B4u;
    {
        const bool branch_taken_0x3093b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3093b4) {
            ctx->pc = 0x3093B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3093B4u;
            // 0x3093b8: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3093A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3093a8;
        }
    }
    ctx->pc = 0x3093BCu;
label_3093bc:
    // 0x3093bc: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x3093bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3093c0:
    // 0x3093c0: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_3093c4:
    if (ctx->pc == 0x3093C4u) {
        ctx->pc = 0x3093C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093C0u;
        // 0x3093c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093C8u;
        goto label_3093c8;
    }
    ctx->pc = 0x3093C0u;
    {
        const bool branch_taken_0x3093c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3093C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093C0u;
        // 0x3093c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3093c0) {
            ctx->pc = 0x30940Cu;
            goto label_30940c;
        }
    }
    ctx->pc = 0x3093C8u;
label_3093c8:
    // 0x3093c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3093c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3093cc:
    // 0x3093cc: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_3093d0:
    if (ctx->pc == 0x3093D0u) {
        ctx->pc = 0x3093D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093CCu;
        // 0x3093d0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093D4u;
        goto label_3093d4;
    }
    ctx->pc = 0x3093CCu;
    {
        const bool branch_taken_0x3093cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3093D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093CCu;
        // 0x3093d0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3093cc) {
            ctx->pc = 0x309408u;
            goto label_309408;
        }
    }
    ctx->pc = 0x3093D4u;
label_3093d4:
    // 0x3093d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3093d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3093d8:
    // 0x3093d8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_3093dc:
    if (ctx->pc == 0x3093DCu) {
        ctx->pc = 0x3093DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093D8u;
        // 0x3093dc: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093E0u;
        goto label_3093e0;
    }
    ctx->pc = 0x3093D8u;
    {
        const bool branch_taken_0x3093d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3093DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093D8u;
        // 0x3093dc: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3093d8) {
            ctx->pc = 0x3093FCu;
            goto label_3093fc;
        }
    }
    ctx->pc = 0x3093E0u;
label_3093e0:
    // 0x3093e0: 0xc0c2716  jal         func_309C58
label_3093e4:
    if (ctx->pc == 0x3093E4u) {
        ctx->pc = 0x3093E8u;
        goto label_3093e8;
    }
    ctx->pc = 0x3093E0u;
    SET_GPR_U32(ctx, 31, 0x3093E8u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x3093E0u, 0x3093E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3093E8u;
label_3093e8:
    // 0x3093e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3093ec:
    if (ctx->pc == 0x3093ECu) {
        ctx->pc = 0x3093ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093E8u;
        // 0x3093ec: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093F0u;
        goto label_3093f0;
    }
    ctx->pc = 0x3093E8u;
    {
        const bool branch_taken_0x3093e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3093ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093E8u;
        // 0x3093ec: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3093e8) {
            ctx->pc = 0x3093FCu;
            goto label_3093fc;
        }
    }
    ctx->pc = 0x3093F0u;
label_3093f0:
    // 0x3093f0: 0xc0c271a  jal         func_309C68
label_3093f4:
    if (ctx->pc == 0x3093F4u) {
        ctx->pc = 0x3093F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093F0u;
        // 0x3093f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3093F8u;
        goto label_3093f8;
    }
    ctx->pc = 0x3093F0u;
    SET_GPR_U32(ctx, 31, 0x3093F8u);
    ctx->pc = 0x3093F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3093F0u;
    // 0x3093f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x3093F0u, 0x3093F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3093F8u;
label_3093f8:
    // 0x3093f8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3093f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3093fc:
    // 0x3093fc: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x3093fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_309400:
    // 0x309400: 0x40f809  jalr        $v0
label_309404:
    if (ctx->pc == 0x309404u) {
        ctx->pc = 0x309404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309400u;
        // 0x309404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309408u;
        goto label_309408;
    }
    ctx->pc = 0x309400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309408u);
        ctx->pc = 0x309404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309400u;
        // 0x309404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309400u, 0x309408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309408u;
label_309408:
    // 0x309408: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x309408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30940c:
    // 0x30940c: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x30940cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_309410:
    // 0x309410: 0xc0b614a  jal         func_2D8528
label_309414:
    if (ctx->pc == 0x309414u) {
        ctx->pc = 0x309414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309410u;
        // 0x309414: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309418u;
        goto label_309418;
    }
    ctx->pc = 0x309410u;
    SET_GPR_U32(ctx, 31, 0x309418u);
    ctx->pc = 0x309414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309410u;
    // 0x309414: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x309410u, 0x309418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309418u;
label_309418:
    // 0x309418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x309418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30941c:
    // 0x30941c: 0x8e510044  lw          $s1, 0x44($s2)
    ctx->pc = 0x30941cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_309420:
    // 0x309420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x309420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309424:
    // 0x309424: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x309424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_309428:
    // 0x309428: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x309428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30942c:
    // 0x30942c: 0xc0ca34e  jal         func_328D38
label_309430:
    if (ctx->pc == 0x309430u) {
        ctx->pc = 0x309430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30942Cu;
        // 0x309430: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309434u;
        goto label_309434;
    }
    ctx->pc = 0x30942Cu;
    SET_GPR_U32(ctx, 31, 0x309434u);
    ctx->pc = 0x309430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30942Cu;
    // 0x309430: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328D38u, 0x30942Cu, 0x309434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309434u;
label_309434:
    // 0x309434: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x309434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_309438:
    // 0x309438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x309438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30943c:
    // 0x30943c: 0x24636dd8  addiu       $v1, $v1, 0x6DD8
    ctx->pc = 0x30943cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28120));
label_309440:
    // 0x309440: 0xc0c9d28  jal         func_3274A0
label_309444:
    if (ctx->pc == 0x309444u) {
        ctx->pc = 0x309444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309440u;
        // 0x309444: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309448u;
        goto label_309448;
    }
    ctx->pc = 0x309440u;
    SET_GPR_U32(ctx, 31, 0x309448u);
    ctx->pc = 0x309444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309440u;
    // 0x309444: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x309440u, 0x309448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309448u;
label_309448:
    // 0x309448: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x309448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_30944c:
    // 0x30944c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30944cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_309450:
    // 0x309450: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x309450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_309454:
    // 0x309454: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x309454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_309458:
    // 0x309458: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x309458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_30945c:
    // 0x30945c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x30945cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_309460:
    // 0x309460: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x309460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_309464:
    // 0x309464: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x309464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_309468:
    // 0x309468: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x309468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_30946c:
    // 0x30946c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x30946cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_309470:
    // 0x309470: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x309470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_309474:
    // 0x309474: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x309474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_309478:
    // 0x309478: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x309478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_30947c:
    // 0x30947c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x30947cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_309480:
    // 0x309480: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x309480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_309484:
    // 0x309484: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x309484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_309488:
    // 0x309488: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x309488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_30948c:
    // 0x30948c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_309490:
    if (ctx->pc == 0x309490u) {
        ctx->pc = 0x309490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30948Cu;
        // 0x309490: 0xae110044  sw          $s1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309494u;
        goto label_309494;
    }
    ctx->pc = 0x30948Cu;
    {
        const bool branch_taken_0x30948c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x309490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30948Cu;
        // 0x309490: 0xae110044  sw          $s1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30948c) {
            ctx->pc = 0x3094A8u;
            goto label_3094a8;
        }
    }
    ctx->pc = 0x309494u;
label_309494:
    // 0x309494: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x309494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_309498:
    // 0x309498: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x309498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_30949c:
    // 0x30949c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x30949cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3094a0:
    // 0x3094a0: 0x60f809  jalr        $v1
label_3094a4:
    if (ctx->pc == 0x3094A4u) {
        ctx->pc = 0x3094A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3094A0u;
        // 0x3094a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3094A8u;
        goto label_3094a8;
    }
    ctx->pc = 0x3094A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3094A8u);
        ctx->pc = 0x3094A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3094A0u;
        // 0x3094a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3094A0u, 0x3094A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3094A8u;
label_3094a8:
    // 0x3094a8: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x3094a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_3094ac:
    // 0x3094ac: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x3094acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_3094b0:
    // 0x3094b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3094b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3094b4:
    // 0x3094b4: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x3094b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
label_3094b8:
    // 0x3094b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3094b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3094bc:
    // 0x3094bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x3094bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_3094c0:
    // 0x3094c0: 0x3c02fff3  lui         $v0, 0xFFF3
    ctx->pc = 0x3094c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65523 << 16));
label_3094c4:
    // 0x3094c4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3094c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_3094c8:
    // 0x3094c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3094c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3094cc:
    // 0x3094cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3094ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3094d0:
    // 0x3094d0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3094d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3094d4:
    // 0x3094d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3094d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3094d8:
    // 0x3094d8: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x3094d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_3094dc:
    // 0x3094dc: 0xc0ca3c4  jal         func_328F10
label_3094e0:
    if (ctx->pc == 0x3094E0u) {
        ctx->pc = 0x3094E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3094DCu;
        // 0x3094e0: 0xa6000058  sh          $zero, 0x58($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3094E4u;
        goto label_3094e4;
    }
    ctx->pc = 0x3094DCu;
    SET_GPR_U32(ctx, 31, 0x3094E4u);
    ctx->pc = 0x3094E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3094DCu;
    // 0x3094e0: 0xa6000058  sh          $zero, 0x58($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x3094DCu, 0x3094E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3094E4u;
label_3094e4:
    // 0x3094e4: 0x8e060054  lw          $a2, 0x54($s0)
    ctx->pc = 0x3094e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_3094e8:
    // 0x3094e8: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x3094e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_3094ec:
    // 0x3094ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3094ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3094f0:
    // 0x3094f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3094f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3094f4:
    // 0x3094f4: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x3094f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_3094f8:
    // 0x3094f8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3094f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3094fc:
    // 0x3094fc: 0x3c077ffe  lui         $a3, 0x7FFE
    ctx->pc = 0x3094fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32766 << 16));
label_309500:
    // 0x309500: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x309500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_309504:
    // 0x309504: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x309504u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
label_309508:
    // 0x309508: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x309508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_30950c:
    // 0x30950c: 0xae060054  sw          $a2, 0x54($s0)
    ctx->pc = 0x30950cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 6));
label_309510:
    // 0x309510: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x309510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
label_309514:
    // 0x309514: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x309514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_309518:
    // 0x309518: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x309518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
label_30951c:
    // 0x30951c: 0xae050058  sw          $a1, 0x58($s0)
    ctx->pc = 0x30951cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 5));
label_309520:
    // 0x309520: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x309520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_309524:
    // 0x309524: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x309524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_309528:
    // 0x309528: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x309528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
label_30952c:
    // 0x30952c: 0x213c2  srl         $v0, $v0, 15
    ctx->pc = 0x30952cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 15));
label_309530:
    // 0x309530: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x309530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_309534:
    // 0x309534: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x309534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
label_309538:
    // 0x309538: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x309538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_30953c:
    // 0x30953c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30953cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_309540:
    // 0x309540: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x309540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_309544:
    // 0x309544: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x309544u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_309548:
    // 0x309548: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x309548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30954c:
    // 0x30954c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30954cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_309550:
    // 0x309550: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x309550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_309554:
    // 0x309554: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x309554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_309558:
    // 0x309558: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30955c:
    if (ctx->pc == 0x30955Cu) {
        ctx->pc = 0x30955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309558u;
        // 0x30955c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309560u;
        goto label_309560;
    }
    ctx->pc = 0x309558u;
    {
        const bool branch_taken_0x309558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309558u;
        // 0x30955c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309558) {
            ctx->pc = 0x309574u;
            goto label_309574;
        }
    }
    ctx->pc = 0x309560u;
label_309560:
    // 0x309560: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x309560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_309564:
    // 0x309564: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x309564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_309568:
    // 0x309568: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x309568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30956c:
    // 0x30956c: 0xa0f809  jalr        $a1
label_309570:
    if (ctx->pc == 0x309570u) {
        ctx->pc = 0x309574u;
        goto label_309574;
    }
    ctx->pc = 0x30956Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x309574u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30956Cu, 0x309574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309574u;
label_309574:
    // 0x309574: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x309574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_309578:
    // 0x309578: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x309578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_30957c:
    // 0x30957c: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x30957cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_309580:
    // 0x309580: 0x5060003e  beql        $v1, $zero, . + 4 + (0x3E << 2)
label_309584:
    if (ctx->pc == 0x309584u) {
        ctx->pc = 0x309584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309580u;
        // 0x309584: 0x8e43004c  lw          $v1, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309588u;
        goto label_309588;
    }
    ctx->pc = 0x309580u;
    {
        const bool branch_taken_0x309580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x309580) {
            ctx->pc = 0x309584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309580u;
            // 0x309584: 0x8e43004c  lw          $v1, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30967Cu;
            goto label_30967c;
        }
    }
    ctx->pc = 0x309588u;
label_309588:
    // 0x309588: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x309588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_30958c:
    // 0x30958c: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x30958cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_309590:
    // 0x309590: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x309590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_309594:
    // 0x309594: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x309594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_309598:
    // 0x309598: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x309598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_30959c:
    // 0x30959c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x30959cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3095a0:
    // 0x3095a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3095a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3095a4:
    // 0x3095a4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3095a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3095a8:
    // 0x3095a8: 0x40f809  jalr        $v0
label_3095ac:
    if (ctx->pc == 0x3095ACu) {
        ctx->pc = 0x3095ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095A8u;
        // 0x3095ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3095B0u;
        goto label_3095b0;
    }
    ctx->pc = 0x3095A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3095B0u);
        ctx->pc = 0x3095ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095A8u;
        // 0x3095ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3095A8u, 0x3095B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3095B0u;
label_3095b0:
    // 0x3095b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3095b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3095b4:
    // 0x3095b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3095b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3095b8:
    // 0x3095b8: 0xc0c450e  jal         func_311438
label_3095bc:
    if (ctx->pc == 0x3095BCu) {
        ctx->pc = 0x3095BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095B8u;
        // 0x3095bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3095C0u;
        goto label_3095c0;
    }
    ctx->pc = 0x3095B8u;
    SET_GPR_U32(ctx, 31, 0x3095C0u);
    ctx->pc = 0x3095BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3095B8u;
    // 0x3095bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x3095B8u, 0x3095C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3095C0u;
label_3095c0:
    // 0x3095c0: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x3095c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3095c4:
    // 0x3095c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3095c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3095c8:
    // 0x3095c8: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x3095c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_3095cc:
    // 0x3095cc: 0xc0c116e  jal         func_3045B8
label_3095d0:
    if (ctx->pc == 0x3095D0u) {
        ctx->pc = 0x3095D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095CCu;
        // 0x3095d0: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3095D4u;
        goto label_3095d4;
    }
    ctx->pc = 0x3095CCu;
    SET_GPR_U32(ctx, 31, 0x3095D4u);
    ctx->pc = 0x3095D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3095CCu;
    // 0x3095d0: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3045B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3045B8u, 0x3095CCu, 0x3095D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3095D4u;
label_3095d4:
    // 0x3095d4: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3095d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3095d8:
    // 0x3095d8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3095dc:
    if (ctx->pc == 0x3095DCu) {
        ctx->pc = 0x3095DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095D8u;
        // 0x3095dc: 0xac500050  sw          $s0, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3095E0u;
        goto label_3095e0;
    }
    ctx->pc = 0x3095D8u;
    {
        const bool branch_taken_0x3095d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3095d8) {
            ctx->pc = 0x3095DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3095D8u;
            // 0x3095dc: 0xac500050  sw          $s0, 0x50($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095E0u;
            goto label_3095e0;
        }
    }
    ctx->pc = 0x3095E0u;
label_3095e0:
    // 0x3095e0: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3095e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3095e4:
    // 0x3095e4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3095e8:
    if (ctx->pc == 0x3095E8u) {
        ctx->pc = 0x3095E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095E4u;
        // 0x3095e8: 0xac50004c  sw          $s0, 0x4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3095ECu;
        goto label_3095ec;
    }
    ctx->pc = 0x3095E4u;
    {
        const bool branch_taken_0x3095e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3095e4) {
            ctx->pc = 0x3095E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3095E4u;
            // 0x3095e8: 0xac50004c  sw          $s0, 0x4C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095ECu;
            goto label_3095ec;
        }
    }
    ctx->pc = 0x3095ECu;
label_3095ec:
    // 0x3095ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3095ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3095f0:
    // 0x3095f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3095f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3095f4:
    // 0x3095f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3095f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3095f8:
    // 0x3095f8: 0x60f809  jalr        $v1
label_3095fc:
    if (ctx->pc == 0x3095FCu) {
        ctx->pc = 0x3095FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095F8u;
        // 0x3095fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309600u;
        goto label_309600;
    }
    ctx->pc = 0x3095F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x309600u);
        ctx->pc = 0x3095FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095F8u;
        // 0x3095fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3095F8u, 0x309600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309600u;
label_309600:
    // 0x309600: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x309600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_309604:
    // 0x309604: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x309604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_309608:
    // 0x309608: 0x8e060054  lw          $a2, 0x54($s0)
    ctx->pc = 0x309608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_30960c:
    // 0x30960c: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x30960cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_309610:
    // 0x309610: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x309610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_309614:
    // 0x309614: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x309614u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_309618:
    // 0x309618: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x309618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_30961c:
    // 0x30961c: 0x633c0  sll         $a2, $a2, 15
    ctx->pc = 0x30961cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 15));
label_309620:
    // 0x309620: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x309620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_309624:
    // 0x309624: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x309624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_309628:
    // 0x309628: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x309628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_30962c:
    // 0x30962c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x30962cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309630:
    // 0x309630: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x309630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_309634:
    // 0x309634: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x309634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_309638:
    // 0x309638: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x309638u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_30963c:
    // 0x30963c: 0x633c3  sra         $a2, $a2, 15
    ctx->pc = 0x30963cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 15));
label_309640:
    // 0x309640: 0x8e090044  lw          $t1, 0x44($s0)
    ctx->pc = 0x309640u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_309644:
    // 0x309644: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x309644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_309648:
    // 0x309648: 0xc0c0fb4  jal         func_303ED0
label_30964c:
    if (ctx->pc == 0x30964Cu) {
        ctx->pc = 0x30964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309648u;
        // 0x30964c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309650u;
        goto label_309650;
    }
    ctx->pc = 0x309648u;
    SET_GPR_U32(ctx, 31, 0x309650u);
    ctx->pc = 0x30964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309648u;
    // 0x30964c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x309648u, 0x309650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309650u;
label_309650:
    // 0x309650: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x309650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_309654:
    // 0x309654: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x309654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_309658:
    // 0x309658: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x309658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_30965c:
    // 0x30965c: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x30965cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_309660:
    // 0x309660: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x309660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_309664:
    // 0x309664: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x309664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_309668:
    // 0x309668: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x309668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30966c:
    // 0x30966c: 0x60f809  jalr        $v1
label_309670:
    if (ctx->pc == 0x309670u) {
        ctx->pc = 0x309670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30966Cu;
        // 0x309670: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309674u;
        goto label_309674;
    }
    ctx->pc = 0x30966Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x309674u);
        ctx->pc = 0x309670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30966Cu;
        // 0x309670: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30966Cu, 0x309674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309674u;
label_309674:
    // 0x309674: 0x1000000c  b           . + 4 + (0xC << 2)
label_309678:
    if (ctx->pc == 0x309678u) {
        ctx->pc = 0x309678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309674u;
        // 0x309678: 0xae400044  sw          $zero, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30967Cu;
        goto label_30967c;
    }
    ctx->pc = 0x309674u;
    {
        const bool branch_taken_0x309674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309674u;
        // 0x309678: 0xae400044  sw          $zero, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309674) {
            ctx->pc = 0x3096A8u;
            goto label_3096a8;
        }
    }
    ctx->pc = 0x30967Cu;
label_30967c:
    // 0x30967c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_309680:
    // 0x309680: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x309680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
label_309684:
    // 0x309684: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x309684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_309688:
    // 0x309688: 0xc0c0c76  jal         func_3031D8
label_30968c:
    if (ctx->pc == 0x30968Cu) {
        ctx->pc = 0x30968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309688u;
        // 0x30968c: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309690u;
        goto label_309690;
    }
    ctx->pc = 0x309688u;
    SET_GPR_U32(ctx, 31, 0x309690u);
    ctx->pc = 0x30968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309688u;
    // 0x30968c: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x309688u, 0x309690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309690u;
label_309690:
    // 0x309690: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x309690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_309694:
    // 0x309694: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_309698:
    if (ctx->pc == 0x309698u) {
        ctx->pc = 0x309698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309694u;
        // 0x309698: 0xac500050  sw          $s0, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30969Cu;
        goto label_30969c;
    }
    ctx->pc = 0x309694u;
    {
        const bool branch_taken_0x309694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309694) {
            ctx->pc = 0x309698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309694u;
            // 0x309698: 0xac500050  sw          $s0, 0x50($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30969Cu;
            goto label_30969c;
        }
    }
    ctx->pc = 0x30969Cu;
label_30969c:
    // 0x30969c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x30969cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3096a0:
    // 0x3096a0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3096a4:
    if (ctx->pc == 0x3096A4u) {
        ctx->pc = 0x3096A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096A0u;
        // 0x3096a4: 0xac50004c  sw          $s0, 0x4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3096A8u;
        goto label_3096a8;
    }
    ctx->pc = 0x3096A0u;
    {
        const bool branch_taken_0x3096a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3096a0) {
            ctx->pc = 0x3096A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3096A0u;
            // 0x3096a4: 0xac50004c  sw          $s0, 0x4C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3096A8u;
            goto label_3096a8;
        }
    }
    ctx->pc = 0x3096A8u;
label_3096a8:
    // 0x3096a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3096a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3096ac:
    // 0x3096ac: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3096acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3096b0:
    // 0x3096b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3096b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3096b4:
    // 0x3096b4: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x3096b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3096b8:
    // 0x3096b8: 0xa0f809  jalr        $a1
label_3096bc:
    if (ctx->pc == 0x3096BCu) {
        ctx->pc = 0x3096BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096B8u;
        // 0x3096bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3096C0u;
        goto label_3096c0;
    }
    ctx->pc = 0x3096B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3096C0u);
        ctx->pc = 0x3096BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096B8u;
        // 0x3096bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3096B8u, 0x3096C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3096C0u;
label_3096c0:
    // 0x3096c0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3096c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3096c4:
    // 0x3096c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3096c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3096c8:
    // 0x3096c8: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3096c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3096cc:
    // 0x3096cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3096ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3096d0:
    // 0x3096d0: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x3096d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_3096d4:
    // 0x3096d4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x3096d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_3096d8:
    // 0x3096d8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3096d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3096dc:
    // 0x3096dc: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3096e0:
    if (ctx->pc == 0x3096E0u) {
        ctx->pc = 0x3096E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096DCu;
        // 0x3096e0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3096E4u;
        goto label_3096e4;
    }
    ctx->pc = 0x3096DCu;
    {
        const bool branch_taken_0x3096dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3096dc) {
            ctx->pc = 0x3096E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3096DCu;
            // 0x3096e0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309700u;
            goto label_309700;
        }
    }
    ctx->pc = 0x3096E4u;
label_3096e4:
    // 0x3096e4: 0xc0c2716  jal         func_309C58
label_3096e8:
    if (ctx->pc == 0x3096E8u) {
        ctx->pc = 0x3096ECu;
        goto label_3096ec;
    }
    ctx->pc = 0x3096E4u;
    SET_GPR_U32(ctx, 31, 0x3096ECu);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x3096E4u, 0x3096ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3096ECu;
label_3096ec:
    // 0x3096ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3096f0:
    if (ctx->pc == 0x3096F0u) {
        ctx->pc = 0x3096F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096ECu;
        // 0x3096f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3096F4u;
        goto label_3096f4;
    }
    ctx->pc = 0x3096ECu;
    {
        const bool branch_taken_0x3096ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3096ec) {
            ctx->pc = 0x3096F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3096ECu;
            // 0x3096f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309700u;
            goto label_309700;
        }
    }
    ctx->pc = 0x3096F4u;
label_3096f4:
    // 0x3096f4: 0xc0c271a  jal         func_309C68
label_3096f8:
    if (ctx->pc == 0x3096F8u) {
        ctx->pc = 0x3096F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096F4u;
        // 0x3096f8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3096FCu;
        goto label_3096fc;
    }
    ctx->pc = 0x3096F4u;
    SET_GPR_U32(ctx, 31, 0x3096FCu);
    ctx->pc = 0x3096F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3096F4u;
    // 0x3096f8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x3096F4u, 0x3096FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3096FCu;
label_3096fc:
    // 0x3096fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3096fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_309700:
    // 0x309700: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x309700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_309704:
    // 0x309704: 0x3463ffc0  ori         $v1, $v1, 0xFFC0
    ctx->pc = 0x309704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65472);
label_309708:
    // 0x309708: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x309708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
label_30970c:
    // 0x30970c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x30970cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_309710:
    // 0x309710: 0x34428013  ori         $v0, $v0, 0x8013
    ctx->pc = 0x309710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32787);
label_309714:
    // 0x309714: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x309714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_309718:
    // 0x309718: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x309718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_30971c:
    // 0x30971c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x30971cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_309720:
    // 0x309720: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_309724:
    if (ctx->pc == 0x309724u) {
        ctx->pc = 0x309724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309720u;
        // 0x309724: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309728u;
        goto label_309728;
    }
    ctx->pc = 0x309720u;
    {
        const bool branch_taken_0x309720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x309724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309720u;
        // 0x309724: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309720) {
            ctx->pc = 0x30974Cu;
            goto label_30974c;
        }
    }
    ctx->pc = 0x309728u;
label_309728:
    // 0x309728: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x309728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_30972c:
    // 0x30972c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x30972cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_309730:
    // 0x309730: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x309730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_309734:
    // 0x309734: 0x50710006  beql        $v1, $s1, . + 4 + (0x6 << 2)
label_309738:
    if (ctx->pc == 0x309738u) {
        ctx->pc = 0x309738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309734u;
        // 0x309738: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30973Cu;
        goto label_30973c;
    }
    ctx->pc = 0x309734u;
    {
        const bool branch_taken_0x309734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x309734) {
            ctx->pc = 0x309738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309734u;
            // 0x309738: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309750u;
            goto label_309750;
        }
    }
    ctx->pc = 0x30973Cu;
label_30973c:
    // 0x30973c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x30973cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_309740:
    // 0x309740: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x309740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_309744:
    // 0x309744: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_309748:
    if (ctx->pc == 0x309748u) {
        ctx->pc = 0x309748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309744u;
        // 0x309748: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30974Cu;
        goto label_30974c;
    }
    ctx->pc = 0x309744u;
    {
        const bool branch_taken_0x309744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309744u;
        // 0x309748: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309744) {
            ctx->pc = 0x309728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309728;
        }
    }
    ctx->pc = 0x30974Cu;
label_30974c:
    // 0x30974c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x30974cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_309750:
    // 0x309750: 0x8fb00030  lw          $s0, 0x30($sp)
    ctx->pc = 0x309750u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_309754:
    // 0x309754: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
label_309758:
    if (ctx->pc == 0x309758u) {
        ctx->pc = 0x309758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309754u;
        // 0x309758: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30975Cu;
        goto label_30975c;
    }
    ctx->pc = 0x309754u;
    {
        const bool branch_taken_0x309754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x309758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309754u;
        // 0x309758: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309754) {
            ctx->pc = 0x309844u;
            goto label_309844;
        }
    }
    ctx->pc = 0x30975Cu;
label_30975c:
    // 0x30975c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x30975cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_309760:
    // 0x309760: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
label_309764:
    if (ctx->pc == 0x309764u) {
        ctx->pc = 0x309764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309760u;
        // 0x309764: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309768u;
        goto label_309768;
    }
    ctx->pc = 0x309760u;
    {
        const bool branch_taken_0x309760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x309764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309760u;
        // 0x309764: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309760) {
            ctx->pc = 0x3099F0u;
            goto label_3099f0;
        }
    }
    ctx->pc = 0x309768u;
label_309768:
    // 0x309768: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x309768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_30976c:
    // 0x30976c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_309770:
    // 0x309770: 0x40f809  jalr        $v0
label_309774:
    if (ctx->pc == 0x309774u) {
        ctx->pc = 0x309774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309770u;
        // 0x309774: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309778u;
        goto label_309778;
    }
    ctx->pc = 0x309770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309778u);
        ctx->pc = 0x309774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309770u;
        // 0x309774: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309770u, 0x309778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309778u;
label_309778:
    // 0x309778: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x309778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30977c:
    // 0x30977c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30977cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_309780:
    // 0x309780: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_309784:
    if (ctx->pc == 0x309784u) {
        ctx->pc = 0x309784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309780u;
        // 0x309784: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309788u;
        goto label_309788;
    }
    ctx->pc = 0x309780u;
    {
        const bool branch_taken_0x309780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309780u;
        // 0x309784: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309780) {
            ctx->pc = 0x309790u;
            goto label_309790;
        }
    }
    ctx->pc = 0x309788u;
label_309788:
    // 0x309788: 0xc0c26ea  jal         func_309BA8
label_30978c:
    if (ctx->pc == 0x30978Cu) {
        ctx->pc = 0x309790u;
        goto label_309790;
    }
    ctx->pc = 0x309788u;
    SET_GPR_U32(ctx, 31, 0x309790u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x309788u, 0x309790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309790u;
label_309790:
    // 0x309790: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x309790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_309794:
    // 0x309794: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x309794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_309798:
    // 0x309798: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_30979c:
    if (ctx->pc == 0x30979Cu) {
        ctx->pc = 0x30979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309798u;
        // 0x30979c: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3097A0u;
        goto label_3097a0;
    }
    ctx->pc = 0x309798u;
    {
        const bool branch_taken_0x309798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309798u;
        // 0x30979c: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309798) {
            ctx->pc = 0x3097A8u;
            goto label_3097a8;
        }
    }
    ctx->pc = 0x3097A0u;
label_3097a0:
    // 0x3097a0: 0xc0c26ea  jal         func_309BA8
label_3097a4:
    if (ctx->pc == 0x3097A4u) {
        ctx->pc = 0x3097A8u;
        goto label_3097a8;
    }
    ctx->pc = 0x3097A0u;
    SET_GPR_U32(ctx, 31, 0x3097A8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3097A0u, 0x3097A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3097A8u;
label_3097a8:
    // 0x3097a8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3097a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3097ac:
    // 0x3097ac: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3097acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3097b0:
    // 0x3097b0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x3097b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3097b4:
    // 0x3097b4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_3097b8:
    if (ctx->pc == 0x3097B8u) {
        ctx->pc = 0x3097BCu;
        goto label_3097bc;
    }
    ctx->pc = 0x3097B4u;
    {
        const bool branch_taken_0x3097b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3097b4) {
            ctx->pc = 0x3097D4u;
            goto label_3097d4;
        }
    }
    ctx->pc = 0x3097BCu;
label_3097bc:
    // 0x3097bc: 0xc0c26ee  jal         func_309BB8
label_3097c0:
    if (ctx->pc == 0x3097C0u) {
        ctx->pc = 0x3097C4u;
        goto label_3097c4;
    }
    ctx->pc = 0x3097BCu;
    SET_GPR_U32(ctx, 31, 0x3097C4u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3097BCu, 0x3097C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3097C4u;
label_3097c4:
    // 0x3097c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3097c8:
    if (ctx->pc == 0x3097C8u) {
        ctx->pc = 0x3097CCu;
        goto label_3097cc;
    }
    ctx->pc = 0x3097C4u;
    {
        const bool branch_taken_0x3097c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3097c4) {
            ctx->pc = 0x3097D4u;
            goto label_3097d4;
        }
    }
    ctx->pc = 0x3097CCu;
label_3097cc:
    // 0x3097cc: 0xc0c26f2  jal         func_309BC8
label_3097d0:
    if (ctx->pc == 0x3097D0u) {
        ctx->pc = 0x3097D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097CCu;
        // 0x3097d0: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3097D4u;
        goto label_3097d4;
    }
    ctx->pc = 0x3097CCu;
    SET_GPR_U32(ctx, 31, 0x3097D4u);
    ctx->pc = 0x3097D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3097CCu;
    // 0x3097d0: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3097CCu, 0x3097D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3097D4u;
label_3097d4:
    // 0x3097d4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3097d8:
    if (ctx->pc == 0x3097D8u) {
        ctx->pc = 0x3097D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097D4u;
        // 0x3097d8: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3097DCu;
        goto label_3097dc;
    }
    ctx->pc = 0x3097D4u;
    {
        const bool branch_taken_0x3097d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3097D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097D4u;
        // 0x3097d8: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3097d4) {
            ctx->pc = 0x3097E4u;
            goto label_3097e4;
        }
    }
    ctx->pc = 0x3097DCu;
label_3097dc:
    // 0x3097dc: 0xc0c2712  jal         func_309C48
label_3097e0:
    if (ctx->pc == 0x3097E0u) {
        ctx->pc = 0x3097E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097DCu;
        // 0x3097e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3097E4u;
        goto label_3097e4;
    }
    ctx->pc = 0x3097DCu;
    SET_GPR_U32(ctx, 31, 0x3097E4u);
    ctx->pc = 0x3097E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3097DCu;
    // 0x3097e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C48u, 0x3097DCu, 0x3097E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3097E4u;
label_3097e4:
    // 0x3097e4: 0x8e423058  lw          $v0, 0x3058($s2)
    ctx->pc = 0x3097e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12376)));
label_3097e8:
    // 0x3097e8: 0x40f809  jalr        $v0
label_3097ec:
    if (ctx->pc == 0x3097ECu) {
        ctx->pc = 0x3097ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097E8u;
        // 0x3097ec: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3097F0u;
        goto label_3097f0;
    }
    ctx->pc = 0x3097E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3097F0u);
        ctx->pc = 0x3097ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097E8u;
        // 0x3097ec: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3097E8u, 0x3097F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3097F0u;
label_3097f0:
    // 0x3097f0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3097f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3097f4:
    // 0x3097f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3097f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3097f8:
    // 0x3097f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3097fc:
    if (ctx->pc == 0x3097FCu) {
        ctx->pc = 0x3097FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097F8u;
        // 0x3097fc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309800u;
        goto label_309800;
    }
    ctx->pc = 0x3097F8u;
    {
        const bool branch_taken_0x3097f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3097FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097F8u;
        // 0x3097fc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3097f8) {
            ctx->pc = 0x309808u;
            goto label_309808;
        }
    }
    ctx->pc = 0x309800u;
label_309800:
    // 0x309800: 0xc0c2712  jal         func_309C48
label_309804:
    if (ctx->pc == 0x309804u) {
        ctx->pc = 0x309808u;
        goto label_309808;
    }
    ctx->pc = 0x309800u;
    SET_GPR_U32(ctx, 31, 0x309808u);
    ctx->pc = 0x309C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C48u, 0x309800u, 0x309808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309808u;
label_309808:
    // 0x309808: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x309808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_30980c:
    // 0x30980c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x30980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_309810:
    // 0x309810: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x309810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_309814:
    // 0x309814: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x309814u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
label_309818:
    // 0x309818: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x309818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_30981c:
    // 0x30981c: 0x50800075  beql        $a0, $zero, . + 4 + (0x75 << 2)
label_309820:
    if (ctx->pc == 0x309820u) {
        ctx->pc = 0x309820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30981Cu;
        // 0x309820: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309824u;
        goto label_309824;
    }
    ctx->pc = 0x30981Cu;
    {
        const bool branch_taken_0x30981c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30981c) {
            ctx->pc = 0x309820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30981Cu;
            // 0x309820: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3099F4u;
            goto label_3099f4;
        }
    }
    ctx->pc = 0x309824u;
label_309824:
    // 0x309824: 0xc0c2716  jal         func_309C58
label_309828:
    if (ctx->pc == 0x309828u) {
        ctx->pc = 0x30982Cu;
        goto label_30982c;
    }
    ctx->pc = 0x309824u;
    SET_GPR_U32(ctx, 31, 0x30982Cu);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x309824u, 0x30982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30982Cu;
label_30982c:
    // 0x30982c: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
label_309830:
    if (ctx->pc == 0x309830u) {
        ctx->pc = 0x309830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30982Cu;
        // 0x309830: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309834u;
        goto label_309834;
    }
    ctx->pc = 0x30982Cu;
    {
        const bool branch_taken_0x30982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30982Cu;
        // 0x309830: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30982c) {
            ctx->pc = 0x3099F4u;
            goto label_3099f4;
        }
    }
    ctx->pc = 0x309834u;
label_309834:
    // 0x309834: 0xc0c271a  jal         func_309C68
label_309838:
    if (ctx->pc == 0x309838u) {
        ctx->pc = 0x309838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309834u;
        // 0x309838: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30983Cu;
        goto label_30983c;
    }
    ctx->pc = 0x309834u;
    SET_GPR_U32(ctx, 31, 0x30983Cu);
    ctx->pc = 0x309838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309834u;
    // 0x309838: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x309834u, 0x30983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30983Cu;
label_30983c:
    // 0x30983c: 0x1000006d  b           . + 4 + (0x6D << 2)
label_309840:
    if (ctx->pc == 0x309840u) {
        ctx->pc = 0x309840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30983Cu;
        // 0x309840: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309844u;
        goto label_309844;
    }
    ctx->pc = 0x30983Cu;
    {
        const bool branch_taken_0x30983c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30983Cu;
        // 0x309840: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30983c) {
            ctx->pc = 0x3099F4u;
            goto label_3099f4;
        }
    }
    ctx->pc = 0x309844u;
label_309844:
    // 0x309844: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x309844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_309848:
    // 0x309848: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
label_30984c:
    if (ctx->pc == 0x30984Cu) {
        ctx->pc = 0x30984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309848u;
        // 0x30984c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309850u;
        goto label_309850;
    }
    ctx->pc = 0x309848u;
    {
        const bool branch_taken_0x309848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x30984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309848u;
        // 0x30984c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309848) {
            ctx->pc = 0x309894u;
            goto label_309894;
        }
    }
    ctx->pc = 0x309850u;
label_309850:
    // 0x309850: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
label_309854:
    if (ctx->pc == 0x309854u) {
        ctx->pc = 0x309854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309850u;
        // 0x309854: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309858u;
        goto label_309858;
    }
    ctx->pc = 0x309850u;
    {
        const bool branch_taken_0x309850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x309854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309850u;
        // 0x309854: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309850) {
            ctx->pc = 0x309914u;
            goto label_309914;
        }
    }
    ctx->pc = 0x309858u;
label_309858:
    // 0x309858: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x309858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30985c:
    // 0x30985c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_309860:
    if (ctx->pc == 0x309860u) {
        ctx->pc = 0x309860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30985Cu;
        // 0x309860: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309864u;
        goto label_309864;
    }
    ctx->pc = 0x30985Cu;
    {
        const bool branch_taken_0x30985c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30985Cu;
        // 0x309860: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30985c) {
            ctx->pc = 0x30987Cu;
            goto label_30987c;
        }
    }
    ctx->pc = 0x309864u;
label_309864:
    // 0x309864: 0xc0c2716  jal         func_309C58
label_309868:
    if (ctx->pc == 0x309868u) {
        ctx->pc = 0x30986Cu;
        goto label_30986c;
    }
    ctx->pc = 0x309864u;
    SET_GPR_U32(ctx, 31, 0x30986Cu);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x309864u, 0x30986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30986Cu;
label_30986c:
    // 0x30986c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309870:
    if (ctx->pc == 0x309870u) {
        ctx->pc = 0x309870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30986Cu;
        // 0x309870: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309874u;
        goto label_309874;
    }
    ctx->pc = 0x30986Cu;
    {
        const bool branch_taken_0x30986c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30986Cu;
        // 0x309870: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30986c) {
            ctx->pc = 0x309880u;
            goto label_309880;
        }
    }
    ctx->pc = 0x309874u;
label_309874:
    // 0x309874: 0xc0c271a  jal         func_309C68
label_309878:
    if (ctx->pc == 0x309878u) {
        ctx->pc = 0x309878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309874u;
        // 0x309878: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30987Cu;
        goto label_30987c;
    }
    ctx->pc = 0x309874u;
    SET_GPR_U32(ctx, 31, 0x30987Cu);
    ctx->pc = 0x309878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309874u;
    // 0x309878: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x309874u, 0x30987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30987Cu;
label_30987c:
    // 0x30987c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30987cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_309880:
    // 0x309880: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x309880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_309884:
    // 0x309884: 0x40f809  jalr        $v0
label_309888:
    if (ctx->pc == 0x309888u) {
        ctx->pc = 0x309888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309884u;
        // 0x309888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30988Cu;
        goto label_30988c;
    }
    ctx->pc = 0x309884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30988Cu);
        ctx->pc = 0x309888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309884u;
        // 0x309888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309884u, 0x30988Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30988Cu;
label_30988c:
    // 0x30988c: 0x10000020  b           . + 4 + (0x20 << 2)
label_309890:
    if (ctx->pc == 0x309890u) {
        ctx->pc = 0x309890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30988Cu;
        // 0x309890: 0xaeb20000  sw          $s2, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309894u;
        goto label_309894;
    }
    ctx->pc = 0x30988Cu;
    {
        const bool branch_taken_0x30988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30988Cu;
        // 0x309890: 0xaeb20000  sw          $s2, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30988c) {
            ctx->pc = 0x309910u;
            goto label_309910;
        }
    }
    ctx->pc = 0x309894u;
label_309894:
    // 0x309894: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
label_309898:
    if (ctx->pc == 0x309898u) {
        ctx->pc = 0x309898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309894u;
        // 0x309898: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30989Cu;
        goto label_30989c;
    }
    ctx->pc = 0x309894u;
    {
        const bool branch_taken_0x309894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x309894) {
            ctx->pc = 0x309898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309894u;
            // 0x309898: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3098C8u;
            goto label_3098c8;
        }
    }
    ctx->pc = 0x30989Cu;
label_30989c:
    // 0x30989c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x30989cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3098a0:
    // 0x3098a0: 0x50500009  beql        $v0, $s0, . + 4 + (0x9 << 2)
label_3098a4:
    if (ctx->pc == 0x3098A4u) {
        ctx->pc = 0x3098A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098A0u;
        // 0x3098a4: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098A8u;
        goto label_3098a8;
    }
    ctx->pc = 0x3098A0u;
    {
        const bool branch_taken_0x3098a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x3098a0) {
            ctx->pc = 0x3098A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3098A0u;
            // 0x3098a4: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3098C8u;
            goto label_3098c8;
        }
    }
    ctx->pc = 0x3098A8u;
label_3098a8:
    // 0x3098a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3098a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3098ac:
    // 0x3098ac: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x3098acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3098b0:
    // 0x3098b0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_3098b4:
    if (ctx->pc == 0x3098B4u) {
        ctx->pc = 0x3098B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098B0u;
        // 0x3098b4: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098B8u;
        goto label_3098b8;
    }
    ctx->pc = 0x3098B0u;
    {
        const bool branch_taken_0x3098b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3098b0) {
            ctx->pc = 0x3098B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3098B0u;
            // 0x3098b4: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3098C8u;
            goto label_3098c8;
        }
    }
    ctx->pc = 0x3098B8u;
label_3098b8:
    // 0x3098b8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3098b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3098bc:
    // 0x3098bc: 0x5444fffc  bnel        $v0, $a0, . + 4 + (-0x4 << 2)
label_3098c0:
    if (ctx->pc == 0x3098C0u) {
        ctx->pc = 0x3098C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098BCu;
        // 0x3098c0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098C4u;
        goto label_3098c4;
    }
    ctx->pc = 0x3098BCu;
    {
        const bool branch_taken_0x3098bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3098bc) {
            ctx->pc = 0x3098C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3098BCu;
            // 0x3098c0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3098B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3098b0;
        }
    }
    ctx->pc = 0x3098C4u;
label_3098c4:
    // 0x3098c4: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x3098c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3098c8:
    // 0x3098c8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_3098cc:
    if (ctx->pc == 0x3098CCu) {
        ctx->pc = 0x3098CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098C8u;
        // 0x3098cc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098D0u;
        goto label_3098d0;
    }
    ctx->pc = 0x3098C8u;
    {
        const bool branch_taken_0x3098c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3098CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098C8u;
        // 0x3098cc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3098c8) {
            ctx->pc = 0x309914u;
            goto label_309914;
        }
    }
    ctx->pc = 0x3098D0u;
label_3098d0:
    // 0x3098d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3098d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3098d4:
    // 0x3098d4: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_3098d8:
    if (ctx->pc == 0x3098D8u) {
        ctx->pc = 0x3098D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098D4u;
        // 0x3098d8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098DCu;
        goto label_3098dc;
    }
    ctx->pc = 0x3098D4u;
    {
        const bool branch_taken_0x3098d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3098D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098D4u;
        // 0x3098d8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3098d4) {
            ctx->pc = 0x309910u;
            goto label_309910;
        }
    }
    ctx->pc = 0x3098DCu;
label_3098dc:
    // 0x3098dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3098dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3098e0:
    // 0x3098e0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_3098e4:
    if (ctx->pc == 0x3098E4u) {
        ctx->pc = 0x3098E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098E0u;
        // 0x3098e4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098E8u;
        goto label_3098e8;
    }
    ctx->pc = 0x3098E0u;
    {
        const bool branch_taken_0x3098e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3098E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098E0u;
        // 0x3098e4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3098e0) {
            ctx->pc = 0x309904u;
            goto label_309904;
        }
    }
    ctx->pc = 0x3098E8u;
label_3098e8:
    // 0x3098e8: 0xc0c2716  jal         func_309C58
label_3098ec:
    if (ctx->pc == 0x3098ECu) {
        ctx->pc = 0x3098F0u;
        goto label_3098f0;
    }
    ctx->pc = 0x3098E8u;
    SET_GPR_U32(ctx, 31, 0x3098F0u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x3098E8u, 0x3098F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3098F0u;
label_3098f0:
    // 0x3098f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3098f4:
    if (ctx->pc == 0x3098F4u) {
        ctx->pc = 0x3098F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098F0u;
        // 0x3098f4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3098F8u;
        goto label_3098f8;
    }
    ctx->pc = 0x3098F0u;
    {
        const bool branch_taken_0x3098f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3098F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098F0u;
        // 0x3098f4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3098f0) {
            ctx->pc = 0x309904u;
            goto label_309904;
        }
    }
    ctx->pc = 0x3098F8u;
label_3098f8:
    // 0x3098f8: 0xc0c271a  jal         func_309C68
label_3098fc:
    if (ctx->pc == 0x3098FCu) {
        ctx->pc = 0x3098FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098F8u;
        // 0x3098fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309900u;
        goto label_309900;
    }
    ctx->pc = 0x3098F8u;
    SET_GPR_U32(ctx, 31, 0x309900u);
    ctx->pc = 0x3098FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3098F8u;
    // 0x3098fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x3098F8u, 0x309900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309900u;
label_309900:
    // 0x309900: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x309900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_309904:
    // 0x309904: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x309904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_309908:
    // 0x309908: 0x40f809  jalr        $v0
label_30990c:
    if (ctx->pc == 0x30990Cu) {
        ctx->pc = 0x30990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309908u;
        // 0x30990c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309910u;
        goto label_309910;
    }
    ctx->pc = 0x309908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309910u);
        ctx->pc = 0x30990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309908u;
        // 0x30990c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309908u, 0x309910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309910u;
label_309910:
    // 0x309910: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x309910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_309914:
    // 0x309914: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_309918:
    if (ctx->pc == 0x309918u) {
        ctx->pc = 0x309918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309914u;
        // 0x309918: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30991Cu;
        goto label_30991c;
    }
    ctx->pc = 0x309914u;
    {
        const bool branch_taken_0x309914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x309918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309914u;
        // 0x309918: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309914) {
            ctx->pc = 0x3099F0u;
            goto label_3099f0;
        }
    }
    ctx->pc = 0x30991Cu;
label_30991c:
    // 0x30991c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x30991cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_309920:
    // 0x309920: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x309920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_309924:
    // 0x309924: 0x40f809  jalr        $v0
label_309928:
    if (ctx->pc == 0x309928u) {
        ctx->pc = 0x309928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309924u;
        // 0x309928: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30992Cu;
        goto label_30992c;
    }
    ctx->pc = 0x309924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30992Cu);
        ctx->pc = 0x309928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309924u;
        // 0x309928: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309924u, 0x30992Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30992Cu;
label_30992c:
    // 0x30992c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30992cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_309930:
    // 0x309930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x309930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_309934:
    // 0x309934: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_309938:
    if (ctx->pc == 0x309938u) {
        ctx->pc = 0x309938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309934u;
        // 0x309938: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30993Cu;
        goto label_30993c;
    }
    ctx->pc = 0x309934u;
    {
        const bool branch_taken_0x309934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309934u;
        // 0x309938: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309934) {
            ctx->pc = 0x309944u;
            goto label_309944;
        }
    }
    ctx->pc = 0x30993Cu;
label_30993c:
    // 0x30993c: 0xc0c26ea  jal         func_309BA8
label_309940:
    if (ctx->pc == 0x309940u) {
        ctx->pc = 0x309944u;
        goto label_309944;
    }
    ctx->pc = 0x30993Cu;
    SET_GPR_U32(ctx, 31, 0x309944u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x30993Cu, 0x309944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309944u;
label_309944:
    // 0x309944: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x309944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_309948:
    // 0x309948: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x309948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_30994c:
    // 0x30994c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_309950:
    if (ctx->pc == 0x309950u) {
        ctx->pc = 0x309950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30994Cu;
        // 0x309950: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309954u;
        goto label_309954;
    }
    ctx->pc = 0x30994Cu;
    {
        const bool branch_taken_0x30994c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30994Cu;
        // 0x309950: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30994c) {
            ctx->pc = 0x30995Cu;
            goto label_30995c;
        }
    }
    ctx->pc = 0x309954u;
label_309954:
    // 0x309954: 0xc0c26ea  jal         func_309BA8
label_309958:
    if (ctx->pc == 0x309958u) {
        ctx->pc = 0x30995Cu;
        goto label_30995c;
    }
    ctx->pc = 0x309954u;
    SET_GPR_U32(ctx, 31, 0x30995Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x309954u, 0x30995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30995Cu;
label_30995c:
    // 0x30995c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30995cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_309960:
    // 0x309960: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x309960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_309964:
    // 0x309964: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x309964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_309968:
    // 0x309968: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_30996c:
    if (ctx->pc == 0x30996Cu) {
        ctx->pc = 0x309970u;
        goto label_309970;
    }
    ctx->pc = 0x309968u;
    {
        const bool branch_taken_0x309968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x309968) {
            ctx->pc = 0x309988u;
            goto label_309988;
        }
    }
    ctx->pc = 0x309970u;
label_309970:
    // 0x309970: 0xc0c26ee  jal         func_309BB8
label_309974:
    if (ctx->pc == 0x309974u) {
        ctx->pc = 0x309978u;
        goto label_309978;
    }
    ctx->pc = 0x309970u;
    SET_GPR_U32(ctx, 31, 0x309978u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x309970u, 0x309978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309978u;
label_309978:
    // 0x309978: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_30997c:
    if (ctx->pc == 0x30997Cu) {
        ctx->pc = 0x309980u;
        goto label_309980;
    }
    ctx->pc = 0x309978u;
    {
        const bool branch_taken_0x309978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309978) {
            ctx->pc = 0x309988u;
            goto label_309988;
        }
    }
    ctx->pc = 0x309980u;
label_309980:
    // 0x309980: 0xc0c26f2  jal         func_309BC8
label_309984:
    if (ctx->pc == 0x309984u) {
        ctx->pc = 0x309984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309980u;
        // 0x309984: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309988u;
        goto label_309988;
    }
    ctx->pc = 0x309980u;
    SET_GPR_U32(ctx, 31, 0x309988u);
    ctx->pc = 0x309984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309980u;
    // 0x309984: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x309980u, 0x309988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309988u;
label_309988:
    // 0x309988: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_30998c:
    if (ctx->pc == 0x30998Cu) {
        ctx->pc = 0x30998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309988u;
        // 0x30998c: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309990u;
        goto label_309990;
    }
    ctx->pc = 0x309988u;
    {
        const bool branch_taken_0x309988 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309988u;
        // 0x30998c: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309988) {
            ctx->pc = 0x309998u;
            goto label_309998;
        }
    }
    ctx->pc = 0x309990u;
label_309990:
    // 0x309990: 0xc0c2712  jal         func_309C48
label_309994:
    if (ctx->pc == 0x309994u) {
        ctx->pc = 0x309994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309990u;
        // 0x309994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309998u;
        goto label_309998;
    }
    ctx->pc = 0x309990u;
    SET_GPR_U32(ctx, 31, 0x309998u);
    ctx->pc = 0x309994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309990u;
    // 0x309994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C48u, 0x309990u, 0x309998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309998u;
label_309998:
    // 0x309998: 0x8e423058  lw          $v0, 0x3058($s2)
    ctx->pc = 0x309998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12376)));
label_30999c:
    // 0x30999c: 0x40f809  jalr        $v0
label_3099a0:
    if (ctx->pc == 0x3099A0u) {
        ctx->pc = 0x3099A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30999Cu;
        // 0x3099a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3099A4u;
        goto label_3099a4;
    }
    ctx->pc = 0x30999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3099A4u);
        ctx->pc = 0x3099A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30999Cu;
        // 0x3099a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30999Cu, 0x3099A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3099A4u;
label_3099a4:
    // 0x3099a4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3099a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3099a8:
    // 0x3099a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3099a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3099ac:
    // 0x3099ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3099b0:
    if (ctx->pc == 0x3099B0u) {
        ctx->pc = 0x3099B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099ACu;
        // 0x3099b0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3099B4u;
        goto label_3099b4;
    }
    ctx->pc = 0x3099ACu;
    {
        const bool branch_taken_0x3099ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3099B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099ACu;
        // 0x3099b0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3099ac) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x3099B4u;
label_3099b4:
    // 0x3099b4: 0xc0c2712  jal         func_309C48
label_3099b8:
    if (ctx->pc == 0x3099B8u) {
        ctx->pc = 0x3099BCu;
        goto label_3099bc;
    }
    ctx->pc = 0x3099B4u;
    SET_GPR_U32(ctx, 31, 0x3099BCu);
    ctx->pc = 0x309C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C48u, 0x3099B4u, 0x3099BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3099BCu;
label_3099bc:
    // 0x3099bc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3099bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3099c0:
    // 0x3099c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x3099c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3099c4:
    // 0x3099c4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3099c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3099c8:
    // 0x3099c8: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x3099c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
label_3099cc:
    // 0x3099cc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3099ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3099d0:
    // 0x3099d0: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3099d4:
    if (ctx->pc == 0x3099D4u) {
        ctx->pc = 0x3099D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099D0u;
        // 0x3099d4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3099D8u;
        goto label_3099d8;
    }
    ctx->pc = 0x3099D0u;
    {
        const bool branch_taken_0x3099d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3099d0) {
            ctx->pc = 0x3099D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3099D0u;
            // 0x3099d4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3099F4u;
            goto label_3099f4;
        }
    }
    ctx->pc = 0x3099D8u;
label_3099d8:
    // 0x3099d8: 0xc0c2716  jal         func_309C58
label_3099dc:
    if (ctx->pc == 0x3099DCu) {
        ctx->pc = 0x3099E0u;
        goto label_3099e0;
    }
    ctx->pc = 0x3099D8u;
    SET_GPR_U32(ctx, 31, 0x3099E0u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x3099D8u, 0x3099E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3099E0u;
label_3099e0:
    // 0x3099e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3099e4:
    if (ctx->pc == 0x3099E4u) {
        ctx->pc = 0x3099E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099E0u;
        // 0x3099e4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3099E8u;
        goto label_3099e8;
    }
    ctx->pc = 0x3099E0u;
    {
        const bool branch_taken_0x3099e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3099E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099E0u;
        // 0x3099e4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3099e0) {
            ctx->pc = 0x3099F4u;
            goto label_3099f4;
        }
    }
    ctx->pc = 0x3099E8u;
label_3099e8:
    // 0x3099e8: 0xc0c271a  jal         func_309C68
label_3099ec:
    if (ctx->pc == 0x3099ECu) {
        ctx->pc = 0x3099ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099E8u;
        // 0x3099ec: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3099F0u;
        goto label_3099f0;
    }
    ctx->pc = 0x3099E8u;
    SET_GPR_U32(ctx, 31, 0x3099F0u);
    ctx->pc = 0x3099ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3099E8u;
    // 0x3099ec: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x3099E8u, 0x3099F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3099F0u;
label_3099f0:
    // 0x3099f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3099f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3099f4:
    // 0x3099f4: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3099f8:
    if (ctx->pc == 0x3099F8u) {
        ctx->pc = 0x3099F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099F4u;
        // 0x3099f8: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3099FCu;
        goto label_3099fc;
    }
    ctx->pc = 0x3099F4u;
    {
        const bool branch_taken_0x3099f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3099f4) {
            ctx->pc = 0x3099F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3099F4u;
            // 0x3099f8: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309A18u;
            goto label_309a18;
        }
    }
    ctx->pc = 0x3099FCu;
label_3099fc:
    // 0x3099fc: 0xc0c26ee  jal         func_309BB8
label_309a00:
    if (ctx->pc == 0x309A00u) {
        ctx->pc = 0x309A04u;
        goto label_309a04;
    }
    ctx->pc = 0x3099FCu;
    SET_GPR_U32(ctx, 31, 0x309A04u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3099FCu, 0x309A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309A04u;
label_309a04:
    // 0x309a04: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_309a08:
    if (ctx->pc == 0x309A08u) {
        ctx->pc = 0x309A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A04u;
        // 0x309a08: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309A0Cu;
        goto label_309a0c;
    }
    ctx->pc = 0x309A04u;
    {
        const bool branch_taken_0x309a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309a04) {
            ctx->pc = 0x309A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309A04u;
            // 0x309a08: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309A18u;
            goto label_309a18;
        }
    }
    ctx->pc = 0x309A0Cu;
label_309a0c:
    // 0x309a0c: 0xc0c26f2  jal         func_309BC8
label_309a10:
    if (ctx->pc == 0x309A10u) {
        ctx->pc = 0x309A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A0Cu;
        // 0x309a10: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309A14u;
        goto label_309a14;
    }
    ctx->pc = 0x309A0Cu;
    SET_GPR_U32(ctx, 31, 0x309A14u);
    ctx->pc = 0x309A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309A0Cu;
    // 0x309a10: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x309A0Cu, 0x309A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309A14u;
label_309a14:
    // 0x309a14: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x309a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_309a18:
    // 0x309a18: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x309a18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_309a1c:
    // 0x309a1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x309a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_309a20:
    // 0x309a20: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x309a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_309a24:
    // 0x309a24: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_309a28:
    if (ctx->pc == 0x309A28u) {
        ctx->pc = 0x309A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A24u;
        // 0x309a28: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309A2Cu;
        goto label_309a2c;
    }
    ctx->pc = 0x309A24u;
    {
        const bool branch_taken_0x309a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x309A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A24u;
        // 0x309a28: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a24) {
            ctx->pc = 0x309A40u;
            goto label_309a40;
        }
    }
    ctx->pc = 0x309A2Cu;
label_309a2c:
    // 0x309a2c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x309a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_309a30:
    // 0x309a30: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x309a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_309a34:
    // 0x309a34: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x309a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_309a38:
    // 0x309a38: 0xa0f809  jalr        $a1
label_309a3c:
    if (ctx->pc == 0x309A3Cu) {
        ctx->pc = 0x309A40u;
        goto label_309a40;
    }
    ctx->pc = 0x309A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x309A40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309A38u, 0x309A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309A40u;
label_309a40:
    // 0x309a40: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x309a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_309a44:
    // 0x309a44: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x309a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_309a48:
    // 0x309a48: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x309a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_309a4c:
    // 0x309a4c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x309a4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_309a50:
    // 0x309a50: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x309a50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_309a54:
    // 0x309a54: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x309a54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_309a58:
    // 0x309a58: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x309a58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_309a5c:
    // 0x309a5c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x309a5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_309a60:
    // 0x309a60: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x309a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_309a64:
    // 0x309a64: 0x3e00008  jr          $ra
label_309a68:
    if (ctx->pc == 0x309A68u) {
        ctx->pc = 0x309A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A64u;
        // 0x309a68: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309A6Cu;
        goto label_309a6c;
    }
    ctx->pc = 0x309A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A64u;
        // 0x309a68: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309A6Cu;
label_309a6c:
    // 0x309a6c: 0x0  nop
    ctx->pc = 0x309a6cu;
    // NOP
}
