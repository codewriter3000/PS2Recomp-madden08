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

// Function: sub_00443068
// Address: 0x443068 - 0x443798
void sub_00443068_0x443068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00443068_0x443068");
#endif

    switch (ctx->pc) {
        case 0x443068u: goto label_443068;
        case 0x44306cu: goto label_44306c;
        case 0x443070u: goto label_443070;
        case 0x443074u: goto label_443074;
        case 0x443078u: goto label_443078;
        case 0x44307cu: goto label_44307c;
        case 0x443080u: goto label_443080;
        case 0x443084u: goto label_443084;
        case 0x443088u: goto label_443088;
        case 0x44308cu: goto label_44308c;
        case 0x443090u: goto label_443090;
        case 0x443094u: goto label_443094;
        case 0x443098u: goto label_443098;
        case 0x44309cu: goto label_44309c;
        case 0x4430a0u: goto label_4430a0;
        case 0x4430a4u: goto label_4430a4;
        case 0x4430a8u: goto label_4430a8;
        case 0x4430acu: goto label_4430ac;
        case 0x4430b0u: goto label_4430b0;
        case 0x4430b4u: goto label_4430b4;
        case 0x4430b8u: goto label_4430b8;
        case 0x4430bcu: goto label_4430bc;
        case 0x4430c0u: goto label_4430c0;
        case 0x4430c4u: goto label_4430c4;
        case 0x4430c8u: goto label_4430c8;
        case 0x4430ccu: goto label_4430cc;
        case 0x4430d0u: goto label_4430d0;
        case 0x4430d4u: goto label_4430d4;
        case 0x4430d8u: goto label_4430d8;
        case 0x4430dcu: goto label_4430dc;
        case 0x4430e0u: goto label_4430e0;
        case 0x4430e4u: goto label_4430e4;
        case 0x4430e8u: goto label_4430e8;
        case 0x4430ecu: goto label_4430ec;
        case 0x4430f0u: goto label_4430f0;
        case 0x4430f4u: goto label_4430f4;
        case 0x4430f8u: goto label_4430f8;
        case 0x4430fcu: goto label_4430fc;
        case 0x443100u: goto label_443100;
        case 0x443104u: goto label_443104;
        case 0x443108u: goto label_443108;
        case 0x44310cu: goto label_44310c;
        case 0x443110u: goto label_443110;
        case 0x443114u: goto label_443114;
        case 0x443118u: goto label_443118;
        case 0x44311cu: goto label_44311c;
        case 0x443120u: goto label_443120;
        case 0x443124u: goto label_443124;
        case 0x443128u: goto label_443128;
        case 0x44312cu: goto label_44312c;
        case 0x443130u: goto label_443130;
        case 0x443134u: goto label_443134;
        case 0x443138u: goto label_443138;
        case 0x44313cu: goto label_44313c;
        case 0x443140u: goto label_443140;
        case 0x443144u: goto label_443144;
        case 0x443148u: goto label_443148;
        case 0x44314cu: goto label_44314c;
        case 0x443150u: goto label_443150;
        case 0x443154u: goto label_443154;
        case 0x443158u: goto label_443158;
        case 0x44315cu: goto label_44315c;
        case 0x443160u: goto label_443160;
        case 0x443164u: goto label_443164;
        case 0x443168u: goto label_443168;
        case 0x44316cu: goto label_44316c;
        case 0x443170u: goto label_443170;
        case 0x443174u: goto label_443174;
        case 0x443178u: goto label_443178;
        case 0x44317cu: goto label_44317c;
        case 0x443180u: goto label_443180;
        case 0x443184u: goto label_443184;
        case 0x443188u: goto label_443188;
        case 0x44318cu: goto label_44318c;
        case 0x443190u: goto label_443190;
        case 0x443194u: goto label_443194;
        case 0x443198u: goto label_443198;
        case 0x44319cu: goto label_44319c;
        case 0x4431a0u: goto label_4431a0;
        case 0x4431a4u: goto label_4431a4;
        case 0x4431a8u: goto label_4431a8;
        case 0x4431acu: goto label_4431ac;
        case 0x4431b0u: goto label_4431b0;
        case 0x4431b4u: goto label_4431b4;
        case 0x4431b8u: goto label_4431b8;
        case 0x4431bcu: goto label_4431bc;
        case 0x4431c0u: goto label_4431c0;
        case 0x4431c4u: goto label_4431c4;
        case 0x4431c8u: goto label_4431c8;
        case 0x4431ccu: goto label_4431cc;
        case 0x4431d0u: goto label_4431d0;
        case 0x4431d4u: goto label_4431d4;
        case 0x4431d8u: goto label_4431d8;
        case 0x4431dcu: goto label_4431dc;
        case 0x4431e0u: goto label_4431e0;
        case 0x4431e4u: goto label_4431e4;
        case 0x4431e8u: goto label_4431e8;
        case 0x4431ecu: goto label_4431ec;
        case 0x4431f0u: goto label_4431f0;
        case 0x4431f4u: goto label_4431f4;
        case 0x4431f8u: goto label_4431f8;
        case 0x4431fcu: goto label_4431fc;
        case 0x443200u: goto label_443200;
        case 0x443204u: goto label_443204;
        case 0x443208u: goto label_443208;
        case 0x44320cu: goto label_44320c;
        case 0x443210u: goto label_443210;
        case 0x443214u: goto label_443214;
        case 0x443218u: goto label_443218;
        case 0x44321cu: goto label_44321c;
        case 0x443220u: goto label_443220;
        case 0x443224u: goto label_443224;
        case 0x443228u: goto label_443228;
        case 0x44322cu: goto label_44322c;
        case 0x443230u: goto label_443230;
        case 0x443234u: goto label_443234;
        case 0x443238u: goto label_443238;
        case 0x44323cu: goto label_44323c;
        case 0x443240u: goto label_443240;
        case 0x443244u: goto label_443244;
        case 0x443248u: goto label_443248;
        case 0x44324cu: goto label_44324c;
        case 0x443250u: goto label_443250;
        case 0x443254u: goto label_443254;
        case 0x443258u: goto label_443258;
        case 0x44325cu: goto label_44325c;
        case 0x443260u: goto label_443260;
        case 0x443264u: goto label_443264;
        case 0x443268u: goto label_443268;
        case 0x44326cu: goto label_44326c;
        case 0x443270u: goto label_443270;
        case 0x443274u: goto label_443274;
        case 0x443278u: goto label_443278;
        case 0x44327cu: goto label_44327c;
        case 0x443280u: goto label_443280;
        case 0x443284u: goto label_443284;
        case 0x443288u: goto label_443288;
        case 0x44328cu: goto label_44328c;
        case 0x443290u: goto label_443290;
        case 0x443294u: goto label_443294;
        case 0x443298u: goto label_443298;
        case 0x44329cu: goto label_44329c;
        case 0x4432a0u: goto label_4432a0;
        case 0x4432a4u: goto label_4432a4;
        case 0x4432a8u: goto label_4432a8;
        case 0x4432acu: goto label_4432ac;
        case 0x4432b0u: goto label_4432b0;
        case 0x4432b4u: goto label_4432b4;
        case 0x4432b8u: goto label_4432b8;
        case 0x4432bcu: goto label_4432bc;
        case 0x4432c0u: goto label_4432c0;
        case 0x4432c4u: goto label_4432c4;
        case 0x4432c8u: goto label_4432c8;
        case 0x4432ccu: goto label_4432cc;
        case 0x4432d0u: goto label_4432d0;
        case 0x4432d4u: goto label_4432d4;
        case 0x4432d8u: goto label_4432d8;
        case 0x4432dcu: goto label_4432dc;
        case 0x4432e0u: goto label_4432e0;
        case 0x4432e4u: goto label_4432e4;
        case 0x4432e8u: goto label_4432e8;
        case 0x4432ecu: goto label_4432ec;
        case 0x4432f0u: goto label_4432f0;
        case 0x4432f4u: goto label_4432f4;
        case 0x4432f8u: goto label_4432f8;
        case 0x4432fcu: goto label_4432fc;
        case 0x443300u: goto label_443300;
        case 0x443304u: goto label_443304;
        case 0x443308u: goto label_443308;
        case 0x44330cu: goto label_44330c;
        case 0x443310u: goto label_443310;
        case 0x443314u: goto label_443314;
        case 0x443318u: goto label_443318;
        case 0x44331cu: goto label_44331c;
        case 0x443320u: goto label_443320;
        case 0x443324u: goto label_443324;
        case 0x443328u: goto label_443328;
        case 0x44332cu: goto label_44332c;
        case 0x443330u: goto label_443330;
        case 0x443334u: goto label_443334;
        case 0x443338u: goto label_443338;
        case 0x44333cu: goto label_44333c;
        case 0x443340u: goto label_443340;
        case 0x443344u: goto label_443344;
        case 0x443348u: goto label_443348;
        case 0x44334cu: goto label_44334c;
        case 0x443350u: goto label_443350;
        case 0x443354u: goto label_443354;
        case 0x443358u: goto label_443358;
        case 0x44335cu: goto label_44335c;
        case 0x443360u: goto label_443360;
        case 0x443364u: goto label_443364;
        case 0x443368u: goto label_443368;
        case 0x44336cu: goto label_44336c;
        case 0x443370u: goto label_443370;
        case 0x443374u: goto label_443374;
        case 0x443378u: goto label_443378;
        case 0x44337cu: goto label_44337c;
        case 0x443380u: goto label_443380;
        case 0x443384u: goto label_443384;
        case 0x443388u: goto label_443388;
        case 0x44338cu: goto label_44338c;
        case 0x443390u: goto label_443390;
        case 0x443394u: goto label_443394;
        case 0x443398u: goto label_443398;
        case 0x44339cu: goto label_44339c;
        case 0x4433a0u: goto label_4433a0;
        case 0x4433a4u: goto label_4433a4;
        case 0x4433a8u: goto label_4433a8;
        case 0x4433acu: goto label_4433ac;
        case 0x4433b0u: goto label_4433b0;
        case 0x4433b4u: goto label_4433b4;
        case 0x4433b8u: goto label_4433b8;
        case 0x4433bcu: goto label_4433bc;
        case 0x4433c0u: goto label_4433c0;
        case 0x4433c4u: goto label_4433c4;
        case 0x4433c8u: goto label_4433c8;
        case 0x4433ccu: goto label_4433cc;
        case 0x4433d0u: goto label_4433d0;
        case 0x4433d4u: goto label_4433d4;
        case 0x4433d8u: goto label_4433d8;
        case 0x4433dcu: goto label_4433dc;
        case 0x4433e0u: goto label_4433e0;
        case 0x4433e4u: goto label_4433e4;
        case 0x4433e8u: goto label_4433e8;
        case 0x4433ecu: goto label_4433ec;
        case 0x4433f0u: goto label_4433f0;
        case 0x4433f4u: goto label_4433f4;
        case 0x4433f8u: goto label_4433f8;
        case 0x4433fcu: goto label_4433fc;
        case 0x443400u: goto label_443400;
        case 0x443404u: goto label_443404;
        case 0x443408u: goto label_443408;
        case 0x44340cu: goto label_44340c;
        case 0x443410u: goto label_443410;
        case 0x443414u: goto label_443414;
        case 0x443418u: goto label_443418;
        case 0x44341cu: goto label_44341c;
        case 0x443420u: goto label_443420;
        case 0x443424u: goto label_443424;
        case 0x443428u: goto label_443428;
        case 0x44342cu: goto label_44342c;
        case 0x443430u: goto label_443430;
        case 0x443434u: goto label_443434;
        case 0x443438u: goto label_443438;
        case 0x44343cu: goto label_44343c;
        case 0x443440u: goto label_443440;
        case 0x443444u: goto label_443444;
        case 0x443448u: goto label_443448;
        case 0x44344cu: goto label_44344c;
        case 0x443450u: goto label_443450;
        case 0x443454u: goto label_443454;
        case 0x443458u: goto label_443458;
        case 0x44345cu: goto label_44345c;
        case 0x443460u: goto label_443460;
        case 0x443464u: goto label_443464;
        case 0x443468u: goto label_443468;
        case 0x44346cu: goto label_44346c;
        case 0x443470u: goto label_443470;
        case 0x443474u: goto label_443474;
        case 0x443478u: goto label_443478;
        case 0x44347cu: goto label_44347c;
        case 0x443480u: goto label_443480;
        case 0x443484u: goto label_443484;
        case 0x443488u: goto label_443488;
        case 0x44348cu: goto label_44348c;
        case 0x443490u: goto label_443490;
        case 0x443494u: goto label_443494;
        case 0x443498u: goto label_443498;
        case 0x44349cu: goto label_44349c;
        case 0x4434a0u: goto label_4434a0;
        case 0x4434a4u: goto label_4434a4;
        case 0x4434a8u: goto label_4434a8;
        case 0x4434acu: goto label_4434ac;
        case 0x4434b0u: goto label_4434b0;
        case 0x4434b4u: goto label_4434b4;
        case 0x4434b8u: goto label_4434b8;
        case 0x4434bcu: goto label_4434bc;
        case 0x4434c0u: goto label_4434c0;
        case 0x4434c4u: goto label_4434c4;
        case 0x4434c8u: goto label_4434c8;
        case 0x4434ccu: goto label_4434cc;
        case 0x4434d0u: goto label_4434d0;
        case 0x4434d4u: goto label_4434d4;
        case 0x4434d8u: goto label_4434d8;
        case 0x4434dcu: goto label_4434dc;
        case 0x4434e0u: goto label_4434e0;
        case 0x4434e4u: goto label_4434e4;
        case 0x4434e8u: goto label_4434e8;
        case 0x4434ecu: goto label_4434ec;
        case 0x4434f0u: goto label_4434f0;
        case 0x4434f4u: goto label_4434f4;
        case 0x4434f8u: goto label_4434f8;
        case 0x4434fcu: goto label_4434fc;
        case 0x443500u: goto label_443500;
        case 0x443504u: goto label_443504;
        case 0x443508u: goto label_443508;
        case 0x44350cu: goto label_44350c;
        case 0x443510u: goto label_443510;
        case 0x443514u: goto label_443514;
        case 0x443518u: goto label_443518;
        case 0x44351cu: goto label_44351c;
        case 0x443520u: goto label_443520;
        case 0x443524u: goto label_443524;
        case 0x443528u: goto label_443528;
        case 0x44352cu: goto label_44352c;
        case 0x443530u: goto label_443530;
        case 0x443534u: goto label_443534;
        case 0x443538u: goto label_443538;
        case 0x44353cu: goto label_44353c;
        case 0x443540u: goto label_443540;
        case 0x443544u: goto label_443544;
        case 0x443548u: goto label_443548;
        case 0x44354cu: goto label_44354c;
        case 0x443550u: goto label_443550;
        case 0x443554u: goto label_443554;
        case 0x443558u: goto label_443558;
        case 0x44355cu: goto label_44355c;
        case 0x443560u: goto label_443560;
        case 0x443564u: goto label_443564;
        case 0x443568u: goto label_443568;
        case 0x44356cu: goto label_44356c;
        case 0x443570u: goto label_443570;
        case 0x443574u: goto label_443574;
        case 0x443578u: goto label_443578;
        case 0x44357cu: goto label_44357c;
        case 0x443580u: goto label_443580;
        case 0x443584u: goto label_443584;
        case 0x443588u: goto label_443588;
        case 0x44358cu: goto label_44358c;
        case 0x443590u: goto label_443590;
        case 0x443594u: goto label_443594;
        case 0x443598u: goto label_443598;
        case 0x44359cu: goto label_44359c;
        case 0x4435a0u: goto label_4435a0;
        case 0x4435a4u: goto label_4435a4;
        case 0x4435a8u: goto label_4435a8;
        case 0x4435acu: goto label_4435ac;
        case 0x4435b0u: goto label_4435b0;
        case 0x4435b4u: goto label_4435b4;
        case 0x4435b8u: goto label_4435b8;
        case 0x4435bcu: goto label_4435bc;
        case 0x4435c0u: goto label_4435c0;
        case 0x4435c4u: goto label_4435c4;
        case 0x4435c8u: goto label_4435c8;
        case 0x4435ccu: goto label_4435cc;
        case 0x4435d0u: goto label_4435d0;
        case 0x4435d4u: goto label_4435d4;
        case 0x4435d8u: goto label_4435d8;
        case 0x4435dcu: goto label_4435dc;
        case 0x4435e0u: goto label_4435e0;
        case 0x4435e4u: goto label_4435e4;
        case 0x4435e8u: goto label_4435e8;
        case 0x4435ecu: goto label_4435ec;
        case 0x4435f0u: goto label_4435f0;
        case 0x4435f4u: goto label_4435f4;
        case 0x4435f8u: goto label_4435f8;
        case 0x4435fcu: goto label_4435fc;
        case 0x443600u: goto label_443600;
        case 0x443604u: goto label_443604;
        case 0x443608u: goto label_443608;
        case 0x44360cu: goto label_44360c;
        case 0x443610u: goto label_443610;
        case 0x443614u: goto label_443614;
        case 0x443618u: goto label_443618;
        case 0x44361cu: goto label_44361c;
        case 0x443620u: goto label_443620;
        case 0x443624u: goto label_443624;
        case 0x443628u: goto label_443628;
        case 0x44362cu: goto label_44362c;
        case 0x443630u: goto label_443630;
        case 0x443634u: goto label_443634;
        case 0x443638u: goto label_443638;
        case 0x44363cu: goto label_44363c;
        case 0x443640u: goto label_443640;
        case 0x443644u: goto label_443644;
        case 0x443648u: goto label_443648;
        case 0x44364cu: goto label_44364c;
        case 0x443650u: goto label_443650;
        case 0x443654u: goto label_443654;
        case 0x443658u: goto label_443658;
        case 0x44365cu: goto label_44365c;
        case 0x443660u: goto label_443660;
        case 0x443664u: goto label_443664;
        case 0x443668u: goto label_443668;
        case 0x44366cu: goto label_44366c;
        case 0x443670u: goto label_443670;
        case 0x443674u: goto label_443674;
        case 0x443678u: goto label_443678;
        case 0x44367cu: goto label_44367c;
        case 0x443680u: goto label_443680;
        case 0x443684u: goto label_443684;
        case 0x443688u: goto label_443688;
        case 0x44368cu: goto label_44368c;
        case 0x443690u: goto label_443690;
        case 0x443694u: goto label_443694;
        case 0x443698u: goto label_443698;
        case 0x44369cu: goto label_44369c;
        case 0x4436a0u: goto label_4436a0;
        case 0x4436a4u: goto label_4436a4;
        case 0x4436a8u: goto label_4436a8;
        case 0x4436acu: goto label_4436ac;
        case 0x4436b0u: goto label_4436b0;
        case 0x4436b4u: goto label_4436b4;
        case 0x4436b8u: goto label_4436b8;
        case 0x4436bcu: goto label_4436bc;
        case 0x4436c0u: goto label_4436c0;
        case 0x4436c4u: goto label_4436c4;
        case 0x4436c8u: goto label_4436c8;
        case 0x4436ccu: goto label_4436cc;
        case 0x4436d0u: goto label_4436d0;
        case 0x4436d4u: goto label_4436d4;
        case 0x4436d8u: goto label_4436d8;
        case 0x4436dcu: goto label_4436dc;
        case 0x4436e0u: goto label_4436e0;
        case 0x4436e4u: goto label_4436e4;
        case 0x4436e8u: goto label_4436e8;
        case 0x4436ecu: goto label_4436ec;
        case 0x4436f0u: goto label_4436f0;
        case 0x4436f4u: goto label_4436f4;
        case 0x4436f8u: goto label_4436f8;
        case 0x4436fcu: goto label_4436fc;
        case 0x443700u: goto label_443700;
        case 0x443704u: goto label_443704;
        case 0x443708u: goto label_443708;
        case 0x44370cu: goto label_44370c;
        case 0x443710u: goto label_443710;
        case 0x443714u: goto label_443714;
        case 0x443718u: goto label_443718;
        case 0x44371cu: goto label_44371c;
        case 0x443720u: goto label_443720;
        case 0x443724u: goto label_443724;
        case 0x443728u: goto label_443728;
        case 0x44372cu: goto label_44372c;
        case 0x443730u: goto label_443730;
        case 0x443734u: goto label_443734;
        case 0x443738u: goto label_443738;
        case 0x44373cu: goto label_44373c;
        case 0x443740u: goto label_443740;
        case 0x443744u: goto label_443744;
        case 0x443748u: goto label_443748;
        case 0x44374cu: goto label_44374c;
        case 0x443750u: goto label_443750;
        case 0x443754u: goto label_443754;
        case 0x443758u: goto label_443758;
        case 0x44375cu: goto label_44375c;
        case 0x443760u: goto label_443760;
        case 0x443764u: goto label_443764;
        case 0x443768u: goto label_443768;
        case 0x44376cu: goto label_44376c;
        case 0x443770u: goto label_443770;
        case 0x443774u: goto label_443774;
        case 0x443778u: goto label_443778;
        case 0x44377cu: goto label_44377c;
        case 0x443780u: goto label_443780;
        case 0x443784u: goto label_443784;
        case 0x443788u: goto label_443788;
        case 0x44378cu: goto label_44378c;
        case 0x443790u: goto label_443790;
        case 0x443794u: goto label_443794;
        default: break;
    }

    ctx->pc = 0x443068u;

