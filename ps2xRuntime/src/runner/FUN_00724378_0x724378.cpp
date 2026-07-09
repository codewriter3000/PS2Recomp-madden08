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

// Function: FUN_00724378
// Address: 0x724378 - 0x726020
void FUN_00724378_0x724378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00724378_0x724378");
#endif

    switch (ctx->pc) {
        case 0x724378u: goto label_724378;
        case 0x72437cu: goto label_72437c;
        case 0x724380u: goto label_724380;
        case 0x724384u: goto label_724384;
        case 0x724388u: goto label_724388;
        case 0x72438cu: goto label_72438c;
        case 0x724390u: goto label_724390;
        case 0x724394u: goto label_724394;
        case 0x724398u: goto label_724398;
        case 0x72439cu: goto label_72439c;
        case 0x7243a0u: goto label_7243a0;
        case 0x7243a4u: goto label_7243a4;
        case 0x7243a8u: goto label_7243a8;
        case 0x7243acu: goto label_7243ac;
        case 0x7243b0u: goto label_7243b0;
        case 0x7243b4u: goto label_7243b4;
        case 0x7243b8u: goto label_7243b8;
        case 0x7243bcu: goto label_7243bc;
        case 0x7243c0u: goto label_7243c0;
        case 0x7243c4u: goto label_7243c4;
        case 0x7243c8u: goto label_7243c8;
        case 0x7243ccu: goto label_7243cc;
        case 0x7243d0u: goto label_7243d0;
        case 0x7243d4u: goto label_7243d4;
        case 0x7243d8u: goto label_7243d8;
        case 0x7243dcu: goto label_7243dc;
        case 0x7243e0u: goto label_7243e0;
        case 0x7243e4u: goto label_7243e4;
        case 0x7243e8u: goto label_7243e8;
        case 0x7243ecu: goto label_7243ec;
        case 0x7243f0u: goto label_7243f0;
        case 0x7243f4u: goto label_7243f4;
        case 0x7243f8u: goto label_7243f8;
        case 0x7243fcu: goto label_7243fc;
        case 0x724400u: goto label_724400;
        case 0x724404u: goto label_724404;
        case 0x724408u: goto label_724408;
        case 0x72440cu: goto label_72440c;
        case 0x724410u: goto label_724410;
        case 0x724414u: goto label_724414;
        case 0x724418u: goto label_724418;
        case 0x72441cu: goto label_72441c;
        case 0x724420u: goto label_724420;
        case 0x724424u: goto label_724424;
        case 0x724428u: goto label_724428;
        case 0x72442cu: goto label_72442c;
        case 0x724430u: goto label_724430;
        case 0x724434u: goto label_724434;
        case 0x724438u: goto label_724438;
        case 0x72443cu: goto label_72443c;
        case 0x724440u: goto label_724440;
        case 0x724444u: goto label_724444;
        case 0x724448u: goto label_724448;
        case 0x72444cu: goto label_72444c;
        case 0x724450u: goto label_724450;
        case 0x724454u: goto label_724454;
        case 0x724458u: goto label_724458;
        case 0x72445cu: goto label_72445c;
        case 0x724460u: goto label_724460;
        case 0x724464u: goto label_724464;
        case 0x724468u: goto label_724468;
        case 0x72446cu: goto label_72446c;
        case 0x724470u: goto label_724470;
        case 0x724474u: goto label_724474;
        case 0x724478u: goto label_724478;
        case 0x72447cu: goto label_72447c;
        case 0x724480u: goto label_724480;
        case 0x724484u: goto label_724484;
        case 0x724488u: goto label_724488;
        case 0x72448cu: goto label_72448c;
        case 0x724490u: goto label_724490;
        case 0x724494u: goto label_724494;
        case 0x724498u: goto label_724498;
        case 0x72449cu: goto label_72449c;
        case 0x7244a0u: goto label_7244a0;
        case 0x7244a4u: goto label_7244a4;
        case 0x7244a8u: goto label_7244a8;
        case 0x7244acu: goto label_7244ac;
        case 0x7244b0u: goto label_7244b0;
        case 0x7244b4u: goto label_7244b4;
        case 0x7244b8u: goto label_7244b8;
        case 0x7244bcu: goto label_7244bc;
        case 0x7244c0u: goto label_7244c0;
        case 0x7244c4u: goto label_7244c4;
        case 0x7244c8u: goto label_7244c8;
        case 0x7244ccu: goto label_7244cc;
        case 0x7244d0u: goto label_7244d0;
        case 0x7244d4u: goto label_7244d4;
        case 0x7244d8u: goto label_7244d8;
        case 0x7244dcu: goto label_7244dc;
        case 0x7244e0u: goto label_7244e0;
        case 0x7244e4u: goto label_7244e4;
        case 0x7244e8u: goto label_7244e8;
        case 0x7244ecu: goto label_7244ec;
        case 0x7244f0u: goto label_7244f0;
        case 0x7244f4u: goto label_7244f4;
        case 0x7244f8u: goto label_7244f8;
        case 0x7244fcu: goto label_7244fc;
        case 0x724500u: goto label_724500;
        case 0x724504u: goto label_724504;
        case 0x724508u: goto label_724508;
        case 0x72450cu: goto label_72450c;
        case 0x724510u: goto label_724510;
        case 0x724514u: goto label_724514;
        case 0x724518u: goto label_724518;
        case 0x72451cu: goto label_72451c;
        case 0x724520u: goto label_724520;
        case 0x724524u: goto label_724524;
        case 0x724528u: goto label_724528;
        case 0x72452cu: goto label_72452c;
        case 0x724530u: goto label_724530;
        case 0x724534u: goto label_724534;
        case 0x724538u: goto label_724538;
        case 0x72453cu: goto label_72453c;
        case 0x724540u: goto label_724540;
        case 0x724544u: goto label_724544;
        case 0x724548u: goto label_724548;
        case 0x72454cu: goto label_72454c;
        case 0x724550u: goto label_724550;
        case 0x724554u: goto label_724554;
        case 0x724558u: goto label_724558;
        case 0x72455cu: goto label_72455c;
        case 0x724560u: goto label_724560;
        case 0x724564u: goto label_724564;
        case 0x724568u: goto label_724568;
        case 0x72456cu: goto label_72456c;
        case 0x724570u: goto label_724570;
        case 0x724574u: goto label_724574;
        case 0x724578u: goto label_724578;
        case 0x72457cu: goto label_72457c;
        case 0x724580u: goto label_724580;
        case 0x724584u: goto label_724584;
        case 0x724588u: goto label_724588;
        case 0x72458cu: goto label_72458c;
        case 0x724590u: goto label_724590;
        case 0x724594u: goto label_724594;
        case 0x724598u: goto label_724598;
        case 0x72459cu: goto label_72459c;
        case 0x7245a0u: goto label_7245a0;
        case 0x7245a4u: goto label_7245a4;
        case 0x7245a8u: goto label_7245a8;
        case 0x7245acu: goto label_7245ac;
        case 0x7245b0u: goto label_7245b0;
        case 0x7245b4u: goto label_7245b4;
        case 0x7245b8u: goto label_7245b8;
        case 0x7245bcu: goto label_7245bc;
        case 0x7245c0u: goto label_7245c0;
        case 0x7245c4u: goto label_7245c4;
        case 0x7245c8u: goto label_7245c8;
        case 0x7245ccu: goto label_7245cc;
        case 0x7245d0u: goto label_7245d0;
        case 0x7245d4u: goto label_7245d4;
        case 0x7245d8u: goto label_7245d8;
        case 0x7245dcu: goto label_7245dc;
        case 0x7245e0u: goto label_7245e0;
        case 0x7245e4u: goto label_7245e4;
        case 0x7245e8u: goto label_7245e8;
        case 0x7245ecu: goto label_7245ec;
        case 0x7245f0u: goto label_7245f0;
        case 0x7245f4u: goto label_7245f4;
        case 0x7245f8u: goto label_7245f8;
        case 0x7245fcu: goto label_7245fc;
        case 0x724600u: goto label_724600;
        case 0x724604u: goto label_724604;
        case 0x724608u: goto label_724608;
        case 0x72460cu: goto label_72460c;
        case 0x724610u: goto label_724610;
        case 0x724614u: goto label_724614;
        case 0x724618u: goto label_724618;
        case 0x72461cu: goto label_72461c;
        case 0x724620u: goto label_724620;
        case 0x724624u: goto label_724624;
        case 0x724628u: goto label_724628;
        case 0x72462cu: goto label_72462c;
        case 0x724630u: goto label_724630;
        case 0x724634u: goto label_724634;
        case 0x724638u: goto label_724638;
        case 0x72463cu: goto label_72463c;
        case 0x724640u: goto label_724640;
        case 0x724644u: goto label_724644;
        case 0x724648u: goto label_724648;
        case 0x72464cu: goto label_72464c;
        case 0x724650u: goto label_724650;
        case 0x724654u: goto label_724654;
        case 0x724658u: goto label_724658;
        case 0x72465cu: goto label_72465c;
        case 0x724660u: goto label_724660;
        case 0x724664u: goto label_724664;
        case 0x724668u: goto label_724668;
        case 0x72466cu: goto label_72466c;
        case 0x724670u: goto label_724670;
        case 0x724674u: goto label_724674;
        case 0x724678u: goto label_724678;
        case 0x72467cu: goto label_72467c;
        case 0x724680u: goto label_724680;
        case 0x724684u: goto label_724684;
        case 0x724688u: goto label_724688;
        case 0x72468cu: goto label_72468c;
        case 0x724690u: goto label_724690;
        case 0x724694u: goto label_724694;
        case 0x724698u: goto label_724698;
        case 0x72469cu: goto label_72469c;
        case 0x7246a0u: goto label_7246a0;
        case 0x7246a4u: goto label_7246a4;
        case 0x7246a8u: goto label_7246a8;
        case 0x7246acu: goto label_7246ac;
        case 0x7246b0u: goto label_7246b0;
        case 0x7246b4u: goto label_7246b4;
        case 0x7246b8u: goto label_7246b8;
        case 0x7246bcu: goto label_7246bc;
        case 0x7246c0u: goto label_7246c0;
        case 0x7246c4u: goto label_7246c4;
        case 0x7246c8u: goto label_7246c8;
        case 0x7246ccu: goto label_7246cc;
        case 0x7246d0u: goto label_7246d0;
        case 0x7246d4u: goto label_7246d4;
        case 0x7246d8u: goto label_7246d8;
        case 0x7246dcu: goto label_7246dc;
        case 0x7246e0u: goto label_7246e0;
        case 0x7246e4u: goto label_7246e4;
        case 0x7246e8u: goto label_7246e8;
        case 0x7246ecu: goto label_7246ec;
        case 0x7246f0u: goto label_7246f0;
        case 0x7246f4u: goto label_7246f4;
        case 0x7246f8u: goto label_7246f8;
        case 0x7246fcu: goto label_7246fc;
        case 0x724700u: goto label_724700;
        case 0x724704u: goto label_724704;
        case 0x724708u: goto label_724708;
        case 0x72470cu: goto label_72470c;
        case 0x724710u: goto label_724710;
        case 0x724714u: goto label_724714;
        case 0x724718u: goto label_724718;
        case 0x72471cu: goto label_72471c;
        case 0x724720u: goto label_724720;
        case 0x724724u: goto label_724724;
        case 0x724728u: goto label_724728;
        case 0x72472cu: goto label_72472c;
        case 0x724730u: goto label_724730;
        case 0x724734u: goto label_724734;
        case 0x724738u: goto label_724738;
        case 0x72473cu: goto label_72473c;
        case 0x724740u: goto label_724740;
        case 0x724744u: goto label_724744;
        case 0x724748u: goto label_724748;
        case 0x72474cu: goto label_72474c;
        case 0x724750u: goto label_724750;
        case 0x724754u: goto label_724754;
        case 0x724758u: goto label_724758;
        case 0x72475cu: goto label_72475c;
        case 0x724760u: goto label_724760;
        case 0x724764u: goto label_724764;
        case 0x724768u: goto label_724768;
        case 0x72476cu: goto label_72476c;
        case 0x724770u: goto label_724770;
        case 0x724774u: goto label_724774;
        case 0x724778u: goto label_724778;
        case 0x72477cu: goto label_72477c;
        case 0x724780u: goto label_724780;
        case 0x724784u: goto label_724784;
        case 0x724788u: goto label_724788;
        case 0x72478cu: goto label_72478c;
        case 0x724790u: goto label_724790;
        case 0x724794u: goto label_724794;
        case 0x724798u: goto label_724798;
        case 0x72479cu: goto label_72479c;
        case 0x7247a0u: goto label_7247a0;
        case 0x7247a4u: goto label_7247a4;
        case 0x7247a8u: goto label_7247a8;
        case 0x7247acu: goto label_7247ac;
        case 0x7247b0u: goto label_7247b0;
        case 0x7247b4u: goto label_7247b4;
        case 0x7247b8u: goto label_7247b8;
        case 0x7247bcu: goto label_7247bc;
        case 0x7247c0u: goto label_7247c0;
        case 0x7247c4u: goto label_7247c4;
        case 0x7247c8u: goto label_7247c8;
        case 0x7247ccu: goto label_7247cc;
        case 0x7247d0u: goto label_7247d0;
        case 0x7247d4u: goto label_7247d4;
        case 0x7247d8u: goto label_7247d8;
        case 0x7247dcu: goto label_7247dc;
        case 0x7247e0u: goto label_7247e0;
        case 0x7247e4u: goto label_7247e4;
        case 0x7247e8u: goto label_7247e8;
        case 0x7247ecu: goto label_7247ec;
        case 0x7247f0u: goto label_7247f0;
        case 0x7247f4u: goto label_7247f4;
        case 0x7247f8u: goto label_7247f8;
        case 0x7247fcu: goto label_7247fc;
        case 0x724800u: goto label_724800;
        case 0x724804u: goto label_724804;
        case 0x724808u: goto label_724808;
        case 0x72480cu: goto label_72480c;
        case 0x724810u: goto label_724810;
        case 0x724814u: goto label_724814;
        case 0x724818u: goto label_724818;
        case 0x72481cu: goto label_72481c;
        case 0x724820u: goto label_724820;
        case 0x724824u: goto label_724824;
        case 0x724828u: goto label_724828;
        case 0x72482cu: goto label_72482c;
        case 0x724830u: goto label_724830;
        case 0x724834u: goto label_724834;
        case 0x724838u: goto label_724838;
        case 0x72483cu: goto label_72483c;
        case 0x724840u: goto label_724840;
        case 0x724844u: goto label_724844;
        case 0x724848u: goto label_724848;
        case 0x72484cu: goto label_72484c;
        case 0x724850u: goto label_724850;
        case 0x724854u: goto label_724854;
        case 0x724858u: goto label_724858;
        case 0x72485cu: goto label_72485c;
        case 0x724860u: goto label_724860;
        case 0x724864u: goto label_724864;
        case 0x724868u: goto label_724868;
        case 0x72486cu: goto label_72486c;
        case 0x724870u: goto label_724870;
        case 0x724874u: goto label_724874;
        case 0x724878u: goto label_724878;
        case 0x72487cu: goto label_72487c;
        case 0x724880u: goto label_724880;
        case 0x724884u: goto label_724884;
        case 0x724888u: goto label_724888;
        case 0x72488cu: goto label_72488c;
        case 0x724890u: goto label_724890;
        case 0x724894u: goto label_724894;
        case 0x724898u: goto label_724898;
        case 0x72489cu: goto label_72489c;
        case 0x7248a0u: goto label_7248a0;
        case 0x7248a4u: goto label_7248a4;
        case 0x7248a8u: goto label_7248a8;
        case 0x7248acu: goto label_7248ac;
        case 0x7248b0u: goto label_7248b0;
        case 0x7248b4u: goto label_7248b4;
        case 0x7248b8u: goto label_7248b8;
        case 0x7248bcu: goto label_7248bc;
        case 0x7248c0u: goto label_7248c0;
        case 0x7248c4u: goto label_7248c4;
        case 0x7248c8u: goto label_7248c8;
        case 0x7248ccu: goto label_7248cc;
        case 0x7248d0u: goto label_7248d0;
        case 0x7248d4u: goto label_7248d4;
        case 0x7248d8u: goto label_7248d8;
        case 0x7248dcu: goto label_7248dc;
        case 0x7248e0u: goto label_7248e0;
        case 0x7248e4u: goto label_7248e4;
        case 0x7248e8u: goto label_7248e8;
        case 0x7248ecu: goto label_7248ec;
        case 0x7248f0u: goto label_7248f0;
        case 0x7248f4u: goto label_7248f4;
        case 0x7248f8u: goto label_7248f8;
        case 0x7248fcu: goto label_7248fc;
        case 0x724900u: goto label_724900;
        case 0x724904u: goto label_724904;
        case 0x724908u: goto label_724908;
        case 0x72490cu: goto label_72490c;
        case 0x724910u: goto label_724910;
        case 0x724914u: goto label_724914;
        case 0x724918u: goto label_724918;
        case 0x72491cu: goto label_72491c;
        case 0x724920u: goto label_724920;
        case 0x724924u: goto label_724924;
        case 0x724928u: goto label_724928;
        case 0x72492cu: goto label_72492c;
        case 0x724930u: goto label_724930;
        case 0x724934u: goto label_724934;
        case 0x724938u: goto label_724938;
        case 0x72493cu: goto label_72493c;
        case 0x724940u: goto label_724940;
        case 0x724944u: goto label_724944;
        case 0x724948u: goto label_724948;
        case 0x72494cu: goto label_72494c;
        case 0x724950u: goto label_724950;
        case 0x724954u: goto label_724954;
        case 0x724958u: goto label_724958;
        case 0x72495cu: goto label_72495c;
        case 0x724960u: goto label_724960;
        case 0x724964u: goto label_724964;
        case 0x724968u: goto label_724968;
        case 0x72496cu: goto label_72496c;
        case 0x724970u: goto label_724970;
        case 0x724974u: goto label_724974;
        case 0x724978u: goto label_724978;
        case 0x72497cu: goto label_72497c;
        case 0x724980u: goto label_724980;
        case 0x724984u: goto label_724984;
        case 0x724988u: goto label_724988;
        case 0x72498cu: goto label_72498c;
        case 0x724990u: goto label_724990;
        case 0x724994u: goto label_724994;
        case 0x724998u: goto label_724998;
        case 0x72499cu: goto label_72499c;
        case 0x7249a0u: goto label_7249a0;
        case 0x7249a4u: goto label_7249a4;
        case 0x7249a8u: goto label_7249a8;
        case 0x7249acu: goto label_7249ac;
        case 0x7249b0u: goto label_7249b0;
        case 0x7249b4u: goto label_7249b4;
        case 0x7249b8u: goto label_7249b8;
        case 0x7249bcu: goto label_7249bc;
        case 0x7249c0u: goto label_7249c0;
        case 0x7249c4u: goto label_7249c4;
        case 0x7249c8u: goto label_7249c8;
        case 0x7249ccu: goto label_7249cc;
        case 0x7249d0u: goto label_7249d0;
        case 0x7249d4u: goto label_7249d4;
        case 0x7249d8u: goto label_7249d8;
        case 0x7249dcu: goto label_7249dc;
        case 0x7249e0u: goto label_7249e0;
        case 0x7249e4u: goto label_7249e4;
        case 0x7249e8u: goto label_7249e8;
        case 0x7249ecu: goto label_7249ec;
        case 0x7249f0u: goto label_7249f0;
        case 0x7249f4u: goto label_7249f4;
        case 0x7249f8u: goto label_7249f8;
        case 0x7249fcu: goto label_7249fc;
        case 0x724a00u: goto label_724a00;
        case 0x724a04u: goto label_724a04;
        case 0x724a08u: goto label_724a08;
        case 0x724a0cu: goto label_724a0c;
        case 0x724a10u: goto label_724a10;
        case 0x724a14u: goto label_724a14;
        case 0x724a18u: goto label_724a18;
        case 0x724a1cu: goto label_724a1c;
        case 0x724a20u: goto label_724a20;
        case 0x724a24u: goto label_724a24;
        case 0x724a28u: goto label_724a28;
        case 0x724a2cu: goto label_724a2c;
        case 0x724a30u: goto label_724a30;
        case 0x724a34u: goto label_724a34;
        case 0x724a38u: goto label_724a38;
        case 0x724a3cu: goto label_724a3c;
        case 0x724a40u: goto label_724a40;
        case 0x724a44u: goto label_724a44;
        case 0x724a48u: goto label_724a48;
        case 0x724a4cu: goto label_724a4c;
        case 0x724a50u: goto label_724a50;
        case 0x724a54u: goto label_724a54;
        case 0x724a58u: goto label_724a58;
        case 0x724a5cu: goto label_724a5c;
        case 0x724a60u: goto label_724a60;
        case 0x724a64u: goto label_724a64;
        case 0x724a68u: goto label_724a68;
        case 0x724a6cu: goto label_724a6c;
        case 0x724a70u: goto label_724a70;
        case 0x724a74u: goto label_724a74;
        case 0x724a78u: goto label_724a78;
        case 0x724a7cu: goto label_724a7c;
        case 0x724a80u: goto label_724a80;
        case 0x724a84u: goto label_724a84;
        case 0x724a88u: goto label_724a88;
        case 0x724a8cu: goto label_724a8c;
        case 0x724a90u: goto label_724a90;
        case 0x724a94u: goto label_724a94;
        case 0x724a98u: goto label_724a98;
        case 0x724a9cu: goto label_724a9c;
        case 0x724aa0u: goto label_724aa0;
        case 0x724aa4u: goto label_724aa4;
        case 0x724aa8u: goto label_724aa8;
        case 0x724aacu: goto label_724aac;
        case 0x724ab0u: goto label_724ab0;
        case 0x724ab4u: goto label_724ab4;
        case 0x724ab8u: goto label_724ab8;
        case 0x724abcu: goto label_724abc;
        case 0x724ac0u: goto label_724ac0;
        case 0x724ac4u: goto label_724ac4;
        case 0x724ac8u: goto label_724ac8;
        case 0x724accu: goto label_724acc;
        case 0x724ad0u: goto label_724ad0;
        case 0x724ad4u: goto label_724ad4;
        case 0x724ad8u: goto label_724ad8;
        case 0x724adcu: goto label_724adc;
        case 0x724ae0u: goto label_724ae0;
        case 0x724ae4u: goto label_724ae4;
        case 0x724ae8u: goto label_724ae8;
        case 0x724aecu: goto label_724aec;
        case 0x724af0u: goto label_724af0;
        case 0x724af4u: goto label_724af4;
        case 0x724af8u: goto label_724af8;
        case 0x724afcu: goto label_724afc;
        case 0x724b00u: goto label_724b00;
        case 0x724b04u: goto label_724b04;
        case 0x724b08u: goto label_724b08;
        case 0x724b0cu: goto label_724b0c;
        case 0x724b10u: goto label_724b10;
        case 0x724b14u: goto label_724b14;
        case 0x724b18u: goto label_724b18;
        case 0x724b1cu: goto label_724b1c;
        case 0x724b20u: goto label_724b20;
        case 0x724b24u: goto label_724b24;
        case 0x724b28u: goto label_724b28;
        case 0x724b2cu: goto label_724b2c;
        case 0x724b30u: goto label_724b30;
        case 0x724b34u: goto label_724b34;
        case 0x724b38u: goto label_724b38;
        case 0x724b3cu: goto label_724b3c;
        case 0x724b40u: goto label_724b40;
        case 0x724b44u: goto label_724b44;
        case 0x724b48u: goto label_724b48;
        case 0x724b4cu: goto label_724b4c;
        case 0x724b50u: goto label_724b50;
        case 0x724b54u: goto label_724b54;
        case 0x724b58u: goto label_724b58;
        case 0x724b5cu: goto label_724b5c;
        case 0x724b60u: goto label_724b60;
        case 0x724b64u: goto label_724b64;
        case 0x724b68u: goto label_724b68;
        case 0x724b6cu: goto label_724b6c;
        case 0x724b70u: goto label_724b70;
        case 0x724b74u: goto label_724b74;
        case 0x724b78u: goto label_724b78;
        case 0x724b7cu: goto label_724b7c;
        case 0x724b80u: goto label_724b80;
        case 0x724b84u: goto label_724b84;
        case 0x724b88u: goto label_724b88;
        case 0x724b8cu: goto label_724b8c;
        case 0x724b90u: goto label_724b90;
        case 0x724b94u: goto label_724b94;
        case 0x724b98u: goto label_724b98;
        case 0x724b9cu: goto label_724b9c;
        case 0x724ba0u: goto label_724ba0;
        case 0x724ba4u: goto label_724ba4;
        case 0x724ba8u: goto label_724ba8;
        case 0x724bacu: goto label_724bac;
        case 0x724bb0u: goto label_724bb0;
        case 0x724bb4u: goto label_724bb4;
        case 0x724bb8u: goto label_724bb8;
        case 0x724bbcu: goto label_724bbc;
        case 0x724bc0u: goto label_724bc0;
        case 0x724bc4u: goto label_724bc4;
        case 0x724bc8u: goto label_724bc8;
        case 0x724bccu: goto label_724bcc;
        case 0x724bd0u: goto label_724bd0;
        case 0x724bd4u: goto label_724bd4;
        case 0x724bd8u: goto label_724bd8;
        case 0x724bdcu: goto label_724bdc;
        case 0x724be0u: goto label_724be0;
        case 0x724be4u: goto label_724be4;
        case 0x724be8u: goto label_724be8;
        case 0x724becu: goto label_724bec;
        case 0x724bf0u: goto label_724bf0;
        case 0x724bf4u: goto label_724bf4;
        case 0x724bf8u: goto label_724bf8;
        case 0x724bfcu: goto label_724bfc;
        case 0x724c00u: goto label_724c00;
        case 0x724c04u: goto label_724c04;
        case 0x724c08u: goto label_724c08;
        case 0x724c0cu: goto label_724c0c;
        case 0x724c10u: goto label_724c10;
        case 0x724c14u: goto label_724c14;
        case 0x724c18u: goto label_724c18;
        case 0x724c1cu: goto label_724c1c;
        case 0x724c20u: goto label_724c20;
        case 0x724c24u: goto label_724c24;
        case 0x724c28u: goto label_724c28;
        case 0x724c2cu: goto label_724c2c;
        case 0x724c30u: goto label_724c30;
        case 0x724c34u: goto label_724c34;
        case 0x724c38u: goto label_724c38;
        case 0x724c3cu: goto label_724c3c;
        case 0x724c40u: goto label_724c40;
        case 0x724c44u: goto label_724c44;
        case 0x724c48u: goto label_724c48;
        case 0x724c4cu: goto label_724c4c;
        case 0x724c50u: goto label_724c50;
        case 0x724c54u: goto label_724c54;
        case 0x724c58u: goto label_724c58;
        case 0x724c5cu: goto label_724c5c;
        case 0x724c60u: goto label_724c60;
        case 0x724c64u: goto label_724c64;
        case 0x724c68u: goto label_724c68;
        case 0x724c6cu: goto label_724c6c;
        case 0x724c70u: goto label_724c70;
        case 0x724c74u: goto label_724c74;
        case 0x724c78u: goto label_724c78;
        case 0x724c7cu: goto label_724c7c;
        case 0x724c80u: goto label_724c80;
        case 0x724c84u: goto label_724c84;
        case 0x724c88u: goto label_724c88;
        case 0x724c8cu: goto label_724c8c;
        case 0x724c90u: goto label_724c90;
        case 0x724c94u: goto label_724c94;
        case 0x724c98u: goto label_724c98;
        case 0x724c9cu: goto label_724c9c;
        case 0x724ca0u: goto label_724ca0;
        case 0x724ca4u: goto label_724ca4;
        case 0x724ca8u: goto label_724ca8;
        case 0x724cacu: goto label_724cac;
        case 0x724cb0u: goto label_724cb0;
        case 0x724cb4u: goto label_724cb4;
        case 0x724cb8u: goto label_724cb8;
        case 0x724cbcu: goto label_724cbc;
        case 0x724cc0u: goto label_724cc0;
        case 0x724cc4u: goto label_724cc4;
        case 0x724cc8u: goto label_724cc8;
        case 0x724cccu: goto label_724ccc;
        case 0x724cd0u: goto label_724cd0;
        case 0x724cd4u: goto label_724cd4;
        case 0x724cd8u: goto label_724cd8;
        case 0x724cdcu: goto label_724cdc;
        case 0x724ce0u: goto label_724ce0;
        case 0x724ce4u: goto label_724ce4;
        case 0x724ce8u: goto label_724ce8;
        case 0x724cecu: goto label_724cec;
        case 0x724cf0u: goto label_724cf0;
        case 0x724cf4u: goto label_724cf4;
        case 0x724cf8u: goto label_724cf8;
        case 0x724cfcu: goto label_724cfc;
        case 0x724d00u: goto label_724d00;
        case 0x724d04u: goto label_724d04;
        case 0x724d08u: goto label_724d08;
        case 0x724d0cu: goto label_724d0c;
        case 0x724d10u: goto label_724d10;
        case 0x724d14u: goto label_724d14;
        case 0x724d18u: goto label_724d18;
        case 0x724d1cu: goto label_724d1c;
        case 0x724d20u: goto label_724d20;
        case 0x724d24u: goto label_724d24;
        case 0x724d28u: goto label_724d28;
        case 0x724d2cu: goto label_724d2c;
        case 0x724d30u: goto label_724d30;
        case 0x724d34u: goto label_724d34;
        case 0x724d38u: goto label_724d38;
        case 0x724d3cu: goto label_724d3c;
        case 0x724d40u: goto label_724d40;
        case 0x724d44u: goto label_724d44;
        case 0x724d48u: goto label_724d48;
        case 0x724d4cu: goto label_724d4c;
        case 0x724d50u: goto label_724d50;
        case 0x724d54u: goto label_724d54;
        case 0x724d58u: goto label_724d58;
        case 0x724d5cu: goto label_724d5c;
        case 0x724d60u: goto label_724d60;
        case 0x724d64u: goto label_724d64;
        case 0x724d68u: goto label_724d68;
        case 0x724d6cu: goto label_724d6c;
        case 0x724d70u: goto label_724d70;
        case 0x724d74u: goto label_724d74;
        case 0x724d78u: goto label_724d78;
        case 0x724d7cu: goto label_724d7c;
        case 0x724d80u: goto label_724d80;
        case 0x724d84u: goto label_724d84;
        case 0x724d88u: goto label_724d88;
        case 0x724d8cu: goto label_724d8c;
        case 0x724d90u: goto label_724d90;
        case 0x724d94u: goto label_724d94;
        case 0x724d98u: goto label_724d98;
        case 0x724d9cu: goto label_724d9c;
        case 0x724da0u: goto label_724da0;
        case 0x724da4u: goto label_724da4;
        case 0x724da8u: goto label_724da8;
        case 0x724dacu: goto label_724dac;
        case 0x724db0u: goto label_724db0;
        case 0x724db4u: goto label_724db4;
        case 0x724db8u: goto label_724db8;
        case 0x724dbcu: goto label_724dbc;
        case 0x724dc0u: goto label_724dc0;
        case 0x724dc4u: goto label_724dc4;
        case 0x724dc8u: goto label_724dc8;
        case 0x724dccu: goto label_724dcc;
        case 0x724dd0u: goto label_724dd0;
        case 0x724dd4u: goto label_724dd4;
        case 0x724dd8u: goto label_724dd8;
        case 0x724ddcu: goto label_724ddc;
        case 0x724de0u: goto label_724de0;
        case 0x724de4u: goto label_724de4;
        case 0x724de8u: goto label_724de8;
        case 0x724decu: goto label_724dec;
        case 0x724df0u: goto label_724df0;
        case 0x724df4u: goto label_724df4;
        case 0x724df8u: goto label_724df8;
        case 0x724dfcu: goto label_724dfc;
        case 0x724e00u: goto label_724e00;
        case 0x724e04u: goto label_724e04;
        case 0x724e08u: goto label_724e08;
        case 0x724e0cu: goto label_724e0c;
        case 0x724e10u: goto label_724e10;
        case 0x724e14u: goto label_724e14;
        case 0x724e18u: goto label_724e18;
        case 0x724e1cu: goto label_724e1c;
        case 0x724e20u: goto label_724e20;
        case 0x724e24u: goto label_724e24;
        case 0x724e28u: goto label_724e28;
        case 0x724e2cu: goto label_724e2c;
        case 0x724e30u: goto label_724e30;
        case 0x724e34u: goto label_724e34;
        case 0x724e38u: goto label_724e38;
        case 0x724e3cu: goto label_724e3c;
        case 0x724e40u: goto label_724e40;
        case 0x724e44u: goto label_724e44;
        case 0x724e48u: goto label_724e48;
        case 0x724e4cu: goto label_724e4c;
        case 0x724e50u: goto label_724e50;
        case 0x724e54u: goto label_724e54;
        case 0x724e58u: goto label_724e58;
        case 0x724e5cu: goto label_724e5c;
        case 0x724e60u: goto label_724e60;
        case 0x724e64u: goto label_724e64;
        case 0x724e68u: goto label_724e68;
        case 0x724e6cu: goto label_724e6c;
        case 0x724e70u: goto label_724e70;
        case 0x724e74u: goto label_724e74;
        case 0x724e78u: goto label_724e78;
        case 0x724e7cu: goto label_724e7c;
        case 0x724e80u: goto label_724e80;
        case 0x724e84u: goto label_724e84;
        case 0x724e88u: goto label_724e88;
        case 0x724e8cu: goto label_724e8c;
        case 0x724e90u: goto label_724e90;
        case 0x724e94u: goto label_724e94;
        case 0x724e98u: goto label_724e98;
        case 0x724e9cu: goto label_724e9c;
        case 0x724ea0u: goto label_724ea0;
        case 0x724ea4u: goto label_724ea4;
        case 0x724ea8u: goto label_724ea8;
        case 0x724eacu: goto label_724eac;
        case 0x724eb0u: goto label_724eb0;
        case 0x724eb4u: goto label_724eb4;
        case 0x724eb8u: goto label_724eb8;
        case 0x724ebcu: goto label_724ebc;
        case 0x724ec0u: goto label_724ec0;
        case 0x724ec4u: goto label_724ec4;
        case 0x724ec8u: goto label_724ec8;
        case 0x724eccu: goto label_724ecc;
        case 0x724ed0u: goto label_724ed0;
        case 0x724ed4u: goto label_724ed4;
        case 0x724ed8u: goto label_724ed8;
        case 0x724edcu: goto label_724edc;
        case 0x724ee0u: goto label_724ee0;
        case 0x724ee4u: goto label_724ee4;
        case 0x724ee8u: goto label_724ee8;
        case 0x724eecu: goto label_724eec;
        case 0x724ef0u: goto label_724ef0;
        case 0x724ef4u: goto label_724ef4;
        case 0x724ef8u: goto label_724ef8;
        case 0x724efcu: goto label_724efc;
        case 0x724f00u: goto label_724f00;
        case 0x724f04u: goto label_724f04;
        case 0x724f08u: goto label_724f08;
        case 0x724f0cu: goto label_724f0c;
        case 0x724f10u: goto label_724f10;
        case 0x724f14u: goto label_724f14;
        case 0x724f18u: goto label_724f18;
        case 0x724f1cu: goto label_724f1c;
        case 0x724f20u: goto label_724f20;
        case 0x724f24u: goto label_724f24;
        case 0x724f28u: goto label_724f28;
        case 0x724f2cu: goto label_724f2c;
        case 0x724f30u: goto label_724f30;
        case 0x724f34u: goto label_724f34;
        case 0x724f38u: goto label_724f38;
        case 0x724f3cu: goto label_724f3c;
        case 0x724f40u: goto label_724f40;
        case 0x724f44u: goto label_724f44;
        case 0x724f48u: goto label_724f48;
        case 0x724f4cu: goto label_724f4c;
        case 0x724f50u: goto label_724f50;
        case 0x724f54u: goto label_724f54;
        case 0x724f58u: goto label_724f58;
        case 0x724f5cu: goto label_724f5c;
        case 0x724f60u: goto label_724f60;
        case 0x724f64u: goto label_724f64;
        case 0x724f68u: goto label_724f68;
        case 0x724f6cu: goto label_724f6c;
        case 0x724f70u: goto label_724f70;
        case 0x724f74u: goto label_724f74;
        case 0x724f78u: goto label_724f78;
        case 0x724f7cu: goto label_724f7c;
        case 0x724f80u: goto label_724f80;
        case 0x724f84u: goto label_724f84;
        case 0x724f88u: goto label_724f88;
        case 0x724f8cu: goto label_724f8c;
        case 0x724f90u: goto label_724f90;
        case 0x724f94u: goto label_724f94;
        case 0x724f98u: goto label_724f98;
        case 0x724f9cu: goto label_724f9c;
        case 0x724fa0u: goto label_724fa0;
        case 0x724fa4u: goto label_724fa4;
        case 0x724fa8u: goto label_724fa8;
        case 0x724facu: goto label_724fac;
        case 0x724fb0u: goto label_724fb0;
        case 0x724fb4u: goto label_724fb4;
        case 0x724fb8u: goto label_724fb8;
        case 0x724fbcu: goto label_724fbc;
        case 0x724fc0u: goto label_724fc0;
        case 0x724fc4u: goto label_724fc4;
        case 0x724fc8u: goto label_724fc8;
        case 0x724fccu: goto label_724fcc;
        case 0x724fd0u: goto label_724fd0;
        case 0x724fd4u: goto label_724fd4;
        case 0x724fd8u: goto label_724fd8;
        case 0x724fdcu: goto label_724fdc;
        case 0x724fe0u: goto label_724fe0;
        case 0x724fe4u: goto label_724fe4;
        case 0x724fe8u: goto label_724fe8;
        case 0x724fecu: goto label_724fec;
        case 0x724ff0u: goto label_724ff0;
        case 0x724ff4u: goto label_724ff4;
        case 0x724ff8u: goto label_724ff8;
        case 0x724ffcu: goto label_724ffc;
        case 0x725000u: goto label_725000;
        case 0x725004u: goto label_725004;
        case 0x725008u: goto label_725008;
        case 0x72500cu: goto label_72500c;
        case 0x725010u: goto label_725010;
        case 0x725014u: goto label_725014;
        case 0x725018u: goto label_725018;
        case 0x72501cu: goto label_72501c;
        case 0x725020u: goto label_725020;
        case 0x725024u: goto label_725024;
        case 0x725028u: goto label_725028;
        case 0x72502cu: goto label_72502c;
        case 0x725030u: goto label_725030;
        case 0x725034u: goto label_725034;
        case 0x725038u: goto label_725038;
        case 0x72503cu: goto label_72503c;
        case 0x725040u: goto label_725040;
        case 0x725044u: goto label_725044;
        case 0x725048u: goto label_725048;
        case 0x72504cu: goto label_72504c;
        case 0x725050u: goto label_725050;
        case 0x725054u: goto label_725054;
        case 0x725058u: goto label_725058;
        case 0x72505cu: goto label_72505c;
        case 0x725060u: goto label_725060;
        case 0x725064u: goto label_725064;
        case 0x725068u: goto label_725068;
        case 0x72506cu: goto label_72506c;
        case 0x725070u: goto label_725070;
        case 0x725074u: goto label_725074;
        case 0x725078u: goto label_725078;
        case 0x72507cu: goto label_72507c;
        case 0x725080u: goto label_725080;
        case 0x725084u: goto label_725084;
        case 0x725088u: goto label_725088;
        case 0x72508cu: goto label_72508c;
        case 0x725090u: goto label_725090;
        case 0x725094u: goto label_725094;
        case 0x725098u: goto label_725098;
        case 0x72509cu: goto label_72509c;
        case 0x7250a0u: goto label_7250a0;
        case 0x7250a4u: goto label_7250a4;
        case 0x7250a8u: goto label_7250a8;
        case 0x7250acu: goto label_7250ac;
        case 0x7250b0u: goto label_7250b0;
        case 0x7250b4u: goto label_7250b4;
        case 0x7250b8u: goto label_7250b8;
        case 0x7250bcu: goto label_7250bc;
        case 0x7250c0u: goto label_7250c0;
        case 0x7250c4u: goto label_7250c4;
        case 0x7250c8u: goto label_7250c8;
        case 0x7250ccu: goto label_7250cc;
        case 0x7250d0u: goto label_7250d0;
        case 0x7250d4u: goto label_7250d4;
        case 0x7250d8u: goto label_7250d8;
        case 0x7250dcu: goto label_7250dc;
        case 0x7250e0u: goto label_7250e0;
        case 0x7250e4u: goto label_7250e4;
        case 0x7250e8u: goto label_7250e8;
        case 0x7250ecu: goto label_7250ec;
        case 0x7250f0u: goto label_7250f0;
        case 0x7250f4u: goto label_7250f4;
        case 0x7250f8u: goto label_7250f8;
        case 0x7250fcu: goto label_7250fc;
        case 0x725100u: goto label_725100;
        case 0x725104u: goto label_725104;
        case 0x725108u: goto label_725108;
        case 0x72510cu: goto label_72510c;
        case 0x725110u: goto label_725110;
        case 0x725114u: goto label_725114;
        case 0x725118u: goto label_725118;
        case 0x72511cu: goto label_72511c;
        case 0x725120u: goto label_725120;
        case 0x725124u: goto label_725124;
        case 0x725128u: goto label_725128;
        case 0x72512cu: goto label_72512c;
        case 0x725130u: goto label_725130;
        case 0x725134u: goto label_725134;
        case 0x725138u: goto label_725138;
        case 0x72513cu: goto label_72513c;
        case 0x725140u: goto label_725140;
        case 0x725144u: goto label_725144;
        case 0x725148u: goto label_725148;
        case 0x72514cu: goto label_72514c;
        case 0x725150u: goto label_725150;
        case 0x725154u: goto label_725154;
        case 0x725158u: goto label_725158;
        case 0x72515cu: goto label_72515c;
        case 0x725160u: goto label_725160;
        case 0x725164u: goto label_725164;
        case 0x725168u: goto label_725168;
        case 0x72516cu: goto label_72516c;
        case 0x725170u: goto label_725170;
        case 0x725174u: goto label_725174;
        case 0x725178u: goto label_725178;
        case 0x72517cu: goto label_72517c;
        case 0x725180u: goto label_725180;
        case 0x725184u: goto label_725184;
        case 0x725188u: goto label_725188;
        case 0x72518cu: goto label_72518c;
        case 0x725190u: goto label_725190;
        case 0x725194u: goto label_725194;
        case 0x725198u: goto label_725198;
        case 0x72519cu: goto label_72519c;
        case 0x7251a0u: goto label_7251a0;
        case 0x7251a4u: goto label_7251a4;
        case 0x7251a8u: goto label_7251a8;
        case 0x7251acu: goto label_7251ac;
        case 0x7251b0u: goto label_7251b0;
        case 0x7251b4u: goto label_7251b4;
        case 0x7251b8u: goto label_7251b8;
        case 0x7251bcu: goto label_7251bc;
        case 0x7251c0u: goto label_7251c0;
        case 0x7251c4u: goto label_7251c4;
        case 0x7251c8u: goto label_7251c8;
        case 0x7251ccu: goto label_7251cc;
        case 0x7251d0u: goto label_7251d0;
        case 0x7251d4u: goto label_7251d4;
        case 0x7251d8u: goto label_7251d8;
        case 0x7251dcu: goto label_7251dc;
        case 0x7251e0u: goto label_7251e0;
        case 0x7251e4u: goto label_7251e4;
        case 0x7251e8u: goto label_7251e8;
        case 0x7251ecu: goto label_7251ec;
        case 0x7251f0u: goto label_7251f0;
        case 0x7251f4u: goto label_7251f4;
        case 0x7251f8u: goto label_7251f8;
        case 0x7251fcu: goto label_7251fc;
        case 0x725200u: goto label_725200;
        case 0x725204u: goto label_725204;
        case 0x725208u: goto label_725208;
        case 0x72520cu: goto label_72520c;
        case 0x725210u: goto label_725210;
        case 0x725214u: goto label_725214;
        case 0x725218u: goto label_725218;
        case 0x72521cu: goto label_72521c;
        case 0x725220u: goto label_725220;
        case 0x725224u: goto label_725224;
        case 0x725228u: goto label_725228;
        case 0x72522cu: goto label_72522c;
        case 0x725230u: goto label_725230;
        case 0x725234u: goto label_725234;
        case 0x725238u: goto label_725238;
        case 0x72523cu: goto label_72523c;
        case 0x725240u: goto label_725240;
        case 0x725244u: goto label_725244;
        case 0x725248u: goto label_725248;
        case 0x72524cu: goto label_72524c;
        case 0x725250u: goto label_725250;
        case 0x725254u: goto label_725254;
        case 0x725258u: goto label_725258;
        case 0x72525cu: goto label_72525c;
        case 0x725260u: goto label_725260;
        case 0x725264u: goto label_725264;
        case 0x725268u: goto label_725268;
        case 0x72526cu: goto label_72526c;
        case 0x725270u: goto label_725270;
        case 0x725274u: goto label_725274;
        case 0x725278u: goto label_725278;
        case 0x72527cu: goto label_72527c;
        case 0x725280u: goto label_725280;
        case 0x725284u: goto label_725284;
        case 0x725288u: goto label_725288;
        case 0x72528cu: goto label_72528c;
        case 0x725290u: goto label_725290;
        case 0x725294u: goto label_725294;
        case 0x725298u: goto label_725298;
        case 0x72529cu: goto label_72529c;
        case 0x7252a0u: goto label_7252a0;
        case 0x7252a4u: goto label_7252a4;
        case 0x7252a8u: goto label_7252a8;
        case 0x7252acu: goto label_7252ac;
        case 0x7252b0u: goto label_7252b0;
        case 0x7252b4u: goto label_7252b4;
        case 0x7252b8u: goto label_7252b8;
        case 0x7252bcu: goto label_7252bc;
        case 0x7252c0u: goto label_7252c0;
        case 0x7252c4u: goto label_7252c4;
        case 0x7252c8u: goto label_7252c8;
        case 0x7252ccu: goto label_7252cc;
        case 0x7252d0u: goto label_7252d0;
        case 0x7252d4u: goto label_7252d4;
        case 0x7252d8u: goto label_7252d8;
        case 0x7252dcu: goto label_7252dc;
        case 0x7252e0u: goto label_7252e0;
        case 0x7252e4u: goto label_7252e4;
        case 0x7252e8u: goto label_7252e8;
        case 0x7252ecu: goto label_7252ec;
        case 0x7252f0u: goto label_7252f0;
        case 0x7252f4u: goto label_7252f4;
        case 0x7252f8u: goto label_7252f8;
        case 0x7252fcu: goto label_7252fc;
        case 0x725300u: goto label_725300;
        case 0x725304u: goto label_725304;
        case 0x725308u: goto label_725308;
        case 0x72530cu: goto label_72530c;
        case 0x725310u: goto label_725310;
        case 0x725314u: goto label_725314;
        case 0x725318u: goto label_725318;
        case 0x72531cu: goto label_72531c;
        case 0x725320u: goto label_725320;
        case 0x725324u: goto label_725324;
        case 0x725328u: goto label_725328;
        case 0x72532cu: goto label_72532c;
        case 0x725330u: goto label_725330;
        case 0x725334u: goto label_725334;
        case 0x725338u: goto label_725338;
        case 0x72533cu: goto label_72533c;
        case 0x725340u: goto label_725340;
        case 0x725344u: goto label_725344;
        case 0x725348u: goto label_725348;
        case 0x72534cu: goto label_72534c;
        case 0x725350u: goto label_725350;
        case 0x725354u: goto label_725354;
        case 0x725358u: goto label_725358;
        case 0x72535cu: goto label_72535c;
        case 0x725360u: goto label_725360;
        case 0x725364u: goto label_725364;
        case 0x725368u: goto label_725368;
        case 0x72536cu: goto label_72536c;
        case 0x725370u: goto label_725370;
        case 0x725374u: goto label_725374;
        case 0x725378u: goto label_725378;
        case 0x72537cu: goto label_72537c;
        case 0x725380u: goto label_725380;
        case 0x725384u: goto label_725384;
        case 0x725388u: goto label_725388;
        case 0x72538cu: goto label_72538c;
        case 0x725390u: goto label_725390;
        case 0x725394u: goto label_725394;
        case 0x725398u: goto label_725398;
        case 0x72539cu: goto label_72539c;
        case 0x7253a0u: goto label_7253a0;
        case 0x7253a4u: goto label_7253a4;
        case 0x7253a8u: goto label_7253a8;
        case 0x7253acu: goto label_7253ac;
        case 0x7253b0u: goto label_7253b0;
        case 0x7253b4u: goto label_7253b4;
        case 0x7253b8u: goto label_7253b8;
        case 0x7253bcu: goto label_7253bc;
        case 0x7253c0u: goto label_7253c0;
        case 0x7253c4u: goto label_7253c4;
        case 0x7253c8u: goto label_7253c8;
        case 0x7253ccu: goto label_7253cc;
        case 0x7253d0u: goto label_7253d0;
        case 0x7253d4u: goto label_7253d4;
        case 0x7253d8u: goto label_7253d8;
        case 0x7253dcu: goto label_7253dc;
        case 0x7253e0u: goto label_7253e0;
        case 0x7253e4u: goto label_7253e4;
        case 0x7253e8u: goto label_7253e8;
        case 0x7253ecu: goto label_7253ec;
        case 0x7253f0u: goto label_7253f0;
        case 0x7253f4u: goto label_7253f4;
        case 0x7253f8u: goto label_7253f8;
        case 0x7253fcu: goto label_7253fc;
        case 0x725400u: goto label_725400;
        case 0x725404u: goto label_725404;
        case 0x725408u: goto label_725408;
        case 0x72540cu: goto label_72540c;
        case 0x725410u: goto label_725410;
        case 0x725414u: goto label_725414;
        case 0x725418u: goto label_725418;
        case 0x72541cu: goto label_72541c;
        case 0x725420u: goto label_725420;
        case 0x725424u: goto label_725424;
        case 0x725428u: goto label_725428;
        case 0x72542cu: goto label_72542c;
        case 0x725430u: goto label_725430;
        case 0x725434u: goto label_725434;
        case 0x725438u: goto label_725438;
        case 0x72543cu: goto label_72543c;
        case 0x725440u: goto label_725440;
        case 0x725444u: goto label_725444;
        case 0x725448u: goto label_725448;
        case 0x72544cu: goto label_72544c;
        case 0x725450u: goto label_725450;
        case 0x725454u: goto label_725454;
        case 0x725458u: goto label_725458;
        case 0x72545cu: goto label_72545c;
        case 0x725460u: goto label_725460;
        case 0x725464u: goto label_725464;
        case 0x725468u: goto label_725468;
        case 0x72546cu: goto label_72546c;
        case 0x725470u: goto label_725470;
        case 0x725474u: goto label_725474;
        case 0x725478u: goto label_725478;
        case 0x72547cu: goto label_72547c;
        case 0x725480u: goto label_725480;
        case 0x725484u: goto label_725484;
        case 0x725488u: goto label_725488;
        case 0x72548cu: goto label_72548c;
        case 0x725490u: goto label_725490;
        case 0x725494u: goto label_725494;
        case 0x725498u: goto label_725498;
        case 0x72549cu: goto label_72549c;
        case 0x7254a0u: goto label_7254a0;
        case 0x7254a4u: goto label_7254a4;
        case 0x7254a8u: goto label_7254a8;
        case 0x7254acu: goto label_7254ac;
        case 0x7254b0u: goto label_7254b0;
        case 0x7254b4u: goto label_7254b4;
        case 0x7254b8u: goto label_7254b8;
        case 0x7254bcu: goto label_7254bc;
        case 0x7254c0u: goto label_7254c0;
        case 0x7254c4u: goto label_7254c4;
        case 0x7254c8u: goto label_7254c8;
        case 0x7254ccu: goto label_7254cc;
        case 0x7254d0u: goto label_7254d0;
        case 0x7254d4u: goto label_7254d4;
        case 0x7254d8u: goto label_7254d8;
        case 0x7254dcu: goto label_7254dc;
        case 0x7254e0u: goto label_7254e0;
        case 0x7254e4u: goto label_7254e4;
        case 0x7254e8u: goto label_7254e8;
        case 0x7254ecu: goto label_7254ec;
        case 0x7254f0u: goto label_7254f0;
        case 0x7254f4u: goto label_7254f4;
        case 0x7254f8u: goto label_7254f8;
        case 0x7254fcu: goto label_7254fc;
        case 0x725500u: goto label_725500;
        case 0x725504u: goto label_725504;
        case 0x725508u: goto label_725508;
        case 0x72550cu: goto label_72550c;
        case 0x725510u: goto label_725510;
        case 0x725514u: goto label_725514;
        case 0x725518u: goto label_725518;
        case 0x72551cu: goto label_72551c;
        case 0x725520u: goto label_725520;
        case 0x725524u: goto label_725524;
        case 0x725528u: goto label_725528;
        case 0x72552cu: goto label_72552c;
        case 0x725530u: goto label_725530;
        case 0x725534u: goto label_725534;
        case 0x725538u: goto label_725538;
        case 0x72553cu: goto label_72553c;
        case 0x725540u: goto label_725540;
        case 0x725544u: goto label_725544;
        case 0x725548u: goto label_725548;
        case 0x72554cu: goto label_72554c;
        case 0x725550u: goto label_725550;
        case 0x725554u: goto label_725554;
        case 0x725558u: goto label_725558;
        case 0x72555cu: goto label_72555c;
        case 0x725560u: goto label_725560;
        case 0x725564u: goto label_725564;
        case 0x725568u: goto label_725568;
        case 0x72556cu: goto label_72556c;
        case 0x725570u: goto label_725570;
        case 0x725574u: goto label_725574;
        case 0x725578u: goto label_725578;
        case 0x72557cu: goto label_72557c;
        case 0x725580u: goto label_725580;
        case 0x725584u: goto label_725584;
        case 0x725588u: goto label_725588;
        case 0x72558cu: goto label_72558c;
        case 0x725590u: goto label_725590;
        case 0x725594u: goto label_725594;
        case 0x725598u: goto label_725598;
        case 0x72559cu: goto label_72559c;
        case 0x7255a0u: goto label_7255a0;
        case 0x7255a4u: goto label_7255a4;
        case 0x7255a8u: goto label_7255a8;
        case 0x7255acu: goto label_7255ac;
        case 0x7255b0u: goto label_7255b0;
        case 0x7255b4u: goto label_7255b4;
        case 0x7255b8u: goto label_7255b8;
        case 0x7255bcu: goto label_7255bc;
        case 0x7255c0u: goto label_7255c0;
        case 0x7255c4u: goto label_7255c4;
        case 0x7255c8u: goto label_7255c8;
        case 0x7255ccu: goto label_7255cc;
        case 0x7255d0u: goto label_7255d0;
        case 0x7255d4u: goto label_7255d4;
        case 0x7255d8u: goto label_7255d8;
        case 0x7255dcu: goto label_7255dc;
        case 0x7255e0u: goto label_7255e0;
        case 0x7255e4u: goto label_7255e4;
        case 0x7255e8u: goto label_7255e8;
        case 0x7255ecu: goto label_7255ec;
        case 0x7255f0u: goto label_7255f0;
        case 0x7255f4u: goto label_7255f4;
        case 0x7255f8u: goto label_7255f8;
        case 0x7255fcu: goto label_7255fc;
        case 0x725600u: goto label_725600;
        case 0x725604u: goto label_725604;
        case 0x725608u: goto label_725608;
        case 0x72560cu: goto label_72560c;
        case 0x725610u: goto label_725610;
        case 0x725614u: goto label_725614;
        case 0x725618u: goto label_725618;
        case 0x72561cu: goto label_72561c;
        case 0x725620u: goto label_725620;
        case 0x725624u: goto label_725624;
        case 0x725628u: goto label_725628;
        case 0x72562cu: goto label_72562c;
        case 0x725630u: goto label_725630;
        case 0x725634u: goto label_725634;
        case 0x725638u: goto label_725638;
        case 0x72563cu: goto label_72563c;
        case 0x725640u: goto label_725640;
        case 0x725644u: goto label_725644;
        case 0x725648u: goto label_725648;
        case 0x72564cu: goto label_72564c;
        case 0x725650u: goto label_725650;
        case 0x725654u: goto label_725654;
        case 0x725658u: goto label_725658;
        case 0x72565cu: goto label_72565c;
        case 0x725660u: goto label_725660;
        case 0x725664u: goto label_725664;
        case 0x725668u: goto label_725668;
        case 0x72566cu: goto label_72566c;
        case 0x725670u: goto label_725670;
        case 0x725674u: goto label_725674;
        case 0x725678u: goto label_725678;
        case 0x72567cu: goto label_72567c;
        case 0x725680u: goto label_725680;
        case 0x725684u: goto label_725684;
        case 0x725688u: goto label_725688;
        case 0x72568cu: goto label_72568c;
        case 0x725690u: goto label_725690;
        case 0x725694u: goto label_725694;
        case 0x725698u: goto label_725698;
        case 0x72569cu: goto label_72569c;
        case 0x7256a0u: goto label_7256a0;
        case 0x7256a4u: goto label_7256a4;
        case 0x7256a8u: goto label_7256a8;
        case 0x7256acu: goto label_7256ac;
        case 0x7256b0u: goto label_7256b0;
        case 0x7256b4u: goto label_7256b4;
        case 0x7256b8u: goto label_7256b8;
        case 0x7256bcu: goto label_7256bc;
        case 0x7256c0u: goto label_7256c0;
        case 0x7256c4u: goto label_7256c4;
        case 0x7256c8u: goto label_7256c8;
        case 0x7256ccu: goto label_7256cc;
        case 0x7256d0u: goto label_7256d0;
        case 0x7256d4u: goto label_7256d4;
        case 0x7256d8u: goto label_7256d8;
        case 0x7256dcu: goto label_7256dc;
        case 0x7256e0u: goto label_7256e0;
        case 0x7256e4u: goto label_7256e4;
        case 0x7256e8u: goto label_7256e8;
        case 0x7256ecu: goto label_7256ec;
        case 0x7256f0u: goto label_7256f0;
        case 0x7256f4u: goto label_7256f4;
        case 0x7256f8u: goto label_7256f8;
        case 0x7256fcu: goto label_7256fc;
        case 0x725700u: goto label_725700;
        case 0x725704u: goto label_725704;
        case 0x725708u: goto label_725708;
        case 0x72570cu: goto label_72570c;
        case 0x725710u: goto label_725710;
        case 0x725714u: goto label_725714;
        case 0x725718u: goto label_725718;
        case 0x72571cu: goto label_72571c;
        case 0x725720u: goto label_725720;
        case 0x725724u: goto label_725724;
        case 0x725728u: goto label_725728;
        case 0x72572cu: goto label_72572c;
        case 0x725730u: goto label_725730;
        case 0x725734u: goto label_725734;
        case 0x725738u: goto label_725738;
        case 0x72573cu: goto label_72573c;
        case 0x725740u: goto label_725740;
        case 0x725744u: goto label_725744;
        case 0x725748u: goto label_725748;
        case 0x72574cu: goto label_72574c;
        case 0x725750u: goto label_725750;
        case 0x725754u: goto label_725754;
        case 0x725758u: goto label_725758;
        case 0x72575cu: goto label_72575c;
        case 0x725760u: goto label_725760;
        case 0x725764u: goto label_725764;
        case 0x725768u: goto label_725768;
        case 0x72576cu: goto label_72576c;
        case 0x725770u: goto label_725770;
        case 0x725774u: goto label_725774;
        case 0x725778u: goto label_725778;
        case 0x72577cu: goto label_72577c;
        case 0x725780u: goto label_725780;
        case 0x725784u: goto label_725784;
        case 0x725788u: goto label_725788;
        case 0x72578cu: goto label_72578c;
        case 0x725790u: goto label_725790;
        case 0x725794u: goto label_725794;
        case 0x725798u: goto label_725798;
        case 0x72579cu: goto label_72579c;
        case 0x7257a0u: goto label_7257a0;
        case 0x7257a4u: goto label_7257a4;
        case 0x7257a8u: goto label_7257a8;
        case 0x7257acu: goto label_7257ac;
        case 0x7257b0u: goto label_7257b0;
        case 0x7257b4u: goto label_7257b4;
        case 0x7257b8u: goto label_7257b8;
        case 0x7257bcu: goto label_7257bc;
        case 0x7257c0u: goto label_7257c0;
        case 0x7257c4u: goto label_7257c4;
        case 0x7257c8u: goto label_7257c8;
        case 0x7257ccu: goto label_7257cc;
        case 0x7257d0u: goto label_7257d0;
        case 0x7257d4u: goto label_7257d4;
        case 0x7257d8u: goto label_7257d8;
        case 0x7257dcu: goto label_7257dc;
        case 0x7257e0u: goto label_7257e0;
        case 0x7257e4u: goto label_7257e4;
        case 0x7257e8u: goto label_7257e8;
        case 0x7257ecu: goto label_7257ec;
        case 0x7257f0u: goto label_7257f0;
        case 0x7257f4u: goto label_7257f4;
        case 0x7257f8u: goto label_7257f8;
        case 0x7257fcu: goto label_7257fc;
        case 0x725800u: goto label_725800;
        case 0x725804u: goto label_725804;
        case 0x725808u: goto label_725808;
        case 0x72580cu: goto label_72580c;
        case 0x725810u: goto label_725810;
        case 0x725814u: goto label_725814;
        case 0x725818u: goto label_725818;
        case 0x72581cu: goto label_72581c;
        case 0x725820u: goto label_725820;
        case 0x725824u: goto label_725824;
        case 0x725828u: goto label_725828;
        case 0x72582cu: goto label_72582c;
        case 0x725830u: goto label_725830;
        case 0x725834u: goto label_725834;
        case 0x725838u: goto label_725838;
        case 0x72583cu: goto label_72583c;
        case 0x725840u: goto label_725840;
        case 0x725844u: goto label_725844;
        case 0x725848u: goto label_725848;
        case 0x72584cu: goto label_72584c;
        case 0x725850u: goto label_725850;
        case 0x725854u: goto label_725854;
        case 0x725858u: goto label_725858;
        case 0x72585cu: goto label_72585c;
        case 0x725860u: goto label_725860;
        case 0x725864u: goto label_725864;
        case 0x725868u: goto label_725868;
        case 0x72586cu: goto label_72586c;
        case 0x725870u: goto label_725870;
        case 0x725874u: goto label_725874;
        case 0x725878u: goto label_725878;
        case 0x72587cu: goto label_72587c;
        case 0x725880u: goto label_725880;
        case 0x725884u: goto label_725884;
        case 0x725888u: goto label_725888;
        case 0x72588cu: goto label_72588c;
        case 0x725890u: goto label_725890;
        case 0x725894u: goto label_725894;
        case 0x725898u: goto label_725898;
        case 0x72589cu: goto label_72589c;
        case 0x7258a0u: goto label_7258a0;
        case 0x7258a4u: goto label_7258a4;
        case 0x7258a8u: goto label_7258a8;
        case 0x7258acu: goto label_7258ac;
        case 0x7258b0u: goto label_7258b0;
        case 0x7258b4u: goto label_7258b4;
        case 0x7258b8u: goto label_7258b8;
        case 0x7258bcu: goto label_7258bc;
        case 0x7258c0u: goto label_7258c0;
        case 0x7258c4u: goto label_7258c4;
        case 0x7258c8u: goto label_7258c8;
        case 0x7258ccu: goto label_7258cc;
        case 0x7258d0u: goto label_7258d0;
        case 0x7258d4u: goto label_7258d4;
        case 0x7258d8u: goto label_7258d8;
        case 0x7258dcu: goto label_7258dc;
        case 0x7258e0u: goto label_7258e0;
        case 0x7258e4u: goto label_7258e4;
        case 0x7258e8u: goto label_7258e8;
        case 0x7258ecu: goto label_7258ec;
        case 0x7258f0u: goto label_7258f0;
        case 0x7258f4u: goto label_7258f4;
        case 0x7258f8u: goto label_7258f8;
        case 0x7258fcu: goto label_7258fc;
        case 0x725900u: goto label_725900;
        case 0x725904u: goto label_725904;
        case 0x725908u: goto label_725908;
        case 0x72590cu: goto label_72590c;
        case 0x725910u: goto label_725910;
        case 0x725914u: goto label_725914;
        case 0x725918u: goto label_725918;
        case 0x72591cu: goto label_72591c;
        case 0x725920u: goto label_725920;
        case 0x725924u: goto label_725924;
        case 0x725928u: goto label_725928;
        case 0x72592cu: goto label_72592c;
        case 0x725930u: goto label_725930;
        case 0x725934u: goto label_725934;
        case 0x725938u: goto label_725938;
        case 0x72593cu: goto label_72593c;
        case 0x725940u: goto label_725940;
        case 0x725944u: goto label_725944;
        case 0x725948u: goto label_725948;
        case 0x72594cu: goto label_72594c;
        case 0x725950u: goto label_725950;
        case 0x725954u: goto label_725954;
        case 0x725958u: goto label_725958;
        case 0x72595cu: goto label_72595c;
        case 0x725960u: goto label_725960;
        case 0x725964u: goto label_725964;
        case 0x725968u: goto label_725968;
        case 0x72596cu: goto label_72596c;
        case 0x725970u: goto label_725970;
        case 0x725974u: goto label_725974;
        case 0x725978u: goto label_725978;
        case 0x72597cu: goto label_72597c;
        case 0x725980u: goto label_725980;
        case 0x725984u: goto label_725984;
        case 0x725988u: goto label_725988;
        case 0x72598cu: goto label_72598c;
        case 0x725990u: goto label_725990;
        case 0x725994u: goto label_725994;
        case 0x725998u: goto label_725998;
        case 0x72599cu: goto label_72599c;
        case 0x7259a0u: goto label_7259a0;
        case 0x7259a4u: goto label_7259a4;
        case 0x7259a8u: goto label_7259a8;
        case 0x7259acu: goto label_7259ac;
        case 0x7259b0u: goto label_7259b0;
        case 0x7259b4u: goto label_7259b4;
        case 0x7259b8u: goto label_7259b8;
        case 0x7259bcu: goto label_7259bc;
        case 0x7259c0u: goto label_7259c0;
        case 0x7259c4u: goto label_7259c4;
        case 0x7259c8u: goto label_7259c8;
        case 0x7259ccu: goto label_7259cc;
        case 0x7259d0u: goto label_7259d0;
        case 0x7259d4u: goto label_7259d4;
        case 0x7259d8u: goto label_7259d8;
        case 0x7259dcu: goto label_7259dc;
        case 0x7259e0u: goto label_7259e0;
        case 0x7259e4u: goto label_7259e4;
        case 0x7259e8u: goto label_7259e8;
        case 0x7259ecu: goto label_7259ec;
        case 0x7259f0u: goto label_7259f0;
        case 0x7259f4u: goto label_7259f4;
        case 0x7259f8u: goto label_7259f8;
        case 0x7259fcu: goto label_7259fc;
        case 0x725a00u: goto label_725a00;
        case 0x725a04u: goto label_725a04;
        case 0x725a08u: goto label_725a08;
        case 0x725a0cu: goto label_725a0c;
        case 0x725a10u: goto label_725a10;
        case 0x725a14u: goto label_725a14;
        case 0x725a18u: goto label_725a18;
        case 0x725a1cu: goto label_725a1c;
        case 0x725a20u: goto label_725a20;
        case 0x725a24u: goto label_725a24;
        case 0x725a28u: goto label_725a28;
        case 0x725a2cu: goto label_725a2c;
        case 0x725a30u: goto label_725a30;
        case 0x725a34u: goto label_725a34;
        case 0x725a38u: goto label_725a38;
        case 0x725a3cu: goto label_725a3c;
        case 0x725a40u: goto label_725a40;
        case 0x725a44u: goto label_725a44;
        case 0x725a48u: goto label_725a48;
        case 0x725a4cu: goto label_725a4c;
        case 0x725a50u: goto label_725a50;
        case 0x725a54u: goto label_725a54;
        case 0x725a58u: goto label_725a58;
        case 0x725a5cu: goto label_725a5c;
        case 0x725a60u: goto label_725a60;
        case 0x725a64u: goto label_725a64;
        case 0x725a68u: goto label_725a68;
        case 0x725a6cu: goto label_725a6c;
        case 0x725a70u: goto label_725a70;
        case 0x725a74u: goto label_725a74;
        case 0x725a78u: goto label_725a78;
        case 0x725a7cu: goto label_725a7c;
        case 0x725a80u: goto label_725a80;
        case 0x725a84u: goto label_725a84;
        case 0x725a88u: goto label_725a88;
        case 0x725a8cu: goto label_725a8c;
        case 0x725a90u: goto label_725a90;
        case 0x725a94u: goto label_725a94;
        case 0x725a98u: goto label_725a98;
        case 0x725a9cu: goto label_725a9c;
        case 0x725aa0u: goto label_725aa0;
        case 0x725aa4u: goto label_725aa4;
        case 0x725aa8u: goto label_725aa8;
        case 0x725aacu: goto label_725aac;
        case 0x725ab0u: goto label_725ab0;
        case 0x725ab4u: goto label_725ab4;
        case 0x725ab8u: goto label_725ab8;
        case 0x725abcu: goto label_725abc;
        case 0x725ac0u: goto label_725ac0;
        case 0x725ac4u: goto label_725ac4;
        case 0x725ac8u: goto label_725ac8;
        case 0x725accu: goto label_725acc;
        case 0x725ad0u: goto label_725ad0;
        case 0x725ad4u: goto label_725ad4;
        case 0x725ad8u: goto label_725ad8;
        case 0x725adcu: goto label_725adc;
        case 0x725ae0u: goto label_725ae0;
        case 0x725ae4u: goto label_725ae4;
        case 0x725ae8u: goto label_725ae8;
        case 0x725aecu: goto label_725aec;
        case 0x725af0u: goto label_725af0;
        case 0x725af4u: goto label_725af4;
        case 0x725af8u: goto label_725af8;
        case 0x725afcu: goto label_725afc;
        case 0x725b00u: goto label_725b00;
        case 0x725b04u: goto label_725b04;
        case 0x725b08u: goto label_725b08;
        case 0x725b0cu: goto label_725b0c;
        case 0x725b10u: goto label_725b10;
        case 0x725b14u: goto label_725b14;
        case 0x725b18u: goto label_725b18;
        case 0x725b1cu: goto label_725b1c;
        case 0x725b20u: goto label_725b20;
        case 0x725b24u: goto label_725b24;
        case 0x725b28u: goto label_725b28;
        case 0x725b2cu: goto label_725b2c;
        case 0x725b30u: goto label_725b30;
        case 0x725b34u: goto label_725b34;
        case 0x725b38u: goto label_725b38;
        case 0x725b3cu: goto label_725b3c;
        case 0x725b40u: goto label_725b40;
        case 0x725b44u: goto label_725b44;
        case 0x725b48u: goto label_725b48;
        case 0x725b4cu: goto label_725b4c;
        case 0x725b50u: goto label_725b50;
        case 0x725b54u: goto label_725b54;
        case 0x725b58u: goto label_725b58;
        case 0x725b5cu: goto label_725b5c;
        case 0x725b60u: goto label_725b60;
        case 0x725b64u: goto label_725b64;
        case 0x725b68u: goto label_725b68;
        case 0x725b6cu: goto label_725b6c;
        case 0x725b70u: goto label_725b70;
        case 0x725b74u: goto label_725b74;
        case 0x725b78u: goto label_725b78;
        case 0x725b7cu: goto label_725b7c;
        case 0x725b80u: goto label_725b80;
        case 0x725b84u: goto label_725b84;
        case 0x725b88u: goto label_725b88;
        case 0x725b8cu: goto label_725b8c;
        case 0x725b90u: goto label_725b90;
        case 0x725b94u: goto label_725b94;
        case 0x725b98u: goto label_725b98;
        case 0x725b9cu: goto label_725b9c;
        case 0x725ba0u: goto label_725ba0;
        case 0x725ba4u: goto label_725ba4;
        case 0x725ba8u: goto label_725ba8;
        case 0x725bacu: goto label_725bac;
        case 0x725bb0u: goto label_725bb0;
        case 0x725bb4u: goto label_725bb4;
        case 0x725bb8u: goto label_725bb8;
        case 0x725bbcu: goto label_725bbc;
        case 0x725bc0u: goto label_725bc0;
        case 0x725bc4u: goto label_725bc4;
        case 0x725bc8u: goto label_725bc8;
        case 0x725bccu: goto label_725bcc;
        case 0x725bd0u: goto label_725bd0;
        case 0x725bd4u: goto label_725bd4;
        case 0x725bd8u: goto label_725bd8;
        case 0x725bdcu: goto label_725bdc;
        case 0x725be0u: goto label_725be0;
        case 0x725be4u: goto label_725be4;
        case 0x725be8u: goto label_725be8;
        case 0x725becu: goto label_725bec;
        case 0x725bf0u: goto label_725bf0;
        case 0x725bf4u: goto label_725bf4;
        case 0x725bf8u: goto label_725bf8;
        case 0x725bfcu: goto label_725bfc;
        case 0x725c00u: goto label_725c00;
        case 0x725c04u: goto label_725c04;
        case 0x725c08u: goto label_725c08;
        case 0x725c0cu: goto label_725c0c;
        case 0x725c10u: goto label_725c10;
        case 0x725c14u: goto label_725c14;
        case 0x725c18u: goto label_725c18;
        case 0x725c1cu: goto label_725c1c;
        case 0x725c20u: goto label_725c20;
        case 0x725c24u: goto label_725c24;
        case 0x725c28u: goto label_725c28;
        case 0x725c2cu: goto label_725c2c;
        case 0x725c30u: goto label_725c30;
        case 0x725c34u: goto label_725c34;
        case 0x725c38u: goto label_725c38;
        case 0x725c3cu: goto label_725c3c;
        case 0x725c40u: goto label_725c40;
        case 0x725c44u: goto label_725c44;
        case 0x725c48u: goto label_725c48;
        case 0x725c4cu: goto label_725c4c;
        case 0x725c50u: goto label_725c50;
        case 0x725c54u: goto label_725c54;
        case 0x725c58u: goto label_725c58;
        case 0x725c5cu: goto label_725c5c;
        case 0x725c60u: goto label_725c60;
        case 0x725c64u: goto label_725c64;
        case 0x725c68u: goto label_725c68;
        case 0x725c6cu: goto label_725c6c;
        case 0x725c70u: goto label_725c70;
        case 0x725c74u: goto label_725c74;
        case 0x725c78u: goto label_725c78;
        case 0x725c7cu: goto label_725c7c;
        case 0x725c80u: goto label_725c80;
        case 0x725c84u: goto label_725c84;
        case 0x725c88u: goto label_725c88;
        case 0x725c8cu: goto label_725c8c;
        case 0x725c90u: goto label_725c90;
        case 0x725c94u: goto label_725c94;
        case 0x725c98u: goto label_725c98;
        case 0x725c9cu: goto label_725c9c;
        case 0x725ca0u: goto label_725ca0;
        case 0x725ca4u: goto label_725ca4;
        case 0x725ca8u: goto label_725ca8;
        case 0x725cacu: goto label_725cac;
        case 0x725cb0u: goto label_725cb0;
        case 0x725cb4u: goto label_725cb4;
        case 0x725cb8u: goto label_725cb8;
        case 0x725cbcu: goto label_725cbc;
        case 0x725cc0u: goto label_725cc0;
        case 0x725cc4u: goto label_725cc4;
        case 0x725cc8u: goto label_725cc8;
        case 0x725cccu: goto label_725ccc;
        case 0x725cd0u: goto label_725cd0;
        case 0x725cd4u: goto label_725cd4;
        case 0x725cd8u: goto label_725cd8;
        case 0x725cdcu: goto label_725cdc;
        case 0x725ce0u: goto label_725ce0;
        case 0x725ce4u: goto label_725ce4;
        case 0x725ce8u: goto label_725ce8;
        case 0x725cecu: goto label_725cec;
        case 0x725cf0u: goto label_725cf0;
        case 0x725cf4u: goto label_725cf4;
        case 0x725cf8u: goto label_725cf8;
        case 0x725cfcu: goto label_725cfc;
        case 0x725d00u: goto label_725d00;
        case 0x725d04u: goto label_725d04;
        case 0x725d08u: goto label_725d08;
        case 0x725d0cu: goto label_725d0c;
        case 0x725d10u: goto label_725d10;
        case 0x725d14u: goto label_725d14;
        case 0x725d18u: goto label_725d18;
        case 0x725d1cu: goto label_725d1c;
        case 0x725d20u: goto label_725d20;
        case 0x725d24u: goto label_725d24;
        case 0x725d28u: goto label_725d28;
        case 0x725d2cu: goto label_725d2c;
        case 0x725d30u: goto label_725d30;
        case 0x725d34u: goto label_725d34;
        case 0x725d38u: goto label_725d38;
        case 0x725d3cu: goto label_725d3c;
        case 0x725d40u: goto label_725d40;
        case 0x725d44u: goto label_725d44;
        case 0x725d48u: goto label_725d48;
        case 0x725d4cu: goto label_725d4c;
        case 0x725d50u: goto label_725d50;
        case 0x725d54u: goto label_725d54;
        case 0x725d58u: goto label_725d58;
        case 0x725d5cu: goto label_725d5c;
        case 0x725d60u: goto label_725d60;
        case 0x725d64u: goto label_725d64;
        case 0x725d68u: goto label_725d68;
        case 0x725d6cu: goto label_725d6c;
        case 0x725d70u: goto label_725d70;
        case 0x725d74u: goto label_725d74;
        case 0x725d78u: goto label_725d78;
        case 0x725d7cu: goto label_725d7c;
        case 0x725d80u: goto label_725d80;
        case 0x725d84u: goto label_725d84;
        case 0x725d88u: goto label_725d88;
        case 0x725d8cu: goto label_725d8c;
        case 0x725d90u: goto label_725d90;
        case 0x725d94u: goto label_725d94;
        case 0x725d98u: goto label_725d98;
        case 0x725d9cu: goto label_725d9c;
        case 0x725da0u: goto label_725da0;
        case 0x725da4u: goto label_725da4;
        case 0x725da8u: goto label_725da8;
        case 0x725dacu: goto label_725dac;
        case 0x725db0u: goto label_725db0;
        case 0x725db4u: goto label_725db4;
        case 0x725db8u: goto label_725db8;
        case 0x725dbcu: goto label_725dbc;
        case 0x725dc0u: goto label_725dc0;
        case 0x725dc4u: goto label_725dc4;
        case 0x725dc8u: goto label_725dc8;
        case 0x725dccu: goto label_725dcc;
        case 0x725dd0u: goto label_725dd0;
        case 0x725dd4u: goto label_725dd4;
        case 0x725dd8u: goto label_725dd8;
        case 0x725ddcu: goto label_725ddc;
        case 0x725de0u: goto label_725de0;
        case 0x725de4u: goto label_725de4;
        case 0x725de8u: goto label_725de8;
        case 0x725decu: goto label_725dec;
        case 0x725df0u: goto label_725df0;
        case 0x725df4u: goto label_725df4;
        case 0x725df8u: goto label_725df8;
        case 0x725dfcu: goto label_725dfc;
        case 0x725e00u: goto label_725e00;
        case 0x725e04u: goto label_725e04;
        case 0x725e08u: goto label_725e08;
        case 0x725e0cu: goto label_725e0c;
        case 0x725e10u: goto label_725e10;
        case 0x725e14u: goto label_725e14;
        case 0x725e18u: goto label_725e18;
        case 0x725e1cu: goto label_725e1c;
        case 0x725e20u: goto label_725e20;
        case 0x725e24u: goto label_725e24;
        case 0x725e28u: goto label_725e28;
        case 0x725e2cu: goto label_725e2c;
        case 0x725e30u: goto label_725e30;
        case 0x725e34u: goto label_725e34;
        case 0x725e38u: goto label_725e38;
        case 0x725e3cu: goto label_725e3c;
        case 0x725e40u: goto label_725e40;
        case 0x725e44u: goto label_725e44;
        case 0x725e48u: goto label_725e48;
        case 0x725e4cu: goto label_725e4c;
        case 0x725e50u: goto label_725e50;
        case 0x725e54u: goto label_725e54;
        case 0x725e58u: goto label_725e58;
        case 0x725e5cu: goto label_725e5c;
        case 0x725e60u: goto label_725e60;
        case 0x725e64u: goto label_725e64;
        case 0x725e68u: goto label_725e68;
        case 0x725e6cu: goto label_725e6c;
        case 0x725e70u: goto label_725e70;
        case 0x725e74u: goto label_725e74;
        case 0x725e78u: goto label_725e78;
        case 0x725e7cu: goto label_725e7c;
        case 0x725e80u: goto label_725e80;
        case 0x725e84u: goto label_725e84;
        case 0x725e88u: goto label_725e88;
        case 0x725e8cu: goto label_725e8c;
        case 0x725e90u: goto label_725e90;
        case 0x725e94u: goto label_725e94;
        case 0x725e98u: goto label_725e98;
        case 0x725e9cu: goto label_725e9c;
        case 0x725ea0u: goto label_725ea0;
        case 0x725ea4u: goto label_725ea4;
        case 0x725ea8u: goto label_725ea8;
        case 0x725eacu: goto label_725eac;
        case 0x725eb0u: goto label_725eb0;
        case 0x725eb4u: goto label_725eb4;
        case 0x725eb8u: goto label_725eb8;
        case 0x725ebcu: goto label_725ebc;
        case 0x725ec0u: goto label_725ec0;
        case 0x725ec4u: goto label_725ec4;
        case 0x725ec8u: goto label_725ec8;
        case 0x725eccu: goto label_725ecc;
        case 0x725ed0u: goto label_725ed0;
        case 0x725ed4u: goto label_725ed4;
        case 0x725ed8u: goto label_725ed8;
        case 0x725edcu: goto label_725edc;
        case 0x725ee0u: goto label_725ee0;
        case 0x725ee4u: goto label_725ee4;
        case 0x725ee8u: goto label_725ee8;
        case 0x725eecu: goto label_725eec;
        case 0x725ef0u: goto label_725ef0;
        case 0x725ef4u: goto label_725ef4;
        case 0x725ef8u: goto label_725ef8;
        case 0x725efcu: goto label_725efc;
        case 0x725f00u: goto label_725f00;
        case 0x725f04u: goto label_725f04;
        case 0x725f08u: goto label_725f08;
        case 0x725f0cu: goto label_725f0c;
        case 0x725f10u: goto label_725f10;
        case 0x725f14u: goto label_725f14;
        case 0x725f18u: goto label_725f18;
        case 0x725f1cu: goto label_725f1c;
        case 0x725f20u: goto label_725f20;
        case 0x725f24u: goto label_725f24;
        case 0x725f28u: goto label_725f28;
        case 0x725f2cu: goto label_725f2c;
        case 0x725f30u: goto label_725f30;
        case 0x725f34u: goto label_725f34;
        case 0x725f38u: goto label_725f38;
        case 0x725f3cu: goto label_725f3c;
        case 0x725f40u: goto label_725f40;
        case 0x725f44u: goto label_725f44;
        case 0x725f48u: goto label_725f48;
        case 0x725f4cu: goto label_725f4c;
        case 0x725f50u: goto label_725f50;
        case 0x725f54u: goto label_725f54;
        case 0x725f58u: goto label_725f58;
        case 0x725f5cu: goto label_725f5c;
        case 0x725f60u: goto label_725f60;
        case 0x725f64u: goto label_725f64;
        case 0x725f68u: goto label_725f68;
        case 0x725f6cu: goto label_725f6c;
        case 0x725f70u: goto label_725f70;
        case 0x725f74u: goto label_725f74;
        case 0x725f78u: goto label_725f78;
        case 0x725f7cu: goto label_725f7c;
        case 0x725f80u: goto label_725f80;
        case 0x725f84u: goto label_725f84;
        case 0x725f88u: goto label_725f88;
        case 0x725f8cu: goto label_725f8c;
        case 0x725f90u: goto label_725f90;
        case 0x725f94u: goto label_725f94;
        case 0x725f98u: goto label_725f98;
        case 0x725f9cu: goto label_725f9c;
        case 0x725fa0u: goto label_725fa0;
        case 0x725fa4u: goto label_725fa4;
        case 0x725fa8u: goto label_725fa8;
        case 0x725facu: goto label_725fac;
        case 0x725fb0u: goto label_725fb0;
        case 0x725fb4u: goto label_725fb4;
        case 0x725fb8u: goto label_725fb8;
        case 0x725fbcu: goto label_725fbc;
        case 0x725fc0u: goto label_725fc0;
        case 0x725fc4u: goto label_725fc4;
        case 0x725fc8u: goto label_725fc8;
        case 0x725fccu: goto label_725fcc;
        case 0x725fd0u: goto label_725fd0;
        case 0x725fd4u: goto label_725fd4;
        case 0x725fd8u: goto label_725fd8;
        case 0x725fdcu: goto label_725fdc;
        case 0x725fe0u: goto label_725fe0;
        case 0x725fe4u: goto label_725fe4;
        case 0x725fe8u: goto label_725fe8;
        case 0x725fecu: goto label_725fec;
        case 0x725ff0u: goto label_725ff0;
        case 0x725ff4u: goto label_725ff4;
        case 0x725ff8u: goto label_725ff8;
        case 0x725ffcu: goto label_725ffc;
        case 0x726000u: goto label_726000;
        case 0x726004u: goto label_726004;
        case 0x726008u: goto label_726008;
        case 0x72600cu: goto label_72600c;
        case 0x726010u: goto label_726010;
        case 0x726014u: goto label_726014;
        case 0x726018u: goto label_726018;
        case 0x72601cu: goto label_72601c;
        default: break;
    }

    ctx->pc = 0x724378u;

label_724378:
    // 0x724378: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x724378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
label_72437c:
    // 0x72437c: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x72437cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_724380:
    // 0x724380: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x724380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_724384:
    // 0x724384: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x724384u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_724388:
    // 0x724388: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x724388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_72438c:
    // 0x72438c: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x72438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_724390:
    // 0x724390: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x724390u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_724394:
    // 0x724394: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x724394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_724398:
    // 0x724398: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x724398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_72439c:
    // 0x72439c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x72439cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7243a0:
    // 0x7243a0: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x7243a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_7243a4:
    // 0x7243a4: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x7243a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_7243a8:
    // 0x7243a8: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x7243a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7243ac:
    // 0x7243ac: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x7243acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_7243b0:
    // 0x7243b0: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x7243b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_7243b4:
    // 0x7243b4: 0xc1782b0  jal         func_5E0AC0
label_7243b8:
    if (ctx->pc == 0x7243B8u) {
        ctx->pc = 0x7243B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7243B4u;
        // 0x7243b8: 0xe7b401d0  swc1        $f20, 0x1D0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7243BCu;
        goto label_7243bc;
    }
    ctx->pc = 0x7243B4u;
    SET_GPR_U32(ctx, 31, 0x7243BCu);
    ctx->pc = 0x7243B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7243B4u;
    // 0x7243b8: 0xe7b401d0  swc1        $f20, 0x1D0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7243B4u, 0x7243BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7243BCu;
label_7243bc:
    // 0x7243bc: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x7243bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
label_7243c0:
    // 0x7243c0: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x7243c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_7243c4:
    // 0x7243c4: 0xc1c8b34  jal         func_722CD0
label_7243c8:
    if (ctx->pc == 0x7243C8u) {
        ctx->pc = 0x7243C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7243C4u;
        // 0x7243c8: 0xafa00128  sw          $zero, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7243CCu;
        goto label_7243cc;
    }
    ctx->pc = 0x7243C4u;
    SET_GPR_U32(ctx, 31, 0x7243CCu);
    ctx->pc = 0x7243C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7243C4u;
    // 0x7243c8: 0xafa00128  sw          $zero, 0x128($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x7243C4u, 0x7243CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7243CCu;
label_7243cc:
    // 0x7243cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7243ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7243d0:
    // 0x7243d0: 0xc1cab88  jal         func_72AE20
label_7243d4:
    if (ctx->pc == 0x7243D4u) {
        ctx->pc = 0x7243D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7243D0u;
        // 0x7243d4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7243D8u;
        goto label_7243d8;
    }
    ctx->pc = 0x7243D0u;
    SET_GPR_U32(ctx, 31, 0x7243D8u);
    ctx->pc = 0x7243D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7243D0u;
    // 0x7243d4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x7243D0u, 0x7243D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7243D8u;
label_7243d8:
    // 0x7243d8: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x7243d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7243dc:
    // 0x7243dc: 0xc1ca928  jal         func_72A4A0
label_7243e0:
    if (ctx->pc == 0x7243E0u) {
        ctx->pc = 0x7243E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7243DCu;
        // 0x7243e0: 0x27a400e4  addiu       $a0, $sp, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7243E4u;
        goto label_7243e4;
    }
    ctx->pc = 0x7243DCu;
    SET_GPR_U32(ctx, 31, 0x7243E4u);
    ctx->pc = 0x7243E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7243DCu;
    // 0x7243e0: 0x27a400e4  addiu       $a0, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x7243DCu, 0x7243E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7243E4u;
label_7243e4:
    // 0x7243e4: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x7243e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_7243e8:
    // 0x7243e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7243e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7243ec:
    // 0x7243ec: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x7243ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_7243f0:
    // 0x7243f0: 0xc1cbfb2  jal         func_72FEC8
label_7243f4:
    if (ctx->pc == 0x7243F4u) {
        ctx->pc = 0x7243F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7243F0u;
        // 0x7243f4: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7243F8u;
        goto label_7243f8;
    }
    ctx->pc = 0x7243F0u;
    SET_GPR_U32(ctx, 31, 0x7243F8u);
    ctx->pc = 0x7243F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7243F0u;
    // 0x7243f4: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FEC8u, 0x7243F0u, 0x7243F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7243F8u;
label_7243f8:
    // 0x7243f8: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x7243f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_7243fc:
    // 0x7243fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7243fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_724400:
    // 0x724400: 0xc14748a  jal         func_51D228
label_724404:
    if (ctx->pc == 0x724404u) {
        ctx->pc = 0x724404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724400u;
        // 0x724404: 0xaf82cc90  sw          $v0, -0x3370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724408u;
        goto label_724408;
    }
    ctx->pc = 0x724400u;
    SET_GPR_U32(ctx, 31, 0x724408u);
    ctx->pc = 0x724404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724400u;
    // 0x724404: 0xaf82cc90  sw          $v0, -0x3370($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x724400u, 0x724408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724408u;
label_724408:
    // 0x724408: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x724408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72440c:
    // 0x72440c: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
label_724410:
    if (ctx->pc == 0x724410u) {
        ctx->pc = 0x724410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72440Cu;
        // 0x724410: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724414u;
        goto label_724414;
    }
    ctx->pc = 0x72440Cu;
    {
        const bool branch_taken_0x72440c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x72440c) {
            ctx->pc = 0x724410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72440Cu;
            // 0x724410: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72443Cu;
            goto label_72443c;
        }
    }
    ctx->pc = 0x724414u;
label_724414:
    // 0x724414: 0xc1782b0  jal         func_5E0AC0
label_724418:
    if (ctx->pc == 0x724418u) {
        ctx->pc = 0x72441Cu;
        goto label_72441c;
    }
    ctx->pc = 0x724414u;
    SET_GPR_U32(ctx, 31, 0x72441Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x724414u, 0x72441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72441Cu;
label_72441c:
    // 0x72441c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724420:
    // 0x724420: 0xc1c8d4c  jal         func_723530
label_724424:
    if (ctx->pc == 0x724424u) {
        ctx->pc = 0x724424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724420u;
        // 0x724424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724428u;
        goto label_724428;
    }
    ctx->pc = 0x724420u;
    SET_GPR_U32(ctx, 31, 0x724428u);
    ctx->pc = 0x724424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724420u;
    // 0x724424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x724420u, 0x724428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724428u;
label_724428:
    // 0x724428: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x724428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72442c:
    // 0x72442c: 0xc1caf56  jal         func_72BD58
label_724430:
    if (ctx->pc == 0x724430u) {
        ctx->pc = 0x724430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72442Cu;
        // 0x724430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724434u;
        goto label_724434;
    }
    ctx->pc = 0x72442Cu;
    SET_GPR_U32(ctx, 31, 0x724434u);
    ctx->pc = 0x724430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72442Cu;
    // 0x724430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x72442Cu, 0x724434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724434u;
label_724434:
    // 0x724434: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x724434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724438:
    // 0x724438: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x724438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
label_72443c:
    // 0x72443c: 0xc1caf7a  jal         func_72BDE8
label_724440:
    if (ctx->pc == 0x724440u) {
        ctx->pc = 0x724440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72443Cu;
        // 0x724440: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724444u;
        goto label_724444;
    }
    ctx->pc = 0x72443Cu;
    SET_GPR_U32(ctx, 31, 0x724444u);
    ctx->pc = 0x724440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72443Cu;
    // 0x724440: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x72443Cu, 0x724444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724444u;
label_724444:
    // 0x724444: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x724444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
label_724448:
    // 0x724448: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x724448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_72444c:
    // 0x72444c: 0xc1cac74  jal         func_72B1D0
label_724450:
    if (ctx->pc == 0x724450u) {
        ctx->pc = 0x724450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72444Cu;
        // 0x724450: 0xc6ac0008  lwc1        $f12, 0x8($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724454u;
        goto label_724454;
    }
    ctx->pc = 0x72444Cu;
    SET_GPR_U32(ctx, 31, 0x724454u);
    ctx->pc = 0x724450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72444Cu;
    // 0x724450: 0xc6ac0008  lwc1        $f12, 0x8($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x72444Cu, 0x724454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724454u;
label_724454:
    // 0x724454: 0xc1cbd90  jal         func_72F640
label_724458:
    if (ctx->pc == 0x724458u) {
        ctx->pc = 0x724458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724454u;
        // 0x724458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72445Cu;
        goto label_72445c;
    }
    ctx->pc = 0x724454u;
    SET_GPR_U32(ctx, 31, 0x72445Cu);
    ctx->pc = 0x724458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724454u;
    // 0x724458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x724454u, 0x72445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72445Cu;
label_72445c:
    // 0x72445c: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x72445cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
label_724460:
    // 0x724460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x724460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_724464:
    // 0x724464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x724464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724468:
    // 0x724468: 0xc1cba30  jal         func_72E8C0
label_72446c:
    if (ctx->pc == 0x72446Cu) {
        ctx->pc = 0x72446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724468u;
        // 0x72446c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724470u;
        goto label_724470;
    }
    ctx->pc = 0x724468u;
    SET_GPR_U32(ctx, 31, 0x724470u);
    ctx->pc = 0x72446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724468u;
    // 0x72446c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x724468u, 0x724470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724470u;
label_724470:
    // 0x724470: 0xc1caace  jal         func_72AB38
label_724474:
    if (ctx->pc == 0x724474u) {
        ctx->pc = 0x724474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724470u;
        // 0x724474: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724478u;
        goto label_724478;
    }
    ctx->pc = 0x724470u;
    SET_GPR_U32(ctx, 31, 0x724478u);
    ctx->pc = 0x724474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724470u;
    // 0x724474: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x724470u, 0x724478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724478u;
label_724478:
    // 0x724478: 0x27b000ec  addiu       $s0, $sp, 0xEC
    ctx->pc = 0x724478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
label_72447c:
    // 0x72447c: 0xc1782b0  jal         func_5E0AC0
label_724480:
    if (ctx->pc == 0x724480u) {
        ctx->pc = 0x724480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72447Cu;
        // 0x724480: 0xafa2011c  sw          $v0, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724484u;
        goto label_724484;
    }
    ctx->pc = 0x72447Cu;
    SET_GPR_U32(ctx, 31, 0x724484u);
    ctx->pc = 0x724480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72447Cu;
    // 0x724480: 0xafa2011c  sw          $v0, 0x11C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72447Cu, 0x724484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724484u;
label_724484:
    // 0x724484: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x724484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724488:
    // 0x724488: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x724488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72448c:
    // 0x72448c: 0xc1ca930  jal         func_72A4C0
label_724490:
    if (ctx->pc == 0x724490u) {
        ctx->pc = 0x724490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72448Cu;
        // 0x724490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724494u;
        goto label_724494;
    }
    ctx->pc = 0x72448Cu;
    SET_GPR_U32(ctx, 31, 0x724494u);
    ctx->pc = 0x724490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72448Cu;
    // 0x724490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x72448Cu, 0x724494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724494u;
label_724494:
    // 0x724494: 0xc1cab5e  jal         func_72AD78
label_724498:
    if (ctx->pc == 0x724498u) {
        ctx->pc = 0x724498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724494u;
        // 0x724498: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72449Cu;
        goto label_72449c;
    }
    ctx->pc = 0x724494u;
    SET_GPR_U32(ctx, 31, 0x72449Cu);
    ctx->pc = 0x724498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724494u;
    // 0x724498: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x724494u, 0x72449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72449Cu;
label_72449c:
    // 0x72449c: 0xc1cad00  jal         func_72B400
label_7244a0:
    if (ctx->pc == 0x7244A0u) {
        ctx->pc = 0x7244A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72449Cu;
        // 0x7244a0: 0x27a400f4  addiu       $a0, $sp, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7244A4u;
        goto label_7244a4;
    }
    ctx->pc = 0x72449Cu;
    SET_GPR_U32(ctx, 31, 0x7244A4u);
    ctx->pc = 0x7244A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72449Cu;
    // 0x7244a0: 0x27a400f4  addiu       $a0, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x72449Cu, 0x7244A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7244A4u;
label_7244a4:
    // 0x7244a4: 0x96a20020  lhu         $v0, 0x20($s5)
    ctx->pc = 0x7244a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 32)));
label_7244a8:
    // 0x7244a8: 0x2444ffdb  addiu       $a0, $v0, -0x25
    ctx->pc = 0x7244a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967259));
label_7244ac:
    // 0x7244ac: 0x2c83008c  sltiu       $v1, $a0, 0x8C
    ctx->pc = 0x7244acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)140) ? 1 : 0);
label_7244b0:
    // 0x7244b0: 0x106006ce  beqz        $v1, . + 4 + (0x6CE << 2)
label_7244b4:
    if (ctx->pc == 0x7244B4u) {
        ctx->pc = 0x7244B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244B0u;
        // 0x7244b4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7244B8u;
        goto label_7244b8;
    }
    ctx->pc = 0x7244B0u;
    {
        const bool branch_taken_0x7244b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7244B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244B0u;
        // 0x7244b4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7244b0) {
            ctx->pc = 0x725FECu;
            goto label_725fec;
        }
    }
    ctx->pc = 0x7244B8u;
label_7244b8:
    // 0x7244b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7244b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7244bc:
    // 0x7244bc: 0x24428280  addiu       $v0, $v0, -0x7D80
    ctx->pc = 0x7244bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935168));
label_7244c0:
    // 0x7244c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7244c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7244c4:
    // 0x7244c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7244c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7244c8:
    // 0x7244c8: 0x800008  jr          $a0
label_7244cc:
    if (ctx->pc == 0x7244CCu) {
        ctx->pc = 0x7244D0u;
        goto label_7244d0;
    }
    ctx->pc = 0x7244C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7244D0u: goto label_7244d0;
            case 0x724540u: goto label_724540;
            case 0x724E80u: goto label_724e80;
            case 0x724EF4u: goto label_724ef4;
            case 0x724FB4u: goto label_724fb4;
            case 0x725108u: goto label_725108;
            case 0x725600u: goto label_725600;
            case 0x7256E0u: goto label_7256e0;
            case 0x7257B0u: goto label_7257b0;
            case 0x72587Cu: goto label_72587c;
            case 0x725B3Cu: goto label_725b3c;
            case 0x725C78u: goto label_725c78;
            case 0x725D88u: goto label_725d88;
            case 0x725E9Cu: goto label_725e9c;
            case 0x725FECu: goto label_725fec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7244C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7244D0u;
label_7244d0:
    // 0x7244d0: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x7244d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_7244d4:
    // 0x7244d4: 0x144006c6  bnez        $v0, . + 4 + (0x6C6 << 2)
label_7244d8:
    if (ctx->pc == 0x7244D8u) {
        ctx->pc = 0x7244D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244D4u;
        // 0x7244d8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7244DCu;
        goto label_7244dc;
    }
    ctx->pc = 0x7244D4u;
    {
        const bool branch_taken_0x7244d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7244D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244D4u;
        // 0x7244d8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7244d4) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7244DCu;
label_7244dc:
    // 0x7244dc: 0xc1c597e  jal         func_7165F8
label_7244e0:
    if (ctx->pc == 0x7244E0u) {
        ctx->pc = 0x7244E4u;
        goto label_7244e4;
    }
    ctx->pc = 0x7244DCu;
    SET_GPR_U32(ctx, 31, 0x7244E4u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x7244DCu, 0x7244E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7244E4u;
label_7244e4:
    // 0x7244e4: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x7244e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_7244e8:
    // 0x7244e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7244e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7244ec:
    // 0x7244ec: 0x144006c0  bnez        $v0, . + 4 + (0x6C0 << 2)
label_7244f0:
    if (ctx->pc == 0x7244F0u) {
        ctx->pc = 0x7244F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244ECu;
        // 0x7244f0: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7244F4u;
        goto label_7244f4;
    }
    ctx->pc = 0x7244ECu;
    {
        const bool branch_taken_0x7244ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7244F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244ECu;
        // 0x7244f0: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7244ec) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7244F4u;
label_7244f4:
    // 0x7244f4: 0xc1c598a  jal         func_716628
label_7244f8:
    if (ctx->pc == 0x7244F8u) {
        ctx->pc = 0x7244F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7244F4u;
        // 0x7244f8: 0x3c040100  lui         $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7244FCu;
        goto label_7244fc;
    }
    ctx->pc = 0x7244F4u;
    SET_GPR_U32(ctx, 31, 0x7244FCu);
    ctx->pc = 0x7244F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7244F4u;
    // 0x7244f8: 0x3c040100  lui         $a0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x7244F4u, 0x7244FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7244FCu;
label_7244fc:
    // 0x7244fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7244fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724500:
    // 0x724500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x724500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724504:
    // 0x724504: 0xc1e84ae  jal         func_7A12B8
label_724508:
    if (ctx->pc == 0x724508u) {
        ctx->pc = 0x724508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724504u;
        // 0x724508: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72450Cu;
        goto label_72450c;
    }
    ctx->pc = 0x724504u;
    SET_GPR_U32(ctx, 31, 0x72450Cu);
    ctx->pc = 0x724508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724504u;
    // 0x724508: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x724504u, 0x72450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72450Cu;
label_72450c:
    // 0x72450c: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x72450cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_724510:
    // 0x724510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x724510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724514:
    // 0x724514: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x724514u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_724518:
    // 0x724518: 0x8e522cc8  lw          $s2, 0x2CC8($s2)
    ctx->pc = 0x724518u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11464)));
label_72451c:
    // 0x72451c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x72451cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_724520:
    // 0x724520: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x724520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_724524:
    // 0x724524: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x724524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_724528:
    // 0x724528: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x724528u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_72452c:
    // 0x72452c: 0x8e102cc0  lw          $s0, 0x2CC0($s0)
    ctx->pc = 0x72452cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11456)));
label_724530:
    // 0x724530: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x724530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_724534:
    // 0x724534: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x724534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_724538:
    // 0x724538: 0x10000636  b           . + 4 + (0x636 << 2)
label_72453c:
    if (ctx->pc == 0x72453Cu) {
        ctx->pc = 0x72453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724538u;
        // 0x72453c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724540u;
        goto label_724540;
    }
    ctx->pc = 0x724538u;
    {
        const bool branch_taken_0x724538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724538u;
        // 0x72453c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724538) {
            ctx->pc = 0x725E14u;
            goto label_725e14;
        }
    }
    ctx->pc = 0x724540u;
label_724540:
    // 0x724540: 0xc187750  jal         func_61DD40
label_724544:
    if (ctx->pc == 0x724544u) {
        ctx->pc = 0x724548u;
        goto label_724548;
    }
    ctx->pc = 0x724540u;
    SET_GPR_U32(ctx, 31, 0x724548u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x724540u, 0x724548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724548u;
label_724548:
    // 0x724548: 0x144006a9  bnez        $v0, . + 4 + (0x6A9 << 2)
label_72454c:
    if (ctx->pc == 0x72454Cu) {
        ctx->pc = 0x72454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724548u;
        // 0x72454c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724550u;
        goto label_724550;
    }
    ctx->pc = 0x724548u;
    {
        const bool branch_taken_0x724548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724548u;
        // 0x72454c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724548) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x724550u;
label_724550:
    // 0x724550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x724550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_724554:
    // 0x724554: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x724554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
label_724558:
    // 0x724558: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x724558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_72455c:
    // 0x72455c: 0xc14df20  jal         func_537C80
label_724560:
    if (ctx->pc == 0x724560u) {
        ctx->pc = 0x724560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72455Cu;
        // 0x724560: 0xa382cc76  sb          $v0, -0x338A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954102), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724564u;
        goto label_724564;
    }
    ctx->pc = 0x72455Cu;
    SET_GPR_U32(ctx, 31, 0x724564u);
    ctx->pc = 0x724560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72455Cu;
    // 0x724560: 0xa382cc76  sb          $v0, -0x338A($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954102), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x72455Cu, 0x724564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724564u;
label_724564:
    // 0x724564: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x724564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724568:
    // 0x724568: 0xc1caf56  jal         func_72BD58
label_72456c:
    if (ctx->pc == 0x72456Cu) {
        ctx->pc = 0x72456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724568u;
        // 0x72456c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724570u;
        goto label_724570;
    }
    ctx->pc = 0x724568u;
    SET_GPR_U32(ctx, 31, 0x724570u);
    ctx->pc = 0x72456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724568u;
    // 0x72456c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x724568u, 0x724570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724570u;
label_724570:
    // 0x724570: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x724570u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724574:
    // 0x724574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x724574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_724578:
    // 0x724578: 0xc1c8ce0  jal         func_723380
label_72457c:
    if (ctx->pc == 0x72457Cu) {
        ctx->pc = 0x72457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724578u;
        // 0x72457c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724580u;
        goto label_724580;
    }
    ctx->pc = 0x724578u;
    SET_GPR_U32(ctx, 31, 0x724580u);
    ctx->pc = 0x72457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724578u;
    // 0x72457c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723380u, 0x724578u, 0x724580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724580u;
label_724580:
    // 0x724580: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724584:
    // 0x724584: 0xac222cc8  sw          $v0, 0x2CC8($at)
    ctx->pc = 0x724584u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11464), GPR_U32(ctx, 2));
label_724588:
    // 0x724588: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x724588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_72458c:
    // 0x72458c: 0x8ea30018  lw          $v1, 0x18($s5)
    ctx->pc = 0x72458cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_724590:
    // 0x724590: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724594:
    // 0x724594: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724594u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_724598:
    // 0x724598: 0x2c620074  sltiu       $v0, $v1, 0x74
    ctx->pc = 0x724598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)116) ? 1 : 0);
label_72459c:
    // 0x72459c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7245a0:
    if (ctx->pc == 0x7245A0u) {
        ctx->pc = 0x7245A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72459Cu;
        // 0x7245a0: 0x2c62005e  sltiu       $v0, $v1, 0x5E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7245A4u;
        goto label_7245a4;
    }
    ctx->pc = 0x72459Cu;
    {
        const bool branch_taken_0x72459c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7245A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72459Cu;
        // 0x7245a0: 0x2c62005e  sltiu       $v0, $v1, 0x5E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72459c) {
            ctx->pc = 0x7245B4u;
            goto label_7245b4;
        }
    }
    ctx->pc = 0x7245A4u;
label_7245a4:
    // 0x7245a4: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x7245a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_7245a8:
    // 0x7245a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7245a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7245ac:
    // 0x7245ac: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x7245acu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_7245b0:
    // 0x7245b0: 0x2c62005e  sltiu       $v0, $v1, 0x5E
    ctx->pc = 0x7245b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
label_7245b4:
    // 0x7245b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7245b8:
    if (ctx->pc == 0x7245B8u) {
        ctx->pc = 0x7245B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7245B4u;
        // 0x7245b8: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7245BCu;
        goto label_7245bc;
    }
    ctx->pc = 0x7245B4u;
    {
        const bool branch_taken_0x7245b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7245B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7245B4u;
        // 0x7245b8: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7245b4) {
            ctx->pc = 0x7245C8u;
            goto label_7245c8;
        }
    }
    ctx->pc = 0x7245BCu;
label_7245bc:
    // 0x7245bc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7245bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7245c0:
    // 0x7245c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7245c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7245c4:
    // 0x7245c4: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x7245c4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_7245c8:
    // 0x7245c8: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x7245c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
label_7245cc:
    // 0x7245cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7245d0:
    if (ctx->pc == 0x7245D0u) {
        ctx->pc = 0x7245D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7245CCu;
        // 0x7245d0: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7245D4u;
        goto label_7245d4;
    }
    ctx->pc = 0x7245CCu;
    {
        const bool branch_taken_0x7245cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7245D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7245CCu;
        // 0x7245d0: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7245cc) {
            ctx->pc = 0x7245E0u;
            goto label_7245e0;
        }
    }
    ctx->pc = 0x7245D4u;
label_7245d4:
    // 0x7245d4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x7245d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_7245d8:
    // 0x7245d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7245d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7245dc:
    // 0x7245dc: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x7245dcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_7245e0:
    // 0x7245e0: 0xc64001d8  lwc1        $f0, 0x1D8($s2)
    ctx->pc = 0x7245e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7245e4:
    // 0x7245e4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x7245e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
label_7245e8:
    // 0x7245e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x7245e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_7245ec:
    // 0x7245ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7245ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7245f0:
    // 0x7245f0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7245f0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_7245f4:
    // 0x7245f4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7245f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7245f8:
    // 0x7245f8: 0x0  nop
    ctx->pc = 0x7245f8u;
    // NOP
label_7245fc:
    // 0x7245fc: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_724600:
    if (ctx->pc == 0x724600u) {
        ctx->pc = 0x724600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7245FCu;
        // 0x724600: 0xc64101dc  lwc1        $f1, 0x1DC($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724604u;
        goto label_724604;
    }
    ctx->pc = 0x7245FCu;
    {
        const bool branch_taken_0x7245fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x724600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7245FCu;
        // 0x724600: 0xc64101dc  lwc1        $f1, 0x1DC($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7245fc) {
            ctx->pc = 0x724618u;
            goto label_724618;
        }
    }
    ctx->pc = 0x724604u;
label_724604:
    // 0x724604: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x724604u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
label_724608:
    // 0x724608: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x724608u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72460c:
    // 0x72460c: 0x0  nop
    ctx->pc = 0x72460cu;
    // NOP
label_724610:
    // 0x724610: 0x45000012  bc1f        . + 4 + (0x12 << 2)
label_724614:
    if (ctx->pc == 0x724614u) {
        ctx->pc = 0x724618u;
        goto label_724618;
    }
    ctx->pc = 0x724610u;
    {
        const bool branch_taken_0x724610 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x724610) {
            ctx->pc = 0x72465Cu;
            goto label_72465c;
        }
    }
    ctx->pc = 0x724618u;
label_724618:
    // 0x724618: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x724618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
label_72461c:
    // 0x72461c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x72461cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_724620:
    // 0x724620: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724624:
    // 0x724624: 0x0  nop
    ctx->pc = 0x724624u;
    // NOP
label_724628:
    // 0x724628: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x724628u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72462c:
    // 0x72462c: 0x0  nop
    ctx->pc = 0x72462cu;
    // NOP
label_724630:
    // 0x724630: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_724634:
    if (ctx->pc == 0x724634u) {
        ctx->pc = 0x724634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724630u;
        // 0x724634: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724638u;
        goto label_724638;
    }
    ctx->pc = 0x724630u;
    {
        const bool branch_taken_0x724630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724630u;
        // 0x724634: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724630) {
            ctx->pc = 0x724648u;
            goto label_724648;
        }
    }
    ctx->pc = 0x724638u;
label_724638:
    // 0x724638: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x724638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_72463c:
    // 0x72463c: 0xafa40128  sw          $a0, 0x128($sp)
    ctx->pc = 0x72463cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 4));
label_724640:
    // 0x724640: 0x10000004  b           . + 4 + (0x4 << 2)
label_724644:
    if (ctx->pc == 0x724644u) {
        ctx->pc = 0x724644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724640u;
        // 0x724644: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x724648u;
        goto label_724648;
    }
    ctx->pc = 0x724640u;
    {
        const bool branch_taken_0x724640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724640u;
        // 0x724644: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x724640) {
            ctx->pc = 0x724654u;
            goto label_724654;
        }
    }
    ctx->pc = 0x724648u;
label_724648:
    // 0x724648: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x724648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_72464c:
    // 0x72464c: 0xafa50128  sw          $a1, 0x128($sp)
    ctx->pc = 0x72464cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
label_724650:
    // 0x724650: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x724650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_724654:
    // 0x724654: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724658:
    // 0x724658: 0xac222cd8  sw          $v0, 0x2CD8($at)
    ctx->pc = 0x724658u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 2));
label_72465c:
    // 0x72465c: 0xc1c597c  jal         func_7165F0
label_724660:
    if (ctx->pc == 0x724660u) {
        ctx->pc = 0x724664u;
        goto label_724664;
    }
    ctx->pc = 0x72465Cu;
    SET_GPR_U32(ctx, 31, 0x724664u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72465Cu, 0x724664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724664u;
label_724664:
    // 0x724664: 0x84430044  lh          $v1, 0x44($v0)
    ctx->pc = 0x724664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_724668:
    // 0x724668: 0x2863003d  slti        $v1, $v1, 0x3D
    ctx->pc = 0x724668u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
label_72466c:
    // 0x72466c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_724670:
    if (ctx->pc == 0x724670u) {
        ctx->pc = 0x724670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72466Cu;
        // 0x724670: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724674u;
        goto label_724674;
    }
    ctx->pc = 0x72466Cu;
    {
        const bool branch_taken_0x72466c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x724670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72466Cu;
        // 0x724670: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72466c) {
            ctx->pc = 0x72468Cu;
            goto label_72468c;
        }
    }
    ctx->pc = 0x724674u;
label_724674:
    // 0x724674: 0x8fa60128  lw          $a2, 0x128($sp)
    ctx->pc = 0x724674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_724678:
    // 0x724678: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x724678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_72467c:
    // 0x72467c: 0x34c60020  ori         $a2, $a2, 0x20
    ctx->pc = 0x72467cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
label_724680:
    // 0x724680: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724684:
    // 0x724684: 0xac222cd8  sw          $v0, 0x2CD8($at)
    ctx->pc = 0x724684u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 2));
label_724688:
    // 0x724688: 0xafa60128  sw          $a2, 0x128($sp)
    ctx->pc = 0x724688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 6));
label_72468c:
    // 0x72468c: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x72468cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_724690:
    // 0x724690: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x724690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_724694:
    // 0x724694: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_724698:
    if (ctx->pc == 0x724698u) {
        ctx->pc = 0x724698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724694u;
        // 0x724698: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72469Cu;
        goto label_72469c;
    }
    ctx->pc = 0x724694u;
    {
        const bool branch_taken_0x724694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724694u;
        // 0x724698: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724694) {
            ctx->pc = 0x7246E8u;
            goto label_7246e8;
        }
    }
    ctx->pc = 0x72469Cu;
label_72469c:
    // 0x72469c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72469cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7246a0:
    // 0x7246a0: 0x244284b0  addiu       $v0, $v0, -0x7B50
    ctx->pc = 0x7246a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935728));
label_7246a4:
    // 0x7246a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7246a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7246a8:
    // 0x7246a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7246a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7246ac:
    // 0x7246ac: 0x800008  jr          $a0
label_7246b0:
    if (ctx->pc == 0x7246B0u) {
        ctx->pc = 0x7246B4u;
        goto label_7246b4;
    }
    ctx->pc = 0x7246ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7246B4u: goto label_7246b4;
            case 0x7246BCu: goto label_7246bc;
            case 0x7246CCu: goto label_7246cc;
            case 0x7246E8u: goto label_7246e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7246ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7246B4u;
label_7246b4:
    // 0x7246b4: 0x1000000c  b           . + 4 + (0xC << 2)
label_7246b8:
    if (ctx->pc == 0x7246B8u) {
        ctx->pc = 0x7246B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246B4u;
        // 0x7246b8: 0x24160800  addiu       $s6, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7246BCu;
        goto label_7246bc;
    }
    ctx->pc = 0x7246B4u;
    {
        const bool branch_taken_0x7246b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7246B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246B4u;
        // 0x7246b8: 0x24160800  addiu       $s6, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7246b4) {
            ctx->pc = 0x7246E8u;
            goto label_7246e8;
        }
    }
    ctx->pc = 0x7246BCu;
label_7246bc:
    // 0x7246bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7246bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7246c0:
    // 0x7246c0: 0x24160040  addiu       $s6, $zero, 0x40
    ctx->pc = 0x7246c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7246c4:
    // 0x7246c4: 0x10000008  b           . + 4 + (0x8 << 2)
label_7246c8:
    if (ctx->pc == 0x7246C8u) {
        ctx->pc = 0x7246C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246C4u;
        // 0x7246c8: 0xa382ccce  sb          $v0, -0x3332($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954190), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7246CCu;
        goto label_7246cc;
    }
    ctx->pc = 0x7246C4u;
    {
        const bool branch_taken_0x7246c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7246C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246C4u;
        // 0x7246c8: 0xa382ccce  sb          $v0, -0x3332($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954190), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7246c4) {
            ctx->pc = 0x7246E8u;
            goto label_7246e8;
        }
    }
    ctx->pc = 0x7246CCu;
label_7246cc:
    // 0x7246cc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x7246ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7246d0:
    // 0x7246d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7246d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7246d4:
    // 0x7246d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7246d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7246d8:
    // 0x7246d8: 0xac222cd8  sw          $v0, 0x2CD8($at)
    ctx->pc = 0x7246d8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 2));
label_7246dc:
    // 0x7246dc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7246dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7246e0:
    // 0x7246e0: 0xa383cc75  sb          $v1, -0x338B($gp)
    ctx->pc = 0x7246e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954101), (uint8_t)GPR_U32(ctx, 3));
label_7246e4:
    // 0x7246e4: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x7246e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_7246e8:
    // 0x7246e8: 0x8eb10014  lw          $s1, 0x14($s5)
    ctx->pc = 0x7246e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_7246ec:
    // 0x7246ec: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
label_7246f0:
    if (ctx->pc == 0x7246F0u) {
        ctx->pc = 0x7246F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246ECu;
        // 0x7246f0: 0xaf91cc8c  sw          $s1, -0x3374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954124), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7246F4u;
        goto label_7246f4;
    }
    ctx->pc = 0x7246ECu;
    {
        const bool branch_taken_0x7246ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7246F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246ECu;
        // 0x7246f0: 0xaf91cc8c  sw          $s1, -0x3374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954124), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7246ec) {
            ctx->pc = 0x72477Cu;
            goto label_72477c;
        }
    }
    ctx->pc = 0x7246F4u;
label_7246f4:
    // 0x7246f4: 0xc18ab76  jal         func_62ADD8
label_7246f8:
    if (ctx->pc == 0x7246F8u) {
        ctx->pc = 0x7246F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246F4u;
        // 0x7246f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7246FCu;
        goto label_7246fc;
    }
    ctx->pc = 0x7246F4u;
    SET_GPR_U32(ctx, 31, 0x7246FCu);
    ctx->pc = 0x7246F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7246F4u;
    // 0x7246f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x7246F4u, 0x7246FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7246FCu;
label_7246fc:
    // 0x7246fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_724700:
    if (ctx->pc == 0x724700u) {
        ctx->pc = 0x724700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246FCu;
        // 0x724700: 0xaf8254bc  sw          $v0, 0x54BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21692), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724704u;
        goto label_724704;
    }
    ctx->pc = 0x7246FCu;
    {
        const bool branch_taken_0x7246fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7246FCu;
        // 0x724700: 0xaf8254bc  sw          $v0, 0x54BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21692), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7246fc) {
            ctx->pc = 0x724718u;
            goto label_724718;
        }
    }
    ctx->pc = 0x724704u;
label_724704:
    // 0x724704: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x724704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_724708:
    // 0x724708: 0x8c422ce4  lw          $v0, 0x2CE4($v0)
    ctx->pc = 0x724708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11492)));
label_72470c:
    // 0x72470c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x72470cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_724710:
    // 0x724710: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724714:
    // 0x724714: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724714u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_724718:
    // 0x724718: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x724718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72471c:
    // 0x72471c: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x72471cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_724720:
    // 0x724720: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x724720u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_724724:
    // 0x724724: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x724724u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_724728:
    // 0x724728: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x724728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_72472c:
    // 0x72472c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x72472cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724730:
    // 0x724730: 0xc16afce  jal         func_5ABF38
label_724734:
    if (ctx->pc == 0x724734u) {
        ctx->pc = 0x724734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724730u;
        // 0x724734: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724738u;
        goto label_724738;
    }
    ctx->pc = 0x724730u;
    SET_GPR_U32(ctx, 31, 0x724738u);
    ctx->pc = 0x724734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724730u;
    // 0x724734: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x724730u, 0x724738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724738u;
label_724738:
    // 0x724738: 0x5057000d  beql        $v0, $s7, . + 4 + (0xD << 2)
label_72473c:
    if (ctx->pc == 0x72473Cu) {
        ctx->pc = 0x72473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724738u;
        // 0x72473c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724740u;
        goto label_724740;
    }
    ctx->pc = 0x724738u;
    {
        const bool branch_taken_0x724738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x724738) {
            ctx->pc = 0x72473Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724738u;
            // 0x72473c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724770u;
            goto label_724770;
        }
    }
    ctx->pc = 0x724740u;
label_724740:
    // 0x724740: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x724740u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_724744:
    // 0x724744: 0xc14fc3c  jal         func_53F0F0
label_724748:
    if (ctx->pc == 0x724748u) {
        ctx->pc = 0x724748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724744u;
        // 0x724748: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72474Cu;
        goto label_72474c;
    }
    ctx->pc = 0x724744u;
    SET_GPR_U32(ctx, 31, 0x72474Cu);
    ctx->pc = 0x724748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724744u;
    // 0x724748: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x724744u, 0x72474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72474Cu;
label_72474c:
    // 0x72474c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_724750:
    if (ctx->pc == 0x724750u) {
        ctx->pc = 0x724750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72474Cu;
        // 0x724750: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724754u;
        goto label_724754;
    }
    ctx->pc = 0x72474Cu;
    {
        const bool branch_taken_0x72474c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72474c) {
            ctx->pc = 0x724750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72474Cu;
            // 0x724750: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724770u;
            goto label_724770;
        }
    }
    ctx->pc = 0x724754u;
label_724754:
    // 0x724754: 0x50510006  beql        $v0, $s1, . + 4 + (0x6 << 2)
label_724758:
    if (ctx->pc == 0x724758u) {
        ctx->pc = 0x724758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724754u;
        // 0x724758: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72475Cu;
        goto label_72475c;
    }
    ctx->pc = 0x724754u;
    {
        const bool branch_taken_0x724754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x724754) {
            ctx->pc = 0x724758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724754u;
            // 0x724758: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724770u;
            goto label_724770;
        }
    }
    ctx->pc = 0x72475Cu;
label_72475c:
    // 0x72475c: 0xc18ab76  jal         func_62ADD8
label_724760:
    if (ctx->pc == 0x724760u) {
        ctx->pc = 0x724760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72475Cu;
        // 0x724760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724764u;
        goto label_724764;
    }
    ctx->pc = 0x72475Cu;
    SET_GPR_U32(ctx, 31, 0x724764u);
    ctx->pc = 0x724760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72475Cu;
    // 0x724760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x72475Cu, 0x724764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724764u;
label_724764:
    // 0x724764: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_724768:
    if (ctx->pc == 0x724768u) {
        ctx->pc = 0x724768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724764u;
        // 0x724768: 0xa39354c0  sb          $s3, 0x54C0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21696), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72476Cu;
        goto label_72476c;
    }
    ctx->pc = 0x724764u;
    {
        const bool branch_taken_0x724764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x724764) {
            ctx->pc = 0x724768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724764u;
            // 0x724768: 0xa39354c0  sb          $s3, 0x54C0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21696), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72476Cu;
            goto label_72476c;
        }
    }
    ctx->pc = 0x72476Cu;
label_72476c:
    // 0x72476c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x72476cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_724770:
    // 0x724770: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x724770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
label_724774:
    // 0x724774: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_724778:
    if (ctx->pc == 0x724778u) {
        ctx->pc = 0x724778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724774u;
        // 0x724778: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72477Cu;
        goto label_72477c;
    }
    ctx->pc = 0x724774u;
    {
        const bool branch_taken_0x724774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x724774) {
            ctx->pc = 0x724778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724774u;
            // 0x724778: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_724728;
        }
    }
    ctx->pc = 0x72477Cu;
label_72477c:
    // 0x72477c: 0xc1472da  jal         func_51CB68
label_724780:
    if (ctx->pc == 0x724780u) {
        ctx->pc = 0x724784u;
        goto label_724784;
    }
    ctx->pc = 0x72477Cu;
    SET_GPR_U32(ctx, 31, 0x724784u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x72477Cu, 0x724784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724784u;
label_724784:
    // 0x724784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x724784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724788:
    // 0x724788: 0xc1475a8  jal         func_51D6A0
label_72478c:
    if (ctx->pc == 0x72478Cu) {
        ctx->pc = 0x72478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724788u;
        // 0x72478c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724790u;
        goto label_724790;
    }
    ctx->pc = 0x724788u;
    SET_GPR_U32(ctx, 31, 0x724790u);
    ctx->pc = 0x72478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724788u;
    // 0x72478c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x724788u, 0x724790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724790u;
label_724790:
    // 0x724790: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_724794:
    if (ctx->pc == 0x724794u) {
        ctx->pc = 0x724798u;
        goto label_724798;
    }
    ctx->pc = 0x724790u;
    {
        const bool branch_taken_0x724790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x724790) {
            ctx->pc = 0x7247B0u;
            goto label_7247b0;
        }
    }
    ctx->pc = 0x724798u;
label_724798:
    // 0x724798: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_72479c:
    if (ctx->pc == 0x72479Cu) {
        ctx->pc = 0x7247A0u;
        goto label_7247a0;
    }
    ctx->pc = 0x724798u;
    {
        const bool branch_taken_0x724798 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x724798) {
            ctx->pc = 0x7247B0u;
            goto label_7247b0;
        }
    }
    ctx->pc = 0x7247A0u;
label_7247a0:
    // 0x7247a0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x7247a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7247a4:
    // 0x7247a4: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x7247a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_7247a8:
    // 0x7247a8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x7247a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7247ac:
    // 0x7247ac: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x7247acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_7247b0:
    // 0x7247b0: 0xc1e0fe0  jal         func_783F80
label_7247b4:
    if (ctx->pc == 0x7247B4u) {
        ctx->pc = 0x7247B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247B0u;
        // 0x7247b4: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7247B8u;
        goto label_7247b8;
    }
    ctx->pc = 0x7247B0u;
    SET_GPR_U32(ctx, 31, 0x7247B8u);
    ctx->pc = 0x7247B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7247B0u;
    // 0x7247b4: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7247B0u, 0x7247B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7247B8u;
label_7247b8:
    // 0x7247b8: 0x34058094  ori         $a1, $zero, 0x8094
    ctx->pc = 0x7247b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32916);
label_7247bc:
    // 0x7247bc: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x7247bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_7247c0:
    // 0x7247c0: 0xc1e0e66  jal         func_783998
label_7247c4:
    if (ctx->pc == 0x7247C4u) {
        ctx->pc = 0x7247C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247C0u;
        // 0x7247c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7247C8u;
        goto label_7247c8;
    }
    ctx->pc = 0x7247C0u;
    SET_GPR_U32(ctx, 31, 0x7247C8u);
    ctx->pc = 0x7247C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7247C0u;
    // 0x7247c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x7247C0u, 0x7247C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7247C8u;
label_7247c8:
    // 0x7247c8: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
label_7247cc:
    if (ctx->pc == 0x7247CCu) {
        ctx->pc = 0x7247CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247C8u;
        // 0x7247cc: 0x8f845574  lw          $a0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7247D0u;
        goto label_7247d0;
    }
    ctx->pc = 0x7247C8u;
    {
        const bool branch_taken_0x7247c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7247CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247C8u;
        // 0x7247cc: 0x8f845574  lw          $a0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7247c8) {
            ctx->pc = 0x724808u;
            goto label_724808;
        }
    }
    ctx->pc = 0x7247D0u;
label_7247d0:
    // 0x7247d0: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x7247d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_7247d4:
    // 0x7247d4: 0x34820008  ori         $v0, $a0, 0x8
    ctx->pc = 0x7247d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
label_7247d8:
    // 0x7247d8: 0x2ca3005e  sltiu       $v1, $a1, 0x5E
    ctx->pc = 0x7247d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
label_7247dc:
    // 0x7247dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7247e0:
    if (ctx->pc == 0x7247E0u) {
        ctx->pc = 0x7247E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247DCu;
        // 0x7247e0: 0xaf825574  sw          $v0, 0x5574($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7247E4u;
        goto label_7247e4;
    }
    ctx->pc = 0x7247DCu;
    {
        const bool branch_taken_0x7247dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7247E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247DCu;
        // 0x7247e0: 0xaf825574  sw          $v0, 0x5574($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7247dc) {
            ctx->pc = 0x7247F0u;
            goto label_7247f0;
        }
    }
    ctx->pc = 0x7247E4u;
label_7247e4:
    // 0x7247e4: 0x34824008  ori         $v0, $a0, 0x4008
    ctx->pc = 0x7247e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16392);
label_7247e8:
    // 0x7247e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7247e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7247ec:
    // 0x7247ec: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x7247ecu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_7247f0:
    // 0x7247f0: 0x2ca20074  sltiu       $v0, $a1, 0x74
    ctx->pc = 0x7247f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)116) ? 1 : 0);
label_7247f4:
    // 0x7247f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7247f8:
    if (ctx->pc == 0x7247F8u) {
        ctx->pc = 0x7247F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247F4u;
        // 0x7247f8: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7247FCu;
        goto label_7247fc;
    }
    ctx->pc = 0x7247F4u;
    {
        const bool branch_taken_0x7247f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7247F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7247F4u;
        // 0x7247f8: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7247f4) {
            ctx->pc = 0x724808u;
            goto label_724808;
        }
    }
    ctx->pc = 0x7247FCu;
label_7247fc:
    // 0x7247fc: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x7247fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_724800:
    // 0x724800: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724804:
    // 0x724804: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724804u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_724808:
    // 0x724808: 0xc17819c  jal         func_5E0670
label_72480c:
    if (ctx->pc == 0x72480Cu) {
        ctx->pc = 0x72480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724808u;
        // 0x72480c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724810u;
        goto label_724810;
    }
    ctx->pc = 0x724808u;
    SET_GPR_U32(ctx, 31, 0x724810u);
    ctx->pc = 0x72480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724808u;
    // 0x72480c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x724808u, 0x724810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724810u;
label_724810:
    // 0x724810: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x724810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_724814:
    // 0x724814: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x724814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_724818:
    // 0x724818: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x724818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_72481c:
    // 0x72481c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72481cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_724820:
    // 0x724820: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x724820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_724824:
    // 0x724824: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x724824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_724828:
    // 0x724828: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x724828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_72482c:
    // 0x72482c: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x72482cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724830:
    // 0x724830: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x724830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724834:
    // 0x724834: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x724834u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_724838:
    // 0x724838: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x724838u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72483c:
    // 0x72483c: 0x0  nop
    ctx->pc = 0x72483cu;
    // NOP
label_724840:
    // 0x724840: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
label_724844:
    if (ctx->pc == 0x724844u) {
        ctx->pc = 0x724848u;
        goto label_724848;
    }
    ctx->pc = 0x724840u;
    {
        const bool branch_taken_0x724840 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x724840) {
            ctx->pc = 0x7248B8u;
            goto label_7248b8;
        }
    }
    ctx->pc = 0x724848u;
label_724848:
    // 0x724848: 0xc17819c  jal         func_5E0670
label_72484c:
    if (ctx->pc == 0x72484Cu) {
        ctx->pc = 0x724850u;
        goto label_724850;
    }
    ctx->pc = 0x724848u;
    SET_GPR_U32(ctx, 31, 0x724850u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x724848u, 0x724850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724850u;
label_724850:
    // 0x724850: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x724850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_724854:
    // 0x724854: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x724854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_724858:
    // 0x724858: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x724858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_72485c:
    // 0x72485c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x72485cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_724860:
    // 0x724860: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x724860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_724864:
    // 0x724864: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x724864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724868:
    // 0x724868: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x724868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72486c:
    // 0x72486c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x72486cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_724870:
    // 0x724870: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724870u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724874:
    // 0x724874: 0x0  nop
    ctx->pc = 0x724874u;
    // NOP
label_724878:
    // 0x724878: 0x4500000f  bc1f        . + 4 + (0xF << 2)
label_72487c:
    if (ctx->pc == 0x72487Cu) {
        ctx->pc = 0x72487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724878u;
        // 0x72487c: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724880u;
        goto label_724880;
    }
    ctx->pc = 0x724878u;
    {
        const bool branch_taken_0x724878 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724878u;
        // 0x72487c: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x724878) {
            ctx->pc = 0x7248B8u;
            goto label_7248b8;
        }
    }
    ctx->pc = 0x724880u;
label_724880:
    // 0x724880: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x724880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
label_724884:
    // 0x724884: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724888:
    // 0x724888: 0x0  nop
    ctx->pc = 0x724888u;
    // NOP
label_72488c:
    // 0x72488c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72488cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724890:
    // 0x724890: 0x0  nop
    ctx->pc = 0x724890u;
    // NOP
label_724894:
    // 0x724894: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
label_724898:
    if (ctx->pc == 0x724898u) {
        ctx->pc = 0x724898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724894u;
        // 0x724898: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72489Cu;
        goto label_72489c;
    }
    ctx->pc = 0x724894u;
    {
        const bool branch_taken_0x724894 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x724894) {
            ctx->pc = 0x724898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724894u;
            // 0x724898: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7248B8u;
            goto label_7248b8;
        }
    }
    ctx->pc = 0x72489Cu;
label_72489c:
    // 0x72489c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x72489cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
label_7248a0:
    // 0x7248a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7248a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7248a4:
    // 0x7248a4: 0x0  nop
    ctx->pc = 0x7248a4u;
    // NOP
label_7248a8:
    // 0x7248a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7248a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7248ac:
    // 0x7248ac: 0x0  nop
    ctx->pc = 0x7248acu;
    // NOP
label_7248b0:
    // 0x7248b0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7248b4:
    if (ctx->pc == 0x7248B4u) {
        ctx->pc = 0x7248B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248B0u;
        // 0x7248b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7248B8u;
        goto label_7248b8;
    }
    ctx->pc = 0x7248B0u;
    {
        const bool branch_taken_0x7248b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7248b0) {
            ctx->pc = 0x7248B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7248B0u;
            // 0x7248b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7248B8u;
            goto label_7248b8;
        }
    }
    ctx->pc = 0x7248B8u;
label_7248b8:
    // 0x7248b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7248bc:
    if (ctx->pc == 0x7248BCu) {
        ctx->pc = 0x7248BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248B8u;
        // 0x7248bc: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7248C0u;
        goto label_7248c0;
    }
    ctx->pc = 0x7248B8u;
    {
        const bool branch_taken_0x7248b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7248BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248B8u;
        // 0x7248bc: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7248b8) {
            ctx->pc = 0x7248CCu;
            goto label_7248cc;
        }
    }
    ctx->pc = 0x7248C0u;
label_7248c0:
    // 0x7248c0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7248c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7248c4:
    // 0x7248c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7248c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7248c8:
    // 0x7248c8: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x7248c8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_7248cc:
    // 0x7248cc: 0x122000b9  beqz        $s1, . + 4 + (0xB9 << 2)
label_7248d0:
    if (ctx->pc == 0x7248D0u) {
        ctx->pc = 0x7248D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248CCu;
        // 0x7248d0: 0xc7a00084  lwc1        $f0, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7248D4u;
        goto label_7248d4;
    }
    ctx->pc = 0x7248CCu;
    {
        const bool branch_taken_0x7248cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7248D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248CCu;
        // 0x7248d0: 0xc7a00084  lwc1        $f0, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7248cc) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x7248D4u;
label_7248d4:
    // 0x7248d4: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x7248d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7248d8:
    // 0x7248d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7248d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_7248dc:
    // 0x7248dc: 0xc1782b0  jal         func_5E0AC0
label_7248e0:
    if (ctx->pc == 0x7248E0u) {
        ctx->pc = 0x7248E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248DCu;
        // 0x7248e0: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7248E4u;
        goto label_7248e4;
    }
    ctx->pc = 0x7248DCu;
    SET_GPR_U32(ctx, 31, 0x7248E4u);
    ctx->pc = 0x7248E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7248DCu;
    // 0x7248e0: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7248DCu, 0x7248E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7248E4u;
label_7248e4:
    // 0x7248e4: 0xc16a4b4  jal         func_5A92D0
label_7248e8:
    if (ctx->pc == 0x7248E8u) {
        ctx->pc = 0x7248E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248E4u;
        // 0x7248e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7248ECu;
        goto label_7248ec;
    }
    ctx->pc = 0x7248E4u;
    SET_GPR_U32(ctx, 31, 0x7248ECu);
    ctx->pc = 0x7248E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7248E4u;
    // 0x7248e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7248E4u, 0x7248ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7248ECu;
label_7248ec:
    // 0x7248ec: 0x244401fe  addiu       $a0, $v0, 0x1FE
    ctx->pc = 0x7248ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 510));
label_7248f0:
    // 0x7248f0: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_7248f4:
    if (ctx->pc == 0x7248F4u) {
        ctx->pc = 0x7248F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248F0u;
        // 0x7248f4: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7248F8u;
        goto label_7248f8;
    }
    ctx->pc = 0x7248F0u;
    {
        const bool branch_taken_0x7248f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7248F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248F0u;
        // 0x7248f4: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7248f0) {
            ctx->pc = 0x72492Cu;
            goto label_72492c;
        }
    }
    ctx->pc = 0x7248F8u;
label_7248f8:
    // 0x7248f8: 0xc1eb9ea  jal         func_7AE7A8
label_7248fc:
    if (ctx->pc == 0x7248FCu) {
        ctx->pc = 0x7248FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7248F8u;
        // 0x7248fc: 0x24a58268  addiu       $a1, $a1, -0x7D98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724900u;
        goto label_724900;
    }
    ctx->pc = 0x7248F8u;
    SET_GPR_U32(ctx, 31, 0x724900u);
    ctx->pc = 0x7248FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7248F8u;
    // 0x7248fc: 0x24a58268  addiu       $a1, $a1, -0x7D98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x7248F8u, 0x724900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724900u;
label_724900:
    // 0x724900: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_724904:
    if (ctx->pc == 0x724904u) {
        ctx->pc = 0x724904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724900u;
        // 0x724904: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724908u;
        goto label_724908;
    }
    ctx->pc = 0x724900u;
    {
        const bool branch_taken_0x724900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724900u;
        // 0x724904: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x724900) {
            ctx->pc = 0x724930u;
            goto label_724930;
        }
    }
    ctx->pc = 0x724908u;
label_724908:
    // 0x724908: 0xc171a94  jal         func_5C6A50
label_72490c:
    if (ctx->pc == 0x72490Cu) {
        ctx->pc = 0x724910u;
        goto label_724910;
    }
    ctx->pc = 0x724908u;
    SET_GPR_U32(ctx, 31, 0x724910u);
    ctx->pc = 0x5C6A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A50u, 0x724908u, 0x724910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724910u;
label_724910:
    // 0x724910: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_724914:
    if (ctx->pc == 0x724914u) {
        ctx->pc = 0x724914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724910u;
        // 0x724914: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724918u;
        goto label_724918;
    }
    ctx->pc = 0x724910u;
    {
        const bool branch_taken_0x724910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724910u;
        // 0x724914: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x724910) {
            ctx->pc = 0x724930u;
            goto label_724930;
        }
    }
    ctx->pc = 0x724918u;
label_724918:
    // 0x724918: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x724918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_72491c:
    // 0x72491c: 0x8c422ce4  lw          $v0, 0x2CE4($v0)
    ctx->pc = 0x72491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11492)));
label_724920:
    // 0x724920: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x724920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_724924:
    // 0x724924: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724928:
    // 0x724928: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724928u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_72492c:
    // 0x72492c: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x72492cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724930:
    // 0x724930: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x724930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
label_724934:
    // 0x724934: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724938:
    // 0x724938: 0x0  nop
    ctx->pc = 0x724938u;
    // NOP
label_72493c:
    // 0x72493c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72493cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724940:
    // 0x724940: 0x0  nop
    ctx->pc = 0x724940u;
    // NOP
label_724944:
    // 0x724944: 0x45010008  bc1t        . + 4 + (0x8 << 2)
label_724948:
    if (ctx->pc == 0x724948u) {
        ctx->pc = 0x72494Cu;
        goto label_72494c;
    }
    ctx->pc = 0x724944u;
    {
        const bool branch_taken_0x724944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x724944) {
            ctx->pc = 0x724968u;
            goto label_724968;
        }
    }
    ctx->pc = 0x72494Cu;
label_72494c:
    // 0x72494c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x72494cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
label_724950:
    // 0x724950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724954:
    // 0x724954: 0x0  nop
    ctx->pc = 0x724954u;
    // NOP
label_724958:
    // 0x724958: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x724958u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72495c:
    // 0x72495c: 0x0  nop
    ctx->pc = 0x72495cu;
    // NOP
label_724960:
    // 0x724960: 0x45000030  bc1f        . + 4 + (0x30 << 2)
label_724964:
    if (ctx->pc == 0x724964u) {
        ctx->pc = 0x724968u;
        goto label_724968;
    }
    ctx->pc = 0x724960u;
    {
        const bool branch_taken_0x724960 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x724960) {
            ctx->pc = 0x724A24u;
            goto label_724a24;
        }
    }
    ctx->pc = 0x724968u;
label_724968:
    // 0x724968: 0xc17819c  jal         func_5E0670
label_72496c:
    if (ctx->pc == 0x72496Cu) {
        ctx->pc = 0x72496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724968u;
        // 0x72496c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724970u;
        goto label_724970;
    }
    ctx->pc = 0x724968u;
    SET_GPR_U32(ctx, 31, 0x724970u);
    ctx->pc = 0x72496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724968u;
    // 0x72496c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x724968u, 0x724970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724970u;
label_724970:
    // 0x724970: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x724970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_724974:
    // 0x724974: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x724974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_724978:
    // 0x724978: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x724978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_72497c:
    // 0x72497c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72497cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_724980:
    // 0x724980: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x724980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_724984:
    // 0x724984: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x724984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_724988:
    // 0x724988: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x724988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_72498c:
    // 0x72498c: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x72498cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724990:
    // 0x724990: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x724990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724994:
    // 0x724994: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x724994u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_724998:
    // 0x724998: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x724998u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72499c:
    // 0x72499c: 0x0  nop
    ctx->pc = 0x72499cu;
    // NOP
label_7249a0:
    // 0x7249a0: 0x45000011  bc1f        . + 4 + (0x11 << 2)
label_7249a4:
    if (ctx->pc == 0x7249A4u) {
        ctx->pc = 0x7249A8u;
        goto label_7249a8;
    }
    ctx->pc = 0x7249A0u;
    {
        const bool branch_taken_0x7249a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7249a0) {
            ctx->pc = 0x7249E8u;
            goto label_7249e8;
        }
    }
    ctx->pc = 0x7249A8u;
label_7249a8:
    // 0x7249a8: 0xc17819c  jal         func_5E0670
label_7249ac:
    if (ctx->pc == 0x7249ACu) {
        ctx->pc = 0x7249B0u;
        goto label_7249b0;
    }
    ctx->pc = 0x7249A8u;
    SET_GPR_U32(ctx, 31, 0x7249B0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7249A8u, 0x7249B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7249B0u;
label_7249b0:
    // 0x7249b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7249b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_7249b4:
    // 0x7249b4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7249b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_7249b8:
    // 0x7249b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7249b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7249bc:
    // 0x7249bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7249bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7249c0:
    // 0x7249c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7249c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_7249c4:
    // 0x7249c4: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x7249c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_7249c8:
    // 0x7249c8: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x7249c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_7249cc:
    // 0x7249cc: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x7249ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7249d0:
    // 0x7249d0: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x7249d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7249d4:
    // 0x7249d4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7249d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_7249d8:
    // 0x7249d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7249d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7249dc:
    // 0x7249dc: 0x0  nop
    ctx->pc = 0x7249dcu;
    // NOP
label_7249e0:
    // 0x7249e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7249e4:
    if (ctx->pc == 0x7249E4u) {
        ctx->pc = 0x7249E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7249E0u;
        // 0x7249e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7249E8u;
        goto label_7249e8;
    }
    ctx->pc = 0x7249E0u;
    {
        const bool branch_taken_0x7249e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7249e0) {
            ctx->pc = 0x7249E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7249E0u;
            // 0x7249e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7249E8u;
            goto label_7249e8;
        }
    }
    ctx->pc = 0x7249E8u;
label_7249e8:
    // 0x7249e8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_7249ec:
    if (ctx->pc == 0x7249ECu) {
        ctx->pc = 0x7249F0u;
        goto label_7249f0;
    }
    ctx->pc = 0x7249E8u;
    {
        const bool branch_taken_0x7249e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7249e8) {
            ctx->pc = 0x724A24u;
            goto label_724a24;
        }
    }
    ctx->pc = 0x7249F0u;
label_7249f0:
    // 0x7249f0: 0xc1782c2  jal         func_5E0B08
label_7249f4:
    if (ctx->pc == 0x7249F4u) {
        ctx->pc = 0x7249F8u;
        goto label_7249f8;
    }
    ctx->pc = 0x7249F0u;
    SET_GPR_U32(ctx, 31, 0x7249F8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x7249F0u, 0x7249F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7249F8u;
label_7249f8:
    // 0x7249f8: 0xc16a4b4  jal         func_5A92D0
label_7249fc:
    if (ctx->pc == 0x7249FCu) {
        ctx->pc = 0x7249FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7249F8u;
        // 0x7249fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724A00u;
        goto label_724a00;
    }
    ctx->pc = 0x7249F8u;
    SET_GPR_U32(ctx, 31, 0x724A00u);
    ctx->pc = 0x7249FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7249F8u;
    // 0x7249fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7249F8u, 0x724A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724A00u;
label_724a00:
    // 0x724a00: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x724a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_724a04:
    // 0x724a04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x724a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_724a08:
    // 0x724a08: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_724a0c:
    if (ctx->pc == 0x724A0Cu) {
        ctx->pc = 0x724A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A08u;
        // 0x724a0c: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724A10u;
        goto label_724a10;
    }
    ctx->pc = 0x724A08u;
    {
        const bool branch_taken_0x724a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x724A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A08u;
        // 0x724a0c: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724a08) {
            ctx->pc = 0x724A24u;
            goto label_724a24;
        }
    }
    ctx->pc = 0x724A10u;
label_724a10:
    // 0x724a10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x724a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_724a14:
    // 0x724a14: 0xaf83cc98  sw          $v1, -0x3368($gp)
    ctx->pc = 0x724a14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954136), GPR_U32(ctx, 3));
label_724a18:
    // 0x724a18: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x724a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_724a1c:
    // 0x724a1c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724a20:
    // 0x724a20: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724a20u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_724a24:
    // 0x724a24: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x724a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
label_724a28:
    // 0x724a28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724a2c:
    // 0x724a2c: 0xc7a100f8  lwc1        $f1, 0xF8($sp)
    ctx->pc = 0x724a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724a30:
    // 0x724a30: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724a30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724a34:
    // 0x724a34: 0x0  nop
    ctx->pc = 0x724a34u;
    // NOP
label_724a38:
    // 0x724a38: 0x45000046  bc1f        . + 4 + (0x46 << 2)
label_724a3c:
    if (ctx->pc == 0x724A3Cu) {
        ctx->pc = 0x724A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A38u;
        // 0x724a3c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724A40u;
        goto label_724a40;
    }
    ctx->pc = 0x724A38u;
    {
        const bool branch_taken_0x724a38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A38u;
        // 0x724a3c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724a38) {
            ctx->pc = 0x724B54u;
            goto label_724b54;
        }
    }
    ctx->pc = 0x724A40u;
label_724a40:
    // 0x724a40: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x724a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724a44:
    // 0x724a44: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x724a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_724a48:
    // 0x724a48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724a4c:
    // 0x724a4c: 0x36d60001  ori         $s6, $s6, 0x1
    ctx->pc = 0x724a4cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)1);
label_724a50:
    // 0x724a50: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x724a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_724a54:
    // 0x724a54: 0x8c842ce4  lw          $a0, 0x2CE4($a0)
    ctx->pc = 0x724a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11492)));
label_724a58:
    // 0x724a58: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724a58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724a5c:
    // 0x724a5c: 0xaf83cc98  sw          $v1, -0x3368($gp)
    ctx->pc = 0x724a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954136), GPR_U32(ctx, 3));
label_724a60:
    // 0x724a60: 0x34820100  ori         $v0, $a0, 0x100
    ctx->pc = 0x724a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
label_724a64:
    // 0x724a64: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_724a68:
    if (ctx->pc == 0x724A68u) {
        ctx->pc = 0x724A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A64u;
        // 0x724a68: 0xaf825574  sw          $v0, 0x5574($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724A6Cu;
        goto label_724a6c;
    }
    ctx->pc = 0x724A64u;
    {
        const bool branch_taken_0x724a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A64u;
        // 0x724a68: 0xaf825574  sw          $v0, 0x5574($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724a64) {
            ctx->pc = 0x724A78u;
            goto label_724a78;
        }
    }
    ctx->pc = 0x724A6Cu;
label_724a6c:
    // 0x724a6c: 0x34822100  ori         $v0, $a0, 0x2100
    ctx->pc = 0x724a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8448);
label_724a70:
    // 0x724a70: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724a74:
    // 0x724a74: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724a74u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_724a78:
    // 0x724a78: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x724a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_724a7c:
    // 0x724a7c: 0x2c420074  sltiu       $v0, $v0, 0x74
    ctx->pc = 0x724a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)116) ? 1 : 0);
label_724a80:
    // 0x724a80: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_724a84:
    if (ctx->pc == 0x724A84u) {
        ctx->pc = 0x724A88u;
        goto label_724a88;
    }
    ctx->pc = 0x724A80u;
    {
        const bool branch_taken_0x724a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x724a80) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724A88u;
label_724a88:
    // 0x724a88: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x724a88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_724a8c:
    // 0x724a8c: 0xc1782b6  jal         func_5E0AD8
label_724a90:
    if (ctx->pc == 0x724A90u) {
        ctx->pc = 0x724A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724A8Cu;
        // 0x724a90: 0xe7b400f8  swc1        $f20, 0xF8($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724A94u;
        goto label_724a94;
    }
    ctx->pc = 0x724A8Cu;
    SET_GPR_U32(ctx, 31, 0x724A94u);
    ctx->pc = 0x724A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724A8Cu;
    // 0x724a90: 0xe7b400f8  swc1        $f20, 0xF8($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x724A8Cu, 0x724A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724A94u;
label_724a94:
    // 0x724a94: 0x27b000f8  addiu       $s0, $sp, 0xF8
    ctx->pc = 0x724a94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
label_724a98:
    // 0x724a98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x724a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724a9c:
    // 0x724a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x724a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_724aa0:
    // 0x724aa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x724aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724aa4:
    // 0x724aa4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x724aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_724aa8:
    // 0x724aa8: 0x3c080040  lui         $t0, 0x40
    ctx->pc = 0x724aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64 << 16));
label_724aac:
    // 0x724aac: 0x3c090040  lui         $t1, 0x40
    ctx->pc = 0x724aacu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)64 << 16));
label_724ab0:
    // 0x724ab0: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x724ab0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_724ab4:
    // 0x724ab4: 0xc18bb7e  jal         func_62EDF8
label_724ab8:
    if (ctx->pc == 0x724AB8u) {
        ctx->pc = 0x724AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724AB4u;
        // 0x724ab8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724ABCu;
        goto label_724abc;
    }
    ctx->pc = 0x724AB4u;
    SET_GPR_U32(ctx, 31, 0x724ABCu);
    ctx->pc = 0x724AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724AB4u;
    // 0x724ab8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDF8u, 0x724AB4u, 0x724ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724ABCu;
label_724abc:
    // 0x724abc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_724ac0:
    if (ctx->pc == 0x724AC0u) {
        ctx->pc = 0x724AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724ABCu;
        // 0x724ac0: 0xc7a100f8  lwc1        $f1, 0xF8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724AC4u;
        goto label_724ac4;
    }
    ctx->pc = 0x724ABCu;
    {
        const bool branch_taken_0x724abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724ABCu;
        // 0x724ac0: 0xc7a100f8  lwc1        $f1, 0xF8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x724abc) {
            ctx->pc = 0x724AE0u;
            goto label_724ae0;
        }
    }
    ctx->pc = 0x724AC4u;
label_724ac4:
    // 0x724ac4: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x724ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
label_724ac8:
    // 0x724ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724acc:
    // 0x724acc: 0x0  nop
    ctx->pc = 0x724accu;
    // NOP
label_724ad0:
    // 0x724ad0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x724ad0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724ad4:
    // 0x724ad4: 0x0  nop
    ctx->pc = 0x724ad4u;
    // NOP
label_724ad8:
    // 0x724ad8: 0x45000036  bc1f        . + 4 + (0x36 << 2)
label_724adc:
    if (ctx->pc == 0x724ADCu) {
        ctx->pc = 0x724AE0u;
        goto label_724ae0;
    }
    ctx->pc = 0x724AD8u;
    {
        const bool branch_taken_0x724ad8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x724ad8) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724AE0u;
label_724ae0:
    // 0x724ae0: 0xc1782b6  jal         func_5E0AD8
label_724ae4:
    if (ctx->pc == 0x724AE4u) {
        ctx->pc = 0x724AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724AE0u;
        // 0x724ae4: 0xe7b400f8  swc1        $f20, 0xF8($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724AE8u;
        goto label_724ae8;
    }
    ctx->pc = 0x724AE0u;
    SET_GPR_U32(ctx, 31, 0x724AE8u);
    ctx->pc = 0x724AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724AE0u;
    // 0x724ae4: 0xe7b400f8  swc1        $f20, 0xF8($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x724AE0u, 0x724AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724AE8u;
label_724ae8:
    // 0x724ae8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x724ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724aec:
    // 0x724aec: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x724aecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_724af0:
    // 0x724af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x724af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_724af4:
    // 0x724af4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x724af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724af8:
    // 0x724af8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x724af8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_724afc:
    // 0x724afc: 0x3c0800c0  lui         $t0, 0xC0
    ctx->pc = 0x724afcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)192 << 16));
label_724b00:
    // 0x724b00: 0x3c090040  lui         $t1, 0x40
    ctx->pc = 0x724b00u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)64 << 16));
label_724b04:
    // 0x724b04: 0xc18bb7e  jal         func_62EDF8
label_724b08:
    if (ctx->pc == 0x724B08u) {
        ctx->pc = 0x724B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B04u;
        // 0x724b08: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724B0Cu;
        goto label_724b0c;
    }
    ctx->pc = 0x724B04u;
    SET_GPR_U32(ctx, 31, 0x724B0Cu);
    ctx->pc = 0x724B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724B04u;
    // 0x724b08: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDF8u, 0x724B04u, 0x724B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724B0Cu;
label_724b0c:
    // 0x724b0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_724b10:
    if (ctx->pc == 0x724B10u) {
        ctx->pc = 0x724B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B0Cu;
        // 0x724b10: 0xc7a100f8  lwc1        $f1, 0xF8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724B14u;
        goto label_724b14;
    }
    ctx->pc = 0x724B0Cu;
    {
        const bool branch_taken_0x724b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B0Cu;
        // 0x724b10: 0xc7a100f8  lwc1        $f1, 0xF8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x724b0c) {
            ctx->pc = 0x724B30u;
            goto label_724b30;
        }
    }
    ctx->pc = 0x724B14u;
label_724b14:
    // 0x724b14: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x724b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_724b18:
    // 0x724b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724b1c:
    // 0x724b1c: 0x0  nop
    ctx->pc = 0x724b1cu;
    // NOP
label_724b20:
    // 0x724b20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x724b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724b24:
    // 0x724b24: 0x0  nop
    ctx->pc = 0x724b24u;
    // NOP
label_724b28:
    // 0x724b28: 0x45000022  bc1f        . + 4 + (0x22 << 2)
label_724b2c:
    if (ctx->pc == 0x724B2Cu) {
        ctx->pc = 0x724B30u;
        goto label_724b30;
    }
    ctx->pc = 0x724B28u;
    {
        const bool branch_taken_0x724b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x724b28) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724B30u;
label_724b30:
    // 0x724b30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x724b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_724b34:
    // 0x724b34: 0x8c422ce4  lw          $v0, 0x2CE4($v0)
    ctx->pc = 0x724b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11492)));
label_724b38:
    // 0x724b38: 0x8f83cc98  lw          $v1, -0x3368($gp)
    ctx->pc = 0x724b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954136)));
label_724b3c:
    // 0x724b3c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x724b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_724b40:
    // 0x724b40: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x724b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_724b44:
    // 0x724b44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724b48:
    // 0x724b48: 0xac222ce4  sw          $v0, 0x2CE4($at)
    ctx->pc = 0x724b48u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 2));
label_724b4c:
    // 0x724b4c: 0x10000019  b           . + 4 + (0x19 << 2)
label_724b50:
    if (ctx->pc == 0x724B50u) {
        ctx->pc = 0x724B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B4Cu;
        // 0x724b50: 0xaf83cc98  sw          $v1, -0x3368($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724B54u;
        goto label_724b54;
    }
    ctx->pc = 0x724B4Cu;
    {
        const bool branch_taken_0x724b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B4Cu;
        // 0x724b50: 0xaf83cc98  sw          $v1, -0x3368($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724b4c) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724B54u;
label_724b54:
    // 0x724b54: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x724b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
label_724b58:
    // 0x724b58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x724b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_724b5c:
    // 0x724b5c: 0x0  nop
    ctx->pc = 0x724b5cu;
    // NOP
label_724b60:
    // 0x724b60: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x724b60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724b64:
    // 0x724b64: 0x0  nop
    ctx->pc = 0x724b64u;
    // NOP
label_724b68:
    // 0x724b68: 0x45010012  bc1t        . + 4 + (0x12 << 2)
label_724b6c:
    if (ctx->pc == 0x724B6Cu) {
        ctx->pc = 0x724B70u;
        goto label_724b70;
    }
    ctx->pc = 0x724B68u;
    {
        const bool branch_taken_0x724b68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x724b68) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724B70u;
label_724b70:
    // 0x724b70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x724b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724b74:
    // 0x724b74: 0x0  nop
    ctx->pc = 0x724b74u;
    // NOP
label_724b78:
    // 0x724b78: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x724b78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724b7c:
    // 0x724b7c: 0x0  nop
    ctx->pc = 0x724b7cu;
    // NOP
label_724b80:
    // 0x724b80: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_724b84:
    if (ctx->pc == 0x724B84u) {
        ctx->pc = 0x724B88u;
        goto label_724b88;
    }
    ctx->pc = 0x724B80u;
    {
        const bool branch_taken_0x724b80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x724b80) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724B88u;
label_724b88:
    // 0x724b88: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x724b88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724b8c:
    // 0x724b8c: 0x0  nop
    ctx->pc = 0x724b8cu;
    // NOP
label_724b90:
    // 0x724b90: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_724b94:
    if (ctx->pc == 0x724B94u) {
        ctx->pc = 0x724B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B90u;
        // 0x724b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724B98u;
        goto label_724b98;
    }
    ctx->pc = 0x724B90u;
    {
        const bool branch_taken_0x724b90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724B90u;
        // 0x724b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724b90) {
            ctx->pc = 0x724BB4u;
            goto label_724bb4;
        }
    }
    ctx->pc = 0x724B98u;
label_724b98:
    // 0x724b98: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x724b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_724b9c:
    // 0x724b9c: 0x8c632ce4  lw          $v1, 0x2CE4($v1)
    ctx->pc = 0x724b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11492)));
label_724ba0:
    // 0x724ba0: 0xaf82cc98  sw          $v0, -0x3368($gp)
    ctx->pc = 0x724ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954136), GPR_U32(ctx, 2));
label_724ba4:
    // 0x724ba4: 0x36d60002  ori         $s6, $s6, 0x2
    ctx->pc = 0x724ba4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)2);
label_724ba8:
    // 0x724ba8: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x724ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
label_724bac:
    // 0x724bac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724bb0:
    // 0x724bb0: 0xac232ce4  sw          $v1, 0x2CE4($at)
    ctx->pc = 0x724bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11492), GPR_U32(ctx, 3));
label_724bb4:
    // 0x724bb4: 0xc17819c  jal         func_5E0670
label_724bb8:
    if (ctx->pc == 0x724BB8u) {
        ctx->pc = 0x724BBCu;
        goto label_724bbc;
    }
    ctx->pc = 0x724BB4u;
    SET_GPR_U32(ctx, 31, 0x724BBCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x724BB4u, 0x724BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724BBCu;
label_724bbc:
    // 0x724bbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x724bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_724bc0:
    // 0x724bc0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x724bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_724bc4:
    // 0x724bc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x724bc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_724bc8:
    // 0x724bc8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x724bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_724bcc:
    // 0x724bcc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x724bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_724bd0:
    // 0x724bd0: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x724bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_724bd4:
    // 0x724bd4: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x724bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_724bd8:
    // 0x724bd8: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x724bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724bdc:
    // 0x724bdc: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x724bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724be0:
    // 0x724be0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x724be0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_724be4:
    // 0x724be4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724be4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724be8:
    // 0x724be8: 0x0  nop
    ctx->pc = 0x724be8u;
    // NOP
label_724bec:
    // 0x724bec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_724bf0:
    if (ctx->pc == 0x724BF0u) {
        ctx->pc = 0x724BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724BECu;
        // 0x724bf0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724BF4u;
        goto label_724bf4;
    }
    ctx->pc = 0x724BECu;
    {
        const bool branch_taken_0x724bec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x724BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724BECu;
        // 0x724bf0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724bec) {
            ctx->pc = 0x724BF8u;
            goto label_724bf8;
        }
    }
    ctx->pc = 0x724BF4u;
label_724bf4:
    // 0x724bf4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x724bf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724bf8:
    // 0x724bf8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_724bfc:
    if (ctx->pc == 0x724BFCu) {
        ctx->pc = 0x724BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724BF8u;
        // 0x724bfc: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C00u;
        goto label_724c00;
    }
    ctx->pc = 0x724BF8u;
    {
        const bool branch_taken_0x724bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x724BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724BF8u;
        // 0x724bfc: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x724bf8) {
            ctx->pc = 0x724C48u;
            goto label_724c48;
        }
    }
    ctx->pc = 0x724C00u;
label_724c00:
    // 0x724c00: 0x3c014101  lui         $at, 0x4101
    ctx->pc = 0x724c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16641 << 16));
label_724c04:
    // 0x724c04: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x724c04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
label_724c08:
    // 0x724c08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724c0c:
    // 0x724c0c: 0x0  nop
    ctx->pc = 0x724c0cu;
    // NOP
label_724c10:
    // 0x724c10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x724c10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724c14:
    // 0x724c14: 0x0  nop
    ctx->pc = 0x724c14u;
    // NOP
label_724c18:
    // 0x724c18: 0x45010011  bc1t        . + 4 + (0x11 << 2)
label_724c1c:
    if (ctx->pc == 0x724C1Cu) {
        ctx->pc = 0x724C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C18u;
        // 0x724c1c: 0x2413000c  addiu       $s3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C20u;
        goto label_724c20;
    }
    ctx->pc = 0x724C18u;
    {
        const bool branch_taken_0x724c18 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x724C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C18u;
        // 0x724c1c: 0x2413000c  addiu       $s3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724c18) {
            ctx->pc = 0x724C60u;
            goto label_724c60;
        }
    }
    ctx->pc = 0x724C20u;
label_724c20:
    // 0x724c20: 0x3c01c101  lui         $at, 0xC101
    ctx->pc = 0x724c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49409 << 16));
label_724c24:
    // 0x724c24: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x724c24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
label_724c28:
    // 0x724c28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724c2c:
    // 0x724c2c: 0x0  nop
    ctx->pc = 0x724c2cu;
    // NOP
label_724c30:
    // 0x724c30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x724c30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724c34:
    // 0x724c34: 0x0  nop
    ctx->pc = 0x724c34u;
    // NOP
label_724c38:
    // 0x724c38: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_724c3c:
    if (ctx->pc == 0x724C3Cu) {
        ctx->pc = 0x724C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C38u;
        // 0x724c3c: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C40u;
        goto label_724c40;
    }
    ctx->pc = 0x724C38u;
    {
        const bool branch_taken_0x724c38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C38u;
        // 0x724c3c: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724c38) {
            ctx->pc = 0x724C60u;
            goto label_724c60;
        }
    }
    ctx->pc = 0x724C40u;
label_724c40:
    // 0x724c40: 0x10000007  b           . + 4 + (0x7 << 2)
label_724c44:
    if (ctx->pc == 0x724C44u) {
        ctx->pc = 0x724C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C40u;
        // 0x724c44: 0x24130009  addiu       $s3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C48u;
        goto label_724c48;
    }
    ctx->pc = 0x724C40u;
    {
        const bool branch_taken_0x724c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C40u;
        // 0x724c44: 0x24130009  addiu       $s3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724c40) {
            ctx->pc = 0x724C60u;
            goto label_724c60;
        }
    }
    ctx->pc = 0x724C48u;
label_724c48:
    // 0x724c48: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x724c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724c4c:
    // 0x724c4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724c4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724c50:
    // 0x724c50: 0x0  nop
    ctx->pc = 0x724c50u;
    // NOP
label_724c54:
    // 0x724c54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_724c58:
    if (ctx->pc == 0x724C58u) {
        ctx->pc = 0x724C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C54u;
        // 0x724c58: 0x2413000c  addiu       $s3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C5Cu;
        goto label_724c5c;
    }
    ctx->pc = 0x724C54u;
    {
        const bool branch_taken_0x724c54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x724C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C54u;
        // 0x724c58: 0x2413000c  addiu       $s3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724c54) {
            ctx->pc = 0x724C60u;
            goto label_724c60;
        }
    }
    ctx->pc = 0x724C5Cu;
label_724c5c:
    // 0x724c5c: 0x24130009  addiu       $s3, $zero, 0x9
    ctx->pc = 0x724c5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_724c60:
    // 0x724c60: 0x52200016  beql        $s1, $zero, . + 4 + (0x16 << 2)
label_724c64:
    if (ctx->pc == 0x724C64u) {
        ctx->pc = 0x724C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C60u;
        // 0x724c64: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C68u;
        goto label_724c68;
    }
    ctx->pc = 0x724C60u;
    {
        const bool branch_taken_0x724c60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x724c60) {
            ctx->pc = 0x724C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724C60u;
            // 0x724c64: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724CBCu;
            goto label_724cbc;
        }
    }
    ctx->pc = 0x724C68u;
label_724c68:
    // 0x724c68: 0xc63401b0  lwc1        $f20, 0x1B0($s1)
    ctx->pc = 0x724c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_724c6c:
    // 0x724c6c: 0xc17819c  jal         func_5E0670
label_724c70:
    if (ctx->pc == 0x724C70u) {
        ctx->pc = 0x724C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724C6Cu;
        // 0x724c70: 0x4600a505  abs.s       $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x724C74u;
        goto label_724c74;
    }
    ctx->pc = 0x724C6Cu;
    SET_GPR_U32(ctx, 31, 0x724C74u);
    ctx->pc = 0x724C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724C6Cu;
    // 0x724c70: 0x4600a505  abs.s       $f20, $f20 (Delay Slot)
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x724C6Cu, 0x724C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724C74u;
label_724c74:
    // 0x724c74: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x724c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_724c78:
    // 0x724c78: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x724c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_724c7c:
    // 0x724c7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x724c7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_724c80:
    // 0x724c80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x724c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_724c84:
    // 0x724c84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x724c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_724c88:
    // 0x724c88: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x724c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_724c8c:
    // 0x724c8c: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x724c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_724c90:
    // 0x724c90: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x724c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724c94:
    // 0x724c94: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x724c94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_724c98:
    // 0x724c98: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x724c98u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_724c9c:
    // 0x724c9c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x724c9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724ca0:
    // 0x724ca0: 0x0  nop
    ctx->pc = 0x724ca0u;
    // NOP
label_724ca4:
    // 0x724ca4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_724ca8:
    if (ctx->pc == 0x724CA8u) {
        ctx->pc = 0x724CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CA4u;
        // 0x724ca8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CACu;
        goto label_724cac;
    }
    ctx->pc = 0x724CA4u;
    {
        const bool branch_taken_0x724ca4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x724CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CA4u;
        // 0x724ca8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724ca4) {
            ctx->pc = 0x724CB0u;
            goto label_724cb0;
        }
    }
    ctx->pc = 0x724CACu;
label_724cac:
    // 0x724cac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x724cacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724cb0:
    // 0x724cb0: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
label_724cb4:
    if (ctx->pc == 0x724CB4u) {
        ctx->pc = 0x724CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CB0u;
        // 0x724cb4: 0x36730010  ori         $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CB8u;
        goto label_724cb8;
    }
    ctx->pc = 0x724CB0u;
    {
        const bool branch_taken_0x724cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x724cb0) {
            ctx->pc = 0x724CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724CB0u;
            // 0x724cb4: 0x36730010  ori         $s3, $s3, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x724CB8u;
            goto label_724cb8;
        }
    }
    ctx->pc = 0x724CB8u;
label_724cb8:
    // 0x724cb8: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x724cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_724cbc:
    // 0x724cbc: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x724cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_724cc0:
    // 0x724cc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_724cc4:
    if (ctx->pc == 0x724CC4u) {
        ctx->pc = 0x724CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CC0u;
        // 0x724cc4: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CC8u;
        goto label_724cc8;
    }
    ctx->pc = 0x724CC0u;
    {
        const bool branch_taken_0x724cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CC0u;
        // 0x724cc4: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x724cc0) {
            ctx->pc = 0x724CD8u;
            goto label_724cd8;
        }
    }
    ctx->pc = 0x724CC8u;
label_724cc8:
    // 0x724cc8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x724cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_724ccc:
    // 0x724ccc: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
label_724cd0:
    if (ctx->pc == 0x724CD0u) {
        ctx->pc = 0x724CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CCCu;
        // 0x724cd0: 0x9382cc78  lbu         $v0, -0x3388($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CD4u;
        goto label_724cd4;
    }
    ctx->pc = 0x724CCCu;
    {
        const bool branch_taken_0x724ccc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x724CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CCCu;
        // 0x724cd0: 0x9382cc78  lbu         $v0, -0x3388($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724ccc) {
            ctx->pc = 0x724D00u;
            goto label_724d00;
        }
    }
    ctx->pc = 0x724CD4u;
label_724cd4:
    // 0x724cd4: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x724cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_724cd8:
    // 0x724cd8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_724cdc:
    if (ctx->pc == 0x724CDCu) {
        ctx->pc = 0x724CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CD8u;
        // 0x724cdc: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CE0u;
        goto label_724ce0;
    }
    ctx->pc = 0x724CD8u;
    {
        const bool branch_taken_0x724cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CD8u;
        // 0x724cdc: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724cd8) {
            ctx->pc = 0x724CF8u;
            goto label_724cf8;
        }
    }
    ctx->pc = 0x724CE0u;
label_724ce0:
    // 0x724ce0: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x724ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
label_724ce4:
    // 0x724ce4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_724ce8:
    if (ctx->pc == 0x724CE8u) {
        ctx->pc = 0x724CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CE4u;
        // 0x724ce8: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CECu;
        goto label_724cec;
    }
    ctx->pc = 0x724CE4u;
    {
        const bool branch_taken_0x724ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CE4u;
        // 0x724ce8: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724ce4) {
            ctx->pc = 0x724CF8u;
            goto label_724cf8;
        }
    }
    ctx->pc = 0x724CECu;
label_724cec:
    // 0x724cec: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x724cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_724cf0:
    // 0x724cf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_724cf4:
    if (ctx->pc == 0x724CF4u) {
        ctx->pc = 0x724CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CF0u;
        // 0x724cf4: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724CF8u;
        goto label_724cf8;
    }
    ctx->pc = 0x724CF0u;
    {
        const bool branch_taken_0x724cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724CF0u;
        // 0x724cf4: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724cf0) {
            ctx->pc = 0x724CFCu;
            goto label_724cfc;
        }
    }
    ctx->pc = 0x724CF8u;
label_724cf8:
    // 0x724cf8: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x724cf8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
label_724cfc:
    // 0x724cfc: 0x9382cc78  lbu         $v0, -0x3388($gp)
    ctx->pc = 0x724cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954104)));
label_724d00:
    // 0x724d00: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_724d04:
    if (ctx->pc == 0x724D04u) {
        ctx->pc = 0x724D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D00u;
        // 0x724d04: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724D08u;
        goto label_724d08;
    }
    ctx->pc = 0x724D00u;
    {
        const bool branch_taken_0x724d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D00u;
        // 0x724d04: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724d00) {
            ctx->pc = 0x724D9Cu;
            goto label_724d9c;
        }
    }
    ctx->pc = 0x724D08u;
label_724d08:
    // 0x724d08: 0x2c21024  and         $v0, $s6, $v0
    ctx->pc = 0x724d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
label_724d0c:
    // 0x724d0c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_724d10:
    if (ctx->pc == 0x724D10u) {
        ctx->pc = 0x724D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D0Cu;
        // 0x724d10: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724D14u;
        goto label_724d14;
    }
    ctx->pc = 0x724D0Cu;
    {
        const bool branch_taken_0x724d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D0Cu;
        // 0x724d10: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724d0c) {
            ctx->pc = 0x724D54u;
            goto label_724d54;
        }
    }
    ctx->pc = 0x724D14u;
label_724d14:
    // 0x724d14: 0xc64101d8  lwc1        $f1, 0x1D8($s2)
    ctx->pc = 0x724d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724d18:
    // 0x724d18: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x724d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
label_724d1c:
    // 0x724d1c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x724d1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
label_724d20:
    // 0x724d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724d24:
    // 0x724d24: 0x0  nop
    ctx->pc = 0x724d24u;
    // NOP
label_724d28:
    // 0x724d28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724d28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724d2c:
    // 0x724d2c: 0x0  nop
    ctx->pc = 0x724d2cu;
    // NOP
label_724d30:
    // 0x724d30: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_724d34:
    if (ctx->pc == 0x724D34u) {
        ctx->pc = 0x724D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D30u;
        // 0x724d34: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724D38u;
        goto label_724d38;
    }
    ctx->pc = 0x724D30u;
    {
        const bool branch_taken_0x724d30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D30u;
        // 0x724d34: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724d30) {
            ctx->pc = 0x724D50u;
            goto label_724d50;
        }
    }
    ctx->pc = 0x724D38u;
label_724d38:
    // 0x724d38: 0x8fac0128  lw          $t4, 0x128($sp)
    ctx->pc = 0x724d38u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_724d3c:
    // 0x724d3c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x724d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_724d40:
    // 0x724d40: 0x358c0100  ori         $t4, $t4, 0x100
    ctx->pc = 0x724d40u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)256);
label_724d44:
    // 0x724d44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724d48:
    // 0x724d48: 0xac222cd8  sw          $v0, 0x2CD8($at)
    ctx->pc = 0x724d48u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 2));
label_724d4c:
    // 0x724d4c: 0xafac0128  sw          $t4, 0x128($sp)
    ctx->pc = 0x724d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 12));
label_724d50:
    // 0x724d50: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x724d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
label_724d54:
    // 0x724d54: 0x2c21024  and         $v0, $s6, $v0
    ctx->pc = 0x724d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
label_724d58:
    // 0x724d58: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_724d5c:
    if (ctx->pc == 0x724D5Cu) {
        ctx->pc = 0x724D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D58u;
        // 0x724d5c: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724D60u;
        goto label_724d60;
    }
    ctx->pc = 0x724D58u;
    {
        const bool branch_taken_0x724d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D58u;
        // 0x724d5c: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724d58) {
            ctx->pc = 0x724DA4u;
            goto label_724da4;
        }
    }
    ctx->pc = 0x724D60u;
label_724d60:
    // 0x724d60: 0xc64101d8  lwc1        $f1, 0x1D8($s2)
    ctx->pc = 0x724d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_724d64:
    // 0x724d64: 0x3c01bd75  lui         $at, 0xBD75
    ctx->pc = 0x724d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48501 << 16));
label_724d68:
    // 0x724d68: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x724d68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
label_724d6c:
    // 0x724d6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x724d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_724d70:
    // 0x724d70: 0x0  nop
    ctx->pc = 0x724d70u;
    // NOP
label_724d74:
    // 0x724d74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x724d74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724d78:
    // 0x724d78: 0x0  nop
    ctx->pc = 0x724d78u;
    // NOP
label_724d7c:
    // 0x724d7c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_724d80:
    if (ctx->pc == 0x724D80u) {
        ctx->pc = 0x724D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D7Cu;
        // 0x724d80: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724D84u;
        goto label_724d84;
    }
    ctx->pc = 0x724D7Cu;
    {
        const bool branch_taken_0x724d7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724D7Cu;
        // 0x724d80: 0x8f825568  lw          $v0, 0x5568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724d7c) {
            ctx->pc = 0x724D9Cu;
            goto label_724d9c;
        }
    }
    ctx->pc = 0x724D84u;
label_724d84:
    // 0x724d84: 0x8fad0128  lw          $t5, 0x128($sp)
    ctx->pc = 0x724d84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_724d88:
    // 0x724d88: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x724d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_724d8c:
    // 0x724d8c: 0x35ad0100  ori         $t5, $t5, 0x100
    ctx->pc = 0x724d8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)256);
label_724d90:
    // 0x724d90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724d94:
    // 0x724d94: 0xac222cd8  sw          $v0, 0x2CD8($at)
    ctx->pc = 0x724d94u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 2));
label_724d98:
    // 0x724d98: 0xafad0128  sw          $t5, 0x128($sp)
    ctx->pc = 0x724d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 13));
label_724d9c:
    // 0x724d9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x724d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_724da0:
    // 0x724da0: 0x8c422ce4  lw          $v0, 0x2CE4($v0)
    ctx->pc = 0x724da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11492)));
label_724da4:
    // 0x724da4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x724da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_724da8:
    // 0x724da8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724dac:
    // 0x724dac: 0xac332cd0  sw          $s3, 0x2CD0($at)
    ctx->pc = 0x724dacu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11472), GPR_U32(ctx, 19));
label_724db0:
    // 0x724db0: 0xc1caf56  jal         func_72BD58
label_724db4:
    if (ctx->pc == 0x724DB4u) {
        ctx->pc = 0x724DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724DB0u;
        // 0x724db4: 0xaf825550  sw          $v0, 0x5550($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724DB8u;
        goto label_724db8;
    }
    ctx->pc = 0x724DB0u;
    SET_GPR_U32(ctx, 31, 0x724DB8u);
    ctx->pc = 0x724DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724DB0u;
    // 0x724db4: 0xaf825550  sw          $v0, 0x5550($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x724DB0u, 0x724DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724DB8u;
label_724db8:
    // 0x724db8: 0xc178176  jal         func_5E05D8
label_724dbc:
    if (ctx->pc == 0x724DBCu) {
        ctx->pc = 0x724DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724DB8u;
        // 0x724dbc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724DC0u;
        goto label_724dc0;
    }
    ctx->pc = 0x724DB8u;
    SET_GPR_U32(ctx, 31, 0x724DC0u);
    ctx->pc = 0x724DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724DB8u;
    // 0x724dbc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x724DB8u, 0x724DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724DC0u;
label_724dc0:
    // 0x724dc0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x724dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_724dc4:
    // 0x724dc4: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_724dc8:
    if (ctx->pc == 0x724DC8u) {
        ctx->pc = 0x724DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724DC4u;
        // 0x724dc8: 0xaf805550  sw          $zero, 0x5550($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21840), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724DCCu;
        goto label_724dcc;
    }
    ctx->pc = 0x724DC4u;
    {
        const bool branch_taken_0x724dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x724dc4) {
            ctx->pc = 0x724DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724DC4u;
            // 0x724dc8: 0xaf805550  sw          $zero, 0x5550($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21840), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724DCCu;
            goto label_724dcc;
        }
    }
    ctx->pc = 0x724DCCu;
label_724dcc:
    // 0x724dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x724dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724dd0:
    // 0x724dd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x724dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724dd4:
    // 0x724dd4: 0xc1e84ae  jal         func_7A12B8
label_724dd8:
    if (ctx->pc == 0x724DD8u) {
        ctx->pc = 0x724DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724DD4u;
        // 0x724dd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724DDCu;
        goto label_724ddc;
    }
    ctx->pc = 0x724DD4u;
    SET_GPR_U32(ctx, 31, 0x724DDCu);
    ctx->pc = 0x724DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724DD4u;
    // 0x724dd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x724DD4u, 0x724DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724DDCu;
label_724ddc:
    // 0x724ddc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x724ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_724de0:
    // 0x724de0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x724de0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_724de4:
    // 0x724de4: 0x8e102cc8  lw          $s0, 0x2CC8($s0)
    ctx->pc = 0x724de4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11464)));
label_724de8:
    // 0x724de8: 0x3c0d0091  lui         $t5, 0x91
    ctx->pc = 0x724de8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)145 << 16));
label_724dec:
    // 0x724dec: 0x8dad2cc0  lw          $t5, 0x2CC0($t5)
    ctx->pc = 0x724decu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 11456)));
label_724df0:
    // 0x724df0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x724df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724df4:
    // 0x724df4: 0x8fae00e4  lw          $t6, 0xE4($sp)
    ctx->pc = 0x724df4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_724df8:
    // 0x724df8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x724df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_724dfc:
    // 0x724dfc: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x724dfcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_724e00:
    // 0x724e00: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x724e00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_724e04:
    // 0x724e04: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x724e04u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_724e08:
    // 0x724e08: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x724e08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_724e0c:
    // 0x724e0c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x724e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_724e10:
    // 0x724e10: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x724e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_724e14:
    // 0x724e14: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x724e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_724e18:
    // 0x724e18: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x724e18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724e1c:
    // 0x724e1c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x724e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_724e20:
    // 0x724e20: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x724e20u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724e24:
    // 0x724e24: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x724e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_724e28:
    // 0x724e28: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x724e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_724e2c:
    // 0x724e2c: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x724e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_724e30:
    // 0x724e30: 0x8fb100ec  lw          $s1, 0xEC($sp)
    ctx->pc = 0x724e30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_724e34:
    // 0x724e34: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x724e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_724e38:
    // 0x724e38: 0x8fac00f4  lw          $t4, 0xF4($sp)
    ctx->pc = 0x724e38u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_724e3c:
    // 0x724e3c: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x724e3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_724e40:
    // 0x724e40: 0x8fae0128  lw          $t6, 0x128($sp)
    ctx->pc = 0x724e40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_724e44:
    // 0x724e44: 0x8fb00118  lw          $s0, 0x118($sp)
    ctx->pc = 0x724e44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_724e48:
    // 0x724e48: 0x8fb2011c  lw          $s2, 0x11C($sp)
    ctx->pc = 0x724e48u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_724e4c:
    // 0x724e4c: 0x8fb3010c  lw          $s3, 0x10C($sp)
    ctx->pc = 0x724e4cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_724e50:
    // 0x724e50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x724e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_724e54:
    // 0x724e54: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x724e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_724e58:
    // 0x724e58: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x724e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
label_724e5c:
    // 0x724e5c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x724e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_724e60:
    // 0x724e60: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x724e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_724e64:
    // 0x724e64: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x724e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_724e68:
    // 0x724e68: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x724e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_724e6c:
    // 0x724e6c: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x724e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
label_724e70:
    // 0x724e70: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x724e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_724e74:
    // 0x724e74: 0xafac0068  sw          $t4, 0x68($sp)
    ctx->pc = 0x724e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 12));
label_724e78:
    // 0x724e78: 0x10000403  b           . + 4 + (0x403 << 2)
label_724e7c:
    if (ctx->pc == 0x724E7Cu) {
        ctx->pc = 0x724E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724E78u;
        // 0x724e7c: 0xafb30078  sw          $s3, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724E80u;
        goto label_724e80;
    }
    ctx->pc = 0x724E78u;
    {
        const bool branch_taken_0x724e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724E78u;
        // 0x724e7c: 0xafb30078  sw          $s3, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724e78) {
            ctx->pc = 0x725E88u;
            goto label_725e88;
        }
    }
    ctx->pc = 0x724E80u;
label_724e80:
    // 0x724e80: 0xc1c597e  jal         func_7165F8
label_724e84:
    if (ctx->pc == 0x724E84u) {
        ctx->pc = 0x724E88u;
        goto label_724e88;
    }
    ctx->pc = 0x724E80u;
    SET_GPR_U32(ctx, 31, 0x724E88u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x724E80u, 0x724E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724E88u;
label_724e88:
    // 0x724e88: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x724e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_724e8c:
    // 0x724e8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x724e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_724e90:
    // 0x724e90: 0x14400457  bnez        $v0, . + 4 + (0x457 << 2)
label_724e94:
    if (ctx->pc == 0x724E94u) {
        ctx->pc = 0x724E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724E90u;
        // 0x724e94: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724E98u;
        goto label_724e98;
    }
    ctx->pc = 0x724E90u;
    {
        const bool branch_taken_0x724e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724E90u;
        // 0x724e94: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724e90) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x724E98u;
label_724e98:
    // 0x724e98: 0xc1c598a  jal         func_716628
label_724e9c:
    if (ctx->pc == 0x724E9Cu) {
        ctx->pc = 0x724E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724E98u;
        // 0x724e9c: 0x3c044000  lui         $a0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724EA0u;
        goto label_724ea0;
    }
    ctx->pc = 0x724E98u;
    SET_GPR_U32(ctx, 31, 0x724EA0u);
    ctx->pc = 0x724E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724E98u;
    // 0x724e9c: 0x3c044000  lui         $a0, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x724E98u, 0x724EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724EA0u;
label_724ea0:
    // 0x724ea0: 0xc14df20  jal         func_537C80
label_724ea4:
    if (ctx->pc == 0x724EA4u) {
        ctx->pc = 0x724EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724EA0u;
        // 0x724ea4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724EA8u;
        goto label_724ea8;
    }
    ctx->pc = 0x724EA0u;
    SET_GPR_U32(ctx, 31, 0x724EA8u);
    ctx->pc = 0x724EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724EA0u;
    // 0x724ea4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x724EA0u, 0x724EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724EA8u;
label_724ea8:
    // 0x724ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x724ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724eac:
    // 0x724eac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x724eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724eb0:
    // 0x724eb0: 0xc1e84ae  jal         func_7A12B8
label_724eb4:
    if (ctx->pc == 0x724EB4u) {
        ctx->pc = 0x724EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724EB0u;
        // 0x724eb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724EB8u;
        goto label_724eb8;
    }
    ctx->pc = 0x724EB0u;
    SET_GPR_U32(ctx, 31, 0x724EB8u);
    ctx->pc = 0x724EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724EB0u;
    // 0x724eb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x724EB0u, 0x724EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724EB8u;
label_724eb8:
    // 0x724eb8: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x724eb8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_724ebc:
    // 0x724ebc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x724ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724ec0:
    // 0x724ec0: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x724ec0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_724ec4:
    // 0x724ec4: 0x8e522cc8  lw          $s2, 0x2CC8($s2)
    ctx->pc = 0x724ec4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11464)));
label_724ec8:
    // 0x724ec8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x724ec8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_724ecc:
    // 0x724ecc: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x724eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_724ed0:
    // 0x724ed0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x724ed0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_724ed4:
    // 0x724ed4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x724ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_724ed8:
    // 0x724ed8: 0x8e102cc0  lw          $s0, 0x2CC0($s0)
    ctx->pc = 0x724ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11456)));
label_724edc:
    // 0x724edc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x724edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_724ee0:
    // 0x724ee0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x724ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_724ee4:
    // 0x724ee4: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x724ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
label_724ee8:
    // 0x724ee8: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x724ee8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_724eec:
    // 0x724eec: 0x100003cb  b           . + 4 + (0x3CB << 2)
label_724ef0:
    if (ctx->pc == 0x724EF0u) {
        ctx->pc = 0x724EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724EECu;
        // 0x724ef0: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724EF4u;
        goto label_724ef4;
    }
    ctx->pc = 0x724EECu;
    {
        const bool branch_taken_0x724eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724EECu;
        // 0x724ef0: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724eec) {
            ctx->pc = 0x725E1Cu;
            goto label_725e1c;
        }
    }
    ctx->pc = 0x724EF4u;
label_724ef4:
    // 0x724ef4: 0xc1782b0  jal         func_5E0AC0
label_724ef8:
    if (ctx->pc == 0x724EF8u) {
        ctx->pc = 0x724EFCu;
        goto label_724efc;
    }
    ctx->pc = 0x724EF4u;
    SET_GPR_U32(ctx, 31, 0x724EFCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x724EF4u, 0x724EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724EFCu;
label_724efc:
    // 0x724efc: 0xc16a4b4  jal         func_5A92D0
label_724f00:
    if (ctx->pc == 0x724F00u) {
        ctx->pc = 0x724F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724EFCu;
        // 0x724f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F04u;
        goto label_724f04;
    }
    ctx->pc = 0x724EFCu;
    SET_GPR_U32(ctx, 31, 0x724F04u);
    ctx->pc = 0x724F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724EFCu;
    // 0x724f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x724EFCu, 0x724F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724F04u;
label_724f04:
    // 0x724f04: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x724f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_724f08:
    // 0x724f08: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x724f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_724f0c:
    // 0x724f0c: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x724f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
label_724f10:
    // 0x724f10: 0x10400436  beqz        $v0, . + 4 + (0x436 << 2)
label_724f14:
    if (ctx->pc == 0x724F14u) {
        ctx->pc = 0x724F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F10u;
        // 0x724f14: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F18u;
        goto label_724f18;
    }
    ctx->pc = 0x724F10u;
    {
        const bool branch_taken_0x724f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F10u;
        // 0x724f14: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724f10) {
            ctx->pc = 0x725FECu;
            goto label_725fec;
        }
    }
    ctx->pc = 0x724F18u;
label_724f18:
    // 0x724f18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x724f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_724f1c:
    // 0x724f1c: 0x244284d0  addiu       $v0, $v0, -0x7B30
    ctx->pc = 0x724f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935760));
label_724f20:
    // 0x724f20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x724f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_724f24:
    // 0x724f24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x724f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_724f28:
    // 0x724f28: 0x800008  jr          $a0
label_724f2c:
    if (ctx->pc == 0x724F2Cu) {
        ctx->pc = 0x724F30u;
        goto label_724f30;
    }
    ctx->pc = 0x724F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x724F30u: goto label_724f30;
            case 0x724F40u: goto label_724f40;
            case 0x725FECu: goto label_725fec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x724F28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x724F30u;
label_724f30:
    // 0x724f30: 0xc16dc9c  jal         func_5B7270
label_724f34:
    if (ctx->pc == 0x724F34u) {
        ctx->pc = 0x724F38u;
        goto label_724f38;
    }
    ctx->pc = 0x724F30u;
    SET_GPR_U32(ctx, 31, 0x724F38u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x724F30u, 0x724F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724F38u;
label_724f38:
    // 0x724f38: 0x1040042d  beqz        $v0, . + 4 + (0x42D << 2)
label_724f3c:
    if (ctx->pc == 0x724F3Cu) {
        ctx->pc = 0x724F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F38u;
        // 0x724f3c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F40u;
        goto label_724f40;
    }
    ctx->pc = 0x724F38u;
    {
        const bool branch_taken_0x724f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x724F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F38u;
        // 0x724f3c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724f38) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x724F40u;
label_724f40:
    // 0x724f40: 0xc1c597e  jal         func_7165F8
label_724f44:
    if (ctx->pc == 0x724F44u) {
        ctx->pc = 0x724F48u;
        goto label_724f48;
    }
    ctx->pc = 0x724F40u;
    SET_GPR_U32(ctx, 31, 0x724F48u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x724F40u, 0x724F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724F48u;
label_724f48:
    // 0x724f48: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x724f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
label_724f4c:
    // 0x724f4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x724f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_724f50:
    // 0x724f50: 0x14400427  bnez        $v0, . + 4 + (0x427 << 2)
label_724f54:
    if (ctx->pc == 0x724F54u) {
        ctx->pc = 0x724F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F50u;
        // 0x724f54: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F58u;
        goto label_724f58;
    }
    ctx->pc = 0x724F50u;
    {
        const bool branch_taken_0x724f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F50u;
        // 0x724f54: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724f50) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x724F58u;
label_724f58:
    // 0x724f58: 0xc1c598a  jal         func_716628
label_724f5c:
    if (ctx->pc == 0x724F5Cu) {
        ctx->pc = 0x724F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F58u;
        // 0x724f5c: 0x3c040200  lui         $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F60u;
        goto label_724f60;
    }
    ctx->pc = 0x724F58u;
    SET_GPR_U32(ctx, 31, 0x724F60u);
    ctx->pc = 0x724F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724F58u;
    // 0x724f5c: 0x3c040200  lui         $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x724F58u, 0x724F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724F60u;
label_724f60:
    // 0x724f60: 0xc16c45c  jal         func_5B1170
label_724f64:
    if (ctx->pc == 0x724F64u) {
        ctx->pc = 0x724F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F60u;
        // 0x724f64: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F68u;
        goto label_724f68;
    }
    ctx->pc = 0x724F60u;
    SET_GPR_U32(ctx, 31, 0x724F68u);
    ctx->pc = 0x724F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724F60u;
    // 0x724f64: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1170u, 0x724F60u, 0x724F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724F68u;
label_724f68:
    // 0x724f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x724f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724f6c:
    // 0x724f6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x724f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724f70:
    // 0x724f70: 0xc1e84ae  jal         func_7A12B8
label_724f74:
    if (ctx->pc == 0x724F74u) {
        ctx->pc = 0x724F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724F70u;
        // 0x724f74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724F78u;
        goto label_724f78;
    }
    ctx->pc = 0x724F70u;
    SET_GPR_U32(ctx, 31, 0x724F78u);
    ctx->pc = 0x724F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724F70u;
    // 0x724f74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x724F70u, 0x724F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724F78u;
label_724f78:
    // 0x724f78: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x724f78u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_724f7c:
    // 0x724f7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x724f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724f80:
    // 0x724f80: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x724f80u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_724f84:
    // 0x724f84: 0x8e522cc8  lw          $s2, 0x2CC8($s2)
    ctx->pc = 0x724f84u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11464)));
label_724f88:
    // 0x724f88: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x724f88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_724f8c:
    // 0x724f8c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x724f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_724f90:
    // 0x724f90: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x724f90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_724f94:
    // 0x724f94: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x724f94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_724f98:
    // 0x724f98: 0x8e102cc0  lw          $s0, 0x2CC0($s0)
    ctx->pc = 0x724f98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11456)));
label_724f9c:
    // 0x724f9c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x724f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_724fa0:
    // 0x724fa0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x724fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_724fa4:
    // 0x724fa4: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x724fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_724fa8:
    // 0x724fa8: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x724fa8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_724fac:
    // 0x724fac: 0x1000039b  b           . + 4 + (0x39B << 2)
label_724fb0:
    if (ctx->pc == 0x724FB0u) {
        ctx->pc = 0x724FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724FACu;
        // 0x724fb0: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724FB4u;
        goto label_724fb4;
    }
    ctx->pc = 0x724FACu;
    {
        const bool branch_taken_0x724fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724FACu;
        // 0x724fb0: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724fac) {
            ctx->pc = 0x725E1Cu;
            goto label_725e1c;
        }
    }
    ctx->pc = 0x724FB4u;
label_724fb4:
    // 0x724fb4: 0xc187750  jal         func_61DD40
label_724fb8:
    if (ctx->pc == 0x724FB8u) {
        ctx->pc = 0x724FBCu;
        goto label_724fbc;
    }
    ctx->pc = 0x724FB4u;
    SET_GPR_U32(ctx, 31, 0x724FBCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x724FB4u, 0x724FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724FBCu;
label_724fbc:
    // 0x724fbc: 0x1440040c  bnez        $v0, . + 4 + (0x40C << 2)
label_724fc0:
    if (ctx->pc == 0x724FC0u) {
        ctx->pc = 0x724FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724FBCu;
        // 0x724fc0: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724FC4u;
        goto label_724fc4;
    }
    ctx->pc = 0x724FBCu;
    {
        const bool branch_taken_0x724fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724FBCu;
        // 0x724fc0: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724fbc) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x724FC4u;
label_724fc4:
    // 0x724fc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x724fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_724fc8:
    // 0x724fc8: 0xc14df20  jal         func_537C80
label_724fcc:
    if (ctx->pc == 0x724FCCu) {
        ctx->pc = 0x724FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724FC8u;
        // 0x724fcc: 0x24162000  addiu       $s6, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724FD0u;
        goto label_724fd0;
    }
    ctx->pc = 0x724FC8u;
    SET_GPR_U32(ctx, 31, 0x724FD0u);
    ctx->pc = 0x724FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724FC8u;
    // 0x724fcc: 0x24162000  addiu       $s6, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x724FC8u, 0x724FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724FD0u;
label_724fd0:
    // 0x724fd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x724fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724fd4:
    // 0x724fd4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x724fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_724fd8:
    // 0x724fd8: 0xc1c8ce0  jal         func_723380
label_724fdc:
    if (ctx->pc == 0x724FDCu) {
        ctx->pc = 0x724FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724FD8u;
        // 0x724fdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724FE0u;
        goto label_724fe0;
    }
    ctx->pc = 0x724FD8u;
    SET_GPR_U32(ctx, 31, 0x724FE0u);
    ctx->pc = 0x724FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724FD8u;
    // 0x724fdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723380u, 0x724FD8u, 0x724FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724FE0u;
label_724fe0:
    // 0x724fe0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x724fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_724fe4:
    // 0x724fe4: 0xac222cc8  sw          $v0, 0x2CC8($at)
    ctx->pc = 0x724fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11464), GPR_U32(ctx, 2));
label_724fe8:
    // 0x724fe8: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x724fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_724fec:
    // 0x724fec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x724fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_724ff0:
    // 0x724ff0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x724ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_724ff4:
    // 0x724ff4: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x724ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724ff8:
    // 0x724ff8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x724ff8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_724ffc:
    // 0x724ffc: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x724ffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_725000:
    // 0x725000: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x725000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_725004:
    // 0x725004: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x725004u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_725008:
    // 0x725008: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x725008u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_72500c:
    // 0x72500c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x72500cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_725010:
    // 0x725010: 0x0  nop
    ctx->pc = 0x725010u;
    // NOP
label_725014:
    // 0x725014: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x725014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_725018:
    // 0x725018: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x725018u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72501c:
    // 0x72501c: 0x0  nop
    ctx->pc = 0x72501cu;
    // NOP
label_725020:
    // 0x725020: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_725024:
    if (ctx->pc == 0x725024u) {
        ctx->pc = 0x725028u;
        goto label_725028;
    }
    ctx->pc = 0x725020u;
    {
        const bool branch_taken_0x725020 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x725020) {
            ctx->pc = 0x725044u;
            goto label_725044;
        }
    }
    ctx->pc = 0x725028u;
label_725028:
    // 0x725028: 0xc178176  jal         func_5E05D8
label_72502c:
    if (ctx->pc == 0x72502Cu) {
        ctx->pc = 0x72502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725028u;
        // 0x72502c: 0x3c160800  lui         $s6, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725030u;
        goto label_725030;
    }
    ctx->pc = 0x725028u;
    SET_GPR_U32(ctx, 31, 0x725030u);
    ctx->pc = 0x72502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725028u;
    // 0x72502c: 0x3c160800  lui         $s6, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)2048 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x725028u, 0x725030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725030u;
label_725030:
    // 0x725030: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x725030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_725034:
    // 0x725034: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_725038:
    if (ctx->pc == 0x725038u) {
        ctx->pc = 0x725038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725034u;
        // 0x725038: 0x36d62000  ori         $s6, $s6, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72503Cu;
        goto label_72503c;
    }
    ctx->pc = 0x725034u;
    {
        const bool branch_taken_0x725034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x725038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725034u;
        // 0x725038: 0x36d62000  ori         $s6, $s6, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x725034) {
            ctx->pc = 0x725044u;
            goto label_725044;
        }
    }
    ctx->pc = 0x72503Cu;
label_72503c:
    // 0x72503c: 0x3c162800  lui         $s6, 0x2800
    ctx->pc = 0x72503cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)10240 << 16));
label_725040:
    // 0x725040: 0x36d62000  ori         $s6, $s6, 0x2000
    ctx->pc = 0x725040u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)8192);
label_725044:
    // 0x725044: 0xc1c597c  jal         func_7165F0
label_725048:
    if (ctx->pc == 0x725048u) {
        ctx->pc = 0x72504Cu;
        goto label_72504c;
    }
    ctx->pc = 0x725044u;
    SET_GPR_U32(ctx, 31, 0x72504Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x725044u, 0x72504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72504Cu;
label_72504c:
    // 0x72504c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x72504cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_725050:
    // 0x725050: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x725050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_725054:
    // 0x725054: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_725058:
    if (ctx->pc == 0x725058u) {
        ctx->pc = 0x725058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725054u;
        // 0x725058: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72505Cu;
        goto label_72505c;
    }
    ctx->pc = 0x725054u;
    {
        const bool branch_taken_0x725054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x725058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725054u;
        // 0x725058: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725054) {
            ctx->pc = 0x725060u;
            goto label_725060;
        }
    }
    ctx->pc = 0x72505Cu;
label_72505c:
    // 0x72505c: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x72505cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
label_725060:
    // 0x725060: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x725060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_725064:
    // 0x725064: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x725064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_725068:
    // 0x725068: 0xc16c440  jal         func_5B1100
label_72506c:
    if (ctx->pc == 0x72506Cu) {
        ctx->pc = 0x72506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725068u;
        // 0x72506c: 0xc64c01b4  lwc1        $f12, 0x1B4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x725070u;
        goto label_725070;
    }
    ctx->pc = 0x725068u;
    SET_GPR_U32(ctx, 31, 0x725070u);
    ctx->pc = 0x72506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725068u;
    // 0x72506c: 0xc64c01b4  lwc1        $f12, 0x1B4($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1100u, 0x725068u, 0x725070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725070u;
label_725070:
    // 0x725070: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_725074:
    if (ctx->pc == 0x725074u) {
        ctx->pc = 0x725074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725070u;
        // 0x725074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725078u;
        goto label_725078;
    }
    ctx->pc = 0x725070u;
    {
        const bool branch_taken_0x725070 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x725074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725070u;
        // 0x725074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725070) {
            ctx->pc = 0x725080u;
            goto label_725080;
        }
    }
    ctx->pc = 0x725078u;
label_725078:
    // 0x725078: 0xc1c9072  jal         func_7241C8
label_72507c:
    if (ctx->pc == 0x72507Cu) {
        ctx->pc = 0x72507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725078u;
        // 0x72507c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725080u;
        goto label_725080;
    }
    ctx->pc = 0x725078u;
    SET_GPR_U32(ctx, 31, 0x725080u);
    ctx->pc = 0x72507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725078u;
    // 0x72507c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7241C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7241C8u, 0x725078u, 0x725080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725080u;
label_725080:
    // 0x725080: 0xc1cbfb2  jal         func_72FEC8
label_725084:
    if (ctx->pc == 0x725084u) {
        ctx->pc = 0x725084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725080u;
        // 0x725084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725088u;
        goto label_725088;
    }
    ctx->pc = 0x725080u;
    SET_GPR_U32(ctx, 31, 0x725088u);
    ctx->pc = 0x725084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725080u;
    // 0x725084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FEC8u, 0x725080u, 0x725088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725088u;
label_725088:
    // 0x725088: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x725088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72508c:
    // 0x72508c: 0xc1caf56  jal         func_72BD58
label_725090:
    if (ctx->pc == 0x725090u) {
        ctx->pc = 0x725090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72508Cu;
        // 0x725090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725094u;
        goto label_725094;
    }
    ctx->pc = 0x72508Cu;
    SET_GPR_U32(ctx, 31, 0x725094u);
    ctx->pc = 0x725090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72508Cu;
    // 0x725090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x72508Cu, 0x725094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725094u;
label_725094:
    // 0x725094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x725094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725098:
    // 0x725098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x725098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72509c:
    // 0x72509c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72509cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7250a0:
    // 0x7250a0: 0xc1e84ae  jal         func_7A12B8
label_7250a4:
    if (ctx->pc == 0x7250A4u) {
        ctx->pc = 0x7250A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7250A0u;
        // 0x7250a4: 0x24060121  addiu       $a2, $zero, 0x121 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7250A8u;
        goto label_7250a8;
    }
    ctx->pc = 0x7250A0u;
    SET_GPR_U32(ctx, 31, 0x7250A8u);
    ctx->pc = 0x7250A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7250A0u;
    // 0x7250a4: 0x24060121  addiu       $a2, $zero, 0x121 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7250A0u, 0x7250A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7250A8u;
label_7250a8:
    // 0x7250a8: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x7250a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_7250ac:
    // 0x7250ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7250acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7250b0:
    // 0x7250b0: 0x8fac010c  lw          $t4, 0x10C($sp)
    ctx->pc = 0x7250b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7250b4:
    // 0x7250b4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7250b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7250b8:
    // 0x7250b8: 0x8fad0114  lw          $t5, 0x114($sp)
    ctx->pc = 0x7250b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_7250bc:
    // 0x7250bc: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x7250bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7250c0:
    // 0x7250c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7250c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7250c4:
    // 0x7250c4: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7250c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7250c8:
    // 0x7250c8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x7250c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7250cc:
    // 0x7250cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7250ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_7250d0:
    // 0x7250d0: 0x8cc62cb8  lw          $a2, 0x2CB8($a2)
    ctx->pc = 0x7250d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 11448)));
label_7250d4:
    // 0x7250d4: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x7250d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_7250d8:
    // 0x7250d8: 0x8d082cc0  lw          $t0, 0x2CC0($t0)
    ctx->pc = 0x7250d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11456)));
label_7250dc:
    // 0x7250dc: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x7250dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_7250e0:
    // 0x7250e0: 0x8d292cc8  lw          $t1, 0x2CC8($t1)
    ctx->pc = 0x7250e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 11464)));
label_7250e4:
    // 0x7250e4: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x7250e4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
label_7250e8:
    // 0x7250e8: 0x8d4a2cd0  lw          $t2, 0x2CD0($t2)
    ctx->pc = 0x7250e8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 11472)));
label_7250ec:
    // 0x7250ec: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x7250ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_7250f0:
    // 0x7250f0: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x7250f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_7250f4:
    // 0x7250f4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7250f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_7250f8:
    // 0x7250f8: 0x40f809  jalr        $v0
label_7250fc:
    if (ctx->pc == 0x7250FCu) {
        ctx->pc = 0x7250FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7250F8u;
        // 0x7250fc: 0xafad0018  sw          $t5, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725100u;
        goto label_725100;
    }
    ctx->pc = 0x7250F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x725100u);
        ctx->pc = 0x7250FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7250F8u;
        // 0x7250fc: 0xafad0018  sw          $t5, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7250F8u, 0x725100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x725100u;
label_725100:
    // 0x725100: 0x100003bb  b           . + 4 + (0x3BB << 2)
label_725104:
    if (ctx->pc == 0x725104u) {
        ctx->pc = 0x725104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725100u;
        // 0x725104: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725108u;
        goto label_725108;
    }
    ctx->pc = 0x725100u;
    {
        const bool branch_taken_0x725100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725100u;
        // 0x725104: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725100) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725108u;
label_725108:
    // 0x725108: 0xc187750  jal         func_61DD40
label_72510c:
    if (ctx->pc == 0x72510Cu) {
        ctx->pc = 0x725110u;
        goto label_725110;
    }
    ctx->pc = 0x725108u;
    SET_GPR_U32(ctx, 31, 0x725110u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x725108u, 0x725110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725110u;
label_725110:
    // 0x725110: 0x144003b7  bnez        $v0, . + 4 + (0x3B7 << 2)
label_725114:
    if (ctx->pc == 0x725114u) {
        ctx->pc = 0x725114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725110u;
        // 0x725114: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725118u;
        goto label_725118;
    }
    ctx->pc = 0x725110u;
    {
        const bool branch_taken_0x725110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725110u;
        // 0x725114: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725110) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725118u;
label_725118:
    // 0x725118: 0x9382cc75  lbu         $v0, -0x338B($gp)
    ctx->pc = 0x725118u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954101)));
label_72511c:
    // 0x72511c: 0x144003b5  bnez        $v0, . + 4 + (0x3B5 << 2)
label_725120:
    if (ctx->pc == 0x725120u) {
        ctx->pc = 0x725120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72511Cu;
        // 0x725120: 0x7bb101b0  lq          $s1, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725124u;
        goto label_725124;
    }
    ctx->pc = 0x72511Cu;
    {
        const bool branch_taken_0x72511c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72511Cu;
        // 0x725120: 0x7bb101b0  lq          $s1, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72511c) {
            ctx->pc = 0x725FF4u;
            goto label_725ff4;
        }
    }
    ctx->pc = 0x725124u;
label_725124:
    // 0x725124: 0xc1472da  jal         func_51CB68
label_725128:
    if (ctx->pc == 0x725128u) {
        ctx->pc = 0x725128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725124u;
        // 0x725128: 0x3c160001  lui         $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72512Cu;
        goto label_72512c;
    }
    ctx->pc = 0x725124u;
    SET_GPR_U32(ctx, 31, 0x72512Cu);
    ctx->pc = 0x725128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725124u;
    // 0x725128: 0x3c160001  lui         $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x725124u, 0x72512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72512Cu;
label_72512c:
    // 0x72512c: 0xc14769a  jal         func_51DA68
label_725130:
    if (ctx->pc == 0x725130u) {
        ctx->pc = 0x725130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72512Cu;
        // 0x725130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725134u;
        goto label_725134;
    }
    ctx->pc = 0x72512Cu;
    SET_GPR_U32(ctx, 31, 0x725134u);
    ctx->pc = 0x725130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72512Cu;
    // 0x725130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x72512Cu, 0x725134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725134u;
label_725134:
    // 0x725134: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x725134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
label_725138:
    // 0x725138: 0xc14df20  jal         func_537C80
label_72513c:
    if (ctx->pc == 0x72513Cu) {
        ctx->pc = 0x72513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725138u;
        // 0x72513c: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725140u;
        goto label_725140;
    }
    ctx->pc = 0x725138u;
    SET_GPR_U32(ctx, 31, 0x725140u);
    ctx->pc = 0x72513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725138u;
    // 0x72513c: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x725138u, 0x725140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725140u;
label_725140:
    // 0x725140: 0xc1472da  jal         func_51CB68
label_725144:
    if (ctx->pc == 0x725144u) {
        ctx->pc = 0x725144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725140u;
        // 0x725144: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725148u;
        goto label_725148;
    }
    ctx->pc = 0x725140u;
    SET_GPR_U32(ctx, 31, 0x725148u);
    ctx->pc = 0x725144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725140u;
    // 0x725144: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x725140u, 0x725148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725148u;
label_725148:
    // 0x725148: 0xc147494  jal         func_51D250
label_72514c:
    if (ctx->pc == 0x72514Cu) {
        ctx->pc = 0x72514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725148u;
        // 0x72514c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725150u;
        goto label_725150;
    }
    ctx->pc = 0x725148u;
    SET_GPR_U32(ctx, 31, 0x725150u);
    ctx->pc = 0x72514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725148u;
    // 0x72514c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x725148u, 0x725150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725150u;
label_725150:
    // 0x725150: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x725150u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725154:
    // 0x725154: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_725158:
    if (ctx->pc == 0x725158u) {
        ctx->pc = 0x725158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725154u;
        // 0x725158: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72515Cu;
        goto label_72515c;
    }
    ctx->pc = 0x725154u;
    {
        const bool branch_taken_0x725154 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x725158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725154u;
        // 0x725158: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725154) {
            ctx->pc = 0x725164u;
            goto label_725164;
        }
    }
    ctx->pc = 0x72515Cu;
label_72515c:
    // 0x72515c: 0xc1c9072  jal         func_7241C8
label_725160:
    if (ctx->pc == 0x725160u) {
        ctx->pc = 0x725160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72515Cu;
        // 0x725160: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725164u;
        goto label_725164;
    }
    ctx->pc = 0x72515Cu;
    SET_GPR_U32(ctx, 31, 0x725164u);
    ctx->pc = 0x725160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72515Cu;
    // 0x725160: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7241C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7241C8u, 0x72515Cu, 0x725164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725164u;
label_725164:
    // 0x725164: 0x12a000cf  beqz        $s5, . + 4 + (0xCF << 2)
label_725168:
    if (ctx->pc == 0x725168u) {
        ctx->pc = 0x72516Cu;
        goto label_72516c;
    }
    ctx->pc = 0x725164u;
    {
        const bool branch_taken_0x725164 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x725164) {
            ctx->pc = 0x7254A4u;
            goto label_7254a4;
        }
    }
    ctx->pc = 0x72516Cu;
label_72516c:
    // 0x72516c: 0x92b00001  lbu         $s0, 0x1($s5)
    ctx->pc = 0x72516cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_725170:
    // 0x725170: 0xc1782b6  jal         func_5E0AD8
label_725174:
    if (ctx->pc == 0x725174u) {
        ctx->pc = 0x725174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725170u;
        // 0x725174: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725178u;
        goto label_725178;
    }
    ctx->pc = 0x725170u;
    SET_GPR_U32(ctx, 31, 0x725178u);
    ctx->pc = 0x725174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725170u;
    // 0x725174: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x725170u, 0x725178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725178u;
label_725178:
    // 0x725178: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x725178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_72517c:
    // 0x72517c: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
label_725180:
    if (ctx->pc == 0x725180u) {
        ctx->pc = 0x725180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72517Cu;
        // 0x725180: 0x10980b  movn        $s3, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725184u;
        goto label_725184;
    }
    ctx->pc = 0x72517Cu;
    {
        const bool branch_taken_0x72517c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x725180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72517Cu;
        // 0x725180: 0x10980b  movn        $s3, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72517c) {
            ctx->pc = 0x72523Cu;
            goto label_72523c;
        }
    }
    ctx->pc = 0x725184u;
label_725184:
    // 0x725184: 0x1260002d  beqz        $s3, . + 4 + (0x2D << 2)
label_725188:
    if (ctx->pc == 0x725188u) {
        ctx->pc = 0x72518Cu;
        goto label_72518c;
    }
    ctx->pc = 0x725184u;
    {
        const bool branch_taken_0x725184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x725184) {
            ctx->pc = 0x72523Cu;
            goto label_72523c;
        }
    }
    ctx->pc = 0x72518Cu;
label_72518c:
    // 0x72518c: 0xc1caf56  jal         func_72BD58
label_725190:
    if (ctx->pc == 0x725190u) {
        ctx->pc = 0x725190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72518Cu;
        // 0x725190: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725194u;
        goto label_725194;
    }
    ctx->pc = 0x72518Cu;
    SET_GPR_U32(ctx, 31, 0x725194u);
    ctx->pc = 0x725190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72518Cu;
    // 0x725190: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x72518Cu, 0x725194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725194u;
label_725194:
    // 0x725194: 0xc1c597e  jal         func_7165F8
label_725198:
    if (ctx->pc == 0x725198u) {
        ctx->pc = 0x725198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725194u;
        // 0x725198: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72519Cu;
        goto label_72519c;
    }
    ctx->pc = 0x725194u;
    SET_GPR_U32(ctx, 31, 0x72519Cu);
    ctx->pc = 0x725198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725194u;
    // 0x725198: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x725194u, 0x72519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72519Cu;
label_72519c:
    // 0x72519c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x72519cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_7251a0:
    // 0x7251a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7251a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7251a4:
    // 0x7251a4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_7251a8:
    if (ctx->pc == 0x7251A8u) {
        ctx->pc = 0x7251A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7251A4u;
        // 0x7251a8: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7251ACu;
        goto label_7251ac;
    }
    ctx->pc = 0x7251A4u;
    {
        const bool branch_taken_0x7251a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7251A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7251A4u;
        // 0x7251a8: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7251a4) {
            ctx->pc = 0x725210u;
            goto label_725210;
        }
    }
    ctx->pc = 0x7251ACu;
label_7251ac:
    // 0x7251ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7251acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7251b0:
    // 0x7251b0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7251b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7251b4:
    // 0x7251b4: 0xc1eb53a  jal         func_7AD4E8
label_7251b8:
    if (ctx->pc == 0x7251B8u) {
        ctx->pc = 0x7251B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7251B4u;
        // 0x7251b8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7251BCu;
        goto label_7251bc;
    }
    ctx->pc = 0x7251B4u;
    SET_GPR_U32(ctx, 31, 0x7251BCu);
    ctx->pc = 0x7251B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7251B4u;
    // 0x7251b8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7251B4u, 0x7251BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7251BCu;
label_7251bc:
    // 0x7251bc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7251bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7251c0:
    // 0x7251c0: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x7251c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7251c4:
    // 0x7251c4: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x7251c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_7251c8:
    // 0x7251c8: 0xafb00128  sw          $s0, 0x128($sp)
    ctx->pc = 0x7251c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 16));
label_7251cc:
    // 0x7251cc: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x7251ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_7251d0:
    // 0x7251d0: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x7251d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7251d4:
    // 0x7251d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7251d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7251d8:
    // 0x7251d8: 0xac302cd8  sw          $s0, 0x2CD8($at)
    ctx->pc = 0x7251d8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 16));
label_7251dc:
    // 0x7251dc: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x7251dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
label_7251e0:
    // 0x7251e0: 0x6bae00d7  ldl         $t6, 0xD7($sp)
    ctx->pc = 0x7251e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
label_7251e4:
    // 0x7251e4: 0x6fae00d0  ldr         $t6, 0xD0($sp)
    ctx->pc = 0x7251e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
label_7251e8:
    // 0x7251e8: 0xb3ae00a7  sdl         $t6, 0xA7($sp)
    ctx->pc = 0x7251e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7251ec:
    // 0x7251ec: 0xb7ae00a0  sdr         $t6, 0xA0($sp)
    ctx->pc = 0x7251ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7251f0:
    // 0x7251f0: 0xc1c5990  jal         func_716640
label_7251f4:
    if (ctx->pc == 0x7251F4u) {
        ctx->pc = 0x7251F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7251F0u;
        // 0x7251f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7251F8u;
        goto label_7251f8;
    }
    ctx->pc = 0x7251F0u;
    SET_GPR_U32(ctx, 31, 0x7251F8u);
    ctx->pc = 0x7251F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7251F0u;
    // 0x7251f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716640u, 0x7251F0u, 0x7251F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7251F8u;
label_7251f8:
    // 0x7251f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7251f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7251fc:
    // 0x7251fc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7251fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_725200:
    // 0x725200: 0xc16c3a0  jal         func_5B0E80
label_725204:
    if (ctx->pc == 0x725204u) {
        ctx->pc = 0x725204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725200u;
        // 0x725204: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725208u;
        goto label_725208;
    }
    ctx->pc = 0x725200u;
    SET_GPR_U32(ctx, 31, 0x725208u);
    ctx->pc = 0x725204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725200u;
    // 0x725204: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E80u, 0x725200u, 0x725208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725208u;
label_725208:
    // 0x725208: 0x1000000c  b           . + 4 + (0xC << 2)
label_72520c:
    if (ctx->pc == 0x72520Cu) {
        ctx->pc = 0x725210u;
        goto label_725210;
    }
    ctx->pc = 0x725208u;
    {
        const bool branch_taken_0x725208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x725208) {
            ctx->pc = 0x72523Cu;
            goto label_72523c;
        }
    }
    ctx->pc = 0x725210u;
label_725210:
    // 0x725210: 0x268401b0  addiu       $a0, $s4, 0x1B0
    ctx->pc = 0x725210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
label_725214:
    // 0x725214: 0xc1fcf8a  jal         func_7F3E28
label_725218:
    if (ctx->pc == 0x725218u) {
        ctx->pc = 0x725218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725214u;
        // 0x725218: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72521Cu;
        goto label_72521c;
    }
    ctx->pc = 0x725214u;
    SET_GPR_U32(ctx, 31, 0x72521Cu);
    ctx->pc = 0x725218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725214u;
    // 0x725218: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x725214u, 0x72521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72521Cu;
label_72521c:
    // 0x72521c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x72521cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_725220:
    // 0x725220: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x725220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_725224:
    // 0x725224: 0x0  nop
    ctx->pc = 0x725224u;
    // NOP
label_725228:
    // 0x725228: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x725228u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72522c:
    // 0x72522c: 0x0  nop
    ctx->pc = 0x72522cu;
    // NOP
label_725230:
    // 0x725230: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_725234:
    if (ctx->pc == 0x725234u) {
        ctx->pc = 0x725234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725230u;
        // 0x725234: 0x3c160002  lui         $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725238u;
        goto label_725238;
    }
    ctx->pc = 0x725230u;
    {
        const bool branch_taken_0x725230 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x725234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725230u;
        // 0x725234: 0x3c160002  lui         $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725230) {
            ctx->pc = 0x72523Cu;
            goto label_72523c;
        }
    }
    ctx->pc = 0x725238u;
label_725238:
    // 0x725238: 0x3c160002  lui         $s6, 0x2
    ctx->pc = 0x725238u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)2 << 16));
label_72523c:
    // 0x72523c: 0x16b40034  bne         $s5, $s4, . + 4 + (0x34 << 2)
label_725240:
    if (ctx->pc == 0x725240u) {
        ctx->pc = 0x725244u;
        goto label_725244;
    }
    ctx->pc = 0x72523Cu;
    {
        const bool branch_taken_0x72523c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        if (branch_taken_0x72523c) {
            ctx->pc = 0x725310u;
            goto label_725310;
        }
    }
    ctx->pc = 0x725244u;
label_725244:
    // 0x725244: 0xc16c3bc  jal         func_5B0EF0
label_725248:
    if (ctx->pc == 0x725248u) {
        ctx->pc = 0x725248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725244u;
        // 0x725248: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72524Cu;
        goto label_72524c;
    }
    ctx->pc = 0x725244u;
    SET_GPR_U32(ctx, 31, 0x72524Cu);
    ctx->pc = 0x725248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725244u;
    // 0x725248: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0EF0u, 0x725244u, 0x72524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72524Cu;
label_72524c:
    // 0x72524c: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
label_725250:
    if (ctx->pc == 0x725250u) {
        ctx->pc = 0x725254u;
        goto label_725254;
    }
    ctx->pc = 0x72524Cu;
    {
        const bool branch_taken_0x72524c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x72524c) {
            ctx->pc = 0x72525Cu;
            goto label_72525c;
        }
    }
    ctx->pc = 0x725254u;
label_725254:
    // 0x725254: 0xc16c3be  jal         func_5B0EF8
label_725258:
    if (ctx->pc == 0x725258u) {
        ctx->pc = 0x725258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725254u;
        // 0x725258: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72525Cu;
        goto label_72525c;
    }
    ctx->pc = 0x725254u;
    SET_GPR_U32(ctx, 31, 0x72525Cu);
    ctx->pc = 0x725258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725254u;
    // 0x725258: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0EF8u, 0x725254u, 0x72525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72525Cu;
label_72525c:
    // 0x72525c: 0xc1c597e  jal         func_7165F8
label_725260:
    if (ctx->pc == 0x725260u) {
        ctx->pc = 0x725264u;
        goto label_725264;
    }
    ctx->pc = 0x72525Cu;
    SET_GPR_U32(ctx, 31, 0x725264u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x72525Cu, 0x725264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725264u;
label_725264:
    // 0x725264: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x725264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_725268:
    // 0x725268: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x725268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_72526c:
    // 0x72526c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_725270:
    if (ctx->pc == 0x725270u) {
        ctx->pc = 0x725274u;
        goto label_725274;
    }
    ctx->pc = 0x72526Cu;
    {
        const bool branch_taken_0x72526c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72526c) {
            ctx->pc = 0x725310u;
            goto label_725310;
        }
    }
    ctx->pc = 0x725274u;
label_725274:
    // 0x725274: 0xc1c597c  jal         func_7165F0
label_725278:
    if (ctx->pc == 0x725278u) {
        ctx->pc = 0x72527Cu;
        goto label_72527c;
    }
    ctx->pc = 0x725274u;
    SET_GPR_U32(ctx, 31, 0x72527Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x725274u, 0x72527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72527Cu;
label_72527c:
    // 0x72527c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x72527cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_725280:
    // 0x725280: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x725280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_725284:
    // 0x725284: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
label_725288:
    if (ctx->pc == 0x725288u) {
        ctx->pc = 0x725288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725284u;
        // 0x725288: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72528Cu;
        goto label_72528c;
    }
    ctx->pc = 0x725284u;
    {
        const bool branch_taken_0x725284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x725288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725284u;
        // 0x725288: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725284) {
            ctx->pc = 0x725310u;
            goto label_725310;
        }
    }
    ctx->pc = 0x72528Cu;
label_72528c:
    // 0x72528c: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x72528cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_725290:
    // 0x725290: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_725294:
    if (ctx->pc == 0x725294u) {
        ctx->pc = 0x725294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725290u;
        // 0x725294: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725298u;
        goto label_725298;
    }
    ctx->pc = 0x725290u;
    {
        const bool branch_taken_0x725290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725290u;
        // 0x725294: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725290) {
            ctx->pc = 0x725310u;
            goto label_725310;
        }
    }
    ctx->pc = 0x725298u;
label_725298:
    // 0x725298: 0xc1caf56  jal         func_72BD58
label_72529c:
    if (ctx->pc == 0x72529Cu) {
        ctx->pc = 0x72529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725298u;
        // 0x72529c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7252A0u;
        goto label_7252a0;
    }
    ctx->pc = 0x725298u;
    SET_GPR_U32(ctx, 31, 0x7252A0u);
    ctx->pc = 0x72529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725298u;
    // 0x72529c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725298u, 0x7252A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7252A0u;
label_7252a0:
    // 0x7252a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7252a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7252a4:
    // 0x7252a4: 0xc123ce2  jal         func_48F388
label_7252a8:
    if (ctx->pc == 0x7252A8u) {
        ctx->pc = 0x7252A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7252A4u;
        // 0x7252a8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7252ACu;
        goto label_7252ac;
    }
    ctx->pc = 0x7252A4u;
    SET_GPR_U32(ctx, 31, 0x7252ACu);
    ctx->pc = 0x7252A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7252A4u;
    // 0x7252a8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x7252A4u, 0x7252ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7252ACu;
label_7252ac:
    // 0x7252ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7252acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7252b0:
    // 0x7252b0: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_7252b4:
    if (ctx->pc == 0x7252B4u) {
        ctx->pc = 0x7252B8u;
        goto label_7252b8;
    }
    ctx->pc = 0x7252B0u;
    {
        const bool branch_taken_0x7252b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7252b0) {
            ctx->pc = 0x725304u;
            goto label_725304;
        }
    }
    ctx->pc = 0x7252B8u;
label_7252b8:
    // 0x7252b8: 0x241e0026  addiu       $fp, $zero, 0x26
    ctx->pc = 0x7252b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_7252bc:
    // 0x7252bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7252bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7252c0:
    // 0x7252c0: 0xc123d00  jal         func_48F400
label_7252c4:
    if (ctx->pc == 0x7252C4u) {
        ctx->pc = 0x7252C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7252C0u;
        // 0x7252c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7252C8u;
        goto label_7252c8;
    }
    ctx->pc = 0x7252C0u;
    SET_GPR_U32(ctx, 31, 0x7252C8u);
    ctx->pc = 0x7252C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7252C0u;
    // 0x7252c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x7252C0u, 0x7252C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7252C8u;
label_7252c8:
    // 0x7252c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7252c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7252cc:
    // 0x7252cc: 0x9462001c  lhu         $v0, 0x1C($v1)
    ctx->pc = 0x7252ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
label_7252d0:
    // 0x7252d0: 0x145e0008  bne         $v0, $fp, . + 4 + (0x8 << 2)
label_7252d4:
    if (ctx->pc == 0x7252D4u) {
        ctx->pc = 0x7252D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7252D0u;
        // 0x7252d4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7252D8u;
        goto label_7252d8;
    }
    ctx->pc = 0x7252D0u;
    {
        const bool branch_taken_0x7252d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x7252D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7252D0u;
        // 0x7252d4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7252d0) {
            ctx->pc = 0x7252F4u;
            goto label_7252f4;
        }
    }
    ctx->pc = 0x7252D8u;
label_7252d8:
    // 0x7252d8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7252d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7252dc:
    // 0x7252dc: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
label_7252e0:
    if (ctx->pc == 0x7252E0u) {
        ctx->pc = 0x7252E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7252DCu;
        // 0x7252e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7252E4u;
        goto label_7252e4;
    }
    ctx->pc = 0x7252DCu;
    {
        const bool branch_taken_0x7252dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x7252E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7252DCu;
        // 0x7252e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7252dc) {
            ctx->pc = 0x7252F0u;
            goto label_7252f0;
        }
    }
    ctx->pc = 0x7252E4u;
label_7252e4:
    // 0x7252e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7252e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7252e8:
    // 0x7252e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7252e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7252ec:
    // 0x7252ec: 0xafa50124  sw          $a1, 0x124($sp)
    ctx->pc = 0x7252ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 5));
label_7252f0:
    // 0x7252f0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7252f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7252f4:
    // 0x7252f4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7252f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7252f8:
    // 0x7252f8: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x7252f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_7252fc:
    // 0x7252fc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
label_725300:
    if (ctx->pc == 0x725300u) {
        ctx->pc = 0x725304u;
        goto label_725304;
    }
    ctx->pc = 0x7252FCu;
    {
        const bool branch_taken_0x7252fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7252fc) {
            ctx->pc = 0x7252C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7252c0;
        }
    }
    ctx->pc = 0x725304u;
label_725304:
    // 0x725304: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_725308:
    if (ctx->pc == 0x725308u) {
        ctx->pc = 0x725308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725304u;
        // 0x725308: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72530Cu;
        goto label_72530c;
    }
    ctx->pc = 0x725304u;
    {
        const bool branch_taken_0x725304 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x725308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725304u;
        // 0x725308: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725304) {
            ctx->pc = 0x725310u;
            goto label_725310;
        }
    }
    ctx->pc = 0x72530Cu;
label_72530c:
    // 0x72530c: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x72530cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
label_725310:
    // 0x725310: 0xc1c597c  jal         func_7165F0
label_725314:
    if (ctx->pc == 0x725314u) {
        ctx->pc = 0x725318u;
        goto label_725318;
    }
    ctx->pc = 0x725310u;
    SET_GPR_U32(ctx, 31, 0x725318u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x725310u, 0x725318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725318u;
label_725318:
    // 0x725318: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x725318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_72531c:
    // 0x72531c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x72531cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_725320:
    // 0x725320: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_725324:
    if (ctx->pc == 0x725324u) {
        ctx->pc = 0x725328u;
        goto label_725328;
    }
    ctx->pc = 0x725320u;
    {
        const bool branch_taken_0x725320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x725320) {
            ctx->pc = 0x72538Cu;
            goto label_72538c;
        }
    }
    ctx->pc = 0x725328u;
label_725328:
    // 0x725328: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
label_72532c:
    if (ctx->pc == 0x72532Cu) {
        ctx->pc = 0x725330u;
        goto label_725330;
    }
    ctx->pc = 0x725328u;
    {
        const bool branch_taken_0x725328 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x725328) {
            ctx->pc = 0x72538Cu;
            goto label_72538c;
        }
    }
    ctx->pc = 0x725330u;
label_725330:
    // 0x725330: 0xc17819c  jal         func_5E0670
label_725334:
    if (ctx->pc == 0x725334u) {
        ctx->pc = 0x725338u;
        goto label_725338;
    }
    ctx->pc = 0x725330u;
    SET_GPR_U32(ctx, 31, 0x725338u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x725330u, 0x725338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725338u;
label_725338:
    // 0x725338: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x725338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_72533c:
    // 0x72533c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x72533cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_725340:
    // 0x725340: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x725340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_725344:
    // 0x725344: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x725344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_725348:
    // 0x725348: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x725348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_72534c:
    // 0x72534c: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x72534cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_725350:
    // 0x725350: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x725350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_725354:
    // 0x725354: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x725354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_725358:
    // 0x725358: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x725358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72535c:
    // 0x72535c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x72535cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_725360:
    // 0x725360: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x725360u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_725364:
    // 0x725364: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x725364u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_725368:
    // 0x725368: 0x0  nop
    ctx->pc = 0x725368u;
    // NOP
label_72536c:
    // 0x72536c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_725370:
    if (ctx->pc == 0x725370u) {
        ctx->pc = 0x725370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72536Cu;
        // 0x725370: 0x8fa60124  lw          $a2, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725374u;
        goto label_725374;
    }
    ctx->pc = 0x72536Cu;
    {
        const bool branch_taken_0x72536c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x725370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72536Cu;
        // 0x725370: 0x8fa60124  lw          $a2, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72536c) {
            ctx->pc = 0x725380u;
            goto label_725380;
        }
    }
    ctx->pc = 0x725374u;
label_725374:
    // 0x725374: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x725374u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
label_725378:
    // 0x725378: 0x10000004  b           . + 4 + (0x4 << 2)
label_72537c:
    if (ctx->pc == 0x72537Cu) {
        ctx->pc = 0x72537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725378u;
        // 0x72537c: 0xafa60124  sw          $a2, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725380u;
        goto label_725380;
    }
    ctx->pc = 0x725378u;
    {
        const bool branch_taken_0x725378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725378u;
        // 0x72537c: 0xafa60124  sw          $a2, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725378) {
            ctx->pc = 0x72538Cu;
            goto label_72538c;
        }
    }
    ctx->pc = 0x725380u;
label_725380:
    // 0x725380: 0x8fac0124  lw          $t4, 0x124($sp)
    ctx->pc = 0x725380u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_725384:
    // 0x725384: 0x358c0002  ori         $t4, $t4, 0x2
    ctx->pc = 0x725384u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2);
label_725388:
    // 0x725388: 0xafac0124  sw          $t4, 0x124($sp)
    ctx->pc = 0x725388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 12));
label_72538c:
    // 0x72538c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_725390:
    if (ctx->pc == 0x725390u) {
        ctx->pc = 0x725390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72538Cu;
        // 0x725390: 0x8f92cc84  lw          $s2, -0x337C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725394u;
        goto label_725394;
    }
    ctx->pc = 0x72538Cu;
    {
        const bool branch_taken_0x72538c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x725390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72538Cu;
        // 0x725390: 0x8f92cc84  lw          $s2, -0x337C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72538c) {
            ctx->pc = 0x7253A0u;
            goto label_7253a0;
        }
    }
    ctx->pc = 0x725394u;
label_725394:
    // 0x725394: 0xc1caf56  jal         func_72BD58
label_725398:
    if (ctx->pc == 0x725398u) {
        ctx->pc = 0x725398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725394u;
        // 0x725398: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72539Cu;
        goto label_72539c;
    }
    ctx->pc = 0x725394u;
    SET_GPR_U32(ctx, 31, 0x72539Cu);
    ctx->pc = 0x725398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725394u;
    // 0x725398: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725394u, 0x72539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72539Cu;
label_72539c:
    // 0x72539c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x72539cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7253a0:
    // 0x7253a0: 0xc1c597e  jal         func_7165F8
label_7253a4:
    if (ctx->pc == 0x7253A4u) {
        ctx->pc = 0x7253A8u;
        goto label_7253a8;
    }
    ctx->pc = 0x7253A0u;
    SET_GPR_U32(ctx, 31, 0x7253A8u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x7253A0u, 0x7253A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7253A8u;
label_7253a8:
    // 0x7253a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7253a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7253ac:
    // 0x7253ac: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x7253acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_7253b0:
    // 0x7253b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x7253b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7253b4:
    // 0x7253b4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7253b8:
    if (ctx->pc == 0x7253B8u) {
        ctx->pc = 0x7253B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253B4u;
        // 0x7253b8: 0x36d68000  ori         $s6, $s6, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7253BCu;
        goto label_7253bc;
    }
    ctx->pc = 0x7253B4u;
    {
        const bool branch_taken_0x7253b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7253b4) {
            ctx->pc = 0x7253B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7253B4u;
            // 0x7253b8: 0x36d68000  ori         $s6, $s6, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7253BCu;
            goto label_7253bc;
        }
    }
    ctx->pc = 0x7253BCu;
label_7253bc:
    // 0x7253bc: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x7253bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_7253c0:
    // 0x7253c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x7253c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7253c4:
    // 0x7253c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7253c8:
    if (ctx->pc == 0x7253C8u) {
        ctx->pc = 0x7253C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253C4u;
        // 0x7253c8: 0x36d64000  ori         $s6, $s6, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7253CCu;
        goto label_7253cc;
    }
    ctx->pc = 0x7253C4u;
    {
        const bool branch_taken_0x7253c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7253c4) {
            ctx->pc = 0x7253C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7253C4u;
            // 0x7253c8: 0x36d64000  ori         $s6, $s6, 0x4000 (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)16384);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7253CCu;
            goto label_7253cc;
        }
    }
    ctx->pc = 0x7253CCu;
label_7253cc:
    // 0x7253cc: 0x9382ccce  lbu         $v0, -0x3332($gp)
    ctx->pc = 0x7253ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954190)));
label_7253d0:
    // 0x7253d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7253d4:
    if (ctx->pc == 0x7253D4u) {
        ctx->pc = 0x7253D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253D0u;
        // 0x7253d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7253D8u;
        goto label_7253d8;
    }
    ctx->pc = 0x7253D0u;
    {
        const bool branch_taken_0x7253d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7253D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253D0u;
        // 0x7253d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7253d0) {
            ctx->pc = 0x7253E0u;
            goto label_7253e0;
        }
    }
    ctx->pc = 0x7253D8u;
label_7253d8:
    // 0x7253d8: 0x10000304  b           . + 4 + (0x304 << 2)
label_7253dc:
    if (ctx->pc == 0x7253DCu) {
        ctx->pc = 0x7253DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253D8u;
        // 0x7253dc: 0xa380ccce  sb          $zero, -0x3332($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954190), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7253E0u;
        goto label_7253e0;
    }
    ctx->pc = 0x7253D8u;
    {
        const bool branch_taken_0x7253d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7253DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253D8u;
        // 0x7253dc: 0xa380ccce  sb          $zero, -0x3332($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954190), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7253d8) {
            ctx->pc = 0x725FECu;
            goto label_725fec;
        }
    }
    ctx->pc = 0x7253E0u;
label_7253e0:
    // 0x7253e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7253e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7253e4:
    // 0x7253e4: 0xc1e84ae  jal         func_7A12B8
label_7253e8:
    if (ctx->pc == 0x7253E8u) {
        ctx->pc = 0x7253E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7253E4u;
        // 0x7253e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7253ECu;
        goto label_7253ec;
    }
    ctx->pc = 0x7253E4u;
    SET_GPR_U32(ctx, 31, 0x7253ECu);
    ctx->pc = 0x7253E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7253E4u;
    // 0x7253e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7253E4u, 0x7253ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7253ECu;
label_7253ec:
    // 0x7253ec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7253ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7253f0:
    // 0x7253f0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x7253f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_7253f4:
    // 0x7253f4: 0x8e102cc8  lw          $s0, 0x2CC8($s0)
    ctx->pc = 0x7253f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11464)));
label_7253f8:
    // 0x7253f8: 0x3c0d0091  lui         $t5, 0x91
    ctx->pc = 0x7253f8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)145 << 16));
label_7253fc:
    // 0x7253fc: 0x8dad2cc0  lw          $t5, 0x2CC0($t5)
    ctx->pc = 0x7253fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 11456)));
label_725400:
    // 0x725400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725404:
    // 0x725404: 0x8fae00e4  lw          $t6, 0xE4($sp)
    ctx->pc = 0x725404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725408:
    // 0x725408: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x725408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_72540c:
    // 0x72540c: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x72540cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725410:
    // 0x725410: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x725410u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_725414:
    // 0x725414: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725414u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725418:
    // 0x725418: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_72541c:
    // 0x72541c: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x72541cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725420:
    // 0x725420: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725424:
    // 0x725424: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725428:
    // 0x725428: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725428u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72542c:
    // 0x72542c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x72542cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725430:
    // 0x725430: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725430u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725434:
    // 0x725434: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x725434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_725438:
    // 0x725438: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x725438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_72543c:
    // 0x72543c: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x72543cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_725440:
    // 0x725440: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x725440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_725444:
    // 0x725444: 0x8fb100ec  lw          $s1, 0xEC($sp)
    ctx->pc = 0x725444u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725448:
    // 0x725448: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x725448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_72544c:
    // 0x72544c: 0x8fac00f4  lw          $t4, 0xF4($sp)
    ctx->pc = 0x72544cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725450:
    // 0x725450: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x725450u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725454:
    // 0x725454: 0x8fae0128  lw          $t6, 0x128($sp)
    ctx->pc = 0x725454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_725458:
    // 0x725458: 0x8fb00118  lw          $s0, 0x118($sp)
    ctx->pc = 0x725458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_72545c:
    // 0x72545c: 0x8fb2011c  lw          $s2, 0x11C($sp)
    ctx->pc = 0x72545cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725460:
    // 0x725460: 0x8fb30124  lw          $s3, 0x124($sp)
    ctx->pc = 0x725460u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_725464:
    // 0x725464: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x725464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725468:
    // 0x725468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_72546c:
    // 0x72546c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x72546cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725470:
    // 0x725470: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x725470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
label_725474:
    // 0x725474: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x725474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_725478:
    // 0x725478: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x725478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_72547c:
    // 0x72547c: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x72547cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_725480:
    // 0x725480: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x725480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
label_725484:
    // 0x725484: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x725484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_725488:
    // 0x725488: 0xafac0068  sw          $t4, 0x68($sp)
    ctx->pc = 0x725488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 12));
label_72548c:
    // 0x72548c: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x72548cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
label_725490:
    // 0x725490: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x725490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_725494:
    // 0x725494: 0x40f809  jalr        $v0
label_725498:
    if (ctx->pc == 0x725498u) {
        ctx->pc = 0x725498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725494u;
        // 0x725498: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72549Cu;
        goto label_72549c;
    }
    ctx->pc = 0x725494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x72549Cu);
        ctx->pc = 0x725498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725494u;
        // 0x725498: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x725494u, 0x72549Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x72549Cu;
label_72549c:
    // 0x72549c: 0x100002d4  b           . + 4 + (0x2D4 << 2)
label_7254a0:
    if (ctx->pc == 0x7254A0u) {
        ctx->pc = 0x7254A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72549Cu;
        // 0x7254a0: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254A4u;
        goto label_7254a4;
    }
    ctx->pc = 0x72549Cu;
    {
        const bool branch_taken_0x72549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7254A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72549Cu;
        // 0x7254a0: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72549c) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7254A4u;
label_7254a4:
    // 0x7254a4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7254a8:
    if (ctx->pc == 0x7254A8u) {
        ctx->pc = 0x7254ACu;
        goto label_7254ac;
    }
    ctx->pc = 0x7254A4u;
    {
        const bool branch_taken_0x7254a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7254a4) {
            ctx->pc = 0x7254BCu;
            goto label_7254bc;
        }
    }
    ctx->pc = 0x7254ACu;
label_7254ac:
    // 0x7254ac: 0xc1caf56  jal         func_72BD58
label_7254b0:
    if (ctx->pc == 0x7254B0u) {
        ctx->pc = 0x7254B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254ACu;
        // 0x7254b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254B4u;
        goto label_7254b4;
    }
    ctx->pc = 0x7254ACu;
    SET_GPR_U32(ctx, 31, 0x7254B4u);
    ctx->pc = 0x7254B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7254ACu;
    // 0x7254b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7254ACu, 0x7254B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7254B4u;
label_7254b4:
    // 0x7254b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_7254b8:
    if (ctx->pc == 0x7254B8u) {
        ctx->pc = 0x7254BCu;
        goto label_7254bc;
    }
    ctx->pc = 0x7254B4u;
    {
        const bool branch_taken_0x7254b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7254b4) {
            ctx->pc = 0x7254C4u;
            goto label_7254c4;
        }
    }
    ctx->pc = 0x7254BCu;
label_7254bc:
    // 0x7254bc: 0xc1c8b34  jal         func_722CD0
label_7254c0:
    if (ctx->pc == 0x7254C0u) {
        ctx->pc = 0x7254C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254BCu;
        // 0x7254c0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254C4u;
        goto label_7254c4;
    }
    ctx->pc = 0x7254BCu;
    SET_GPR_U32(ctx, 31, 0x7254C4u);
    ctx->pc = 0x7254C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7254BCu;
    // 0x7254c0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x7254BCu, 0x7254C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7254C4u;
label_7254c4:
    // 0x7254c4: 0xc1c5982  jal         func_716608
label_7254c8:
    if (ctx->pc == 0x7254C8u) {
        ctx->pc = 0x7254C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254C4u;
        // 0x7254c8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254CCu;
        goto label_7254cc;
    }
    ctx->pc = 0x7254C4u;
    SET_GPR_U32(ctx, 31, 0x7254CCu);
    ctx->pc = 0x7254C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7254C4u;
    // 0x7254c8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716608u, 0x7254C4u, 0x7254CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7254CCu;
label_7254cc:
    // 0x7254cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7254ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7254d0:
    // 0x7254d0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7254d4:
    if (ctx->pc == 0x7254D4u) {
        ctx->pc = 0x7254D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254D0u;
        // 0x7254d4: 0x24160040  addiu       $s6, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254D8u;
        goto label_7254d8;
    }
    ctx->pc = 0x7254D0u;
    {
        const bool branch_taken_0x7254d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7254d0) {
            ctx->pc = 0x7254D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7254D0u;
            // 0x7254d4: 0x24160040  addiu       $s6, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7254D8u;
            goto label_7254d8;
        }
    }
    ctx->pc = 0x7254D8u;
label_7254d8:
    // 0x7254d8: 0xc1782b0  jal         func_5E0AC0
label_7254dc:
    if (ctx->pc == 0x7254DCu) {
        ctx->pc = 0x7254E0u;
        goto label_7254e0;
    }
    ctx->pc = 0x7254D8u;
    SET_GPR_U32(ctx, 31, 0x7254E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7254D8u, 0x7254E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7254E0u;
label_7254e0:
    // 0x7254e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7254e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7254e4:
    // 0x7254e4: 0xc1c8d4c  jal         func_723530
label_7254e8:
    if (ctx->pc == 0x7254E8u) {
        ctx->pc = 0x7254E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254E4u;
        // 0x7254e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254ECu;
        goto label_7254ec;
    }
    ctx->pc = 0x7254E4u;
    SET_GPR_U32(ctx, 31, 0x7254ECu);
    ctx->pc = 0x7254E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7254E4u;
    // 0x7254e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x7254E4u, 0x7254ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7254ECu;
label_7254ec:
    // 0x7254ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7254ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7254f0:
    // 0x7254f0: 0x124002bf  beqz        $s2, . + 4 + (0x2BF << 2)
label_7254f4:
    if (ctx->pc == 0x7254F4u) {
        ctx->pc = 0x7254F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254F0u;
        // 0x7254f4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7254F8u;
        goto label_7254f8;
    }
    ctx->pc = 0x7254F0u;
    {
        const bool branch_taken_0x7254f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7254F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254F0u;
        // 0x7254f4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7254f0) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7254F8u;
label_7254f8:
    // 0x7254f8: 0xc1caf56  jal         func_72BD58
label_7254fc:
    if (ctx->pc == 0x7254FCu) {
        ctx->pc = 0x7254FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7254F8u;
        // 0x7254fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725500u;
        goto label_725500;
    }
    ctx->pc = 0x7254F8u;
    SET_GPR_U32(ctx, 31, 0x725500u);
    ctx->pc = 0x7254FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7254F8u;
    // 0x7254fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7254F8u, 0x725500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725500u;
label_725500:
    // 0x725500: 0xc1472da  jal         func_51CB68
label_725504:
    if (ctx->pc == 0x725504u) {
        ctx->pc = 0x725504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725500u;
        // 0x725504: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725508u;
        goto label_725508;
    }
    ctx->pc = 0x725500u;
    SET_GPR_U32(ctx, 31, 0x725508u);
    ctx->pc = 0x725504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725500u;
    // 0x725504: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x725500u, 0x725508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725508u;
label_725508:
    // 0x725508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72550c:
    // 0x72550c: 0xc14750a  jal         func_51D428
label_725510:
    if (ctx->pc == 0x725510u) {
        ctx->pc = 0x725510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72550Cu;
        // 0x725510: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725514u;
        goto label_725514;
    }
    ctx->pc = 0x72550Cu;
    SET_GPR_U32(ctx, 31, 0x725514u);
    ctx->pc = 0x725510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72550Cu;
    // 0x725510: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x72550Cu, 0x725514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725514u;
label_725514:
    // 0x725514: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x725514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_725518:
    // 0x725518: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x725518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
label_72551c:
    // 0x72551c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x72551cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_725520:
    // 0x725520: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x725520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_725524:
    // 0x725524: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x725524u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_725528:
    // 0x725528: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x725528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72552c:
    // 0x72552c: 0x0  nop
    ctx->pc = 0x72552cu;
    // NOP
label_725530:
    // 0x725530: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_725534:
    if (ctx->pc == 0x725534u) {
        ctx->pc = 0x725534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725530u;
        // 0x725534: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725538u;
        goto label_725538;
    }
    ctx->pc = 0x725530u;
    {
        const bool branch_taken_0x725530 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x725534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725530u;
        // 0x725534: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725530) {
            ctx->pc = 0x72553Cu;
            goto label_72553c;
        }
    }
    ctx->pc = 0x725538u;
label_725538:
    // 0x725538: 0xafa40124  sw          $a0, 0x124($sp)
    ctx->pc = 0x725538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 4));
label_72553c:
    // 0x72553c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72553cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725540:
    // 0x725540: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725544:
    // 0x725544: 0xc1e84ae  jal         func_7A12B8
label_725548:
    if (ctx->pc == 0x725548u) {
        ctx->pc = 0x725548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725544u;
        // 0x725548: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72554Cu;
        goto label_72554c;
    }
    ctx->pc = 0x725544u;
    SET_GPR_U32(ctx, 31, 0x72554Cu);
    ctx->pc = 0x725548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725544u;
    // 0x725548: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725544u, 0x72554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72554Cu;
label_72554c:
    // 0x72554c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x72554cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_725550:
    // 0x725550: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x725550u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_725554:
    // 0x725554: 0x8dce2cc0  lw          $t6, 0x2CC0($t6)
    ctx->pc = 0x725554u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 11456)));
label_725558:
    // 0x725558: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x725558u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_72555c:
    // 0x72555c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725560:
    // 0x725560: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725564:
    // 0x725564: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x725564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_725568:
    // 0x725568: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725568u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_72556c:
    // 0x72556c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x72556cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_725570:
    // 0x725570: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725570u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725574:
    // 0x725574: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725578:
    // 0x725578: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_72557c:
    // 0x72557c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x72557cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725580:
    // 0x725580: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725584:
    // 0x725584: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725584u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725588:
    // 0x725588: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x725588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_72558c:
    // 0x72558c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x72558cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725590:
    // 0x725590: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x725590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_725594:
    // 0x725594: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_725598:
    // 0x725598: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x725598u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_72559c:
    // 0x72559c: 0x8e312cc8  lw          $s1, 0x2CC8($s1)
    ctx->pc = 0x72559cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11464)));
label_7255a0:
    // 0x7255a0: 0x8faf00e4  lw          $t7, 0xE4($sp)
    ctx->pc = 0x7255a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_7255a4:
    // 0x7255a4: 0x8fb000ec  lw          $s0, 0xEC($sp)
    ctx->pc = 0x7255a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_7255a8:
    // 0x7255a8: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x7255a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_7255ac:
    // 0x7255ac: 0x8fae0110  lw          $t6, 0x110($sp)
    ctx->pc = 0x7255acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_7255b0:
    // 0x7255b0: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x7255b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_7255b4:
    // 0x7255b4: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x7255b4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_7255b8:
    // 0x7255b8: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x7255b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_7255bc:
    // 0x7255bc: 0x8fac010c  lw          $t4, 0x10C($sp)
    ctx->pc = 0x7255bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7255c0:
    // 0x7255c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7255c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7255c4:
    // 0x7255c4: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7255c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7255c8:
    // 0x7255c8: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x7255c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_7255cc:
    // 0x7255cc: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x7255ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_7255d0:
    // 0x7255d0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x7255d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_7255d4:
    // 0x7255d4: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x7255d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_7255d8:
    // 0x7255d8: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x7255d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_7255dc:
    // 0x7255dc: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x7255dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
label_7255e0:
    // 0x7255e0: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x7255e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_7255e4:
    // 0x7255e4: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x7255e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_7255e8:
    // 0x7255e8: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x7255e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
label_7255ec:
    // 0x7255ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7255ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7255f0:
    // 0x7255f0: 0x40f809  jalr        $v0
label_7255f4:
    if (ctx->pc == 0x7255F4u) {
        ctx->pc = 0x7255F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7255F0u;
        // 0x7255f4: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7255F8u;
        goto label_7255f8;
    }
    ctx->pc = 0x7255F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7255F8u);
        ctx->pc = 0x7255F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7255F0u;
        // 0x7255f4: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7255F0u, 0x7255F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7255F8u;
label_7255f8:
    // 0x7255f8: 0x1000027d  b           . + 4 + (0x27D << 2)
label_7255fc:
    if (ctx->pc == 0x7255FCu) {
        ctx->pc = 0x7255FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7255F8u;
        // 0x7255fc: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725600u;
        goto label_725600;
    }
    ctx->pc = 0x7255F8u;
    {
        const bool branch_taken_0x7255f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7255FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7255F8u;
        // 0x7255fc: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7255f8) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725600u;
label_725600:
    // 0x725600: 0xc1782b0  jal         func_5E0AC0
label_725604:
    if (ctx->pc == 0x725604u) {
        ctx->pc = 0x725608u;
        goto label_725608;
    }
    ctx->pc = 0x725600u;
    SET_GPR_U32(ctx, 31, 0x725608u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x725600u, 0x725608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725608u;
label_725608:
    // 0x725608: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72560c:
    // 0x72560c: 0xc1c8d4c  jal         func_723530
label_725610:
    if (ctx->pc == 0x725610u) {
        ctx->pc = 0x725610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72560Cu;
        // 0x725610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725614u;
        goto label_725614;
    }
    ctx->pc = 0x72560Cu;
    SET_GPR_U32(ctx, 31, 0x725614u);
    ctx->pc = 0x725610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72560Cu;
    // 0x725610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x72560Cu, 0x725614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725614u;
label_725614:
    // 0x725614: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x725614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725618:
    // 0x725618: 0x12400275  beqz        $s2, . + 4 + (0x275 << 2)
label_72561c:
    if (ctx->pc == 0x72561Cu) {
        ctx->pc = 0x72561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725618u;
        // 0x72561c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725620u;
        goto label_725620;
    }
    ctx->pc = 0x725618u;
    {
        const bool branch_taken_0x725618 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725618u;
        // 0x72561c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725618) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725620u;
label_725620:
    // 0x725620: 0xc1caf56  jal         func_72BD58
label_725624:
    if (ctx->pc == 0x725624u) {
        ctx->pc = 0x725624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725620u;
        // 0x725624: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725628u;
        goto label_725628;
    }
    ctx->pc = 0x725620u;
    SET_GPR_U32(ctx, 31, 0x725628u);
    ctx->pc = 0x725624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725620u;
    // 0x725624: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725620u, 0x725628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725628u;
label_725628:
    // 0x725628: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x725628u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72562c:
    // 0x72562c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72562cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725630:
    // 0x725630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725634:
    // 0x725634: 0xc1e84ae  jal         func_7A12B8
label_725638:
    if (ctx->pc == 0x725638u) {
        ctx->pc = 0x725638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725634u;
        // 0x725638: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72563Cu;
        goto label_72563c;
    }
    ctx->pc = 0x725634u;
    SET_GPR_U32(ctx, 31, 0x72563Cu);
    ctx->pc = 0x725638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725634u;
    // 0x725638: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725634u, 0x72563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72563Cu;
label_72563c:
    // 0x72563c: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x72563cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_725640:
    // 0x725640: 0x8dce2cc0  lw          $t6, 0x2CC0($t6)
    ctx->pc = 0x725640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 11456)));
label_725644:
    // 0x725644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725648:
    // 0x725648: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_72564c:
    // 0x72564c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x72564cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725650:
    // 0x725650: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725650u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725654:
    // 0x725654: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725658:
    // 0x725658: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725658u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_72565c:
    // 0x72565c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x72565cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_725660:
    // 0x725660: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725664:
    // 0x725664: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725668:
    // 0x725668: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_72566c:
    // 0x72566c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x72566cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725670:
    // 0x725670: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x725670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_725674:
    // 0x725674: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725674u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725678:
    // 0x725678: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_72567c:
    // 0x72567c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x72567cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725680:
    // 0x725680: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x725680u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_725684:
    // 0x725684: 0x8e312cc8  lw          $s1, 0x2CC8($s1)
    ctx->pc = 0x725684u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11464)));
label_725688:
    // 0x725688: 0x8faf00e4  lw          $t7, 0xE4($sp)
    ctx->pc = 0x725688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_72568c:
    // 0x72568c: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x72568cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725690:
    // 0x725690: 0x8fb000ec  lw          $s0, 0xEC($sp)
    ctx->pc = 0x725690u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725694:
    // 0x725694: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x725694u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725698:
    // 0x725698: 0x8fae0110  lw          $t6, 0x110($sp)
    ctx->pc = 0x725698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_72569c:
    // 0x72569c: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x72569cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_7256a0:
    // 0x7256a0: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x7256a0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_7256a4:
    // 0x7256a4: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x7256a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7256a8:
    // 0x7256a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7256a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7256ac:
    // 0x7256ac: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7256acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7256b0:
    // 0x7256b0: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x7256b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_7256b4:
    // 0x7256b4: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x7256b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_7256b8:
    // 0x7256b8: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x7256b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_7256bc:
    // 0x7256bc: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x7256bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_7256c0:
    // 0x7256c0: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x7256c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_7256c4:
    // 0x7256c4: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x7256c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_7256c8:
    // 0x7256c8: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x7256c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
label_7256cc:
    // 0x7256cc: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x7256ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_7256d0:
    // 0x7256d0: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x7256d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_7256d4:
    // 0x7256d4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7256d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7256d8:
    // 0x7256d8: 0x100001ec  b           . + 4 + (0x1EC << 2)
label_7256dc:
    if (ctx->pc == 0x7256DCu) {
        ctx->pc = 0x7256DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7256D8u;
        // 0x7256dc: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7256E0u;
        goto label_7256e0;
    }
    ctx->pc = 0x7256D8u;
    {
        const bool branch_taken_0x7256d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7256DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7256D8u;
        // 0x7256dc: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7256d8) {
            ctx->pc = 0x725E8Cu;
            goto label_725e8c;
        }
    }
    ctx->pc = 0x7256E0u;
label_7256e0:
    // 0x7256e0: 0x9382cc71  lbu         $v0, -0x338F($gp)
    ctx->pc = 0x7256e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954097)));
label_7256e4:
    // 0x7256e4: 0x14400242  bnez        $v0, . + 4 + (0x242 << 2)
label_7256e8:
    if (ctx->pc == 0x7256E8u) {
        ctx->pc = 0x7256E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7256E4u;
        // 0x7256e8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7256ECu;
        goto label_7256ec;
    }
    ctx->pc = 0x7256E4u;
    {
        const bool branch_taken_0x7256e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7256E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7256E4u;
        // 0x7256e8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7256e4) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7256ECu;
label_7256ec:
    // 0x7256ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7256ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7256f0:
    // 0x7256f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7256f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7256f4:
    // 0x7256f4: 0xafa40128  sw          $a0, 0x128($sp)
    ctx->pc = 0x7256f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 4));
label_7256f8:
    // 0x7256f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7256f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7256fc:
    // 0x7256fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7256fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725700:
    // 0x725700: 0x8fac0128  lw          $t4, 0x128($sp)
    ctx->pc = 0x725700u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_725704:
    // 0x725704: 0xc1e84ae  jal         func_7A12B8
label_725708:
    if (ctx->pc == 0x725708u) {
        ctx->pc = 0x725708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725704u;
        // 0x725708: 0xa38ccc71  sb          $t4, -0x338F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954097), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72570Cu;
        goto label_72570c;
    }
    ctx->pc = 0x725704u;
    SET_GPR_U32(ctx, 31, 0x72570Cu);
    ctx->pc = 0x725708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725704u;
    // 0x725708: 0xa38ccc71  sb          $t4, -0x338F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954097), (uint8_t)GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725704u, 0x72570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72570Cu;
label_72570c:
    // 0x72570c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x72570cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_725710:
    // 0x725710: 0x8e102cc8  lw          $s0, 0x2CC8($s0)
    ctx->pc = 0x725710u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11464)));
label_725714:
    // 0x725714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725718:
    // 0x725718: 0x3c0d0091  lui         $t5, 0x91
    ctx->pc = 0x725718u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)145 << 16));
label_72571c:
    // 0x72571c: 0x8dad2cc0  lw          $t5, 0x2CC0($t5)
    ctx->pc = 0x72571cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 11456)));
label_725720:
    // 0x725720: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x725720u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725724:
    // 0x725724: 0x8fae00e4  lw          $t6, 0xE4($sp)
    ctx->pc = 0x725724u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725728:
    // 0x725728: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_72572c:
    // 0x72572c: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x72572cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725730:
    // 0x725730: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x725730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725734:
    // 0x725734: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725734u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725738:
    // 0x725738: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_72573c:
    // 0x72573c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x72573cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725740:
    // 0x725740: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725740u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725744:
    // 0x725744: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725748:
    // 0x725748: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725748u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72574c:
    // 0x72574c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x72574cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_725750:
    // 0x725750: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725750u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725754:
    // 0x725754: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x725754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_725758:
    // 0x725758: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x725758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_72575c:
    // 0x72575c: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x72575cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725760:
    // 0x725760: 0x8fb100ec  lw          $s1, 0xEC($sp)
    ctx->pc = 0x725760u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725764:
    // 0x725764: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x725764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725768:
    // 0x725768: 0x8fac00f4  lw          $t4, 0xF4($sp)
    ctx->pc = 0x725768u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_72576c:
    // 0x72576c: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x72576cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725770:
    // 0x725770: 0x8fae0128  lw          $t6, 0x128($sp)
    ctx->pc = 0x725770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_725774:
    // 0x725774: 0x8fb00118  lw          $s0, 0x118($sp)
    ctx->pc = 0x725774u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725778:
    // 0x725778: 0x8fb2011c  lw          $s2, 0x11C($sp)
    ctx->pc = 0x725778u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_72577c:
    // 0x72577c: 0x8fb3010c  lw          $s3, 0x10C($sp)
    ctx->pc = 0x72577cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725780:
    // 0x725780: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725784:
    // 0x725784: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725788:
    // 0x725788: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x725788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
label_72578c:
    // 0x72578c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x72578cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_725790:
    // 0x725790: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x725790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_725794:
    // 0x725794: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x725794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_725798:
    // 0x725798: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x725798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_72579c:
    // 0x72579c: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x72579cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
label_7257a0:
    // 0x7257a0: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x7257a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_7257a4:
    // 0x7257a4: 0xafac0068  sw          $t4, 0x68($sp)
    ctx->pc = 0x7257a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 12));
label_7257a8:
    // 0x7257a8: 0x100001b7  b           . + 4 + (0x1B7 << 2)
label_7257ac:
    if (ctx->pc == 0x7257ACu) {
        ctx->pc = 0x7257ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7257A8u;
        // 0x7257ac: 0xafb30078  sw          $s3, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7257B0u;
        goto label_7257b0;
    }
    ctx->pc = 0x7257A8u;
    {
        const bool branch_taken_0x7257a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7257ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7257A8u;
        // 0x7257ac: 0xafb30078  sw          $s3, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7257a8) {
            ctx->pc = 0x725E88u;
            goto label_725e88;
        }
    }
    ctx->pc = 0x7257B0u;
label_7257b0:
    // 0x7257b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7257b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7257b4:
    // 0x7257b4: 0x8c422cd8  lw          $v0, 0x2CD8($v0)
    ctx->pc = 0x7257b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11480)));
label_7257b8:
    // 0x7257b8: 0x9383cc72  lbu         $v1, -0x338E($gp)
    ctx->pc = 0x7257b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
label_7257bc:
    // 0x7257bc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7257bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7257c0:
    // 0x7257c0: 0x1460020a  bnez        $v1, . + 4 + (0x20A << 2)
label_7257c4:
    if (ctx->pc == 0x7257C4u) {
        ctx->pc = 0x7257C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7257C0u;
        // 0x7257c4: 0xaf825568  sw          $v0, 0x5568($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7257C8u;
        goto label_7257c8;
    }
    ctx->pc = 0x7257C0u;
    {
        const bool branch_taken_0x7257c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7257C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7257C0u;
        // 0x7257c4: 0xaf825568  sw          $v0, 0x5568($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7257c0) {
            ctx->pc = 0x725FECu;
            goto label_725fec;
        }
    }
    ctx->pc = 0x7257C8u;
label_7257c8:
    // 0x7257c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7257c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7257cc:
    // 0x7257cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7257ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7257d0:
    // 0x7257d0: 0xc1e84ae  jal         func_7A12B8
label_7257d4:
    if (ctx->pc == 0x7257D4u) {
        ctx->pc = 0x7257D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7257D0u;
        // 0x7257d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7257D8u;
        goto label_7257d8;
    }
    ctx->pc = 0x7257D0u;
    SET_GPR_U32(ctx, 31, 0x7257D8u);
    ctx->pc = 0x7257D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7257D0u;
    // 0x7257d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7257D0u, 0x7257D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7257D8u;
label_7257d8:
    // 0x7257d8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7257d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7257dc:
    // 0x7257dc: 0x8c632cc0  lw          $v1, 0x2CC0($v1)
    ctx->pc = 0x7257dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_7257e0:
    // 0x7257e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7257e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7257e4:
    // 0x7257e4: 0x8fad00e4  lw          $t5, 0xE4($sp)
    ctx->pc = 0x7257e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_7257e8:
    // 0x7257e8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7257e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7257ec:
    // 0x7257ec: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x7257ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_7257f0:
    // 0x7257f0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x7257f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_7257f4:
    // 0x7257f4: 0x8fae00f4  lw          $t6, 0xF4($sp)
    ctx->pc = 0x7257f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_7257f8:
    // 0x7257f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7257f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7257fc:
    // 0x7257fc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7257fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_725800:
    // 0x725800: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725804:
    // 0x725804: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x725804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725808:
    // 0x725808: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725808u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_72580c:
    // 0x72580c: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x72580cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_725810:
    // 0x725810: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725810u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725814:
    // 0x725814: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x725814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_725818:
    // 0x725818: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725818u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72581c:
    // 0x72581c: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x72581cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_725820:
    // 0x725820: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x725820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_725824:
    // 0x725824: 0x8def2cc8  lw          $t7, 0x2CC8($t7)
    ctx->pc = 0x725824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 11464)));
label_725828:
    // 0x725828: 0x8fb100ec  lw          $s1, 0xEC($sp)
    ctx->pc = 0x725828u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_72582c:
    // 0x72582c: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x72582cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725830:
    // 0x725830: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725830u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725834:
    // 0x725834: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725834u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725838:
    // 0x725838: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x725838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_72583c:
    // 0x72583c: 0x8fac0118  lw          $t4, 0x118($sp)
    ctx->pc = 0x72583cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725840:
    // 0x725840: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x725840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_725844:
    // 0x725844: 0x8fad011c  lw          $t5, 0x11C($sp)
    ctx->pc = 0x725844u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725848:
    // 0x725848: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x725848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_72584c:
    // 0x72584c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x72584cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725850:
    // 0x725850: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725854:
    // 0x725854: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725858:
    // 0x725858: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_72585c:
    // 0x72585c: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x72585cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
label_725860:
    // 0x725860: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x725860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_725864:
    // 0x725864: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x725864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
label_725868:
    // 0x725868: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x725868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
label_72586c:
    // 0x72586c: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x72586cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
label_725870:
    // 0x725870: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x725870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
label_725874:
    // 0x725874: 0x10000184  b           . + 4 + (0x184 << 2)
label_725878:
    if (ctx->pc == 0x725878u) {
        ctx->pc = 0x725878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725874u;
        // 0x725878: 0xafae0078  sw          $t6, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72587Cu;
        goto label_72587c;
    }
    ctx->pc = 0x725874u;
    {
        const bool branch_taken_0x725874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725874u;
        // 0x725878: 0xafae0078  sw          $t6, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725874) {
            ctx->pc = 0x725E88u;
            goto label_725e88;
        }
    }
    ctx->pc = 0x72587Cu;
label_72587c:
    // 0x72587c: 0xc147480  jal         func_51D200
label_725880:
    if (ctx->pc == 0x725880u) {
        ctx->pc = 0x725880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72587Cu;
        // 0x725880: 0x8eb10010  lw          $s1, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725884u;
        goto label_725884;
    }
    ctx->pc = 0x72587Cu;
    SET_GPR_U32(ctx, 31, 0x725884u);
    ctx->pc = 0x725880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72587Cu;
    // 0x725880: 0x8eb10010  lw          $s1, 0x10($s5) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x72587Cu, 0x725884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725884u;
label_725884:
    // 0x725884: 0xc178176  jal         func_5E05D8
label_725888:
    if (ctx->pc == 0x725888u) {
        ctx->pc = 0x725888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725884u;
        // 0x725888: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72588Cu;
        goto label_72588c;
    }
    ctx->pc = 0x725884u;
    SET_GPR_U32(ctx, 31, 0x72588Cu);
    ctx->pc = 0x725888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725884u;
    // 0x725888: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x725884u, 0x72588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72588Cu;
label_72588c:
    // 0x72588c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x72588cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_725890:
    // 0x725890: 0x504301d7  beql        $v0, $v1, . + 4 + (0x1D7 << 2)
label_725894:
    if (ctx->pc == 0x725894u) {
        ctx->pc = 0x725894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725890u;
        // 0x725894: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725898u;
        goto label_725898;
    }
    ctx->pc = 0x725890u;
    {
        const bool branch_taken_0x725890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x725890) {
            ctx->pc = 0x725894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x725890u;
            // 0x725894: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725898u;
label_725898:
    // 0x725898: 0xc1c597e  jal         func_7165F8
label_72589c:
    if (ctx->pc == 0x72589Cu) {
        ctx->pc = 0x7258A0u;
        goto label_7258a0;
    }
    ctx->pc = 0x725898u;
    SET_GPR_U32(ctx, 31, 0x7258A0u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x725898u, 0x7258A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7258A0u;
label_7258a0:
    // 0x7258a0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7258a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_7258a4:
    // 0x7258a4: 0x544001d2  bnel        $v0, $zero, . + 4 + (0x1D2 << 2)
label_7258a8:
    if (ctx->pc == 0x7258A8u) {
        ctx->pc = 0x7258A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7258A4u;
        // 0x7258a8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7258ACu;
        goto label_7258ac;
    }
    ctx->pc = 0x7258A4u;
    {
        const bool branch_taken_0x7258a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7258a4) {
            ctx->pc = 0x7258A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7258A4u;
            // 0x7258a8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7258ACu;
label_7258ac:
    // 0x7258ac: 0xc173f22  jal         func_5CFC88
label_7258b0:
    if (ctx->pc == 0x7258B0u) {
        ctx->pc = 0x7258B4u;
        goto label_7258b4;
    }
    ctx->pc = 0x7258ACu;
    SET_GPR_U32(ctx, 31, 0x7258B4u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x7258ACu, 0x7258B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7258B4u;
label_7258b4:
    // 0x7258b4: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x7258b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
label_7258b8:
    // 0x7258b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7258b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7258bc:
    // 0x7258bc: 0x0  nop
    ctx->pc = 0x7258bcu;
    // NOP
label_7258c0:
    // 0x7258c0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7258c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7258c4:
    // 0x7258c4: 0x0  nop
    ctx->pc = 0x7258c4u;
    // NOP
label_7258c8:
    // 0x7258c8: 0x450301c9  bc1tl       . + 4 + (0x1C9 << 2)
label_7258cc:
    if (ctx->pc == 0x7258CCu) {
        ctx->pc = 0x7258CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7258C8u;
        // 0x7258cc: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7258D0u;
        goto label_7258d0;
    }
    ctx->pc = 0x7258C8u;
    {
        const bool branch_taken_0x7258c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7258c8) {
            ctx->pc = 0x7258CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7258C8u;
            // 0x7258cc: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7258D0u;
label_7258d0:
    // 0x7258d0: 0x2a22000a  slti        $v0, $s1, 0xA
    ctx->pc = 0x7258d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
label_7258d4:
    // 0x7258d4: 0x544001c6  bnel        $v0, $zero, . + 4 + (0x1C6 << 2)
label_7258d8:
    if (ctx->pc == 0x7258D8u) {
        ctx->pc = 0x7258D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7258D4u;
        // 0x7258d8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7258DCu;
        goto label_7258dc;
    }
    ctx->pc = 0x7258D4u;
    {
        const bool branch_taken_0x7258d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7258d4) {
            ctx->pc = 0x7258D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7258D4u;
            // 0x7258d8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7258DCu;
label_7258dc:
    // 0x7258dc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7258dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_7258e0:
    // 0x7258e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7258e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_7258e4:
    // 0x7258e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7258e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7258e8:
    // 0x7258e8: 0xc1ca374  jal         func_728DD0
label_7258ec:
    if (ctx->pc == 0x7258ECu) {
        ctx->pc = 0x7258ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7258E8u;
        // 0x7258ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7258F0u;
        goto label_7258f0;
    }
    ctx->pc = 0x7258E8u;
    SET_GPR_U32(ctx, 31, 0x7258F0u);
    ctx->pc = 0x7258ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7258E8u;
    // 0x7258ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DD0u, 0x7258E8u, 0x7258F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7258F0u;
label_7258f0:
    // 0x7258f0: 0x544001bf  bnel        $v0, $zero, . + 4 + (0x1BF << 2)
label_7258f4:
    if (ctx->pc == 0x7258F4u) {
        ctx->pc = 0x7258F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7258F0u;
        // 0x7258f4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7258F8u;
        goto label_7258f8;
    }
    ctx->pc = 0x7258F0u;
    {
        const bool branch_taken_0x7258f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7258f0) {
            ctx->pc = 0x7258F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7258F0u;
            // 0x7258f4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x7258F8u;
label_7258f8:
    // 0x7258f8: 0xc1c597c  jal         func_7165F0
label_7258fc:
    if (ctx->pc == 0x7258FCu) {
        ctx->pc = 0x725900u;
        goto label_725900;
    }
    ctx->pc = 0x7258F8u;
    SET_GPR_U32(ctx, 31, 0x725900u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7258F8u, 0x725900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725900u;
label_725900:
    // 0x725900: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x725900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_725904:
    // 0x725904: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x725904u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_725908:
    // 0x725908: 0x50600041  beql        $v1, $zero, . + 4 + (0x41 << 2)
label_72590c:
    if (ctx->pc == 0x72590Cu) {
        ctx->pc = 0x72590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725908u;
        // 0x72590c: 0xc64001b4  lwc1        $f0, 0x1B4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x725910u;
        goto label_725910;
    }
    ctx->pc = 0x725908u;
    {
        const bool branch_taken_0x725908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x725908) {
            ctx->pc = 0x72590Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x725908u;
            // 0x72590c: 0xc64001b4  lwc1        $f0, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x725A10u;
            goto label_725a10;
        }
    }
    ctx->pc = 0x725910u;
label_725910:
    // 0x725910: 0xc1c597c  jal         func_7165F0
label_725914:
    if (ctx->pc == 0x725914u) {
        ctx->pc = 0x725918u;
        goto label_725918;
    }
    ctx->pc = 0x725910u;
    SET_GPR_U32(ctx, 31, 0x725918u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x725910u, 0x725918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725918u;
label_725918:
    // 0x725918: 0xc147480  jal         func_51D200
label_72591c:
    if (ctx->pc == 0x72591Cu) {
        ctx->pc = 0x72591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725918u;
        // 0x72591c: 0xac510014  sw          $s1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725920u;
        goto label_725920;
    }
    ctx->pc = 0x725918u;
    SET_GPR_U32(ctx, 31, 0x725920u);
    ctx->pc = 0x72591Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725918u;
    // 0x72591c: 0xac510014  sw          $s1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x725918u, 0x725920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725920u;
label_725920:
    // 0x725920: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x725920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725924:
    // 0x725924: 0x124001b2  beqz        $s2, . + 4 + (0x1B2 << 2)
label_725928:
    if (ctx->pc == 0x725928u) {
        ctx->pc = 0x725928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725924u;
        // 0x725928: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72592Cu;
        goto label_72592c;
    }
    ctx->pc = 0x725924u;
    {
        const bool branch_taken_0x725924 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x725928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725924u;
        // 0x725928: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725924) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x72592Cu;
label_72592c:
    // 0x72592c: 0xc173f22  jal         func_5CFC88
label_725930:
    if (ctx->pc == 0x725930u) {
        ctx->pc = 0x725930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72592Cu;
        // 0x725930: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725934u;
        goto label_725934;
    }
    ctx->pc = 0x72592Cu;
    SET_GPR_U32(ctx, 31, 0x725934u);
    ctx->pc = 0x725930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72592Cu;
    // 0x725930: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x72592Cu, 0x725934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725934u;
label_725934:
    // 0x725934: 0xc1cafc0  jal         func_72BF00
label_725938:
    if (ctx->pc == 0x725938u) {
        ctx->pc = 0x725938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725934u;
        // 0x725938: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72593Cu;
        goto label_72593c;
    }
    ctx->pc = 0x725934u;
    SET_GPR_U32(ctx, 31, 0x72593Cu);
    ctx->pc = 0x725938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725934u;
    // 0x725938: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x725934u, 0x72593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72593Cu;
label_72593c:
    // 0x72593c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72593cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725940:
    // 0x725940: 0xc1cb77a  jal         func_72DDE8
label_725944:
    if (ctx->pc == 0x725944u) {
        ctx->pc = 0x725944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725940u;
        // 0x725944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725948u;
        goto label_725948;
    }
    ctx->pc = 0x725940u;
    SET_GPR_U32(ctx, 31, 0x725948u);
    ctx->pc = 0x725944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725940u;
    // 0x725944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DDE8u, 0x725940u, 0x725948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725948u;
label_725948:
    // 0x725948: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x725948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_72594c:
    // 0x72594c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x72594cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_725950:
    // 0x725950: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
label_725954:
    if (ctx->pc == 0x725954u) {
        ctx->pc = 0x725954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725950u;
        // 0x725954: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x725958u;
        goto label_725958;
    }
    ctx->pc = 0x725950u;
    {
        const bool branch_taken_0x725950 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x725950) {
            ctx->pc = 0x725954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x725950u;
            // 0x725954: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x725960u;
            goto label_725960;
        }
    }
    ctx->pc = 0x725958u;
label_725958:
    // 0x725958: 0x1000002c  b           . + 4 + (0x2C << 2)
label_72595c:
    if (ctx->pc == 0x72595Cu) {
        ctx->pc = 0x72595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725958u;
        // 0x72595c: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725960u;
        goto label_725960;
    }
    ctx->pc = 0x725958u;
    {
        const bool branch_taken_0x725958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725958u;
        // 0x72595c: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725958) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x725960u;
label_725960:
    // 0x725960: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x725960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_725964:
    // 0x725964: 0x0  nop
    ctx->pc = 0x725964u;
    // NOP
label_725968:
    // 0x725968: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x725968u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72596c:
    // 0x72596c: 0x0  nop
    ctx->pc = 0x72596cu;
    // NOP
label_725970:
    // 0x725970: 0x45000015  bc1f        . + 4 + (0x15 << 2)
label_725974:
    if (ctx->pc == 0x725974u) {
        ctx->pc = 0x725974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725970u;
        // 0x725974: 0x2e02002a  sltiu       $v0, $s0, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x725978u;
        goto label_725978;
    }
    ctx->pc = 0x725970u;
    {
        const bool branch_taken_0x725970 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x725974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725970u;
        // 0x725974: 0x2e02002a  sltiu       $v0, $s0, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x725970) {
            ctx->pc = 0x7259C8u;
            goto label_7259c8;
        }
    }
    ctx->pc = 0x725978u;
label_725978:
    // 0x725978: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_72597c:
    if (ctx->pc == 0x72597Cu) {
        ctx->pc = 0x72597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725978u;
        // 0x72597c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725980u;
        goto label_725980;
    }
    ctx->pc = 0x725978u;
    {
        const bool branch_taken_0x725978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725978u;
        // 0x72597c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725978) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x725980u;
label_725980:
    // 0x725980: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x725980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_725984:
    // 0x725984: 0x24428570  addiu       $v0, $v0, -0x7A90
    ctx->pc = 0x725984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935920));
label_725988:
    // 0x725988: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x725988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_72598c:
    // 0x72598c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72598cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_725990:
    // 0x725990: 0x800008  jr          $a0
label_725994:
    if (ctx->pc == 0x725994u) {
        ctx->pc = 0x725998u;
        goto label_725998;
    }
    ctx->pc = 0x725990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x725998u: goto label_725998;
            case 0x7259A0u: goto label_7259a0;
            case 0x7259A8u: goto label_7259a8;
            case 0x7259B0u: goto label_7259b0;
            case 0x7259B8u: goto label_7259b8;
            case 0x7259C0u: goto label_7259c0;
            case 0x725A0Cu: goto label_725a0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x725990u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x725998u;
label_725998:
    // 0x725998: 0x1000001c  b           . + 4 + (0x1C << 2)
label_72599c:
    if (ctx->pc == 0x72599Cu) {
        ctx->pc = 0x72599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725998u;
        // 0x72599c: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259A0u;
        goto label_7259a0;
    }
    ctx->pc = 0x725998u;
    {
        const bool branch_taken_0x725998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725998u;
        // 0x72599c: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725998) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259A0u;
label_7259a0:
    // 0x7259a0: 0x1000001a  b           . + 4 + (0x1A << 2)
label_7259a4:
    if (ctx->pc == 0x7259A4u) {
        ctx->pc = 0x7259A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259A0u;
        // 0x7259a4: 0x241e0040  addiu       $fp, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259A8u;
        goto label_7259a8;
    }
    ctx->pc = 0x7259A0u;
    {
        const bool branch_taken_0x7259a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259A0u;
        // 0x7259a4: 0x241e0040  addiu       $fp, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259a0) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259A8u;
label_7259a8:
    // 0x7259a8: 0x10000018  b           . + 4 + (0x18 << 2)
label_7259ac:
    if (ctx->pc == 0x7259ACu) {
        ctx->pc = 0x7259ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259A8u;
        // 0x7259ac: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259B0u;
        goto label_7259b0;
    }
    ctx->pc = 0x7259A8u;
    {
        const bool branch_taken_0x7259a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259A8u;
        // 0x7259ac: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259a8) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259B0u;
label_7259b0:
    // 0x7259b0: 0x10000016  b           . + 4 + (0x16 << 2)
label_7259b4:
    if (ctx->pc == 0x7259B4u) {
        ctx->pc = 0x7259B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259B0u;
        // 0x7259b4: 0x241e0100  addiu       $fp, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259B8u;
        goto label_7259b8;
    }
    ctx->pc = 0x7259B0u;
    {
        const bool branch_taken_0x7259b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259B0u;
        // 0x7259b4: 0x241e0100  addiu       $fp, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259b0) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259B8u;
label_7259b8:
    // 0x7259b8: 0x10000014  b           . + 4 + (0x14 << 2)
label_7259bc:
    if (ctx->pc == 0x7259BCu) {
        ctx->pc = 0x7259BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259B8u;
        // 0x7259bc: 0x241e0200  addiu       $fp, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259C0u;
        goto label_7259c0;
    }
    ctx->pc = 0x7259B8u;
    {
        const bool branch_taken_0x7259b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259B8u;
        // 0x7259bc: 0x241e0200  addiu       $fp, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259b8) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259C0u;
label_7259c0:
    // 0x7259c0: 0x10000012  b           . + 4 + (0x12 << 2)
label_7259c4:
    if (ctx->pc == 0x7259C4u) {
        ctx->pc = 0x7259C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259C0u;
        // 0x7259c4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259C8u;
        goto label_7259c8;
    }
    ctx->pc = 0x7259C0u;
    {
        const bool branch_taken_0x7259c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259C0u;
        // 0x7259c4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259c0) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259C8u;
label_7259c8:
    // 0x7259c8: 0x2603fff7  addiu       $v1, $s0, -0x9
    ctx->pc = 0x7259c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_7259cc:
    // 0x7259cc: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x7259ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_7259d0:
    // 0x7259d0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7259d4:
    if (ctx->pc == 0x7259D4u) {
        ctx->pc = 0x7259D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259D0u;
        // 0x7259d4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259D8u;
        goto label_7259d8;
    }
    ctx->pc = 0x7259D0u;
    {
        const bool branch_taken_0x7259d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259D0u;
        // 0x7259d4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259d0) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259D8u;
label_7259d8:
    // 0x7259d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7259d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7259dc:
    // 0x7259dc: 0x24428620  addiu       $v0, $v0, -0x79E0
    ctx->pc = 0x7259dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936096));
label_7259e0:
    // 0x7259e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7259e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7259e4:
    // 0x7259e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7259e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7259e8:
    // 0x7259e8: 0x800008  jr          $a0
label_7259ec:
    if (ctx->pc == 0x7259ECu) {
        ctx->pc = 0x7259F0u;
        goto label_7259f0;
    }
    ctx->pc = 0x7259E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7259F0u: goto label_7259f0;
            case 0x7259F8u: goto label_7259f8;
            case 0x725A00u: goto label_725a00;
            case 0x725A08u: goto label_725a08;
            case 0x725A0Cu: goto label_725a0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7259E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7259F0u;
label_7259f0:
    // 0x7259f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_7259f4:
    if (ctx->pc == 0x7259F4u) {
        ctx->pc = 0x7259F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259F0u;
        // 0x7259f4: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7259F8u;
        goto label_7259f8;
    }
    ctx->pc = 0x7259F0u;
    {
        const bool branch_taken_0x7259f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259F0u;
        // 0x7259f4: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259f0) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x7259F8u;
label_7259f8:
    // 0x7259f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7259fc:
    if (ctx->pc == 0x7259FCu) {
        ctx->pc = 0x7259FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259F8u;
        // 0x7259fc: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A00u;
        goto label_725a00;
    }
    ctx->pc = 0x7259F8u;
    {
        const bool branch_taken_0x7259f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7259FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7259F8u;
        // 0x7259fc: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7259f8) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x725A00u;
label_725a00:
    // 0x725a00: 0x10000002  b           . + 4 + (0x2 << 2)
label_725a04:
    if (ctx->pc == 0x725A04u) {
        ctx->pc = 0x725A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A00u;
        // 0x725a04: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A08u;
        goto label_725a08;
    }
    ctx->pc = 0x725A00u;
    {
        const bool branch_taken_0x725a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A00u;
        // 0x725a04: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725a00) {
            ctx->pc = 0x725A0Cu;
            goto label_725a0c;
        }
    }
    ctx->pc = 0x725A08u;
label_725a08:
    // 0x725a08: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x725a08u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_725a0c:
    // 0x725a0c: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x725a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_725a10:
    // 0x725a10: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x725a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_725a14:
    // 0x725a14: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x725a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_725a18:
    // 0x725a18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x725a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_725a1c:
    // 0x725a1c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x725a1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_725a20:
    // 0x725a20: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x725a20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_725a24:
    // 0x725a24: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x725a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_725a28:
    // 0x725a28: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x725a28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_725a2c:
    // 0x725a2c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x725a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_725a30:
    // 0x725a30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x725a30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_725a34:
    // 0x725a34: 0x0  nop
    ctx->pc = 0x725a34u;
    // NOP
label_725a38:
    // 0x725a38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x725a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_725a3c:
    // 0x725a3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x725a3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_725a40:
    // 0x725a40: 0x0  nop
    ctx->pc = 0x725a40u;
    // NOP
label_725a44:
    // 0x725a44: 0x4501016a  bc1t        . + 4 + (0x16A << 2)
label_725a48:
    if (ctx->pc == 0x725A48u) {
        ctx->pc = 0x725A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A44u;
        // 0x725a48: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A4Cu;
        goto label_725a4c;
    }
    ctx->pc = 0x725A44u;
    {
        const bool branch_taken_0x725a44 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x725A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A44u;
        // 0x725a48: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725a44) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725A4Cu;
label_725a4c:
    // 0x725a4c: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x725a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_725a50:
    // 0x725a50: 0xc1c8b24  jal         func_722C90
label_725a54:
    if (ctx->pc == 0x725A54u) {
        ctx->pc = 0x725A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A50u;
        // 0x725a54: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A58u;
        goto label_725a58;
    }
    ctx->pc = 0x725A50u;
    SET_GPR_U32(ctx, 31, 0x725A58u);
    ctx->pc = 0x725A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725A50u;
    // 0x725a54: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x725A50u, 0x725A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725A58u;
label_725a58:
    // 0x725a58: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x725a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_725a5c:
    // 0x725a5c: 0xc1c8b2c  jal         func_722CB0
label_725a60:
    if (ctx->pc == 0x725A60u) {
        ctx->pc = 0x725A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A5Cu;
        // 0x725a60: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A64u;
        goto label_725a64;
    }
    ctx->pc = 0x725A5Cu;
    SET_GPR_U32(ctx, 31, 0x725A64u);
    ctx->pc = 0x725A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725A5Cu;
    // 0x725a60: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x725A5Cu, 0x725A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725A64u;
label_725a64:
    // 0x725a64: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x725a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
label_725a68:
    // 0x725a68: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x725a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_725a6c:
    // 0x725a6c: 0xc1c3d60  jal         func_70F580
label_725a70:
    if (ctx->pc == 0x725A70u) {
        ctx->pc = 0x725A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A6Cu;
        // 0x725a70: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A74u;
        goto label_725a74;
    }
    ctx->pc = 0x725A6Cu;
    SET_GPR_U32(ctx, 31, 0x725A74u);
    ctx->pc = 0x725A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725A6Cu;
    // 0x725a70: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x725A6Cu, 0x725A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725A74u;
label_725a74:
    // 0x725a74: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_725a78:
    if (ctx->pc == 0x725A78u) {
        ctx->pc = 0x725A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A74u;
        // 0x725a78: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A7Cu;
        goto label_725a7c;
    }
    ctx->pc = 0x725A74u;
    {
        const bool branch_taken_0x725a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x725a74) {
            ctx->pc = 0x725A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x725A74u;
            // 0x725a78: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725A7Cu;
            goto label_725a7c;
        }
    }
    ctx->pc = 0x725A7Cu;
label_725a7c:
    // 0x725a7c: 0xc1caf56  jal         func_72BD58
label_725a80:
    if (ctx->pc == 0x725A80u) {
        ctx->pc = 0x725A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A7Cu;
        // 0x725a80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A84u;
        goto label_725a84;
    }
    ctx->pc = 0x725A7Cu;
    SET_GPR_U32(ctx, 31, 0x725A84u);
    ctx->pc = 0x725A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725A7Cu;
    // 0x725a80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725A7Cu, 0x725A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725A84u;
label_725a84:
    // 0x725a84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x725a84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725a88:
    // 0x725a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x725a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725a8c:
    // 0x725a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725a90:
    // 0x725a90: 0xc1e84ae  jal         func_7A12B8
label_725a94:
    if (ctx->pc == 0x725A94u) {
        ctx->pc = 0x725A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725A90u;
        // 0x725a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725A98u;
        goto label_725a98;
    }
    ctx->pc = 0x725A90u;
    SET_GPR_U32(ctx, 31, 0x725A98u);
    ctx->pc = 0x725A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725A90u;
    // 0x725a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725A90u, 0x725A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725A98u;
label_725a98:
    // 0x725a98: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x725a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_725a9c:
    // 0x725a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725aa0:
    // 0x725aa0: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x725aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_725aa4:
    // 0x725aa4: 0x8dce2cc0  lw          $t6, 0x2CC0($t6)
    ctx->pc = 0x725aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 11456)));
label_725aa8:
    // 0x725aa8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x725aa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725aac:
    // 0x725aac: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725ab0:
    // 0x725ab0: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x725ab0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_725ab4:
    // 0x725ab4: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725ab4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725ab8:
    // 0x725ab8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725abc:
    // 0x725abc: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725abcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725ac0:
    // 0x725ac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x725ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725ac4:
    // 0x725ac4: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725ac8:
    // 0x725ac8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725acc:
    // 0x725acc: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725ad0:
    // 0x725ad0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725ad0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725ad4:
    // 0x725ad4: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x725ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_725ad8:
    // 0x725ad8: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_725adc:
    // 0x725adc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x725adcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_725ae0:
    // 0x725ae0: 0x8e312cc8  lw          $s1, 0x2CC8($s1)
    ctx->pc = 0x725ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11464)));
label_725ae4:
    // 0x725ae4: 0x8faf00e4  lw          $t7, 0xE4($sp)
    ctx->pc = 0x725ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725ae8:
    // 0x725ae8: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x725ae8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725aec:
    // 0x725aec: 0x8fb000ec  lw          $s0, 0xEC($sp)
    ctx->pc = 0x725aecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725af0:
    // 0x725af0: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x725af0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725af4:
    // 0x725af4: 0x8fae0110  lw          $t6, 0x110($sp)
    ctx->pc = 0x725af4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725af8:
    // 0x725af8: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x725af8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725afc:
    // 0x725afc: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x725afcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725b00:
    // 0x725b00: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x725b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725b04:
    // 0x725b04: 0x8faa0120  lw          $t2, 0x120($sp)
    ctx->pc = 0x725b04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_725b08:
    // 0x725b08: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725b0c:
    // 0x725b0c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725b10:
    // 0x725b10: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x725b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_725b14:
    // 0x725b14: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x725b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_725b18:
    // 0x725b18: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x725b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_725b1c:
    // 0x725b1c: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x725b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_725b20:
    // 0x725b20: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x725b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_725b24:
    // 0x725b24: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x725b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_725b28:
    // 0x725b28: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x725b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
label_725b2c:
    // 0x725b2c: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x725b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_725b30:
    // 0x725b30: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x725b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_725b34:
    // 0x725b34: 0x100000d5  b           . + 4 + (0xD5 << 2)
label_725b38:
    if (ctx->pc == 0x725B38u) {
        ctx->pc = 0x725B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B34u;
        // 0x725b38: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725B3Cu;
        goto label_725b3c;
    }
    ctx->pc = 0x725B34u;
    {
        const bool branch_taken_0x725b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B34u;
        // 0x725b38: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725b34) {
            ctx->pc = 0x725E8Cu;
            goto label_725e8c;
        }
    }
    ctx->pc = 0x725B3Cu;
label_725b3c:
    // 0x725b3c: 0xc1c597e  jal         func_7165F8
label_725b40:
    if (ctx->pc == 0x725B40u) {
        ctx->pc = 0x725B44u;
        goto label_725b44;
    }
    ctx->pc = 0x725B3Cu;
    SET_GPR_U32(ctx, 31, 0x725B44u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x725B3Cu, 0x725B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725B44u;
label_725b44:
    // 0x725b44: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x725b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_725b48:
    // 0x725b48: 0x14400129  bnez        $v0, . + 4 + (0x129 << 2)
label_725b4c:
    if (ctx->pc == 0x725B4Cu) {
        ctx->pc = 0x725B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B48u;
        // 0x725b4c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725B50u;
        goto label_725b50;
    }
    ctx->pc = 0x725B48u;
    {
        const bool branch_taken_0x725b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B48u;
        // 0x725b4c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725b48) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725B50u;
label_725b50:
    // 0x725b50: 0xc1782b0  jal         func_5E0AC0
label_725b54:
    if (ctx->pc == 0x725B54u) {
        ctx->pc = 0x725B58u;
        goto label_725b58;
    }
    ctx->pc = 0x725B50u;
    SET_GPR_U32(ctx, 31, 0x725B58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x725B50u, 0x725B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725B58u;
label_725b58:
    // 0x725b58: 0xc16a4b4  jal         func_5A92D0
label_725b5c:
    if (ctx->pc == 0x725B5Cu) {
        ctx->pc = 0x725B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B58u;
        // 0x725b5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725B60u;
        goto label_725b60;
    }
    ctx->pc = 0x725B58u;
    SET_GPR_U32(ctx, 31, 0x725B60u);
    ctx->pc = 0x725B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725B58u;
    // 0x725b5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x725B58u, 0x725B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725B60u;
label_725b60:
    // 0x725b60: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x725b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_725b64:
    // 0x725b64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x725b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_725b68:
    // 0x725b68: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x725b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
label_725b6c:
    // 0x725b6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_725b70:
    if (ctx->pc == 0x725B70u) {
        ctx->pc = 0x725B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B6Cu;
        // 0x725b70: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725B74u;
        goto label_725b74;
    }
    ctx->pc = 0x725B6Cu;
    {
        const bool branch_taken_0x725b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x725B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B6Cu;
        // 0x725b70: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725b6c) {
            ctx->pc = 0x725B9Cu;
            goto label_725b9c;
        }
    }
    ctx->pc = 0x725B74u;
label_725b74:
    // 0x725b74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x725b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_725b78:
    // 0x725b78: 0x244286b0  addiu       $v0, $v0, -0x7950
    ctx->pc = 0x725b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936240));
label_725b7c:
    // 0x725b7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x725b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_725b80:
    // 0x725b80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x725b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_725b84:
    // 0x725b84: 0x800008  jr          $a0
label_725b88:
    if (ctx->pc == 0x725B88u) {
        ctx->pc = 0x725B8Cu;
        goto label_725b8c;
    }
    ctx->pc = 0x725B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x725B8Cu: goto label_725b8c;
            case 0x725B9Cu: goto label_725b9c;
            case 0x725FECu: goto label_725fec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x725B84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x725B8Cu;
label_725b8c:
    // 0x725b8c: 0xc16dc9c  jal         func_5B7270
label_725b90:
    if (ctx->pc == 0x725B90u) {
        ctx->pc = 0x725B94u;
        goto label_725b94;
    }
    ctx->pc = 0x725B8Cu;
    SET_GPR_U32(ctx, 31, 0x725B94u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x725B8Cu, 0x725B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725B94u;
label_725b94:
    // 0x725b94: 0x14400116  bnez        $v0, . + 4 + (0x116 << 2)
label_725b98:
    if (ctx->pc == 0x725B98u) {
        ctx->pc = 0x725B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B94u;
        // 0x725b98: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725B9Cu;
        goto label_725b9c;
    }
    ctx->pc = 0x725B94u;
    {
        const bool branch_taken_0x725b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B94u;
        // 0x725b98: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725b94) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725B9Cu;
label_725b9c:
    // 0x725b9c: 0xc1c598a  jal         func_716628
label_725ba0:
    if (ctx->pc == 0x725BA0u) {
        ctx->pc = 0x725BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725B9Cu;
        // 0x725ba0: 0x34048000  ori         $a0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x725BA4u;
        goto label_725ba4;
    }
    ctx->pc = 0x725B9Cu;
    SET_GPR_U32(ctx, 31, 0x725BA4u);
    ctx->pc = 0x725BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725B9Cu;
    // 0x725ba0: 0x34048000  ori         $a0, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x725B9Cu, 0x725BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725BA4u;
label_725ba4:
    // 0x725ba4: 0xc147480  jal         func_51D200
label_725ba8:
    if (ctx->pc == 0x725BA8u) {
        ctx->pc = 0x725BACu;
        goto label_725bac;
    }
    ctx->pc = 0x725BA4u;
    SET_GPR_U32(ctx, 31, 0x725BACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x725BA4u, 0x725BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725BACu;
label_725bac:
    // 0x725bac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x725bacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725bb0:
    // 0x725bb0: 0x1240010f  beqz        $s2, . + 4 + (0x10F << 2)
label_725bb4:
    if (ctx->pc == 0x725BB4u) {
        ctx->pc = 0x725BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725BB0u;
        // 0x725bb4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725BB8u;
        goto label_725bb8;
    }
    ctx->pc = 0x725BB0u;
    {
        const bool branch_taken_0x725bb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x725BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725BB0u;
        // 0x725bb4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725bb0) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725BB8u;
label_725bb8:
    // 0x725bb8: 0xc1caf56  jal         func_72BD58
label_725bbc:
    if (ctx->pc == 0x725BBCu) {
        ctx->pc = 0x725BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725BB8u;
        // 0x725bbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725BC0u;
        goto label_725bc0;
    }
    ctx->pc = 0x725BB8u;
    SET_GPR_U32(ctx, 31, 0x725BC0u);
    ctx->pc = 0x725BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725BB8u;
    // 0x725bbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725BB8u, 0x725BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725BC0u;
label_725bc0:
    // 0x725bc0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x725bc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725bc4:
    // 0x725bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x725bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725bc8:
    // 0x725bc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725bcc:
    // 0x725bcc: 0xc1e84ae  jal         func_7A12B8
label_725bd0:
    if (ctx->pc == 0x725BD0u) {
        ctx->pc = 0x725BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725BCCu;
        // 0x725bd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725BD4u;
        goto label_725bd4;
    }
    ctx->pc = 0x725BCCu;
    SET_GPR_U32(ctx, 31, 0x725BD4u);
    ctx->pc = 0x725BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725BCCu;
    // 0x725bd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725BCCu, 0x725BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725BD4u;
label_725bd4:
    // 0x725bd4: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x725bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_725bd8:
    // 0x725bd8: 0x8dce2cc0  lw          $t6, 0x2CC0($t6)
    ctx->pc = 0x725bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 11456)));
label_725bdc:
    // 0x725bdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725be0:
    // 0x725be0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725be4:
    // 0x725be4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x725be4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725be8:
    // 0x725be8: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725be8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725bec:
    // 0x725bec: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725bf0:
    // 0x725bf0: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725bf0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725bf4:
    // 0x725bf4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x725bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_725bf8:
    // 0x725bf8: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725bfc:
    // 0x725bfc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725c00:
    // 0x725c00: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725c04:
    // 0x725c04: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725c04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725c08:
    // 0x725c08: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x725c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_725c0c:
    // 0x725c0c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725c0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725c10:
    // 0x725c10: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_725c14:
    // 0x725c14: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725c14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725c18:
    // 0x725c18: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x725c18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_725c1c:
    // 0x725c1c: 0x8e312cc8  lw          $s1, 0x2CC8($s1)
    ctx->pc = 0x725c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11464)));
label_725c20:
    // 0x725c20: 0x8faf00e4  lw          $t7, 0xE4($sp)
    ctx->pc = 0x725c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725c24:
    // 0x725c24: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x725c24u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725c28:
    // 0x725c28: 0x8fb000ec  lw          $s0, 0xEC($sp)
    ctx->pc = 0x725c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725c2c:
    // 0x725c2c: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x725c2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725c30:
    // 0x725c30: 0x8fae0110  lw          $t6, 0x110($sp)
    ctx->pc = 0x725c30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725c34:
    // 0x725c34: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x725c34u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725c38:
    // 0x725c38: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x725c38u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725c3c:
    // 0x725c3c: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x725c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725c40:
    // 0x725c40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725c44:
    // 0x725c44: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725c48:
    // 0x725c48: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x725c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_725c4c:
    // 0x725c4c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x725c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_725c50:
    // 0x725c50: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x725c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_725c54:
    // 0x725c54: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x725c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_725c58:
    // 0x725c58: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x725c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_725c5c:
    // 0x725c5c: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x725c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_725c60:
    // 0x725c60: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x725c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
label_725c64:
    // 0x725c64: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x725c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_725c68:
    // 0x725c68: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x725c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_725c6c:
    // 0x725c6c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x725c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_725c70:
    // 0x725c70: 0x10000086  b           . + 4 + (0x86 << 2)
label_725c74:
    if (ctx->pc == 0x725C74u) {
        ctx->pc = 0x725C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725C70u;
        // 0x725c74: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725C78u;
        goto label_725c78;
    }
    ctx->pc = 0x725C70u;
    {
        const bool branch_taken_0x725c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725C70u;
        // 0x725c74: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725c70) {
            ctx->pc = 0x725E8Cu;
            goto label_725e8c;
        }
    }
    ctx->pc = 0x725C78u;
label_725c78:
    // 0x725c78: 0xc147480  jal         func_51D200
label_725c7c:
    if (ctx->pc == 0x725C7Cu) {
        ctx->pc = 0x725C80u;
        goto label_725c80;
    }
    ctx->pc = 0x725C78u;
    SET_GPR_U32(ctx, 31, 0x725C80u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x725C78u, 0x725C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725C80u;
label_725c80:
    // 0x725c80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x725c80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725c84:
    // 0x725c84: 0x124000da  beqz        $s2, . + 4 + (0xDA << 2)
label_725c88:
    if (ctx->pc == 0x725C88u) {
        ctx->pc = 0x725C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725C84u;
        // 0x725c88: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725C8Cu;
        goto label_725c8c;
    }
    ctx->pc = 0x725C84u;
    {
        const bool branch_taken_0x725c84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x725C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725C84u;
        // 0x725c88: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725c84) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725C8Cu;
label_725c8c:
    // 0x725c8c: 0xc1caf56  jal         func_72BD58
label_725c90:
    if (ctx->pc == 0x725C90u) {
        ctx->pc = 0x725C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725C8Cu;
        // 0x725c90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725C94u;
        goto label_725c94;
    }
    ctx->pc = 0x725C8Cu;
    SET_GPR_U32(ctx, 31, 0x725C94u);
    ctx->pc = 0x725C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725C8Cu;
    // 0x725c90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725C8Cu, 0x725C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725C94u;
label_725c94:
    // 0x725c94: 0xc17819c  jal         func_5E0670
label_725c98:
    if (ctx->pc == 0x725C98u) {
        ctx->pc = 0x725C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725C94u;
        // 0x725c98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725C9Cu;
        goto label_725c9c;
    }
    ctx->pc = 0x725C94u;
    SET_GPR_U32(ctx, 31, 0x725C9Cu);
    ctx->pc = 0x725C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725C94u;
    // 0x725c98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x725C94u, 0x725C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725C9Cu;
label_725c9c:
    // 0x725c9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x725c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_725ca0:
    // 0x725ca0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x725ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_725ca4:
    // 0x725ca4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x725ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_725ca8:
    // 0x725ca8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x725ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_725cac:
    // 0x725cac: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x725cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_725cb0:
    // 0x725cb0: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x725cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_725cb4:
    // 0x725cb4: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x725cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_725cb8:
    // 0x725cb8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x725cb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_725cbc:
    // 0x725cbc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x725cbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_725cc0:
    // 0x725cc0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x725cc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_725cc4:
    // 0x725cc4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_725cc8:
    if (ctx->pc == 0x725CC8u) {
        ctx->pc = 0x725CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725CC4u;
        // 0x725cc8: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725CCCu;
        goto label_725ccc;
    }
    ctx->pc = 0x725CC4u;
    {
        const bool branch_taken_0x725cc4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x725cc4) {
            ctx->pc = 0x725CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x725CC4u;
            // 0x725cc8: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725CCCu;
            goto label_725ccc;
        }
    }
    ctx->pc = 0x725CCCu;
label_725ccc:
    // 0x725ccc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x725cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
label_725cd0:
    // 0x725cd0: 0x104000c6  beqz        $v0, . + 4 + (0xC6 << 2)
label_725cd4:
    if (ctx->pc == 0x725CD4u) {
        ctx->pc = 0x725CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725CD0u;
        // 0x725cd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725CD8u;
        goto label_725cd8;
    }
    ctx->pc = 0x725CD0u;
    {
        const bool branch_taken_0x725cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x725CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725CD0u;
        // 0x725cd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725cd0) {
            ctx->pc = 0x725FECu;
            goto label_725fec;
        }
    }
    ctx->pc = 0x725CD8u;
label_725cd8:
    // 0x725cd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725cdc:
    // 0x725cdc: 0xc1e84ae  jal         func_7A12B8
label_725ce0:
    if (ctx->pc == 0x725CE0u) {
        ctx->pc = 0x725CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725CDCu;
        // 0x725ce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725CE4u;
        goto label_725ce4;
    }
    ctx->pc = 0x725CDCu;
    SET_GPR_U32(ctx, 31, 0x725CE4u);
    ctx->pc = 0x725CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725CDCu;
    // 0x725ce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725CDCu, 0x725CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725CE4u;
label_725ce4:
    // 0x725ce4: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x725ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_725ce8:
    // 0x725ce8: 0x8dce2cc0  lw          $t6, 0x2CC0($t6)
    ctx->pc = 0x725ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 11456)));
label_725cec:
    // 0x725cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725cf0:
    // 0x725cf0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725cf4:
    // 0x725cf4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x725cf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725cf8:
    // 0x725cf8: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x725cf8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725cfc:
    // 0x725cfc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725d00:
    // 0x725d00: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725d00u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725d04:
    // 0x725d04: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x725d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_725d08:
    // 0x725d08: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x725d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_725d0c:
    // 0x725d0c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x725d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725d10:
    // 0x725d10: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725d14:
    // 0x725d14: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725d14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725d18:
    // 0x725d18: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x725d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_725d1c:
    // 0x725d1c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725d1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725d20:
    // 0x725d20: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_725d24:
    // 0x725d24: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725d24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725d28:
    // 0x725d28: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x725d28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_725d2c:
    // 0x725d2c: 0x8e312cc8  lw          $s1, 0x2CC8($s1)
    ctx->pc = 0x725d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11464)));
label_725d30:
    // 0x725d30: 0x8faf00e4  lw          $t7, 0xE4($sp)
    ctx->pc = 0x725d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725d34:
    // 0x725d34: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x725d34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725d38:
    // 0x725d38: 0x8fb000ec  lw          $s0, 0xEC($sp)
    ctx->pc = 0x725d38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725d3c:
    // 0x725d3c: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x725d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725d40:
    // 0x725d40: 0x8fae0110  lw          $t6, 0x110($sp)
    ctx->pc = 0x725d40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725d44:
    // 0x725d44: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x725d44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725d48:
    // 0x725d48: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x725d48u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725d4c:
    // 0x725d4c: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x725d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725d50:
    // 0x725d50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725d54:
    // 0x725d54: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725d58:
    // 0x725d58: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x725d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_725d5c:
    // 0x725d5c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x725d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_725d60:
    // 0x725d60: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x725d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_725d64:
    // 0x725d64: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x725d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_725d68:
    // 0x725d68: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x725d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_725d6c:
    // 0x725d6c: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x725d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_725d70:
    // 0x725d70: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x725d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
label_725d74:
    // 0x725d74: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x725d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_725d78:
    // 0x725d78: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x725d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_725d7c:
    // 0x725d7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x725d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_725d80:
    // 0x725d80: 0x10000042  b           . + 4 + (0x42 << 2)
label_725d84:
    if (ctx->pc == 0x725D84u) {
        ctx->pc = 0x725D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725D80u;
        // 0x725d84: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725D88u;
        goto label_725d88;
    }
    ctx->pc = 0x725D80u;
    {
        const bool branch_taken_0x725d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725D80u;
        // 0x725d84: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725d80) {
            ctx->pc = 0x725E8Cu;
            goto label_725e8c;
        }
    }
    ctx->pc = 0x725D88u;
label_725d88:
    // 0x725d88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x725d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_725d8c:
    // 0x725d8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x725d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_725d90:
    // 0x725d90: 0xa382cc78  sb          $v0, -0x3388($gp)
    ctx->pc = 0x725d90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954104), (uint8_t)GPR_U32(ctx, 2));
label_725d94:
    // 0x725d94: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x725d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_725d98:
    // 0x725d98: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_725d9c:
    if (ctx->pc == 0x725D9Cu) {
        ctx->pc = 0x725D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725D98u;
        // 0x725d9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725DA0u;
        goto label_725da0;
    }
    ctx->pc = 0x725D98u;
    {
        const bool branch_taken_0x725d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x725D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725D98u;
        // 0x725d9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725d98) {
            ctx->pc = 0x725DB0u;
            goto label_725db0;
        }
    }
    ctx->pc = 0x725DA0u;
label_725da0:
    // 0x725da0: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
label_725da4:
    if (ctx->pc == 0x725DA4u) {
        ctx->pc = 0x725DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725DA0u;
        // 0x725da4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725DA8u;
        goto label_725da8;
    }
    ctx->pc = 0x725DA0u;
    {
        const bool branch_taken_0x725da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x725da0) {
            ctx->pc = 0x725DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x725DA0u;
            // 0x725da4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x725DB4u;
            goto label_725db4;
        }
    }
    ctx->pc = 0x725DA8u;
label_725da8:
    // 0x725da8: 0x10000002  b           . + 4 + (0x2 << 2)
label_725dac:
    if (ctx->pc == 0x725DACu) {
        ctx->pc = 0x725DB0u;
        goto label_725db0;
    }
    ctx->pc = 0x725DA8u;
    {
        const bool branch_taken_0x725da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x725da8) {
            ctx->pc = 0x725DB4u;
            goto label_725db4;
        }
    }
    ctx->pc = 0x725DB0u;
label_725db0:
    // 0x725db0: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x725db0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_725db4:
    // 0x725db4: 0xc147480  jal         func_51D200
label_725db8:
    if (ctx->pc == 0x725DB8u) {
        ctx->pc = 0x725DBCu;
        goto label_725dbc;
    }
    ctx->pc = 0x725DB4u;
    SET_GPR_U32(ctx, 31, 0x725DBCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x725DB4u, 0x725DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725DBCu;
label_725dbc:
    // 0x725dbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x725dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725dc0:
    // 0x725dc0: 0x1240008b  beqz        $s2, . + 4 + (0x8B << 2)
label_725dc4:
    if (ctx->pc == 0x725DC4u) {
        ctx->pc = 0x725DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725DC0u;
        // 0x725dc4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725DC8u;
        goto label_725dc8;
    }
    ctx->pc = 0x725DC0u;
    {
        const bool branch_taken_0x725dc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x725DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725DC0u;
        // 0x725dc4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725dc0) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725DC8u;
label_725dc8:
    // 0x725dc8: 0xc1caf56  jal         func_72BD58
label_725dcc:
    if (ctx->pc == 0x725DCCu) {
        ctx->pc = 0x725DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725DC8u;
        // 0x725dcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725DD0u;
        goto label_725dd0;
    }
    ctx->pc = 0x725DC8u;
    SET_GPR_U32(ctx, 31, 0x725DD0u);
    ctx->pc = 0x725DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725DC8u;
    // 0x725dcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725DC8u, 0x725DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725DD0u;
label_725dd0:
    // 0x725dd0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x725dd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725dd4:
    // 0x725dd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x725dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725dd8:
    // 0x725dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725ddc:
    // 0x725ddc: 0xc1e84ae  jal         func_7A12B8
label_725de0:
    if (ctx->pc == 0x725DE0u) {
        ctx->pc = 0x725DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725DDCu;
        // 0x725de0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725DE4u;
        goto label_725de4;
    }
    ctx->pc = 0x725DDCu;
    SET_GPR_U32(ctx, 31, 0x725DE4u);
    ctx->pc = 0x725DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725DDCu;
    // 0x725de0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725DDCu, 0x725DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725DE4u;
label_725de4:
    // 0x725de4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x725de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_725de8:
    // 0x725de8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x725de8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_725dec:
    // 0x725dec: 0x8e522cc8  lw          $s2, 0x2CC8($s2)
    ctx->pc = 0x725decu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11464)));
label_725df0:
    // 0x725df0: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x725df0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725df4:
    // 0x725df4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725df8:
    // 0x725df8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x725df8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_725dfc:
    // 0x725dfc: 0x8e102cc0  lw          $s0, 0x2CC0($s0)
    ctx->pc = 0x725dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11456)));
label_725e00:
    // 0x725e00: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x725e00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725e04:
    // 0x725e04: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x725e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_725e08:
    // 0x725e08: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x725e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_725e0c:
    // 0x725e0c: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725e10:
    // 0x725e10: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725e14:
    // 0x725e14: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725e14u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725e18:
    // 0x725e18: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725e18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725e1c:
    // 0x725e1c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x725e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
label_725e20:
    // 0x725e20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725e20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725e24:
    // 0x725e24: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725e28:
    // 0x725e28: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725e28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725e2c:
    // 0x725e2c: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x725e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_725e30:
    // 0x725e30: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_725e34:
    // 0x725e34: 0x8fb100e4  lw          $s1, 0xE4($sp)
    ctx->pc = 0x725e34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725e38:
    // 0x725e38: 0x8fae00e0  lw          $t6, 0xE0($sp)
    ctx->pc = 0x725e38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725e3c:
    // 0x725e3c: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x725e3cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
label_725e40:
    // 0x725e40: 0x8d8c2cd8  lw          $t4, 0x2CD8($t4)
    ctx->pc = 0x725e40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 11480)));
label_725e44:
    // 0x725e44: 0x8faf00ec  lw          $t7, 0xEC($sp)
    ctx->pc = 0x725e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725e48:
    // 0x725e48: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x725e48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725e4c:
    // 0x725e4c: 0x8fb00110  lw          $s0, 0x110($sp)
    ctx->pc = 0x725e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725e50:
    // 0x725e50: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x725e50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725e54:
    // 0x725e54: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x725e54u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725e58:
    // 0x725e58: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x725e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725e5c:
    // 0x725e5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725e60:
    // 0x725e60: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725e64:
    // 0x725e64: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x725e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
label_725e68:
    // 0x725e68: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x725e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
label_725e6c:
    // 0x725e6c: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x725e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_725e70:
    // 0x725e70: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x725e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_725e74:
    // 0x725e74: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x725e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_725e78:
    // 0x725e78: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x725e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_725e7c:
    // 0x725e7c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x725e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_725e80:
    // 0x725e80: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x725e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_725e84:
    // 0x725e84: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x725e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_725e88:
    // 0x725e88: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x725e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_725e8c:
    // 0x725e8c: 0x40f809  jalr        $v0
label_725e90:
    if (ctx->pc == 0x725E90u) {
        ctx->pc = 0x725E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725E8Cu;
        // 0x725e90: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725E94u;
        goto label_725e94;
    }
    ctx->pc = 0x725E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x725E94u);
        ctx->pc = 0x725E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725E8Cu;
        // 0x725e90: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x725E8Cu, 0x725E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x725E94u;
label_725e94:
    // 0x725e94: 0x10000056  b           . + 4 + (0x56 << 2)
label_725e98:
    if (ctx->pc == 0x725E98u) {
        ctx->pc = 0x725E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725E94u;
        // 0x725e98: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725E9Cu;
        goto label_725e9c;
    }
    ctx->pc = 0x725E94u;
    {
        const bool branch_taken_0x725e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725E94u;
        // 0x725e98: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725e94) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725E9Cu;
label_725e9c:
    // 0x725e9c: 0xc187750  jal         func_61DD40
label_725ea0:
    if (ctx->pc == 0x725EA0u) {
        ctx->pc = 0x725EA4u;
        goto label_725ea4;
    }
    ctx->pc = 0x725E9Cu;
    SET_GPR_U32(ctx, 31, 0x725EA4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x725E9Cu, 0x725EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725EA4u;
label_725ea4:
    // 0x725ea4: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_725ea8:
    if (ctx->pc == 0x725EA8u) {
        ctx->pc = 0x725EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EA4u;
        // 0x725ea8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725EACu;
        goto label_725eac;
    }
    ctx->pc = 0x725EA4u;
    {
        const bool branch_taken_0x725ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EA4u;
        // 0x725ea8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725ea4) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725EACu;
label_725eac:
    // 0x725eac: 0xc1782c2  jal         func_5E0B08
label_725eb0:
    if (ctx->pc == 0x725EB0u) {
        ctx->pc = 0x725EB4u;
        goto label_725eb4;
    }
    ctx->pc = 0x725EACu;
    SET_GPR_U32(ctx, 31, 0x725EB4u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x725EACu, 0x725EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725EB4u;
label_725eb4:
    // 0x725eb4: 0xc16a4b4  jal         func_5A92D0
label_725eb8:
    if (ctx->pc == 0x725EB8u) {
        ctx->pc = 0x725EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EB4u;
        // 0x725eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725EBCu;
        goto label_725ebc;
    }
    ctx->pc = 0x725EB4u;
    SET_GPR_U32(ctx, 31, 0x725EBCu);
    ctx->pc = 0x725EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725EB4u;
    // 0x725eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x725EB4u, 0x725EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725EBCu;
label_725ebc:
    // 0x725ebc: 0xc16886a  jal         func_5A21A8
label_725ec0:
    if (ctx->pc == 0x725EC0u) {
        ctx->pc = 0x725EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EBCu;
        // 0x725ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725EC4u;
        goto label_725ec4;
    }
    ctx->pc = 0x725EBCu;
    SET_GPR_U32(ctx, 31, 0x725EC4u);
    ctx->pc = 0x725EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725EBCu;
    // 0x725ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x725EBCu, 0x725EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725EC4u;
label_725ec4:
    // 0x725ec4: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
label_725ec8:
    if (ctx->pc == 0x725EC8u) {
        ctx->pc = 0x725EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EC4u;
        // 0x725ec8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725ECCu;
        goto label_725ecc;
    }
    ctx->pc = 0x725EC4u;
    {
        const bool branch_taken_0x725ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EC4u;
        // 0x725ec8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725ec4) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725ECCu;
label_725ecc:
    // 0x725ecc: 0xc1472da  jal         func_51CB68
label_725ed0:
    if (ctx->pc == 0x725ED0u) {
        ctx->pc = 0x725ED4u;
        goto label_725ed4;
    }
    ctx->pc = 0x725ECCu;
    SET_GPR_U32(ctx, 31, 0x725ED4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x725ECCu, 0x725ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725ED4u;
label_725ed4:
    // 0x725ed4: 0xc147460  jal         func_51D180
label_725ed8:
    if (ctx->pc == 0x725ED8u) {
        ctx->pc = 0x725ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725ED4u;
        // 0x725ed8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725EDCu;
        goto label_725edc;
    }
    ctx->pc = 0x725ED4u;
    SET_GPR_U32(ctx, 31, 0x725EDCu);
    ctx->pc = 0x725ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725ED4u;
    // 0x725ed8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x725ED4u, 0x725EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725EDCu;
label_725edc:
    // 0x725edc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x725edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725ee0:
    // 0x725ee0: 0x12400043  beqz        $s2, . + 4 + (0x43 << 2)
label_725ee4:
    if (ctx->pc == 0x725EE4u) {
        ctx->pc = 0x725EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EE0u;
        // 0x725ee4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725EE8u;
        goto label_725ee8;
    }
    ctx->pc = 0x725EE0u;
    {
        const bool branch_taken_0x725ee0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x725EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EE0u;
        // 0x725ee4: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725ee0) {
            ctx->pc = 0x725FF0u;
            goto label_725ff0;
        }
    }
    ctx->pc = 0x725EE8u;
label_725ee8:
    // 0x725ee8: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x725ee8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
label_725eec:
    // 0x725eec: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
label_725ef0:
    if (ctx->pc == 0x725EF0u) {
        ctx->pc = 0x725EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EECu;
        // 0x725ef0: 0x7bb101b0  lq          $s1, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725EF4u;
        goto label_725ef4;
    }
    ctx->pc = 0x725EECu;
    {
        const bool branch_taken_0x725eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x725EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EECu;
        // 0x725ef0: 0x7bb101b0  lq          $s1, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725eec) {
            ctx->pc = 0x725FF4u;
            goto label_725ff4;
        }
    }
    ctx->pc = 0x725EF4u;
label_725ef4:
    // 0x725ef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x725ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_725ef8:
    // 0x725ef8: 0xc1caf56  jal         func_72BD58
label_725efc:
    if (ctx->pc == 0x725EFCu) {
        ctx->pc = 0x725EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725EF8u;
        // 0x725efc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725F00u;
        goto label_725f00;
    }
    ctx->pc = 0x725EF8u;
    SET_GPR_U32(ctx, 31, 0x725F00u);
    ctx->pc = 0x725EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725EF8u;
    // 0x725efc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x725EF8u, 0x725F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725F00u;
label_725f00:
    // 0x725f00: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x725f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_725f04:
    // 0x725f04: 0x10900006  beq         $a0, $s0, . + 4 + (0x6 << 2)
label_725f08:
    if (ctx->pc == 0x725F08u) {
        ctx->pc = 0x725F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F04u;
        // 0x725f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725F0Cu;
        goto label_725f0c;
    }
    ctx->pc = 0x725F04u;
    {
        const bool branch_taken_0x725f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x725F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F04u;
        // 0x725f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725f04) {
            ctx->pc = 0x725F20u;
            goto label_725f20;
        }
    }
    ctx->pc = 0x725F0Cu;
label_725f0c:
    // 0x725f0c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x725f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_725f10:
    // 0x725f10: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_725f14:
    if (ctx->pc == 0x725F14u) {
        ctx->pc = 0x725F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F10u;
        // 0x725f14: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725F18u;
        goto label_725f18;
    }
    ctx->pc = 0x725F10u;
    {
        const bool branch_taken_0x725f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x725F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F10u;
        // 0x725f14: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725f10) {
            ctx->pc = 0x725F28u;
            goto label_725f28;
        }
    }
    ctx->pc = 0x725F18u;
label_725f18:
    // 0x725f18: 0x10000005  b           . + 4 + (0x5 << 2)
label_725f1c:
    if (ctx->pc == 0x725F1Cu) {
        ctx->pc = 0x725F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F18u;
        // 0x725f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725F20u;
        goto label_725f20;
    }
    ctx->pc = 0x725F18u;
    {
        const bool branch_taken_0x725f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F18u;
        // 0x725f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725f18) {
            ctx->pc = 0x725F30u;
            goto label_725f30;
        }
    }
    ctx->pc = 0x725F20u;
label_725f20:
    // 0x725f20: 0x10000002  b           . + 4 + (0x2 << 2)
label_725f24:
    if (ctx->pc == 0x725F24u) {
        ctx->pc = 0x725F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F20u;
        // 0x725f24: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725F28u;
        goto label_725f28;
    }
    ctx->pc = 0x725F20u;
    {
        const bool branch_taken_0x725f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x725F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F20u;
        // 0x725f24: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x725f20) {
            ctx->pc = 0x725F2Cu;
            goto label_725f2c;
        }
    }
    ctx->pc = 0x725F28u;
label_725f28:
    // 0x725f28: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x725f28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_725f2c:
    // 0x725f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x725f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725f30:
    // 0x725f30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x725f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725f34:
    // 0x725f34: 0xc1e84ae  jal         func_7A12B8
label_725f38:
    if (ctx->pc == 0x725F38u) {
        ctx->pc = 0x725F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725F34u;
        // 0x725f38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725F3Cu;
        goto label_725f3c;
    }
    ctx->pc = 0x725F34u;
    SET_GPR_U32(ctx, 31, 0x725F3Cu);
    ctx->pc = 0x725F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x725F34u;
    // 0x725f38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x725F34u, 0x725F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x725F3Cu;
label_725f3c:
    // 0x725f3c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x725f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_725f40:
    // 0x725f40: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x725f40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_725f44:
    // 0x725f44: 0x8e522cc8  lw          $s2, 0x2CC8($s2)
    ctx->pc = 0x725f44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11464)));
label_725f48:
    // 0x725f48: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x725f48u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_725f4c:
    // 0x725f4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x725f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_725f50:
    // 0x725f50: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x725f50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_725f54:
    // 0x725f54: 0x8e102cc0  lw          $s0, 0x2CC0($s0)
    ctx->pc = 0x725f54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11456)));
label_725f58:
    // 0x725f58: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x725f58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_725f5c:
    // 0x725f5c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x725f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_725f60:
    // 0x725f60: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x725f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_725f64:
    // 0x725f64: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x725f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_725f68:
    // 0x725f68: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x725f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_725f6c:
    // 0x725f6c: 0x8fb30104  lw          $s3, 0x104($sp)
    ctx->pc = 0x725f6cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_725f70:
    // 0x725f70: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x725f70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_725f74:
    // 0x725f74: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x725f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
label_725f78:
    // 0x725f78: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x725f78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725f7c:
    // 0x725f7c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x725f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_725f80:
    // 0x725f80: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x725f80u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_725f84:
    // 0x725f84: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x725f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_725f88:
    // 0x725f88: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x725f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_725f8c:
    // 0x725f8c: 0x8fb100e4  lw          $s1, 0xE4($sp)
    ctx->pc = 0x725f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_725f90:
    // 0x725f90: 0x8fae00e0  lw          $t6, 0xE0($sp)
    ctx->pc = 0x725f90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_725f94:
    // 0x725f94: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x725f94u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
label_725f98:
    // 0x725f98: 0x8d8c2cd8  lw          $t4, 0x2CD8($t4)
    ctx->pc = 0x725f98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 11480)));
label_725f9c:
    // 0x725f9c: 0x8faf00ec  lw          $t7, 0xEC($sp)
    ctx->pc = 0x725f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_725fa0:
    // 0x725fa0: 0x8fad00f0  lw          $t5, 0xF0($sp)
    ctx->pc = 0x725fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_725fa4:
    // 0x725fa4: 0x8fb00110  lw          $s0, 0x110($sp)
    ctx->pc = 0x725fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_725fa8:
    // 0x725fa8: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x725fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_725fac:
    // 0x725fac: 0x8fb3011c  lw          $s3, 0x11C($sp)
    ctx->pc = 0x725facu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_725fb0:
    // 0x725fb0: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x725fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_725fb4:
    // 0x725fb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x725fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_725fb8:
    // 0x725fb8: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x725fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_725fbc:
    // 0x725fbc: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x725fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
label_725fc0:
    // 0x725fc0: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x725fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
label_725fc4:
    // 0x725fc4: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x725fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_725fc8:
    // 0x725fc8: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x725fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_725fcc:
    // 0x725fcc: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x725fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
label_725fd0:
    // 0x725fd0: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x725fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_725fd4:
    // 0x725fd4: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x725fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_725fd8:
    // 0x725fd8: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x725fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_725fdc:
    // 0x725fdc: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x725fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_725fe0:
    // 0x725fe0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x725fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_725fe4:
    // 0x725fe4: 0x40f809  jalr        $v0
label_725fe8:
    if (ctx->pc == 0x725FE8u) {
        ctx->pc = 0x725FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725FE4u;
        // 0x725fe8: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x725FECu;
        goto label_725fec;
    }
    ctx->pc = 0x725FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x725FECu);
        ctx->pc = 0x725FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x725FE4u;
        // 0x725fe8: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x725FE4u, 0x725FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x725FECu;
label_725fec:
    // 0x725fec: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x725fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_725ff0:
    // 0x725ff0: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x725ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_725ff4:
    // 0x725ff4: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x725ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_725ff8:
    // 0x725ff8: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x725ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_725ffc:
    // 0x725ffc: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x725ffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_726000:
    // 0x726000: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x726000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_726004:
    // 0x726004: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x726004u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_726008:
    // 0x726008: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x726008u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_72600c:
    // 0x72600c: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x72600cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_726010:
    // 0x726010: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x726010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_726014:
    // 0x726014: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x726014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_726018:
    // 0x726018: 0x3e00008  jr          $ra
label_72601c:
    if (ctx->pc == 0x72601Cu) {
        ctx->pc = 0x72601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726018u;
        // 0x72601c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726020u;
        goto label_fallthrough_0x726018;
    }
    ctx->pc = 0x726018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726018u;
        // 0x72601c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x726018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x726018:
    ctx->pc = 0x726020u;
}