label_443068:
    // 0x443068: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44306c:
    // 0x44306c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44306cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_443070:
    // 0x443070: 0x24421088  addiu       $v0, $v0, 0x1088
    ctx->pc = 0x443070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4232));
label_443074:
    // 0x443074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x443074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_443078:
    // 0x443078: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x443078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44307c:
    // 0x44307c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_443080:
    if (ctx->pc == 0x443080u) {
        ctx->pc = 0x443080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44307Cu;
        // 0x443080: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443084u;
        goto label_443084;
    }
    ctx->pc = 0x44307Cu;
    {
        const bool branch_taken_0x44307c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x443080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44307Cu;
        // 0x443080: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44307c) {
            ctx->pc = 0x44308Cu;
            goto label_44308c;
        }
    }
    ctx->pc = 0x443084u;
label_443084:
    // 0x443084: 0xc1f203e  jal         func_7C80F8
label_443088:
    if (ctx->pc == 0x443088u) {
        ctx->pc = 0x44308Cu;
        goto label_44308c;
    }
    ctx->pc = 0x443084u;
    SET_GPR_U32(ctx, 31, 0x44308Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x443084u, 0x44308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44308Cu;
label_44308c:
    // 0x44308c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44308cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_443090:
    // 0x443090: 0x3e00008  jr          $ra
label_443094:
    if (ctx->pc == 0x443094u) {
        ctx->pc = 0x443094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443090u;
        // 0x443094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443098u;
        goto label_443098;
    }
    ctx->pc = 0x443090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443090u;
        // 0x443094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443098u;
label_443098:
    // 0x443098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x443098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44309c:
    // 0x44309c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4430a0:
    // 0x4430a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4430a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4430a4:
    // 0x4430a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4430a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4430a8:
    // 0x4430a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4430a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4430ac:
    // 0x4430ac: 0xc115ad6  jal         func_456B58
label_4430b0:
    if (ctx->pc == 0x4430B0u) {
        ctx->pc = 0x4430B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430ACu;
        // 0x4430b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430B4u;
        goto label_4430b4;
    }
    ctx->pc = 0x4430ACu;
    SET_GPR_U32(ctx, 31, 0x4430B4u);
    ctx->pc = 0x4430B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4430ACu;
    // 0x4430b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4430ACu, 0x4430B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4430B4u;
label_4430b4:
    // 0x4430b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4430b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4430b8:
    // 0x4430b8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4430b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4430bc:
    // 0x4430bc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4430bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4430c0:
    // 0x4430c0: 0xa0f809  jalr        $a1
label_4430c4:
    if (ctx->pc == 0x4430C4u) {
        ctx->pc = 0x4430C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430C0u;
        // 0x4430c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430C8u;
        goto label_4430c8;
    }
    ctx->pc = 0x4430C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4430C8u);
        ctx->pc = 0x4430C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430C0u;
        // 0x4430c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4430C0u, 0x4430C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4430C8u;
label_4430c8:
    // 0x4430c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4430c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4430cc:
    // 0x4430cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4430ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4430d0:
    // 0x4430d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4430d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4430d4:
    // 0x4430d4: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x4430d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_4430d8:
    // 0x4430d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4430d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4430dc:
    // 0x4430dc: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4430dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4430e0:
    // 0x4430e0: 0xe0f809  jalr        $a3
label_4430e4:
    if (ctx->pc == 0x4430E4u) {
        ctx->pc = 0x4430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430E0u;
        // 0x4430e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430E8u;
        goto label_4430e8;
    }
    ctx->pc = 0x4430E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4430E8u);
        ctx->pc = 0x4430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430E0u;
        // 0x4430e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4430E0u, 0x4430E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4430E8u;
label_4430e8:
    // 0x4430e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4430e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4430ec:
    // 0x4430ec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4430ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4430f0:
    // 0x4430f0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4430f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4430f4:
    // 0x4430f4: 0xa0f809  jalr        $a1
label_4430f8:
    if (ctx->pc == 0x4430F8u) {
        ctx->pc = 0x4430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430F4u;
        // 0x4430f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4430FCu;
        goto label_4430fc;
    }
    ctx->pc = 0x4430F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4430FCu);
        ctx->pc = 0x4430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4430F4u;
        // 0x4430f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4430F4u, 0x4430FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4430FCu;
label_4430fc:
    // 0x4430fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4430fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443100:
    // 0x443100: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x443100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_443104:
    // 0x443104: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_443108:
    if (ctx->pc == 0x443108u) {
        ctx->pc = 0x443108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443104u;
        // 0x443108: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44310Cu;
        goto label_44310c;
    }
    ctx->pc = 0x443104u;
    {
        const bool branch_taken_0x443104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x443108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443104u;
        // 0x443108: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443104) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x44310Cu;
label_44310c:
    // 0x44310c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x44310cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_443110:
    // 0x443110: 0x2442e530  addiu       $v0, $v0, -0x1AD0
    ctx->pc = 0x443110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960432));
label_443114:
    // 0x443114: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x443114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_443118:
    // 0x443118: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x443118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_44311c:
    // 0x44311c: 0x800008  jr          $a0
label_443120:
    if (ctx->pc == 0x443120u) {
        ctx->pc = 0x443124u;
        goto label_443124;
    }
    ctx->pc = 0x44311Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x443124u: goto label_443124;
            case 0x443130u: goto label_443130;
            case 0x44313Cu: goto label_44313c;
            case 0x443148u: goto label_443148;
            case 0x443154u: goto label_443154;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44311Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x443124u;
label_443124:
    // 0x443124: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443128:
    // 0x443128: 0x1000000c  b           . + 4 + (0xC << 2)
label_44312c:
    if (ctx->pc == 0x44312Cu) {
        ctx->pc = 0x44312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443128u;
        // 0x44312c: 0x2451e458  addiu       $s1, $v0, -0x1BA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443130u;
        goto label_443130;
    }
    ctx->pc = 0x443128u;
    {
        const bool branch_taken_0x443128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443128u;
        // 0x44312c: 0x2451e458  addiu       $s1, $v0, -0x1BA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443128) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x443130u;
label_443130:
    // 0x443130: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443134:
    // 0x443134: 0x10000009  b           . + 4 + (0x9 << 2)
label_443138:
    if (ctx->pc == 0x443138u) {
        ctx->pc = 0x443138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443134u;
        // 0x443138: 0x2451e480  addiu       $s1, $v0, -0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44313Cu;
        goto label_44313c;
    }
    ctx->pc = 0x443134u;
    {
        const bool branch_taken_0x443134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443134u;
        // 0x443138: 0x2451e480  addiu       $s1, $v0, -0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443134) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x44313Cu;
label_44313c:
    // 0x44313c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44313cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443140:
    // 0x443140: 0x10000006  b           . + 4 + (0x6 << 2)
label_443144:
    if (ctx->pc == 0x443144u) {
        ctx->pc = 0x443144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443140u;
        // 0x443144: 0x2451e4b0  addiu       $s1, $v0, -0x1B50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443148u;
        goto label_443148;
    }
    ctx->pc = 0x443140u;
    {
        const bool branch_taken_0x443140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443140u;
        // 0x443144: 0x2451e4b0  addiu       $s1, $v0, -0x1B50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443140) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x443148u;
label_443148:
    // 0x443148: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44314c:
    // 0x44314c: 0x10000003  b           . + 4 + (0x3 << 2)
label_443150:
    if (ctx->pc == 0x443150u) {
        ctx->pc = 0x443150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44314Cu;
        // 0x443150: 0x2451e4d8  addiu       $s1, $v0, -0x1B28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443154u;
        goto label_443154;
    }
    ctx->pc = 0x44314Cu;
    {
        const bool branch_taken_0x44314c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44314Cu;
        // 0x443150: 0x2451e4d8  addiu       $s1, $v0, -0x1B28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44314c) {
            ctx->pc = 0x44315Cu;
            goto label_44315c;
        }
    }
    ctx->pc = 0x443154u;
label_443154:
    // 0x443154: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_443158:
    // 0x443158: 0x2451e508  addiu       $s1, $v0, -0x1AF8
    ctx->pc = 0x443158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960392));
label_44315c:
    // 0x44315c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44315cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_443160:
    // 0x443160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x443160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_443164:
    // 0x443164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x443164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_443168:
    // 0x443168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x443168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44316c:
    // 0x44316c: 0x3e00008  jr          $ra
label_443170:
    if (ctx->pc == 0x443170u) {
        ctx->pc = 0x443170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44316Cu;
        // 0x443170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443174u;
        goto label_443174;
    }
    ctx->pc = 0x44316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44316Cu;
        // 0x443170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443174u;
label_443174:
    // 0x443174: 0x0  nop
    ctx->pc = 0x443174u;
    // NOP
label_443178:
    // 0x443178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x443178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44317c:
    // 0x44317c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44317cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_443180:
    // 0x443180: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x443180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_443184:
    // 0x443184: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x443184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_443188:
    // 0x443188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x443188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44318c:
    // 0x44318c: 0xc115ad6  jal         func_456B58
label_443190:
    if (ctx->pc == 0x443190u) {
        ctx->pc = 0x443194u;
        goto label_443194;
    }
    ctx->pc = 0x44318Cu;
    SET_GPR_U32(ctx, 31, 0x443194u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44318Cu, 0x443194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443194u;
label_443194:
    // 0x443194: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443198:
    // 0x443198: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x443198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44319c:
    // 0x44319c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44319cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4431a0:
    // 0x4431a0: 0xa0f809  jalr        $a1
label_4431a4:
    if (ctx->pc == 0x4431A4u) {
        ctx->pc = 0x4431A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431A0u;
        // 0x4431a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431A8u;
        goto label_4431a8;
    }
    ctx->pc = 0x4431A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4431A8u);
        ctx->pc = 0x4431A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431A0u;
        // 0x4431a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431A0u, 0x4431A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431A8u;
label_4431a8:
    // 0x4431a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4431a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4431ac:
    // 0x4431ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4431acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4431b0:
    // 0x4431b0: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4431b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4431b4:
    // 0x4431b4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4431b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4431b8:
    // 0x4431b8: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x4431b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4431bc:
    // 0x4431bc: 0xc0f809  jalr        $a2
label_4431c0:
    if (ctx->pc == 0x4431C0u) {
        ctx->pc = 0x4431C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431BCu;
        // 0x4431c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431C4u;
        goto label_4431c4;
    }
    ctx->pc = 0x4431BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4431C4u);
        ctx->pc = 0x4431C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431BCu;
        // 0x4431c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431BCu, 0x4431C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431C4u;
label_4431c4:
    // 0x4431c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4431c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4431c8:
    // 0x4431c8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x4431c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_4431cc:
    // 0x4431cc: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x4431ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_4431d0:
    // 0x4431d0: 0xa0f809  jalr        $a1
label_4431d4:
    if (ctx->pc == 0x4431D4u) {
        ctx->pc = 0x4431D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431D0u;
        // 0x4431d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431D8u;
        goto label_4431d8;
    }
    ctx->pc = 0x4431D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4431D8u);
        ctx->pc = 0x4431D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431D0u;
        // 0x4431d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431D0u, 0x4431D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431D8u;
label_4431d8:
    // 0x4431d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4431d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4431dc:
    // 0x4431dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4431dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4431e0:
    // 0x4431e0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4431e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4431e4:
    // 0x4431e4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4431e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4431e8:
    // 0x4431e8: 0x40f809  jalr        $v0
label_4431ec:
    if (ctx->pc == 0x4431ECu) {
        ctx->pc = 0x4431ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431E8u;
        // 0x4431ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431F0u;
        goto label_4431f0;
    }
    ctx->pc = 0x4431E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4431F0u);
        ctx->pc = 0x4431ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431E8u;
        // 0x4431ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431E8u, 0x4431F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431F0u;
label_4431f0:
    // 0x4431f0: 0xc1162f4  jal         func_458BD0
label_4431f4:
    if (ctx->pc == 0x4431F4u) {
        ctx->pc = 0x4431F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431F0u;
        // 0x4431f4: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431F8u;
        goto label_4431f8;
    }
    ctx->pc = 0x4431F0u;
    SET_GPR_U32(ctx, 31, 0x4431F8u);
    ctx->pc = 0x4431F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4431F0u;
    // 0x4431f4: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458BD0u, 0x4431F0u, 0x4431F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4431F8u;
label_4431f8:
    // 0x4431f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4431f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4431fc:
    // 0x4431fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4431fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_443200:
    // 0x443200: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443204:
    // 0x443204: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x443204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_443208:
    // 0x443208: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x443208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_44320c:
    // 0x44320c: 0x60f809  jalr        $v1
label_443210:
    if (ctx->pc == 0x443210u) {
        ctx->pc = 0x443210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44320Cu;
        // 0x443210: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443214u;
        goto label_443214;
    }
    ctx->pc = 0x44320Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443214u);
        ctx->pc = 0x443210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44320Cu;
        // 0x443210: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44320Cu, 0x443214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443214u;
label_443214:
    // 0x443214: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x443214u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443218:
    // 0x443218: 0x86120030  lh          $s2, 0x30($s0)
    ctx->pc = 0x443218u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_44321c:
    // 0x44321c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x44321cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_443220:
    // 0x443220: 0xc1171a0  jal         func_45C680
label_443224:
    if (ctx->pc == 0x443224u) {
        ctx->pc = 0x443224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443220u;
        // 0x443224: 0x2329021  addu        $s2, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443228u;
        goto label_443228;
    }
    ctx->pc = 0x443220u;
    SET_GPR_U32(ctx, 31, 0x443228u);
    ctx->pc = 0x443224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443220u;
    // 0x443224: 0x2329021  addu        $s2, $s1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x443220u, 0x443228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443228u;
label_443228:
    // 0x443228: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44322c:
    // 0x44322c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x44322cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_443230:
    // 0x443230: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x443230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_443234:
    // 0x443234: 0xa0f809  jalr        $a1
label_443238:
    if (ctx->pc == 0x443238u) {
        ctx->pc = 0x443238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443234u;
        // 0x443238: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44323Cu;
        goto label_44323c;
    }
    ctx->pc = 0x443234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44323Cu);
        ctx->pc = 0x443238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443234u;
        // 0x443238: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443234u, 0x44323Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44323Cu;
label_44323c:
    // 0x44323c: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x44323cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443240:
    // 0x443240: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x443240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443244:
    // 0x443244: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443248:
    // 0x443248: 0x8ca5e834  lw          $a1, -0x17CC($a1)
    ctx->pc = 0x443248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961204)));
label_44324c:
    // 0x44324c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44324cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443250:
    // 0x443250: 0x100f809  jalr        $t0
label_443254:
    if (ctx->pc == 0x443254u) {
        ctx->pc = 0x443254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443250u;
        // 0x443254: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443258u;
        goto label_443258;
    }
    ctx->pc = 0x443250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x443258u);
        ctx->pc = 0x443254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443250u;
        // 0x443254: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443250u, 0x443258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443258u;
label_443258:
    // 0x443258: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x443258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44325c:
    // 0x44325c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44325cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_443260:
    // 0x443260: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443264:
    // 0x443264: 0x8ca5e80c  lw          $a1, -0x17F4($a1)
    ctx->pc = 0x443264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961164)));
label_443268:
    // 0x443268: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x443268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44326c:
    // 0x44326c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44326cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_443270:
    // 0x443270: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x443270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_443274:
    // 0x443274: 0x40f809  jalr        $v0
label_443278:
    if (ctx->pc == 0x443278u) {
        ctx->pc = 0x443278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443274u;
        // 0x443278: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44327Cu;
        goto label_44327c;
    }
    ctx->pc = 0x443274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44327Cu);
        ctx->pc = 0x443278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443274u;
        // 0x443278: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443274u, 0x44327Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44327Cu;
label_44327c:
    // 0x44327c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44327cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_443280:
    // 0x443280: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x443280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_443284:
    // 0x443284: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x443284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_443288:
    // 0x443288: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x443288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44328c:
    // 0x44328c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_443290:
    // 0x443290: 0x3e00008  jr          $ra
label_443294:
    if (ctx->pc == 0x443294u) {
        ctx->pc = 0x443294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443290u;
        // 0x443294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443298u;
        goto label_443298;
    }
    ctx->pc = 0x443290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443290u;
        // 0x443294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443298u;
label_443298:
    // 0x443298: 0x3e00008  jr          $ra
label_44329c:
    if (ctx->pc == 0x44329Cu) {
        ctx->pc = 0x44329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443298u;
        // 0x44329c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4432A0u;
        goto label_4432a0;
    }
    ctx->pc = 0x443298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443298u;
        // 0x44329c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4432A0u;
label_4432a0:
    // 0x4432a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4432a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4432a4:
    // 0x4432a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4432a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4432a8:
    // 0x4432a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4432a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_4432ac:
    // 0x4432ac: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x4432acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4432b0:
    // 0x4432b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4432b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4432b4:
    // 0x4432b4: 0x40f809  jalr        $v0
label_4432b8:
    if (ctx->pc == 0x4432B8u) {
        ctx->pc = 0x4432B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432B4u;
        // 0x4432b8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4432BCu;
        goto label_4432bc;
    }
    ctx->pc = 0x4432B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4432BCu);
        ctx->pc = 0x4432B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432B4u;
        // 0x4432b8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4432B4u, 0x4432BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4432BCu;
label_4432bc:
    // 0x4432bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4432bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4432c0:
    // 0x4432c0: 0x3e00008  jr          $ra
label_4432c4:
    if (ctx->pc == 0x4432C4u) {
        ctx->pc = 0x4432C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432C0u;
        // 0x4432c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4432C8u;
        goto label_4432c8;
    }
    ctx->pc = 0x4432C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4432C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432C0u;
        // 0x4432c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4432C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4432C8u;
label_4432c8:
    // 0x4432c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4432c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_4432cc:
    // 0x4432cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4432ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4432d0:
    // 0x4432d0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4432d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_4432d4:
    // 0x4432d4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4432d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_4432d8:
    // 0x4432d8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x4432d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4432dc:
    // 0x4432dc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4432dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_4432e0:
    // 0x4432e0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x4432e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4432e4:
    // 0x4432e4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4432e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_4432e8:
    // 0x4432e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4432e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_4432ec:
    // 0x4432ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4432ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_4432f0:
    // 0x4432f0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4432f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_4432f4:
    // 0x4432f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4432f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_4432f8:
    // 0x4432f8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4432f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_4432fc:
    // 0x4432fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4432fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_443300:
    // 0x443300: 0x13c20004  beq         $fp, $v0, . + 4 + (0x4 << 2)
label_443304:
    if (ctx->pc == 0x443304u) {
        ctx->pc = 0x443304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443300u;
        // 0x443304: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443308u;
        goto label_443308;
    }
    ctx->pc = 0x443300u;
    {
        const bool branch_taken_0x443300 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x443304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443300u;
        // 0x443304: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443300) {
            ctx->pc = 0x443314u;
            goto label_443314;
        }
    }
    ctx->pc = 0x443308u;
label_443308:
    // 0x443308: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x443308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_44330c:
    // 0x44330c: 0x17c20117  bne         $fp, $v0, . + 4 + (0x117 << 2)
label_443310:
    if (ctx->pc == 0x443310u) {
        ctx->pc = 0x443310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44330Cu;
        // 0x443310: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443314u;
        goto label_443314;
    }
    ctx->pc = 0x44330Cu;
    {
        const bool branch_taken_0x44330c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x443310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44330Cu;
        // 0x443310: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44330c) {
            ctx->pc = 0x44376Cu;
            goto label_44376c;
        }
    }
    ctx->pc = 0x443314u;
label_443314:
    // 0x443314: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x443314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_443318:
    // 0x443318: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x443318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44331c:
    // 0x44331c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_443320:
    // 0x443320: 0x40f809  jalr        $v0
label_443324:
    if (ctx->pc == 0x443324u) {
        ctx->pc = 0x443324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443320u;
        // 0x443324: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443328u;
        goto label_443328;
    }
    ctx->pc = 0x443320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443328u);
        ctx->pc = 0x443324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443320u;
        // 0x443324: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443320u, 0x443328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443328u;
label_443328:
    // 0x443328: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44332c:
    // 0x44332c: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x44332cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_443330:
    // 0x443330: 0xc1eb932  jal         func_7AE4C8
label_443334:
    if (ctx->pc == 0x443334u) {
        ctx->pc = 0x443334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443330u;
        // 0x443334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443338u;
        goto label_443338;
    }
    ctx->pc = 0x443330u;
    SET_GPR_U32(ctx, 31, 0x443338u);
    ctx->pc = 0x443334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443330u;
    // 0x443334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x443330u, 0x443338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443338u;
label_443338:
    // 0x443338: 0x1440010c  bnez        $v0, . + 4 + (0x10C << 2)
label_44333c:
    if (ctx->pc == 0x44333Cu) {
        ctx->pc = 0x44333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443338u;
        // 0x44333c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443340u;
        goto label_443340;
    }
    ctx->pc = 0x443338u;
    {
        const bool branch_taken_0x443338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443338u;
        // 0x44333c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443338) {
            ctx->pc = 0x44376Cu;
            goto label_44376c;
        }
    }
    ctx->pc = 0x443340u;
label_443340:
    // 0x443340: 0xc115ad6  jal         func_456B58
label_443344:
    if (ctx->pc == 0x443344u) {
        ctx->pc = 0x443348u;
        goto label_443348;
    }
    ctx->pc = 0x443340u;
    SET_GPR_U32(ctx, 31, 0x443348u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x443340u, 0x443348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443348u;
label_443348:
    // 0x443348: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44334c:
    // 0x44334c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44334cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_443350:
    // 0x443350: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x443350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_443354:
    // 0x443354: 0xa0f809  jalr        $a1
label_443358:
    if (ctx->pc == 0x443358u) {
        ctx->pc = 0x443358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443354u;
        // 0x443358: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44335Cu;
        goto label_44335c;
    }
    ctx->pc = 0x443354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44335Cu);
        ctx->pc = 0x443358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443354u;
        // 0x443358: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443354u, 0x44335Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44335Cu;
label_44335c:
    // 0x44335c: 0xc0df54c  jal         func_37D530
label_443360:
    if (ctx->pc == 0x443360u) {
        ctx->pc = 0x443360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44335Cu;
        // 0x443360: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443364u;
        goto label_443364;
    }
    ctx->pc = 0x44335Cu;
    SET_GPR_U32(ctx, 31, 0x443364u);
    ctx->pc = 0x443360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44335Cu;
    // 0x443360: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44335Cu, 0x443364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443364u;
label_443364:
    // 0x443364: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443368:
    // 0x443368: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x443368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44336c:
    // 0x44336c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44336cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_443370:
    // 0x443370: 0xa0f809  jalr        $a1
label_443374:
    if (ctx->pc == 0x443374u) {
        ctx->pc = 0x443374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443370u;
        // 0x443374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443378u;
        goto label_443378;
    }
    ctx->pc = 0x443370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x443378u);
        ctx->pc = 0x443374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443370u;
        // 0x443374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443370u, 0x443378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443378u;
label_443378:
    // 0x443378: 0xc0df54c  jal         func_37D530
label_44337c:
    if (ctx->pc == 0x44337Cu) {
        ctx->pc = 0x44337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443378u;
        // 0x44337c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443380u;
        goto label_443380;
    }
    ctx->pc = 0x443378u;
    SET_GPR_U32(ctx, 31, 0x443380u);
    ctx->pc = 0x44337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443378u;
    // 0x44337c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x443378u, 0x443380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443380u;
label_443380:
    // 0x443380: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443384:
    // 0x443384: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x443384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_443388:
    // 0x443388: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x443388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44338c:
    // 0x44338c: 0xa0f809  jalr        $a1
label_443390:
    if (ctx->pc == 0x443390u) {
        ctx->pc = 0x443390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44338Cu;
        // 0x443390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443394u;
        goto label_443394;
    }
    ctx->pc = 0x44338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x443394u);
        ctx->pc = 0x443390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44338Cu;
        // 0x443390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44338Cu, 0x443394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443394u;
label_443394:
    // 0x443394: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x443394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_443398:
    // 0x443398: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44339c:
    // 0x44339c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44339cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4433a0:
    // 0x4433a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4433a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4433a4:
    // 0x4433a4: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x4433a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_4433a8:
    // 0x4433a8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4433a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4433ac:
    // 0x4433ac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4433acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4433b0:
    // 0x4433b0: 0x40f809  jalr        $v0
label_4433b4:
    if (ctx->pc == 0x4433B4u) {
        ctx->pc = 0x4433B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4433B0u;
        // 0x4433b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4433B8u;
        goto label_4433b8;
    }
    ctx->pc = 0x4433B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4433B8u);
        ctx->pc = 0x4433B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4433B0u;
        // 0x4433b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4433B0u, 0x4433B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4433B8u;
label_4433b8:
    // 0x4433b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4433b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4433bc:
    // 0x4433bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4433bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4433c0:
    // 0x4433c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4433c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4433c4:
    // 0x4433c4: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4433c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4433c8:
    // 0x4433c8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4433c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4433cc:
    // 0x4433cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4433ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4433d0:
    // 0x4433d0: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x4433d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_4433d4:
    // 0x4433d4: 0x40f809  jalr        $v0
label_4433d8:
    if (ctx->pc == 0x4433D8u) {
        ctx->pc = 0x4433D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4433D4u;
        // 0x4433d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4433DCu;
        goto label_4433dc;
    }
    ctx->pc = 0x4433D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4433DCu);
        ctx->pc = 0x4433D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4433D4u;
        // 0x4433d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4433D4u, 0x4433DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4433DCu;
label_4433dc:
    // 0x4433dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4433dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4433e0:
    // 0x4433e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4433e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4433e4:
    // 0x4433e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4433e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4433e8:
    // 0x4433e8: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4433e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4433ec:
    // 0x4433ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4433ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4433f0:
    // 0x4433f0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4433f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4433f4:
    // 0x4433f4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4433f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4433f8:
    // 0x4433f8: 0x40f809  jalr        $v0
label_4433fc:
    if (ctx->pc == 0x4433FCu) {
        ctx->pc = 0x4433FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4433F8u;
        // 0x4433fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443400u;
        goto label_443400;
    }
    ctx->pc = 0x4433F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443400u);
        ctx->pc = 0x4433FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4433F8u;
        // 0x4433fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4433F8u, 0x443400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443400u;
label_443400:
    // 0x443400: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x443400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443404:
    // 0x443404: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x443404u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443408:
    // 0x443408: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44340c:
    // 0x44340c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44340cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443410:
    // 0x443410: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x443410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_443414:
    // 0x443414: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x443414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_443418:
    // 0x443418: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x443418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44341c:
    // 0x44341c: 0x40f809  jalr        $v0
label_443420:
    if (ctx->pc == 0x443420u) {
        ctx->pc = 0x443420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44341Cu;
        // 0x443420: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443424u;
        goto label_443424;
    }
    ctx->pc = 0x44341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443424u);
        ctx->pc = 0x443420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44341Cu;
        // 0x443420: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44341Cu, 0x443424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443424u;
label_443424:
    // 0x443424: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x443424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443428:
    // 0x443428: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x443428u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44342c:
    // 0x44342c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44342cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443430:
    // 0x443430: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443434:
    // 0x443434: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x443434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_443438:
    // 0x443438: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x443438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44343c:
    // 0x44343c: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44343cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_443440:
    // 0x443440: 0x40f809  jalr        $v0
label_443444:
    if (ctx->pc == 0x443444u) {
        ctx->pc = 0x443444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443440u;
        // 0x443444: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443448u;
        goto label_443448;
    }
    ctx->pc = 0x443440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443448u);
        ctx->pc = 0x443444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443440u;
        // 0x443444: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443440u, 0x443448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443448u;
label_443448:
    // 0x443448: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x443448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_44344c:
    // 0x44344c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x44344cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443450:
    // 0x443450: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x443450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_443454:
    // 0x443454: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x443454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_443458:
    // 0x443458: 0x40f809  jalr        $v0
label_44345c:
    if (ctx->pc == 0x44345Cu) {
        ctx->pc = 0x44345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443458u;
        // 0x44345c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443460u;
        goto label_443460;
    }
    ctx->pc = 0x443458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443460u);
        ctx->pc = 0x44345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443458u;
        // 0x44345c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443458u, 0x443460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443460u;
label_443460:
    // 0x443460: 0x12e0009d  beqz        $s7, . + 4 + (0x9D << 2)
label_443464:
    if (ctx->pc == 0x443464u) {
        ctx->pc = 0x443464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443460u;
        // 0x443464: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443468u;
        goto label_443468;
    }
    ctx->pc = 0x443460u;
    {
        const bool branch_taken_0x443460 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x443464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443460u;
        // 0x443464: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443460) {
            ctx->pc = 0x4436D8u;
            goto label_4436d8;
        }
    }
    ctx->pc = 0x443468u;
label_443468:
    // 0x443468: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x443468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_44346c:
    // 0x44346c: 0x13c200be  beq         $fp, $v0, . + 4 + (0xBE << 2)
label_443470:
    if (ctx->pc == 0x443470u) {
        ctx->pc = 0x443470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44346Cu;
        // 0x443470: 0x2642fffc  addiu       $v0, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443474u;
        goto label_443474;
    }
    ctx->pc = 0x44346Cu;
    {
        const bool branch_taken_0x44346c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x443470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44346Cu;
        // 0x443470: 0x2642fffc  addiu       $v0, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44346c) {
            ctx->pc = 0x443768u;
            goto label_443768;
        }
    }
    ctx->pc = 0x443474u;
label_443474:
    // 0x443474: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x443474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_443478:
    // 0x443478: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_44347c:
    if (ctx->pc == 0x44347Cu) {
        ctx->pc = 0x44347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443478u;
        // 0x44347c: 0x8f85298c  lw          $a1, 0x298C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443480u;
        goto label_443480;
    }
    ctx->pc = 0x443478u;
    {
        const bool branch_taken_0x443478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443478u;
        // 0x44347c: 0x8f85298c  lw          $a1, 0x298C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443478) {
            ctx->pc = 0x4434B0u;
            goto label_4434b0;
        }
    }
    ctx->pc = 0x443480u;
label_443480:
    // 0x443480: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x443480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443484:
    // 0x443484: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x443484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_443488:
    // 0x443488: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x443488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44348c:
    // 0x44348c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44348cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_443490:
    // 0x443490: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x443490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_443494:
    // 0x443494: 0x40f809  jalr        $v0
label_443498:
    if (ctx->pc == 0x443498u) {
        ctx->pc = 0x443498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443494u;
        // 0x443498: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44349Cu;
        goto label_44349c;
    }
    ctx->pc = 0x443494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44349Cu);
        ctx->pc = 0x443498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443494u;
        // 0x443498: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443494u, 0x44349Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44349Cu;
label_44349c:
    // 0x44349c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44349cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4434a0:
    // 0x4434a0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4434a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4434a4:
    // 0x4434a4: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x4434a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4434a8:
    // 0x4434a8: 0xa0f809  jalr        $a1
label_4434ac:
    if (ctx->pc == 0x4434ACu) {
        ctx->pc = 0x4434ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434A8u;
        // 0x4434ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4434B0u;
        goto label_4434b0;
    }
    ctx->pc = 0x4434A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4434B0u);
        ctx->pc = 0x4434ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434A8u;
        // 0x4434ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4434A8u, 0x4434B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4434B0u;
label_4434b0:
    // 0x4434b0: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
label_4434b4:
    if (ctx->pc == 0x4434B4u) {
        ctx->pc = 0x4434B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434B0u;
        // 0x4434b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4434B8u;
        goto label_4434b8;
    }
    ctx->pc = 0x4434B0u;
    {
        const bool branch_taken_0x4434b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4434B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434B0u;
        // 0x4434b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4434b0) {
            ctx->pc = 0x443518u;
            goto label_443518;
        }
    }
    ctx->pc = 0x4434B8u;
label_4434b8:
    // 0x4434b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4434b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4434bc:
    // 0x4434bc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4434bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4434c0:
    // 0x4434c0: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4434c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4434c4:
    // 0x4434c4: 0x60f809  jalr        $v1
label_4434c8:
    if (ctx->pc == 0x4434C8u) {
        ctx->pc = 0x4434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434C4u;
        // 0x4434c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4434CCu;
        goto label_4434cc;
    }
    ctx->pc = 0x4434C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4434CCu);
        ctx->pc = 0x4434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434C4u;
        // 0x4434c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4434C4u, 0x4434CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4434CCu;
label_4434cc:
    // 0x4434cc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4434ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4434d0:
    // 0x4434d0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4434d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4434d4:
    // 0x4434d4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4434d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4434d8:
    // 0x4434d8: 0x60f809  jalr        $v1
label_4434dc:
    if (ctx->pc == 0x4434DCu) {
        ctx->pc = 0x4434DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434D8u;
        // 0x4434dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4434E0u;
        goto label_4434e0;
    }
    ctx->pc = 0x4434D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4434E0u);
        ctx->pc = 0x4434DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434D8u;
        // 0x4434dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4434D8u, 0x4434E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4434E0u;
label_4434e0:
    // 0x4434e0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4434e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4434e4:
    // 0x4434e4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4434e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4434e8:
    // 0x4434e8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4434e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4434ec:
    // 0x4434ec: 0x60f809  jalr        $v1
label_4434f0:
    if (ctx->pc == 0x4434F0u) {
        ctx->pc = 0x4434F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434ECu;
        // 0x4434f0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4434F4u;
        goto label_4434f4;
    }
    ctx->pc = 0x4434ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4434F4u);
        ctx->pc = 0x4434F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4434ECu;
        // 0x4434f0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4434ECu, 0x4434F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4434F4u;
label_4434f4:
    // 0x4434f4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4434f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4434f8:
    // 0x4434f8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4434f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4434fc:
    // 0x4434fc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4434fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_443500:
    // 0x443500: 0x60f809  jalr        $v1
label_443504:
    if (ctx->pc == 0x443504u) {
        ctx->pc = 0x443504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443500u;
        // 0x443504: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443508u;
        goto label_443508;
    }
    ctx->pc = 0x443500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443508u);
        ctx->pc = 0x443504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443500u;
        // 0x443504: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443500u, 0x443508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443508u;
label_443508:
    // 0x443508: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x443508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_44350c:
    // 0x44350c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44350cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_443510:
    // 0x443510: 0x10000037  b           . + 4 + (0x37 << 2)
label_443514:
    if (ctx->pc == 0x443514u) {
        ctx->pc = 0x443514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443510u;
        // 0x443514: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443518u;
        goto label_443518;
    }
    ctx->pc = 0x443510u;
    {
        const bool branch_taken_0x443510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x443514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443510u;
        // 0x443514: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443510) {
            ctx->pc = 0x4435F0u;
            goto label_4435f0;
        }
    }
    ctx->pc = 0x443518u;
label_443518:
    // 0x443518: 0x16420039  bne         $s2, $v0, . + 4 + (0x39 << 2)
label_44351c:
    if (ctx->pc == 0x44351Cu) {
        ctx->pc = 0x44351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443518u;
        // 0x44351c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443520u;
        goto label_443520;
    }
    ctx->pc = 0x443518u;
    {
        const bool branch_taken_0x443518 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x44351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443518u;
        // 0x44351c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443518) {
            ctx->pc = 0x443600u;
            goto label_443600;
        }
    }
    ctx->pc = 0x443520u;
label_443520:
    // 0x443520: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x443520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_443524:
    // 0x443524: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x443524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_443528:
    // 0x443528: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x443528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44352c:
    // 0x44352c: 0x60f809  jalr        $v1
label_443530:
    if (ctx->pc == 0x443530u) {
        ctx->pc = 0x443530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44352Cu;
        // 0x443530: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443534u;
        goto label_443534;
    }
    ctx->pc = 0x44352Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443534u);
        ctx->pc = 0x443530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44352Cu;
        // 0x443530: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44352Cu, 0x443534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443534u;
label_443534:
    // 0x443534: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443538:
    // 0x443538: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x443538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44353c:
    // 0x44353c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44353cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_443540:
    // 0x443540: 0x60f809  jalr        $v1
label_443544:
    if (ctx->pc == 0x443544u) {
        ctx->pc = 0x443544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443540u;
        // 0x443544: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443548u;
        goto label_443548;
    }
    ctx->pc = 0x443540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443548u);
        ctx->pc = 0x443544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443540u;
        // 0x443544: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443540u, 0x443548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443548u;
label_443548:
    // 0x443548: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x443548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44354c:
    // 0x44354c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44354cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_443550:
    // 0x443550: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x443550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_443554:
    // 0x443554: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x443554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_443558:
    // 0x443558: 0x60f809  jalr        $v1
label_44355c:
    if (ctx->pc == 0x44355Cu) {
        ctx->pc = 0x44355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443558u;
        // 0x44355c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443560u;
        goto label_443560;
    }
    ctx->pc = 0x443558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443560u);
        ctx->pc = 0x44355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443558u;
        // 0x44355c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443558u, 0x443560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443560u;
label_443560:
    // 0x443560: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x443560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_443564:
    // 0x443564: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x443564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_443568:
    // 0x443568: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x443568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44356c:
    // 0x44356c: 0x60f809  jalr        $v1
label_443570:
    if (ctx->pc == 0x443570u) {
        ctx->pc = 0x443570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44356Cu;
        // 0x443570: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443574u;
        goto label_443574;
    }
    ctx->pc = 0x44356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443574u);
        ctx->pc = 0x443570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44356Cu;
        // 0x443570: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44356Cu, 0x443574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443574u;
label_443574:
    // 0x443574: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x443574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_443578:
    // 0x443578: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x443578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44357c:
    // 0x44357c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44357cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_443580:
    // 0x443580: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x443580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_443584:
    // 0x443584: 0x60f809  jalr        $v1
label_443588:
    if (ctx->pc == 0x443588u) {
        ctx->pc = 0x443588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443584u;
        // 0x443588: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44358Cu;
        goto label_44358c;
    }
    ctx->pc = 0x443584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44358Cu);
        ctx->pc = 0x443588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443584u;
        // 0x443588: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443584u, 0x44358Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44358Cu;
label_44358c:
    // 0x44358c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44358cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_443590:
    // 0x443590: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x443590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_443594:
    // 0x443594: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x443594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_443598:
    // 0x443598: 0x60f809  jalr        $v1
label_44359c:
    if (ctx->pc == 0x44359Cu) {
        ctx->pc = 0x44359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443598u;
        // 0x44359c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4435A0u;
        goto label_4435a0;
    }
    ctx->pc = 0x443598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4435A0u);
        ctx->pc = 0x44359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443598u;
        // 0x44359c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443598u, 0x4435A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4435A0u;
label_4435a0:
    // 0x4435a0: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4435a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4435a4:
    // 0x4435a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4435a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4435a8:
    // 0x4435a8: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4435a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4435ac:
    // 0x4435ac: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4435acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4435b0:
    // 0x4435b0: 0x60f809  jalr        $v1
label_4435b4:
    if (ctx->pc == 0x4435B4u) {
        ctx->pc = 0x4435B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435B0u;
        // 0x4435b4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4435B8u;
        goto label_4435b8;
    }
    ctx->pc = 0x4435B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4435B8u);
        ctx->pc = 0x4435B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435B0u;
        // 0x4435b4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4435B0u, 0x4435B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4435B8u;
label_4435b8:
    // 0x4435b8: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4435b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4435bc:
    // 0x4435bc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4435bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4435c0:
    // 0x4435c0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4435c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4435c4:
    // 0x4435c4: 0x60f809  jalr        $v1
label_4435c8:
    if (ctx->pc == 0x4435C8u) {
        ctx->pc = 0x4435C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435C4u;
        // 0x4435c8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4435CCu;
        goto label_4435cc;
    }
    ctx->pc = 0x4435C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4435CCu);
        ctx->pc = 0x4435C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435C4u;
        // 0x4435c8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4435C4u, 0x4435CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4435CCu;
label_4435cc:
    // 0x4435cc: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4435ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_4435d0:
    // 0x4435d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4435d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4435d4:
    // 0x4435d4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4435d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4435d8:
    // 0x4435d8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4435d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4435dc:
    // 0x4435dc: 0x60f809  jalr        $v1
label_4435e0:
    if (ctx->pc == 0x4435E0u) {
        ctx->pc = 0x4435E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435DCu;
        // 0x4435e0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4435E4u;
        goto label_4435e4;
    }
    ctx->pc = 0x4435DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4435E4u);
        ctx->pc = 0x4435E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435DCu;
        // 0x4435e0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4435DCu, 0x4435E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4435E4u;
label_4435e4:
    // 0x4435e4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4435e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_4435e8:
    // 0x4435e8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4435e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4435ec:
    // 0x4435ec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4435ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4435f0:
    // 0x4435f0: 0x60f809  jalr        $v1
label_4435f4:
    if (ctx->pc == 0x4435F4u) {
        ctx->pc = 0x4435F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435F0u;
        // 0x4435f4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4435F8u;
        goto label_4435f8;
    }
    ctx->pc = 0x4435F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4435F8u);
        ctx->pc = 0x4435F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435F0u;
        // 0x4435f4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4435F0u, 0x4435F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4435F8u;
label_4435f8:
    // 0x4435f8: 0x10000038  b           . + 4 + (0x38 << 2)
label_4435fc:
    if (ctx->pc == 0x4435FCu) {
        ctx->pc = 0x4435FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435F8u;
        // 0x4435fc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443600u;
        goto label_443600;
    }
    ctx->pc = 0x4435F8u;
    {
        const bool branch_taken_0x4435f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4435FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4435F8u;
        // 0x4435fc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4435f8) {
            ctx->pc = 0x4436DCu;
            goto label_4436dc;
        }
    }
    ctx->pc = 0x443600u;
label_443600:
    // 0x443600: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x443600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_443604:
    // 0x443604: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x443604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_443608:
    // 0x443608: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x443608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44360c:
    // 0x44360c: 0x60f809  jalr        $v1
label_443610:
    if (ctx->pc == 0x443610u) {
        ctx->pc = 0x443610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44360Cu;
        // 0x443610: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443614u;
        goto label_443614;
    }
    ctx->pc = 0x44360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443614u);
        ctx->pc = 0x443610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44360Cu;
        // 0x443610: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44360Cu, 0x443614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443614u;
label_443614:
    // 0x443614: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443618:
    // 0x443618: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x443618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44361c:
    // 0x44361c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44361cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_443620:
    // 0x443620: 0x60f809  jalr        $v1
label_443624:
    if (ctx->pc == 0x443624u) {
        ctx->pc = 0x443624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443620u;
        // 0x443624: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443628u;
        goto label_443628;
    }
    ctx->pc = 0x443620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443628u);
        ctx->pc = 0x443624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443620u;
        // 0x443624: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443620u, 0x443628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443628u;
label_443628:
    // 0x443628: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x443628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44362c:
    // 0x44362c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44362cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_443630:
    // 0x443630: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x443630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_443634:
    // 0x443634: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x443634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_443638:
    // 0x443638: 0x60f809  jalr        $v1
label_44363c:
    if (ctx->pc == 0x44363Cu) {
        ctx->pc = 0x44363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443638u;
        // 0x44363c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443640u;
        goto label_443640;
    }
    ctx->pc = 0x443638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443640u);
        ctx->pc = 0x44363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443638u;
        // 0x44363c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443638u, 0x443640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443640u;
label_443640:
    // 0x443640: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x443640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_443644:
    // 0x443644: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x443644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_443648:
    // 0x443648: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x443648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44364c:
    // 0x44364c: 0x60f809  jalr        $v1
label_443650:
    if (ctx->pc == 0x443650u) {
        ctx->pc = 0x443650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44364Cu;
        // 0x443650: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443654u;
        goto label_443654;
    }
    ctx->pc = 0x44364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443654u);
        ctx->pc = 0x443650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44364Cu;
        // 0x443650: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44364Cu, 0x443654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443654u;
label_443654:
    // 0x443654: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x443654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_443658:
    // 0x443658: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x443658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44365c:
    // 0x44365c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44365cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_443660:
    // 0x443660: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x443660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_443664:
    // 0x443664: 0x60f809  jalr        $v1
label_443668:
    if (ctx->pc == 0x443668u) {
        ctx->pc = 0x443668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443664u;
        // 0x443668: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44366Cu;
        goto label_44366c;
    }
    ctx->pc = 0x443664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44366Cu);
        ctx->pc = 0x443668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443664u;
        // 0x443668: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443664u, 0x44366Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44366Cu;
label_44366c:
    // 0x44366c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44366cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_443670:
    // 0x443670: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x443670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_443674:
    // 0x443674: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x443674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_443678:
    // 0x443678: 0x60f809  jalr        $v1
label_44367c:
    if (ctx->pc == 0x44367Cu) {
        ctx->pc = 0x44367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443678u;
        // 0x44367c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443680u;
        goto label_443680;
    }
    ctx->pc = 0x443678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443680u);
        ctx->pc = 0x44367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443678u;
        // 0x44367c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443678u, 0x443680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443680u;
label_443680:
    // 0x443680: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x443680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_443684:
    // 0x443684: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x443684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_443688:
    // 0x443688: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x443688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44368c:
    // 0x44368c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44368cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_443690:
    // 0x443690: 0x60f809  jalr        $v1
label_443694:
    if (ctx->pc == 0x443694u) {
        ctx->pc = 0x443694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443690u;
        // 0x443694: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443698u;
        goto label_443698;
    }
    ctx->pc = 0x443690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443698u);
        ctx->pc = 0x443694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443690u;
        // 0x443694: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443690u, 0x443698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443698u;
label_443698:
    // 0x443698: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x443698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_44369c:
    // 0x44369c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44369cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4436a0:
    // 0x4436a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4436a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4436a4:
    // 0x4436a4: 0x60f809  jalr        $v1
label_4436a8:
    if (ctx->pc == 0x4436A8u) {
        ctx->pc = 0x4436A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436A4u;
        // 0x4436a8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4436ACu;
        goto label_4436ac;
    }
    ctx->pc = 0x4436A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4436ACu);
        ctx->pc = 0x4436A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436A4u;
        // 0x4436a8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4436A4u, 0x4436ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4436ACu;
label_4436ac:
    // 0x4436ac: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4436acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_4436b0:
    // 0x4436b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4436b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4436b4:
    // 0x4436b4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4436b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4436b8:
    // 0x4436b8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4436b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4436bc:
    // 0x4436bc: 0x60f809  jalr        $v1
label_4436c0:
    if (ctx->pc == 0x4436C0u) {
        ctx->pc = 0x4436C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436BCu;
        // 0x4436c0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4436C4u;
        goto label_4436c4;
    }
    ctx->pc = 0x4436BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4436C4u);
        ctx->pc = 0x4436C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436BCu;
        // 0x4436c0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4436BCu, 0x4436C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4436C4u;
label_4436c4:
    // 0x4436c4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4436c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_4436c8:
    // 0x4436c8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4436c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4436cc:
    // 0x4436cc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4436ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4436d0:
    // 0x4436d0: 0x60f809  jalr        $v1
label_4436d4:
    if (ctx->pc == 0x4436D4u) {
        ctx->pc = 0x4436D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436D0u;
        // 0x4436d4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4436D8u;
        goto label_4436d8;
    }
    ctx->pc = 0x4436D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4436D8u);
        ctx->pc = 0x4436D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436D0u;
        // 0x4436d4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4436D0u, 0x4436D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4436D8u;
label_4436d8:
    // 0x4436d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4436d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4436dc:
    // 0x4436dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4436dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4436e0:
    // 0x4436e0: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x4436e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_4436e4:
    // 0x4436e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4436e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4436e8:
    // 0x4436e8: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4436e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4436ec:
    // 0x4436ec: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4436ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4436f0:
    // 0x4436f0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4436f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4436f4:
    // 0x4436f4: 0x60f809  jalr        $v1
label_4436f8:
    if (ctx->pc == 0x4436F8u) {
        ctx->pc = 0x4436F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436F4u;
        // 0x4436f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4436FCu;
        goto label_4436fc;
    }
    ctx->pc = 0x4436F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4436FCu);
        ctx->pc = 0x4436F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4436F4u;
        // 0x4436f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4436F4u, 0x4436FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4436FCu;
label_4436fc:
    // 0x4436fc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x4436fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_443700:
    // 0x443700: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443704:
    // 0x443704: 0x8ca5082c  lw          $a1, 0x82C($a1)
    ctx->pc = 0x443704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2092)));
label_443708:
    // 0x443708: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x443708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_44370c:
    // 0x44370c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44370cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_443710:
    // 0x443710: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x443710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_443714:
    // 0x443714: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x443714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_443718:
    // 0x443718: 0x60f809  jalr        $v1
label_44371c:
    if (ctx->pc == 0x44371Cu) {
        ctx->pc = 0x44371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443718u;
        // 0x44371c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443720u;
        goto label_443720;
    }
    ctx->pc = 0x443718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443720u);
        ctx->pc = 0x44371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443718u;
        // 0x44371c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443718u, 0x443720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443720u;
label_443720:
    // 0x443720: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x443720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_443724:
    // 0x443724: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x443724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_443728:
    // 0x443728: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x443728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44372c:
    // 0x44372c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x44372cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_443730:
    // 0x443730: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x443730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_443734:
    // 0x443734: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x443734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_443738:
    // 0x443738: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x443738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_44373c:
    // 0x44373c: 0x60f809  jalr        $v1
label_443740:
    if (ctx->pc == 0x443740u) {
        ctx->pc = 0x443740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44373Cu;
        // 0x443740: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443744u;
        goto label_443744;
    }
    ctx->pc = 0x44373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443744u);
        ctx->pc = 0x443740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44373Cu;
        // 0x443740: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44373Cu, 0x443744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443744u;
label_443744:
    // 0x443744: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x443744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_443748:
    // 0x443748: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x443748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_44374c:
    // 0x44374c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x44374cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_443750:
    // 0x443750: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x443750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_443754:
    // 0x443754: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x443754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_443758:
    // 0x443758: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x443758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_44375c:
    // 0x44375c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x44375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_443760:
    // 0x443760: 0x60f809  jalr        $v1
label_443764:
    if (ctx->pc == 0x443764u) {
        ctx->pc = 0x443764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443760u;
        // 0x443764: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443768u;
        goto label_443768;
    }
    ctx->pc = 0x443760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443768u);
        ctx->pc = 0x443764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443760u;
        // 0x443764: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443760u, 0x443768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443768u;
label_443768:
    // 0x443768: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x443768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_44376c:
    // 0x44376c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x44376cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_443770:
    // 0x443770: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x443770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_443774:
    // 0x443774: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x443774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_443778:
    // 0x443778: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x443778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44377c:
    // 0x44377c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x44377cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_443780:
    // 0x443780: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x443780u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_443784:
    // 0x443784: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x443784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_443788:
    // 0x443788: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x443788u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44378c:
    // 0x44378c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44378cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_443790:
    // 0x443790: 0x3e00008  jr          $ra
label_443794:
    if (ctx->pc == 0x443794u) {
        ctx->pc = 0x443794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443790u;
        // 0x443794: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443798u;
        goto label_fallthrough_0x443790;
    }
    ctx->pc = 0x443790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443790u;
        // 0x443794: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x443790:
    ctx->pc = 0x443798u;
}
