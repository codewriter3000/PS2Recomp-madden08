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

// Function: sub_00807158
// Address: 0x807158 - 0x8078a8
void sub_00807158_0x807158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00807158_0x807158");
#endif

    switch (ctx->pc) {
        case 0x807158u: goto label_807158;
        case 0x80715cu: goto label_80715c;
        case 0x807160u: goto label_807160;
        case 0x807164u: goto label_807164;
        case 0x807168u: goto label_807168;
        case 0x80716cu: goto label_80716c;
        case 0x807170u: goto label_807170;
        case 0x807174u: goto label_807174;
        case 0x807178u: goto label_807178;
        case 0x80717cu: goto label_80717c;
        case 0x807180u: goto label_807180;
        case 0x807184u: goto label_807184;
        case 0x807188u: goto label_807188;
        case 0x80718cu: goto label_80718c;
        case 0x807190u: goto label_807190;
        case 0x807194u: goto label_807194;
        case 0x807198u: goto label_807198;
        case 0x80719cu: goto label_80719c;
        case 0x8071a0u: goto label_8071a0;
        case 0x8071a4u: goto label_8071a4;
        case 0x8071a8u: goto label_8071a8;
        case 0x8071acu: goto label_8071ac;
        case 0x8071b0u: goto label_8071b0;
        case 0x8071b4u: goto label_8071b4;
        case 0x8071b8u: goto label_8071b8;
        case 0x8071bcu: goto label_8071bc;
        case 0x8071c0u: goto label_8071c0;
        case 0x8071c4u: goto label_8071c4;
        case 0x8071c8u: goto label_8071c8;
        case 0x8071ccu: goto label_8071cc;
        case 0x8071d0u: goto label_8071d0;
        case 0x8071d4u: goto label_8071d4;
        case 0x8071d8u: goto label_8071d8;
        case 0x8071dcu: goto label_8071dc;
        case 0x8071e0u: goto label_8071e0;
        case 0x8071e4u: goto label_8071e4;
        case 0x8071e8u: goto label_8071e8;
        case 0x8071ecu: goto label_8071ec;
        case 0x8071f0u: goto label_8071f0;
        case 0x8071f4u: goto label_8071f4;
        case 0x8071f8u: goto label_8071f8;
        case 0x8071fcu: goto label_8071fc;
        case 0x807200u: goto label_807200;
        case 0x807204u: goto label_807204;
        case 0x807208u: goto label_807208;
        case 0x80720cu: goto label_80720c;
        case 0x807210u: goto label_807210;
        case 0x807214u: goto label_807214;
        case 0x807218u: goto label_807218;
        case 0x80721cu: goto label_80721c;
        case 0x807220u: goto label_807220;
        case 0x807224u: goto label_807224;
        case 0x807228u: goto label_807228;
        case 0x80722cu: goto label_80722c;
        case 0x807230u: goto label_807230;
        case 0x807234u: goto label_807234;
        case 0x807238u: goto label_807238;
        case 0x80723cu: goto label_80723c;
        case 0x807240u: goto label_807240;
        case 0x807244u: goto label_807244;
        case 0x807248u: goto label_807248;
        case 0x80724cu: goto label_80724c;
        case 0x807250u: goto label_807250;
        case 0x807254u: goto label_807254;
        case 0x807258u: goto label_807258;
        case 0x80725cu: goto label_80725c;
        case 0x807260u: goto label_807260;
        case 0x807264u: goto label_807264;
        case 0x807268u: goto label_807268;
        case 0x80726cu: goto label_80726c;
        case 0x807270u: goto label_807270;
        case 0x807274u: goto label_807274;
        case 0x807278u: goto label_807278;
        case 0x80727cu: goto label_80727c;
        case 0x807280u: goto label_807280;
        case 0x807284u: goto label_807284;
        case 0x807288u: goto label_807288;
        case 0x80728cu: goto label_80728c;
        case 0x807290u: goto label_807290;
        case 0x807294u: goto label_807294;
        case 0x807298u: goto label_807298;
        case 0x80729cu: goto label_80729c;
        case 0x8072a0u: goto label_8072a0;
        case 0x8072a4u: goto label_8072a4;
        case 0x8072a8u: goto label_8072a8;
        case 0x8072acu: goto label_8072ac;
        case 0x8072b0u: goto label_8072b0;
        case 0x8072b4u: goto label_8072b4;
        case 0x8072b8u: goto label_8072b8;
        case 0x8072bcu: goto label_8072bc;
        case 0x8072c0u: goto label_8072c0;
        case 0x8072c4u: goto label_8072c4;
        case 0x8072c8u: goto label_8072c8;
        case 0x8072ccu: goto label_8072cc;
        case 0x8072d0u: goto label_8072d0;
        case 0x8072d4u: goto label_8072d4;
        case 0x8072d8u: goto label_8072d8;
        case 0x8072dcu: goto label_8072dc;
        case 0x8072e0u: goto label_8072e0;
        case 0x8072e4u: goto label_8072e4;
        case 0x8072e8u: goto label_8072e8;
        case 0x8072ecu: goto label_8072ec;
        case 0x8072f0u: goto label_8072f0;
        case 0x8072f4u: goto label_8072f4;
        case 0x8072f8u: goto label_8072f8;
        case 0x8072fcu: goto label_8072fc;
        case 0x807300u: goto label_807300;
        case 0x807304u: goto label_807304;
        case 0x807308u: goto label_807308;
        case 0x80730cu: goto label_80730c;
        case 0x807310u: goto label_807310;
        case 0x807314u: goto label_807314;
        case 0x807318u: goto label_807318;
        case 0x80731cu: goto label_80731c;
        case 0x807320u: goto label_807320;
        case 0x807324u: goto label_807324;
        case 0x807328u: goto label_807328;
        case 0x80732cu: goto label_80732c;
        case 0x807330u: goto label_807330;
        case 0x807334u: goto label_807334;
        case 0x807338u: goto label_807338;
        case 0x80733cu: goto label_80733c;
        case 0x807340u: goto label_807340;
        case 0x807344u: goto label_807344;
        case 0x807348u: goto label_807348;
        case 0x80734cu: goto label_80734c;
        case 0x807350u: goto label_807350;
        case 0x807354u: goto label_807354;
        case 0x807358u: goto label_807358;
        case 0x80735cu: goto label_80735c;
        case 0x807360u: goto label_807360;
        case 0x807364u: goto label_807364;
        case 0x807368u: goto label_807368;
        case 0x80736cu: goto label_80736c;
        case 0x807370u: goto label_807370;
        case 0x807374u: goto label_807374;
        case 0x807378u: goto label_807378;
        case 0x80737cu: goto label_80737c;
        case 0x807380u: goto label_807380;
        case 0x807384u: goto label_807384;
        case 0x807388u: goto label_807388;
        case 0x80738cu: goto label_80738c;
        case 0x807390u: goto label_807390;
        case 0x807394u: goto label_807394;
        case 0x807398u: goto label_807398;
        case 0x80739cu: goto label_80739c;
        case 0x8073a0u: goto label_8073a0;
        case 0x8073a4u: goto label_8073a4;
        case 0x8073a8u: goto label_8073a8;
        case 0x8073acu: goto label_8073ac;
        case 0x8073b0u: goto label_8073b0;
        case 0x8073b4u: goto label_8073b4;
        case 0x8073b8u: goto label_8073b8;
        case 0x8073bcu: goto label_8073bc;
        case 0x8073c0u: goto label_8073c0;
        case 0x8073c4u: goto label_8073c4;
        case 0x8073c8u: goto label_8073c8;
        case 0x8073ccu: goto label_8073cc;
        case 0x8073d0u: goto label_8073d0;
        case 0x8073d4u: goto label_8073d4;
        case 0x8073d8u: goto label_8073d8;
        case 0x8073dcu: goto label_8073dc;
        case 0x8073e0u: goto label_8073e0;
        case 0x8073e4u: goto label_8073e4;
        case 0x8073e8u: goto label_8073e8;
        case 0x8073ecu: goto label_8073ec;
        case 0x8073f0u: goto label_8073f0;
        case 0x8073f4u: goto label_8073f4;
        case 0x8073f8u: goto label_8073f8;
        case 0x8073fcu: goto label_8073fc;
        case 0x807400u: goto label_807400;
        case 0x807404u: goto label_807404;
        case 0x807408u: goto label_807408;
        case 0x80740cu: goto label_80740c;
        case 0x807410u: goto label_807410;
        case 0x807414u: goto label_807414;
        case 0x807418u: goto label_807418;
        case 0x80741cu: goto label_80741c;
        case 0x807420u: goto label_807420;
        case 0x807424u: goto label_807424;
        case 0x807428u: goto label_807428;
        case 0x80742cu: goto label_80742c;
        case 0x807430u: goto label_807430;
        case 0x807434u: goto label_807434;
        case 0x807438u: goto label_807438;
        case 0x80743cu: goto label_80743c;
        case 0x807440u: goto label_807440;
        case 0x807444u: goto label_807444;
        case 0x807448u: goto label_807448;
        case 0x80744cu: goto label_80744c;
        case 0x807450u: goto label_807450;
        case 0x807454u: goto label_807454;
        case 0x807458u: goto label_807458;
        case 0x80745cu: goto label_80745c;
        case 0x807460u: goto label_807460;
        case 0x807464u: goto label_807464;
        case 0x807468u: goto label_807468;
        case 0x80746cu: goto label_80746c;
        case 0x807470u: goto label_807470;
        case 0x807474u: goto label_807474;
        case 0x807478u: goto label_807478;
        case 0x80747cu: goto label_80747c;
        case 0x807480u: goto label_807480;
        case 0x807484u: goto label_807484;
        case 0x807488u: goto label_807488;
        case 0x80748cu: goto label_80748c;
        case 0x807490u: goto label_807490;
        case 0x807494u: goto label_807494;
        case 0x807498u: goto label_807498;
        case 0x80749cu: goto label_80749c;
        case 0x8074a0u: goto label_8074a0;
        case 0x8074a4u: goto label_8074a4;
        case 0x8074a8u: goto label_8074a8;
        case 0x8074acu: goto label_8074ac;
        case 0x8074b0u: goto label_8074b0;
        case 0x8074b4u: goto label_8074b4;
        case 0x8074b8u: goto label_8074b8;
        case 0x8074bcu: goto label_8074bc;
        case 0x8074c0u: goto label_8074c0;
        case 0x8074c4u: goto label_8074c4;
        case 0x8074c8u: goto label_8074c8;
        case 0x8074ccu: goto label_8074cc;
        case 0x8074d0u: goto label_8074d0;
        case 0x8074d4u: goto label_8074d4;
        case 0x8074d8u: goto label_8074d8;
        case 0x8074dcu: goto label_8074dc;
        case 0x8074e0u: goto label_8074e0;
        case 0x8074e4u: goto label_8074e4;
        case 0x8074e8u: goto label_8074e8;
        case 0x8074ecu: goto label_8074ec;
        case 0x8074f0u: goto label_8074f0;
        case 0x8074f4u: goto label_8074f4;
        case 0x8074f8u: goto label_8074f8;
        case 0x8074fcu: goto label_8074fc;
        case 0x807500u: goto label_807500;
        case 0x807504u: goto label_807504;
        case 0x807508u: goto label_807508;
        case 0x80750cu: goto label_80750c;
        case 0x807510u: goto label_807510;
        case 0x807514u: goto label_807514;
        case 0x807518u: goto label_807518;
        case 0x80751cu: goto label_80751c;
        case 0x807520u: goto label_807520;
        case 0x807524u: goto label_807524;
        case 0x807528u: goto label_807528;
        case 0x80752cu: goto label_80752c;
        case 0x807530u: goto label_807530;
        case 0x807534u: goto label_807534;
        case 0x807538u: goto label_807538;
        case 0x80753cu: goto label_80753c;
        case 0x807540u: goto label_807540;
        case 0x807544u: goto label_807544;
        case 0x807548u: goto label_807548;
        case 0x80754cu: goto label_80754c;
        case 0x807550u: goto label_807550;
        case 0x807554u: goto label_807554;
        case 0x807558u: goto label_807558;
        case 0x80755cu: goto label_80755c;
        case 0x807560u: goto label_807560;
        case 0x807564u: goto label_807564;
        case 0x807568u: goto label_807568;
        case 0x80756cu: goto label_80756c;
        case 0x807570u: goto label_807570;
        case 0x807574u: goto label_807574;
        case 0x807578u: goto label_807578;
        case 0x80757cu: goto label_80757c;
        case 0x807580u: goto label_807580;
        case 0x807584u: goto label_807584;
        case 0x807588u: goto label_807588;
        case 0x80758cu: goto label_80758c;
        case 0x807590u: goto label_807590;
        case 0x807594u: goto label_807594;
        case 0x807598u: goto label_807598;
        case 0x80759cu: goto label_80759c;
        case 0x8075a0u: goto label_8075a0;
        case 0x8075a4u: goto label_8075a4;
        case 0x8075a8u: goto label_8075a8;
        case 0x8075acu: goto label_8075ac;
        case 0x8075b0u: goto label_8075b0;
        case 0x8075b4u: goto label_8075b4;
        case 0x8075b8u: goto label_8075b8;
        case 0x8075bcu: goto label_8075bc;
        case 0x8075c0u: goto label_8075c0;
        case 0x8075c4u: goto label_8075c4;
        case 0x8075c8u: goto label_8075c8;
        case 0x8075ccu: goto label_8075cc;
        case 0x8075d0u: goto label_8075d0;
        case 0x8075d4u: goto label_8075d4;
        case 0x8075d8u: goto label_8075d8;
        case 0x8075dcu: goto label_8075dc;
        case 0x8075e0u: goto label_8075e0;
        case 0x8075e4u: goto label_8075e4;
        case 0x8075e8u: goto label_8075e8;
        case 0x8075ecu: goto label_8075ec;
        case 0x8075f0u: goto label_8075f0;
        case 0x8075f4u: goto label_8075f4;
        case 0x8075f8u: goto label_8075f8;
        case 0x8075fcu: goto label_8075fc;
        case 0x807600u: goto label_807600;
        case 0x807604u: goto label_807604;
        case 0x807608u: goto label_807608;
        case 0x80760cu: goto label_80760c;
        case 0x807610u: goto label_807610;
        case 0x807614u: goto label_807614;
        case 0x807618u: goto label_807618;
        case 0x80761cu: goto label_80761c;
        case 0x807620u: goto label_807620;
        case 0x807624u: goto label_807624;
        case 0x807628u: goto label_807628;
        case 0x80762cu: goto label_80762c;
        case 0x807630u: goto label_807630;
        case 0x807634u: goto label_807634;
        case 0x807638u: goto label_807638;
        case 0x80763cu: goto label_80763c;
        case 0x807640u: goto label_807640;
        case 0x807644u: goto label_807644;
        case 0x807648u: goto label_807648;
        case 0x80764cu: goto label_80764c;
        case 0x807650u: goto label_807650;
        case 0x807654u: goto label_807654;
        case 0x807658u: goto label_807658;
        case 0x80765cu: goto label_80765c;
        case 0x807660u: goto label_807660;
        case 0x807664u: goto label_807664;
        case 0x807668u: goto label_807668;
        case 0x80766cu: goto label_80766c;
        case 0x807670u: goto label_807670;
        case 0x807674u: goto label_807674;
        case 0x807678u: goto label_807678;
        case 0x80767cu: goto label_80767c;
        case 0x807680u: goto label_807680;
        case 0x807684u: goto label_807684;
        case 0x807688u: goto label_807688;
        case 0x80768cu: goto label_80768c;
        case 0x807690u: goto label_807690;
        case 0x807694u: goto label_807694;
        case 0x807698u: goto label_807698;
        case 0x80769cu: goto label_80769c;
        case 0x8076a0u: goto label_8076a0;
        case 0x8076a4u: goto label_8076a4;
        case 0x8076a8u: goto label_8076a8;
        case 0x8076acu: goto label_8076ac;
        case 0x8076b0u: goto label_8076b0;
        case 0x8076b4u: goto label_8076b4;
        case 0x8076b8u: goto label_8076b8;
        case 0x8076bcu: goto label_8076bc;
        case 0x8076c0u: goto label_8076c0;
        case 0x8076c4u: goto label_8076c4;
        case 0x8076c8u: goto label_8076c8;
        case 0x8076ccu: goto label_8076cc;
        case 0x8076d0u: goto label_8076d0;
        case 0x8076d4u: goto label_8076d4;
        case 0x8076d8u: goto label_8076d8;
        case 0x8076dcu: goto label_8076dc;
        case 0x8076e0u: goto label_8076e0;
        case 0x8076e4u: goto label_8076e4;
        case 0x8076e8u: goto label_8076e8;
        case 0x8076ecu: goto label_8076ec;
        case 0x8076f0u: goto label_8076f0;
        case 0x8076f4u: goto label_8076f4;
        case 0x8076f8u: goto label_8076f8;
        case 0x8076fcu: goto label_8076fc;
        case 0x807700u: goto label_807700;
        case 0x807704u: goto label_807704;
        case 0x807708u: goto label_807708;
        case 0x80770cu: goto label_80770c;
        case 0x807710u: goto label_807710;
        case 0x807714u: goto label_807714;
        case 0x807718u: goto label_807718;
        case 0x80771cu: goto label_80771c;
        case 0x807720u: goto label_807720;
        case 0x807724u: goto label_807724;
        case 0x807728u: goto label_807728;
        case 0x80772cu: goto label_80772c;
        case 0x807730u: goto label_807730;
        case 0x807734u: goto label_807734;
        case 0x807738u: goto label_807738;
        case 0x80773cu: goto label_80773c;
        case 0x807740u: goto label_807740;
        case 0x807744u: goto label_807744;
        case 0x807748u: goto label_807748;
        case 0x80774cu: goto label_80774c;
        case 0x807750u: goto label_807750;
        case 0x807754u: goto label_807754;
        case 0x807758u: goto label_807758;
        case 0x80775cu: goto label_80775c;
        case 0x807760u: goto label_807760;
        case 0x807764u: goto label_807764;
        case 0x807768u: goto label_807768;
        case 0x80776cu: goto label_80776c;
        case 0x807770u: goto label_807770;
        case 0x807774u: goto label_807774;
        case 0x807778u: goto label_807778;
        case 0x80777cu: goto label_80777c;
        case 0x807780u: goto label_807780;
        case 0x807784u: goto label_807784;
        case 0x807788u: goto label_807788;
        case 0x80778cu: goto label_80778c;
        case 0x807790u: goto label_807790;
        case 0x807794u: goto label_807794;
        case 0x807798u: goto label_807798;
        case 0x80779cu: goto label_80779c;
        case 0x8077a0u: goto label_8077a0;
        case 0x8077a4u: goto label_8077a4;
        case 0x8077a8u: goto label_8077a8;
        case 0x8077acu: goto label_8077ac;
        case 0x8077b0u: goto label_8077b0;
        case 0x8077b4u: goto label_8077b4;
        case 0x8077b8u: goto label_8077b8;
        case 0x8077bcu: goto label_8077bc;
        case 0x8077c0u: goto label_8077c0;
        case 0x8077c4u: goto label_8077c4;
        case 0x8077c8u: goto label_8077c8;
        case 0x8077ccu: goto label_8077cc;
        case 0x8077d0u: goto label_8077d0;
        case 0x8077d4u: goto label_8077d4;
        case 0x8077d8u: goto label_8077d8;
        case 0x8077dcu: goto label_8077dc;
        case 0x8077e0u: goto label_8077e0;
        case 0x8077e4u: goto label_8077e4;
        case 0x8077e8u: goto label_8077e8;
        case 0x8077ecu: goto label_8077ec;
        case 0x8077f0u: goto label_8077f0;
        case 0x8077f4u: goto label_8077f4;
        case 0x8077f8u: goto label_8077f8;
        case 0x8077fcu: goto label_8077fc;
        case 0x807800u: goto label_807800;
        case 0x807804u: goto label_807804;
        case 0x807808u: goto label_807808;
        case 0x80780cu: goto label_80780c;
        case 0x807810u: goto label_807810;
        case 0x807814u: goto label_807814;
        case 0x807818u: goto label_807818;
        case 0x80781cu: goto label_80781c;
        case 0x807820u: goto label_807820;
        case 0x807824u: goto label_807824;
        case 0x807828u: goto label_807828;
        case 0x80782cu: goto label_80782c;
        case 0x807830u: goto label_807830;
        case 0x807834u: goto label_807834;
        case 0x807838u: goto label_807838;
        case 0x80783cu: goto label_80783c;
        case 0x807840u: goto label_807840;
        case 0x807844u: goto label_807844;
        case 0x807848u: goto label_807848;
        case 0x80784cu: goto label_80784c;
        case 0x807850u: goto label_807850;
        case 0x807854u: goto label_807854;
        case 0x807858u: goto label_807858;
        case 0x80785cu: goto label_80785c;
        case 0x807860u: goto label_807860;
        case 0x807864u: goto label_807864;
        case 0x807868u: goto label_807868;
        case 0x80786cu: goto label_80786c;
        case 0x807870u: goto label_807870;
        case 0x807874u: goto label_807874;
        case 0x807878u: goto label_807878;
        case 0x80787cu: goto label_80787c;
        case 0x807880u: goto label_807880;
        case 0x807884u: goto label_807884;
        case 0x807888u: goto label_807888;
        case 0x80788cu: goto label_80788c;
        case 0x807890u: goto label_807890;
        case 0x807894u: goto label_807894;
        case 0x807898u: goto label_807898;
        case 0x80789cu: goto label_80789c;
        case 0x8078a0u: goto label_8078a0;
        case 0x8078a4u: goto label_8078a4;
        default: break;
    }

    ctx->pc = 0x807158u;

label_807158:
    // 0x807158: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x807158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_80715c:
    // 0x80715c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x80715cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_807160:
    // 0x807160: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x807160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_807164:
    // 0x807164: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x807164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_807168:
    // 0x807168: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x807168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_80716c:
    // 0x80716c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x80716cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_807170:
    // 0x807170: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x807170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_807174:
    // 0x807174: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x807174u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_807178:
    // 0x807178: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x807178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_80717c:
    // 0x80717c: 0x30fe00ff  andi        $fp, $a3, 0xFF
    ctx->pc = 0x80717cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_807180:
    // 0x807180: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x807180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_807184:
    // 0x807184: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x807184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_807188:
    // 0x807188: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x807188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_80718c:
    // 0x80718c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x80718cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_807190:
    // 0x807190: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_807194:
    if (ctx->pc == 0x807194u) {
        ctx->pc = 0x807194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807190u;
        // 0x807194: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807198u;
        goto label_807198;
    }
    ctx->pc = 0x807190u;
    {
        const bool branch_taken_0x807190 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x807194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807190u;
        // 0x807194: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807190) {
            ctx->pc = 0x8071A0u;
            goto label_8071a0;
        }
    }
    ctx->pc = 0x807198u;
label_807198:
    // 0x807198: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x807198u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80719c:
    // 0x80719c: 0x26910004  addiu       $s1, $s4, 0x4
    ctx->pc = 0x80719cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_8071a0:
    // 0x8071a0: 0x5240000b  beql        $s2, $zero, . + 4 + (0xB << 2)
label_8071a4:
    if (ctx->pc == 0x8071A4u) {
        ctx->pc = 0x8071A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071A0u;
        // 0x8071a4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8071A8u;
        goto label_8071a8;
    }
    ctx->pc = 0x8071A0u;
    {
        const bool branch_taken_0x8071a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x8071a0) {
            ctx->pc = 0x8071A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8071A0u;
            // 0x8071a4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8071D0u;
            goto label_8071d0;
        }
    }
    ctx->pc = 0x8071A8u;
label_8071a8:
    // 0x8071a8: 0x13c00012  beqz        $fp, . + 4 + (0x12 << 2)
label_8071ac:
    if (ctx->pc == 0x8071ACu) {
        ctx->pc = 0x8071ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071A8u;
        // 0x8071ac: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8071B0u;
        goto label_8071b0;
    }
    ctx->pc = 0x8071A8u;
    {
        const bool branch_taken_0x8071a8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x8071ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071A8u;
        // 0x8071ac: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8071a8) {
            ctx->pc = 0x8071F4u;
            goto label_8071f4;
        }
    }
    ctx->pc = 0x8071B0u;
label_8071b0:
    // 0x8071b0: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x8071b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_8071b4:
    // 0x8071b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_8071b8:
    if (ctx->pc == 0x8071B8u) {
        ctx->pc = 0x8071BCu;
        goto label_8071bc;
    }
    ctx->pc = 0x8071B4u;
    {
        const bool branch_taken_0x8071b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8071b4) {
            ctx->pc = 0x8071D8u;
            goto label_8071d8;
        }
    }
    ctx->pc = 0x8071BCu;
label_8071bc:
    // 0x8071bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8071bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8071c0:
    // 0x8071c0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x8071c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_8071c4:
    // 0x8071c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8071c8:
    if (ctx->pc == 0x8071C8u) {
        ctx->pc = 0x8071CCu;
        goto label_8071cc;
    }
    ctx->pc = 0x8071C4u;
    {
        const bool branch_taken_0x8071c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8071c4) {
            ctx->pc = 0x8071D8u;
            goto label_8071d8;
        }
    }
    ctx->pc = 0x8071CCu;
label_8071cc:
    // 0x8071cc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8071ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_8071d0:
    // 0x8071d0: 0x100001a8  b           . + 4 + (0x1A8 << 2)
label_8071d4:
    if (ctx->pc == 0x8071D4u) {
        ctx->pc = 0x8071D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071D0u;
        // 0x8071d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8071D8u;
        goto label_8071d8;
    }
    ctx->pc = 0x8071D0u;
    {
        const bool branch_taken_0x8071d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8071D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071D0u;
        // 0x8071d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8071d0) {
            ctx->pc = 0x807874u;
            goto label_807874;
        }
    }
    ctx->pc = 0x8071D8u;
label_8071d8:
    // 0x8071d8: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_8071dc:
    if (ctx->pc == 0x8071DCu) {
        ctx->pc = 0x8071DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071D8u;
        // 0x8071dc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8071E0u;
        goto label_8071e0;
    }
    ctx->pc = 0x8071D8u;
    {
        const bool branch_taken_0x8071d8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x8071DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071D8u;
        // 0x8071dc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8071d8) {
            ctx->pc = 0x8071F4u;
            goto label_8071f4;
        }
    }
    ctx->pc = 0x8071E0u;
label_8071e0:
    // 0x8071e0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x8071e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_8071e4:
    // 0x8071e4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x8071e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_8071e8:
    // 0x8071e8: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x8071e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_8071ec:
    // 0x8071ec: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x8071ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_8071f0:
    // 0x8071f0: 0x2c770001  sltiu       $s7, $v1, 0x1
    ctx->pc = 0x8071f0u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8071f4:
    // 0x8071f4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x8071f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_8071f8:
    // 0x8071f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8071f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8071fc:
    // 0x8071fc: 0xc2012a4  jal         func_804A90
label_807200:
    if (ctx->pc == 0x807200u) {
        ctx->pc = 0x807200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8071FCu;
        // 0x807200: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807204u;
        goto label_807204;
    }
    ctx->pc = 0x8071FCu;
    SET_GPR_U32(ctx, 31, 0x807204u);
    ctx->pc = 0x807200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8071FCu;
    // 0x807200: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x8071FCu, 0x807204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807204u;
label_807204:
    // 0x807204: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x807204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_807208:
    // 0x807208: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x807208u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80720c:
    // 0x80720c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x80720cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_807210:
    // 0x807210: 0x16600198  bnez        $s3, . + 4 + (0x198 << 2)
label_807214:
    if (ctx->pc == 0x807214u) {
        ctx->pc = 0x807214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807210u;
        // 0x807214: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807218u;
        goto label_807218;
    }
    ctx->pc = 0x807210u;
    {
        const bool branch_taken_0x807210 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x807214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807210u;
        // 0x807214: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807210) {
            ctx->pc = 0x807874u;
            goto label_807874;
        }
    }
    ctx->pc = 0x807218u;
label_807218:
    // 0x807218: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x807218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80721c:
    // 0x80721c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x80721cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807220:
    // 0x807220: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x807220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_807224:
    // 0x807224: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_807228:
    if (ctx->pc == 0x807228u) {
        ctx->pc = 0x807228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807224u;
        // 0x807228: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80722Cu;
        goto label_80722c;
    }
    ctx->pc = 0x807224u;
    {
        const bool branch_taken_0x807224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807224u;
        // 0x807228: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807224) {
            ctx->pc = 0x807378u;
            goto label_807378;
        }
    }
    ctx->pc = 0x80722Cu;
label_80722c:
    // 0x80722c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x80722cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_807230:
    // 0x807230: 0x24421c70  addiu       $v0, $v0, 0x1C70
    ctx->pc = 0x807230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7280));
label_807234:
    // 0x807234: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x807234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_807238:
    // 0x807238: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x807238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80723c:
    // 0x80723c: 0x800008  jr          $a0
label_807240:
    if (ctx->pc == 0x807240u) {
        ctx->pc = 0x807244u;
        goto label_807244;
    }
    ctx->pc = 0x80723Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80723Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x807244u;
label_807244:
    // 0x807244: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
label_807248:
    if (ctx->pc == 0x807248u) {
        ctx->pc = 0x807248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807244u;
        // 0x807248: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80724Cu;
        goto label_80724c;
    }
    ctx->pc = 0x807244u;
    {
        const bool branch_taken_0x807244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x807244) {
            ctx->pc = 0x807248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807244u;
            // 0x807248: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807264u;
            goto label_807264;
        }
    }
    ctx->pc = 0x80724Cu;
label_80724c:
    // 0x80724c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x80724cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_807250:
    // 0x807250: 0xc1eb99e  jal         func_7AE678
label_807254:
    if (ctx->pc == 0x807254u) {
        ctx->pc = 0x807254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807250u;
        // 0x807254: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807258u;
        goto label_807258;
    }
    ctx->pc = 0x807250u;
    SET_GPR_U32(ctx, 31, 0x807258u);
    ctx->pc = 0x807254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807250u;
    // 0x807254: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x807250u, 0x807258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807258u;
label_807258:
    // 0x807258: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x807258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80725c:
    // 0x80725c: 0x10000003  b           . + 4 + (0x3 << 2)
label_807260:
    if (ctx->pc == 0x807260u) {
        ctx->pc = 0x807260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80725Cu;
        // 0x807260: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807264u;
        goto label_807264;
    }
    ctx->pc = 0x80725Cu;
    {
        const bool branch_taken_0x80725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80725Cu;
        // 0x807260: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80725c) {
            ctx->pc = 0x80726Cu;
            goto label_80726c;
        }
    }
    ctx->pc = 0x807264u;
label_807264:
    // 0x807264: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x807264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_807268:
    // 0x807268: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x807268u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_80726c:
    // 0x80726c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x80726cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807270:
    // 0x807270: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x807270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_807274:
    // 0x807274: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x807274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_807278:
    // 0x807278: 0xc1fdd66  jal         func_7F7598
label_80727c:
    if (ctx->pc == 0x80727Cu) {
        ctx->pc = 0x80727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807278u;
        // 0x80727c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807280u;
        goto label_807280;
    }
    ctx->pc = 0x807278u;
    SET_GPR_U32(ctx, 31, 0x807280u);
    ctx->pc = 0x80727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807278u;
    // 0x80727c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x807278u, 0x807280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807280u;
label_807280:
    // 0x807280: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x807280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807284:
    // 0x807284: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x807284u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807288:
    // 0x807288: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x807288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80728c:
    // 0x80728c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x80728cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_807290:
    // 0x807290: 0xc1eb55c  jal         func_7AD570
label_807294:
    if (ctx->pc == 0x807294u) {
        ctx->pc = 0x807294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807290u;
        // 0x807294: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807298u;
        goto label_807298;
    }
    ctx->pc = 0x807290u;
    SET_GPR_U32(ctx, 31, 0x807298u);
    ctx->pc = 0x807294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807290u;
    // 0x807294: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x807290u, 0x807298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807298u;
label_807298:
    // 0x807298: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x807298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80729c:
    // 0x80729c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80729cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8072a0:
    // 0x8072a0: 0x1000003f  b           . + 4 + (0x3F << 2)
label_8072a4:
    if (ctx->pc == 0x8072A4u) {
        ctx->pc = 0x8072A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8072A0u;
        // 0x8072a4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8072A8u;
        goto label_8072a8;
    }
    ctx->pc = 0x8072A0u;
    {
        const bool branch_taken_0x8072a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8072A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8072A0u;
        // 0x8072a4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8072a0) {
            ctx->pc = 0x8073A0u;
            goto label_8073a0;
        }
    }
    ctx->pc = 0x8072A8u;
label_8072a8:
    // 0x8072a8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x8072a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_8072ac:
    // 0x8072ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8072acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8072b0:
    // 0x8072b0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_8072b4:
    if (ctx->pc == 0x8072B4u) {
        ctx->pc = 0x8072B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8072B0u;
        // 0x8072b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8072B8u;
        goto label_8072b8;
    }
    ctx->pc = 0x8072B0u;
    {
        const bool branch_taken_0x8072b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8072B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8072B0u;
        // 0x8072b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8072b0) {
            ctx->pc = 0x807334u;
            goto label_807334;
        }
    }
    ctx->pc = 0x8072B8u;
label_8072b8:
    // 0x8072b8: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x8072b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
label_8072bc:
    // 0x8072bc: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x8072bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
label_8072c0:
    // 0x8072c0: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x8072c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_8072c4:
    // 0x8072c4: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x8072c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_8072c8:
    // 0x8072c8: 0x26860008  addiu       $a2, $s4, 0x8
    ctx->pc = 0x8072c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_8072cc:
    // 0x8072cc: 0x0  nop
    ctx->pc = 0x8072ccu;
    // NOP
label_8072d0:
    // 0x8072d0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x8072d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_8072d4:
    // 0x8072d4: 0xde450008  ld          $a1, 0x8($s2)
    ctx->pc = 0x8072d4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_8072d8:
    // 0x8072d8: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x8072d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_8072dc:
    // 0x8072dc: 0x5103f  dsra32      $v0, $a1, 0
    ctx->pc = 0x8072dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 5) >> (32 + 0));
label_8072e0:
    // 0x8072e0: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_8072e4:
    if (ctx->pc == 0x8072E4u) {
        ctx->pc = 0x8072E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8072E0u;
        // 0x8072e4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8072E8u;
        goto label_8072e8;
    }
    ctx->pc = 0x8072E0u;
    {
        const bool branch_taken_0x8072e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8072e0) {
            ctx->pc = 0x8072E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8072E0u;
            // 0x8072e4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807324u;
            goto label_807324;
        }
    }
    ctx->pc = 0x8072E8u;
label_8072e8:
    // 0x8072e8: 0xa82824  and         $a1, $a1, $t0
    ctx->pc = 0x8072e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
label_8072ec:
    // 0x8072ec: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x8072ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_8072f0:
    // 0x8072f0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x8072f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_8072f4:
    // 0x8072f4: 0xc20352c  jal         func_80D4B0
label_8072f8:
    if (ctx->pc == 0x8072F8u) {
        ctx->pc = 0x8072FCu;
        goto label_8072fc;
    }
    ctx->pc = 0x8072F4u;
    SET_GPR_U32(ctx, 31, 0x8072FCu);
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x8072F4u, 0x8072FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8072FCu;
label_8072fc:
    // 0x8072fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8072fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807300:
    // 0x807300: 0x10950159  beq         $a0, $s5, . + 4 + (0x159 << 2)
label_807304:
    if (ctx->pc == 0x807304u) {
        ctx->pc = 0x807304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807300u;
        // 0x807304: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x807308u;
        goto label_807308;
    }
    ctx->pc = 0x807300u;
    {
        const bool branch_taken_0x807300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x807304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807300u;
        // 0x807304: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807300) {
            ctx->pc = 0x807868u;
            goto label_807868;
        }
    }
    ctx->pc = 0x807308u;
label_807308:
    // 0x807308: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x807308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
label_80730c:
    // 0x80730c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x80730cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807310:
    // 0x807310: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x807310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_807314:
    // 0x807314: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x807314u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
label_807318:
    // 0x807318: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x807318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80731c:
    // 0x80731c: 0x10000004  b           . + 4 + (0x4 << 2)
label_807320:
    if (ctx->pc == 0x807320u) {
        ctx->pc = 0x807320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80731Cu;
        // 0x807320: 0xac760000  sw          $s6, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807324u;
        goto label_807324;
    }
    ctx->pc = 0x80731Cu;
    {
        const bool branch_taken_0x80731c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80731Cu;
        // 0x807320: 0xac760000  sw          $s6, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80731c) {
            ctx->pc = 0x807330u;
            goto label_807330;
        }
    }
    ctx->pc = 0x807324u;
label_807324:
    // 0x807324: 0x207102b  sltu        $v0, $s0, $a3
    ctx->pc = 0x807324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_807328:
    // 0x807328: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_80732c:
    if (ctx->pc == 0x80732Cu) {
        ctx->pc = 0x80732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807328u;
        // 0x80732c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807330u;
        goto label_807330;
    }
    ctx->pc = 0x807328u;
    {
        const bool branch_taken_0x807328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807328u;
        // 0x80732c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807328) {
            ctx->pc = 0x8072D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8072d0;
        }
    }
    ctx->pc = 0x807330u;
label_807330:
    // 0x807330: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x807330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_807334:
    // 0x807334: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x807334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_807338:
    // 0x807338: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x807338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80733c:
    // 0x80733c: 0x10000018  b           . + 4 + (0x18 << 2)
label_807340:
    if (ctx->pc == 0x807340u) {
        ctx->pc = 0x807340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80733Cu;
        // 0x807340: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807344u;
        goto label_807344;
    }
    ctx->pc = 0x80733Cu;
    {
        const bool branch_taken_0x80733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80733Cu;
        // 0x807340: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80733c) {
            ctx->pc = 0x8073A0u;
            goto label_8073a0;
        }
    }
    ctx->pc = 0x807344u;
label_807344:
    // 0x807344: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x807344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807348:
    // 0x807348: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x807348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80734c:
    // 0x80734c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x80734cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_807350:
    // 0x807350: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x807350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_807354:
    // 0x807354: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x807354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807358:
    // 0x807358: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x807358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80735c:
    // 0x80735c: 0xc201c56  jal         func_807158
label_807360:
    if (ctx->pc == 0x807360u) {
        ctx->pc = 0x807360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80735Cu;
        // 0x807360: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807364u;
        goto label_807364;
    }
    ctx->pc = 0x80735Cu;
    SET_GPR_U32(ctx, 31, 0x807364u);
    ctx->pc = 0x807360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80735Cu;
    // 0x807360: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807158u;
    goto label_807158;
    ctx->pc = 0x807364u;
label_807364:
    // 0x807364: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x807364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807368:
    // 0x807368: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x807368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80736c:
    // 0x80736c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x80736cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_807370:
    // 0x807370: 0x1000000a  b           . + 4 + (0xA << 2)
label_807374:
    if (ctx->pc == 0x807374u) {
        ctx->pc = 0x807374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807370u;
        // 0x807374: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x807378u;
        goto label_807378;
    }
    ctx->pc = 0x807370u;
    {
        const bool branch_taken_0x807370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807370u;
        // 0x807374: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807370) {
            ctx->pc = 0x80739Cu;
            goto label_80739c;
        }
    }
    ctx->pc = 0x807378u;
label_807378:
    // 0x807378: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x807378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80737c:
    // 0x80737c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x80737cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_807380:
    // 0x807380: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x807380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_807384:
    // 0x807384: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x807384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807388:
    // 0x807388: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x807388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80738c:
    // 0x80738c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x80738cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_807390:
    // 0x807390: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x807390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_807394:
    // 0x807394: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x807394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_807398:
    // 0x807398: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x807398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80739c:
    // 0x80739c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x80739cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_8073a0:
    // 0x8073a0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x8073a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_8073a4:
    // 0x8073a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8073a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8073a8:
    // 0x8073a8: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x8073a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_8073ac:
    // 0x8073ac: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
label_8073b0:
    if (ctx->pc == 0x8073B0u) {
        ctx->pc = 0x8073B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8073ACu;
        // 0x8073b0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8073B4u;
        goto label_8073b4;
    }
    ctx->pc = 0x8073ACu;
    {
        const bool branch_taken_0x8073ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8073B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8073ACu;
        // 0x8073b0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8073ac) {
            ctx->pc = 0x8075C4u;
            goto label_8075c4;
        }
    }
    ctx->pc = 0x8073B4u;
label_8073b4:
    // 0x8073b4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x8073b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_8073b8:
    // 0x8073b8: 0x24421cb0  addiu       $v0, $v0, 0x1CB0
    ctx->pc = 0x8073b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7344));
label_8073bc:
    // 0x8073bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8073bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_8073c0:
    // 0x8073c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8073c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8073c4:
    // 0x8073c4: 0x800008  jr          $a0
label_8073c8:
    if (ctx->pc == 0x8073C8u) {
        ctx->pc = 0x8073CCu;
        goto label_8073cc;
    }
    ctx->pc = 0x8073C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8073C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8073CCu;
label_8073cc:
    // 0x8073cc: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
label_8073d0:
    if (ctx->pc == 0x8073D0u) {
        ctx->pc = 0x8073D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8073CCu;
        // 0x8073d0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8073D4u;
        goto label_8073d4;
    }
    ctx->pc = 0x8073CCu;
    {
        const bool branch_taken_0x8073cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x8073cc) {
            ctx->pc = 0x8073D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8073CCu;
            // 0x8073d0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8073ECu;
            goto label_8073ec;
        }
    }
    ctx->pc = 0x8073D4u;
label_8073d4:
    // 0x8073d4: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x8073d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_8073d8:
    // 0x8073d8: 0xc1eb99e  jal         func_7AE678
label_8073dc:
    if (ctx->pc == 0x8073DCu) {
        ctx->pc = 0x8073DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8073D8u;
        // 0x8073dc: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8073E0u;
        goto label_8073e0;
    }
    ctx->pc = 0x8073D8u;
    SET_GPR_U32(ctx, 31, 0x8073E0u);
    ctx->pc = 0x8073DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8073D8u;
    // 0x8073dc: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x8073D8u, 0x8073E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8073E0u;
label_8073e0:
    // 0x8073e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8073e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8073e4:
    // 0x8073e4: 0x10000003  b           . + 4 + (0x3 << 2)
label_8073e8:
    if (ctx->pc == 0x8073E8u) {
        ctx->pc = 0x8073E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8073E4u;
        // 0x8073e8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8073ECu;
        goto label_8073ec;
    }
    ctx->pc = 0x8073E4u;
    {
        const bool branch_taken_0x8073e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8073E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8073E4u;
        // 0x8073e8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8073e4) {
            ctx->pc = 0x8073F4u;
            goto label_8073f4;
        }
    }
    ctx->pc = 0x8073ECu;
label_8073ec:
    // 0x8073ec: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x8073ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_8073f0:
    // 0x8073f0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x8073f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_8073f4:
    // 0x8073f4: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x8073f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8073f8:
    // 0x8073f8: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x8073f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_8073fc:
    // 0x8073fc: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8073fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_807400:
    // 0x807400: 0xc1fdd66  jal         func_7F7598
label_807404:
    if (ctx->pc == 0x807404u) {
        ctx->pc = 0x807404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807400u;
        // 0x807404: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807408u;
        goto label_807408;
    }
    ctx->pc = 0x807400u;
    SET_GPR_U32(ctx, 31, 0x807408u);
    ctx->pc = 0x807404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807400u;
    // 0x807404: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x807400u, 0x807408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807408u;
label_807408:
    // 0x807408: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x807408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80740c:
    // 0x80740c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x80740cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807410:
    // 0x807410: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x807410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_807414:
    // 0x807414: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x807414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_807418:
    // 0x807418: 0xc1eb55c  jal         func_7AD570
label_80741c:
    if (ctx->pc == 0x80741Cu) {
        ctx->pc = 0x80741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807418u;
        // 0x80741c: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807420u;
        goto label_807420;
    }
    ctx->pc = 0x807418u;
    SET_GPR_U32(ctx, 31, 0x807420u);
    ctx->pc = 0x80741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807418u;
    // 0x80741c: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x807418u, 0x807420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807420u;
label_807420:
    // 0x807420: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x807420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807424:
    // 0x807424: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x807424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_807428:
    // 0x807428: 0x10000073  b           . + 4 + (0x73 << 2)
label_80742c:
    if (ctx->pc == 0x80742Cu) {
        ctx->pc = 0x80742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807428u;
        // 0x80742c: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807430u;
        goto label_807430;
    }
    ctx->pc = 0x807428u;
    {
        const bool branch_taken_0x807428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807428u;
        // 0x80742c: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807428) {
            ctx->pc = 0x8075F8u;
            goto label_8075f8;
        }
    }
    ctx->pc = 0x807430u;
label_807430:
    // 0x807430: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x807430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_807434:
    // 0x807434: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x807434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_807438:
    // 0x807438: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_80743c:
    if (ctx->pc == 0x80743Cu) {
        ctx->pc = 0x80743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807438u;
        // 0x80743c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807440u;
        goto label_807440;
    }
    ctx->pc = 0x807438u;
    {
        const bool branch_taken_0x807438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807438u;
        // 0x80743c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807438) {
            ctx->pc = 0x80757Cu;
            goto label_80757c;
        }
    }
    ctx->pc = 0x807440u;
label_807440:
    // 0x807440: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x807440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_807444:
    // 0x807444: 0x0  nop
    ctx->pc = 0x807444u;
    // NOP
label_807448:
    // 0x807448: 0xde460018  ld          $a2, 0x18($s2)
    ctx->pc = 0x807448u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_80744c:
    // 0x80744c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x80744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_807450:
    // 0x807450: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x807450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_807454:
    // 0x807454: 0x6183f  dsra32      $v1, $a2, 0
    ctx->pc = 0x807454u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 6) >> (32 + 0));
label_807458:
    // 0x807458: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x807458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_80745c:
    // 0x80745c: 0x54620043  bnel        $v1, $v0, . + 4 + (0x43 << 2)
label_807460:
    if (ctx->pc == 0x807460u) {
        ctx->pc = 0x807460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80745Cu;
        // 0x807460: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807464u;
        goto label_807464;
    }
    ctx->pc = 0x80745Cu;
    {
        const bool branch_taken_0x80745c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80745c) {
            ctx->pc = 0x807460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80745Cu;
            // 0x807460: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80756Cu;
            goto label_80756c;
        }
    }
    ctx->pc = 0x807464u;
label_807464:
    // 0x807464: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x807464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_807468:
    // 0x807468: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x807468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_80746c:
    // 0x80746c: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x80746cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
label_807470:
    // 0x807470: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x807470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_807474:
    // 0x807474: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x807474u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_807478:
    // 0x807478: 0xc20352c  jal         func_80D4B0
label_80747c:
    if (ctx->pc == 0x80747Cu) {
        ctx->pc = 0x807480u;
        goto label_807480;
    }
    ctx->pc = 0x807478u;
    SET_GPR_U32(ctx, 31, 0x807480u);
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x807478u, 0x807480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807480u;
label_807480:
    // 0x807480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x807480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807484:
    // 0x807484: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x807484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_807488:
    // 0x807488: 0x108200f7  beq         $a0, $v0, . + 4 + (0xF7 << 2)
label_80748c:
    if (ctx->pc == 0x80748Cu) {
        ctx->pc = 0x80748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807488u;
        // 0x80748c: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x807490u;
        goto label_807490;
    }
    ctx->pc = 0x807488u;
    {
        const bool branch_taken_0x807488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x80748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807488u;
        // 0x80748c: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807488) {
            ctx->pc = 0x807868u;
            goto label_807868;
        }
    }
    ctx->pc = 0x807490u;
label_807490:
    // 0x807490: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x807490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
label_807494:
    // 0x807494: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x807494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807498:
    // 0x807498: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x807498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_80749c:
    // 0x80749c: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x80749cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_8074a0:
    // 0x8074a0: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x8074a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
label_8074a4:
    // 0x8074a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8074a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8074a8:
    // 0x8074a8: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x8074a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
label_8074ac:
    // 0x8074ac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8074acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8074b0:
    // 0x8074b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8074b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_8074b4:
    // 0x8074b4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x8074b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_8074b8:
    // 0x8074b8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_8074bc:
    if (ctx->pc == 0x8074BCu) {
        ctx->pc = 0x8074BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8074B8u;
        // 0x8074bc: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8074C0u;
        goto label_8074c0;
    }
    ctx->pc = 0x8074B8u;
    {
        const bool branch_taken_0x8074b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8074BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8074B8u;
        // 0x8074bc: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8074b8) {
            ctx->pc = 0x807578u;
            goto label_807578;
        }
    }
    ctx->pc = 0x8074C0u;
label_8074c0:
    // 0x8074c0: 0xdc820020  ld          $v0, 0x20($a0)
    ctx->pc = 0x8074c0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 32)));
label_8074c4:
    // 0x8074c4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8074c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_8074c8:
    // 0x8074c8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_8074cc:
    if (ctx->pc == 0x8074CCu) {
        ctx->pc = 0x8074CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8074C8u;
        // 0x8074cc: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8074D0u;
        goto label_8074d0;
    }
    ctx->pc = 0x8074C8u;
    {
        const bool branch_taken_0x8074c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8074CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8074C8u;
        // 0x8074cc: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8074c8) {
            ctx->pc = 0x807578u;
            goto label_807578;
        }
    }
    ctx->pc = 0x8074D0u;
label_8074d0:
    // 0x8074d0: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x8074d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_8074d4:
    // 0x8074d4: 0x34a50005  ori         $a1, $a1, 0x5
    ctx->pc = 0x8074d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5);
label_8074d8:
    // 0x8074d8: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x8074d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
label_8074dc:
    // 0x8074dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8074dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8074e0:
    // 0x8074e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8074e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8074e4:
    // 0x8074e4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x8074e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_8074e8:
    // 0x8074e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8074e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8074ec:
    // 0x8074ec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x8074ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_8074f0:
    // 0x8074f0: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x8074f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_8074f4:
    // 0x8074f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8074f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8074f8:
    // 0x8074f8: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x8074f8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
label_8074fc:
    // 0x8074fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8074fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807500:
    // 0x807500: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x807500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_807504:
    // 0x807504: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x807504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_807508:
    // 0x807508: 0x10850014  beq         $a0, $a1, . + 4 + (0x14 << 2)
label_80750c:
    if (ctx->pc == 0x80750Cu) {
        ctx->pc = 0x80750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807508u;
        // 0x80750c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807510u;
        goto label_807510;
    }
    ctx->pc = 0x807508u;
    {
        const bool branch_taken_0x807508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x80750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807508u;
        // 0x80750c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807508) {
            ctx->pc = 0x80755Cu;
            goto label_80755c;
        }
    }
    ctx->pc = 0x807510u;
label_807510:
    // 0x807510: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x807510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_807514:
    // 0x807514: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x807514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_807518:
    // 0x807518: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
label_80751c:
    if (ctx->pc == 0x80751Cu) {
        ctx->pc = 0x80751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807518u;
        // 0x80751c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807520u;
        goto label_807520;
    }
    ctx->pc = 0x807518u;
    {
        const bool branch_taken_0x807518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x80751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807518u;
        // 0x80751c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807518) {
            ctx->pc = 0x807550u;
            goto label_807550;
        }
    }
    ctx->pc = 0x807520u;
label_807520:
    // 0x807520: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x807520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_807524:
    // 0x807524: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_807528:
    if (ctx->pc == 0x807528u) {
        ctx->pc = 0x807528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807524u;
        // 0x807528: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80752Cu;
        goto label_80752c;
    }
    ctx->pc = 0x807524u;
    {
        const bool branch_taken_0x807524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x807528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807524u;
        // 0x807528: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807524) {
            ctx->pc = 0x807544u;
            goto label_807544;
        }
    }
    ctx->pc = 0x80752Cu;
label_80752c:
    // 0x80752c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x80752cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_807530:
    // 0x807530: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x807530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_807534:
    // 0x807534: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_807538:
    if (ctx->pc == 0x807538u) {
        ctx->pc = 0x807538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807534u;
        // 0x807538: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80753Cu;
        goto label_80753c;
    }
    ctx->pc = 0x807534u;
    {
        const bool branch_taken_0x807534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x807538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807534u;
        // 0x807538: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807534) {
            ctx->pc = 0x807564u;
            goto label_807564;
        }
    }
    ctx->pc = 0x80753Cu;
label_80753c:
    // 0x80753c: 0x10000009  b           . + 4 + (0x9 << 2)
label_807540:
    if (ctx->pc == 0x807540u) {
        ctx->pc = 0x807540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80753Cu;
        // 0x807540: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807544u;
        goto label_807544;
    }
    ctx->pc = 0x80753Cu;
    {
        const bool branch_taken_0x80753c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80753Cu;
        // 0x807540: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80753c) {
            ctx->pc = 0x807564u;
            goto label_807564;
        }
    }
    ctx->pc = 0x807544u;
label_807544:
    // 0x807544: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x807544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_807548:
    // 0x807548: 0x10000006  b           . + 4 + (0x6 << 2)
label_80754c:
    if (ctx->pc == 0x80754Cu) {
        ctx->pc = 0x80754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807548u;
        // 0x80754c: 0x34630005  ori         $v1, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x807550u;
        goto label_807550;
    }
    ctx->pc = 0x807548u;
    {
        const bool branch_taken_0x807548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807548u;
        // 0x80754c: 0x34630005  ori         $v1, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807548) {
            ctx->pc = 0x807564u;
            goto label_807564;
        }
    }
    ctx->pc = 0x807550u;
label_807550:
    // 0x807550: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x807550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_807554:
    // 0x807554: 0x10000003  b           . + 4 + (0x3 << 2)
label_807558:
    if (ctx->pc == 0x807558u) {
        ctx->pc = 0x807558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807554u;
        // 0x807558: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80755Cu;
        goto label_80755c;
    }
    ctx->pc = 0x807554u;
    {
        const bool branch_taken_0x807554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807554u;
        // 0x807558: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807554) {
            ctx->pc = 0x807564u;
            goto label_807564;
        }
    }
    ctx->pc = 0x80755Cu;
label_80755c:
    // 0x80755c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x80755cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_807560:
    // 0x807560: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x807560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_807564:
    // 0x807564: 0x10000004  b           . + 4 + (0x4 << 2)
label_807568:
    if (ctx->pc == 0x807568u) {
        ctx->pc = 0x807568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807564u;
        // 0x807568: 0xacc30020  sw          $v1, 0x20($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80756Cu;
        goto label_80756c;
    }
    ctx->pc = 0x807564u;
    {
        const bool branch_taken_0x807564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807564u;
        // 0x807568: 0xacc30020  sw          $v1, 0x20($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807564) {
            ctx->pc = 0x807578u;
            goto label_807578;
        }
    }
    ctx->pc = 0x80756Cu;
label_80756c:
    // 0x80756c: 0x207102b  sltu        $v0, $s0, $a3
    ctx->pc = 0x80756cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_807570:
    // 0x807570: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
label_807574:
    if (ctx->pc == 0x807574u) {
        ctx->pc = 0x807574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807570u;
        // 0x807574: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807578u;
        goto label_807578;
    }
    ctx->pc = 0x807570u;
    {
        const bool branch_taken_0x807570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807570u;
        // 0x807574: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807570) {
            ctx->pc = 0x807448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807448;
        }
    }
    ctx->pc = 0x807578u;
label_807578:
    // 0x807578: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x807578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_80757c:
    // 0x80757c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x80757cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_807580:
    // 0x807580: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x807580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_807584:
    // 0x807584: 0x1000001c  b           . + 4 + (0x1C << 2)
label_807588:
    if (ctx->pc == 0x807588u) {
        ctx->pc = 0x807588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807584u;
        // 0x807588: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80758Cu;
        goto label_80758c;
    }
    ctx->pc = 0x807584u;
    {
        const bool branch_taken_0x807584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807584u;
        // 0x807588: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807584) {
            ctx->pc = 0x8075F8u;
            goto label_8075f8;
        }
    }
    ctx->pc = 0x80758Cu;
label_80758c:
    // 0x80758c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80758cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807590:
    // 0x807590: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x807590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_807594:
    // 0x807594: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x807594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_807598:
    // 0x807598: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x807598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
label_80759c:
    // 0x80759c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x80759cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8075a0:
    // 0x8075a0: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x8075a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_8075a4:
    // 0x8075a4: 0xc201c56  jal         func_807158
label_8075a8:
    if (ctx->pc == 0x8075A8u) {
        ctx->pc = 0x8075A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8075A4u;
        // 0x8075a8: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8075ACu;
        goto label_8075ac;
    }
    ctx->pc = 0x8075A4u;
    SET_GPR_U32(ctx, 31, 0x8075ACu);
    ctx->pc = 0x8075A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8075A4u;
    // 0x8075a8: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807158u;
    goto label_807158;
    ctx->pc = 0x8075ACu;
label_8075ac:
    // 0x8075ac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8075acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8075b0:
    // 0x8075b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8075b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8075b4:
    // 0x8075b4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x8075b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_8075b8:
    // 0x8075b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8075b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8075bc:
    // 0x8075bc: 0x1000000e  b           . + 4 + (0xE << 2)
label_8075c0:
    if (ctx->pc == 0x8075C0u) {
        ctx->pc = 0x8075C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8075BCu;
        // 0x8075c0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8075C4u;
        goto label_8075c4;
    }
    ctx->pc = 0x8075BCu;
    {
        const bool branch_taken_0x8075bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8075C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8075BCu;
        // 0x8075c0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8075bc) {
            ctx->pc = 0x8075F8u;
            goto label_8075f8;
        }
    }
    ctx->pc = 0x8075C4u;
label_8075c4:
    // 0x8075c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8075c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8075c8:
    // 0x8075c8: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x8075c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
label_8075cc:
    // 0x8075cc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8075ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8075d0:
    // 0x8075d0: 0xde430018  ld          $v1, 0x18($s2)
    ctx->pc = 0x8075d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_8075d4:
    // 0x8075d4: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x8075d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
label_8075d8:
    // 0x8075d8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x8075d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_8075dc:
    // 0x8075dc: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x8075dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_8075e0:
    // 0x8075e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_8075e4:
    if (ctx->pc == 0x8075E4u) {
        ctx->pc = 0x8075E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8075E0u;
        // 0x8075e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8075E8u;
        goto label_8075e8;
    }
    ctx->pc = 0x8075E0u;
    {
        const bool branch_taken_0x8075e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8075E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8075E0u;
        // 0x8075e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8075e0) {
            ctx->pc = 0x8075F8u;
            goto label_8075f8;
        }
    }
    ctx->pc = 0x8075E8u;
label_8075e8:
    // 0x8075e8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x8075e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_8075ec:
    // 0x8075ec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8075ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8075f0:
    // 0x8075f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8075f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8075f4:
    // 0x8075f4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8075f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_8075f8:
    // 0x8075f8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x8075f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_8075fc:
    // 0x8075fc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8075fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807600:
    // 0x807600: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x807600u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_807604:
    // 0x807604: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x807604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_807608:
    // 0x807608: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_80760c:
    if (ctx->pc == 0x80760Cu) {
        ctx->pc = 0x80760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807608u;
        // 0x80760c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807610u;
        goto label_807610;
    }
    ctx->pc = 0x807608u;
    {
        const bool branch_taken_0x807608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x807608) {
            ctx->pc = 0x80760Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807608u;
            // 0x80760c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807620u;
            goto label_807620;
        }
    }
    ctx->pc = 0x807610u;
label_807610:
    // 0x807610: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x807610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_807614:
    // 0x807614: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
label_807618:
    if (ctx->pc == 0x807618u) {
        ctx->pc = 0x807618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807614u;
        // 0x807618: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80761Cu;
        goto label_80761c;
    }
    ctx->pc = 0x807614u;
    {
        const bool branch_taken_0x807614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x807618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807614u;
        // 0x807618: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807614) {
            ctx->pc = 0x807720u;
            goto label_807720;
        }
    }
    ctx->pc = 0x80761Cu;
label_80761c:
    // 0x80761c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80761cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807620:
    // 0x807620: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x807620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_807624:
    // 0x807624: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x807624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_807628:
    // 0x807628: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x807628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_80762c:
    // 0x80762c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_807630:
    if (ctx->pc == 0x807630u) {
        ctx->pc = 0x807630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80762Cu;
        // 0x807630: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807634u;
        goto label_807634;
    }
    ctx->pc = 0x80762Cu;
    {
        const bool branch_taken_0x80762c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80762Cu;
        // 0x807630: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80762c) {
            ctx->pc = 0x807720u;
            goto label_807720;
        }
    }
    ctx->pc = 0x807634u;
label_807634:
    // 0x807634: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x807634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_807638:
    // 0x807638: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x807638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_80763c:
    // 0x80763c: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
label_807640:
    if (ctx->pc == 0x807640u) {
        ctx->pc = 0x807640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80763Cu;
        // 0x807640: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807644u;
        goto label_807644;
    }
    ctx->pc = 0x80763Cu;
    {
        const bool branch_taken_0x80763c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x807640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80763Cu;
        // 0x807640: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80763c) {
            ctx->pc = 0x8076A0u;
            goto label_8076a0;
        }
    }
    ctx->pc = 0x807644u;
label_807644:
    // 0x807644: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x807644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_807648:
    // 0x807648: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_80764c:
    if (ctx->pc == 0x80764Cu) {
        ctx->pc = 0x80764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807648u;
        // 0x80764c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807650u;
        goto label_807650;
    }
    ctx->pc = 0x807648u;
    {
        const bool branch_taken_0x807648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807648u;
        // 0x80764c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807648) {
            ctx->pc = 0x807658u;
            goto label_807658;
        }
    }
    ctx->pc = 0x807650u;
label_807650:
    // 0x807650: 0x10000004  b           . + 4 + (0x4 << 2)
label_807654:
    if (ctx->pc == 0x807654u) {
        ctx->pc = 0x807654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807650u;
        // 0x807654: 0x8cc20018  lw          $v0, 0x18($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807658u;
        goto label_807658;
    }
    ctx->pc = 0x807650u;
    {
        const bool branch_taken_0x807650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807650u;
        // 0x807654: 0x8cc20018  lw          $v0, 0x18($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807650) {
            ctx->pc = 0x807664u;
            goto label_807664;
        }
    }
    ctx->pc = 0x807658u;
label_807658:
    // 0x807658: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_80765c:
    if (ctx->pc == 0x80765Cu) {
        ctx->pc = 0x80765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807658u;
        // 0x80765c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807660u;
        goto label_807660;
    }
    ctx->pc = 0x807658u;
    {
        const bool branch_taken_0x807658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807658u;
        // 0x80765c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807658) {
            ctx->pc = 0x807684u;
            goto label_807684;
        }
    }
    ctx->pc = 0x807660u;
label_807660:
    // 0x807660: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x807660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_807664:
    // 0x807664: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x807664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_807668:
    // 0x807668: 0x2464d640  addiu       $a0, $v1, -0x29C0
    ctx->pc = 0x807668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956608));
label_80766c:
    // 0x80766c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x80766cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_807670:
    // 0x807670: 0xc2012ee  jal         func_804BB8
label_807674:
    if (ctx->pc == 0x807674u) {
        ctx->pc = 0x807674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807670u;
        // 0x807674: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807678u;
        goto label_807678;
    }
    ctx->pc = 0x807670u;
    SET_GPR_U32(ctx, 31, 0x807678u);
    ctx->pc = 0x807674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807670u;
    // 0x807674: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x807670u, 0x807678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807678u;
label_807678:
    // 0x807678: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x807678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80767c:
    // 0x80767c: 0x1000007c  b           . + 4 + (0x7C << 2)
label_807680:
    if (ctx->pc == 0x807680u) {
        ctx->pc = 0x807680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80767Cu;
        // 0x807680: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807684u;
        goto label_807684;
    }
    ctx->pc = 0x80767Cu;
    {
        const bool branch_taken_0x80767c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80767Cu;
        // 0x807680: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80767c) {
            ctx->pc = 0x807870u;
            goto label_807870;
        }
    }
    ctx->pc = 0x807684u;
label_807684:
    // 0x807684: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x807684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_807688:
    // 0x807688: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x807688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_80768c:
    // 0x80768c: 0x2484d640  addiu       $a0, $a0, -0x29C0
    ctx->pc = 0x80768cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
label_807690:
    // 0x807690: 0xc2012ee  jal         func_804BB8
label_807694:
    if (ctx->pc == 0x807694u) {
        ctx->pc = 0x807698u;
        goto label_807698;
    }
    ctx->pc = 0x807690u;
    SET_GPR_U32(ctx, 31, 0x807698u);
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x807690u, 0x807698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807698u;
label_807698:
    // 0x807698: 0x10000075  b           . + 4 + (0x75 << 2)
label_80769c:
    if (ctx->pc == 0x80769Cu) {
        ctx->pc = 0x80769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807698u;
        // 0x80769c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076A0u;
        goto label_8076a0;
    }
    ctx->pc = 0x807698u;
    {
        const bool branch_taken_0x807698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807698u;
        // 0x80769c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807698) {
            ctx->pc = 0x807870u;
            goto label_807870;
        }
    }
    ctx->pc = 0x8076A0u;
label_8076a0:
    // 0x8076a0: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x8076a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_8076a4:
    // 0x8076a4: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
label_8076a8:
    if (ctx->pc == 0x8076A8u) {
        ctx->pc = 0x8076A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076A4u;
        // 0x8076a8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076ACu;
        goto label_8076ac;
    }
    ctx->pc = 0x8076A4u;
    {
        const bool branch_taken_0x8076a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x8076A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076A4u;
        // 0x8076a8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8076a4) {
            ctx->pc = 0x8076E4u;
            goto label_8076e4;
        }
    }
    ctx->pc = 0x8076ACu;
label_8076ac:
    // 0x8076ac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8076acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_8076b0:
    // 0x8076b0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_8076b4:
    if (ctx->pc == 0x8076B4u) {
        ctx->pc = 0x8076B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076B0u;
        // 0x8076b4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076B8u;
        goto label_8076b8;
    }
    ctx->pc = 0x8076B0u;
    {
        const bool branch_taken_0x8076b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8076B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076B0u;
        // 0x8076b4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8076b0) {
            ctx->pc = 0x8076C8u;
            goto label_8076c8;
        }
    }
    ctx->pc = 0x8076B8u;
label_8076b8:
    // 0x8076b8: 0xc201a3e  jal         func_8068F8
label_8076bc:
    if (ctx->pc == 0x8076BCu) {
        ctx->pc = 0x8076BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076B8u;
        // 0x8076bc: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076C0u;
        goto label_8076c0;
    }
    ctx->pc = 0x8076B8u;
    SET_GPR_U32(ctx, 31, 0x8076C0u);
    ctx->pc = 0x8076BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8076B8u;
    // 0x8076bc: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x8076B8u, 0x8076C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8076C0u;
label_8076c0:
    // 0x8076c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_8076c4:
    if (ctx->pc == 0x8076C4u) {
        ctx->pc = 0x8076C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076C0u;
        // 0x8076c4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076C8u;
        goto label_8076c8;
    }
    ctx->pc = 0x8076C0u;
    {
        const bool branch_taken_0x8076c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8076C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076C0u;
        // 0x8076c4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8076c0) {
            ctx->pc = 0x8076DCu;
            goto label_8076dc;
        }
    }
    ctx->pc = 0x8076C8u;
label_8076c8:
    // 0x8076c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_8076cc:
    if (ctx->pc == 0x8076CCu) {
        ctx->pc = 0x8076CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076C8u;
        // 0x8076cc: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076D0u;
        goto label_8076d0;
    }
    ctx->pc = 0x8076C8u;
    {
        const bool branch_taken_0x8076c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8076CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076C8u;
        // 0x8076cc: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8076c8) {
            ctx->pc = 0x8076DCu;
            goto label_8076dc;
        }
    }
    ctx->pc = 0x8076D0u;
label_8076d0:
    // 0x8076d0: 0xc201a3e  jal         func_8068F8
label_8076d4:
    if (ctx->pc == 0x8076D4u) {
        ctx->pc = 0x8076D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076D0u;
        // 0x8076d4: 0x8cc40018  lw          $a0, 0x18($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076D8u;
        goto label_8076d8;
    }
    ctx->pc = 0x8076D0u;
    SET_GPR_U32(ctx, 31, 0x8076D8u);
    ctx->pc = 0x8076D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8076D0u;
    // 0x8076d4: 0x8cc40018  lw          $a0, 0x18($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x8076D0u, 0x8076D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8076D8u;
label_8076d8:
    // 0x8076d8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x8076d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_8076dc:
    // 0x8076dc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_8076e0:
    if (ctx->pc == 0x8076E0u) {
        ctx->pc = 0x8076E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076DCu;
        // 0x8076e0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076E4u;
        goto label_8076e4;
    }
    ctx->pc = 0x8076DCu;
    {
        const bool branch_taken_0x8076dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8076E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076DCu;
        // 0x8076e0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8076dc) {
            ctx->pc = 0x807688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807688;
        }
    }
    ctx->pc = 0x8076E4u;
label_8076e4:
    // 0x8076e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_8076e8:
    if (ctx->pc == 0x8076E8u) {
        ctx->pc = 0x8076E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076E4u;
        // 0x8076e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8076ECu;
        goto label_8076ec;
    }
    ctx->pc = 0x8076E4u;
    {
        const bool branch_taken_0x8076e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8076E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8076E4u;
        // 0x8076e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8076e4) {
            ctx->pc = 0x8076FCu;
            goto label_8076fc;
        }
    }
    ctx->pc = 0x8076ECu;
label_8076ec:
    // 0x8076ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8076ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8076f0:
    // 0x8076f0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8076f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_8076f4:
    // 0x8076f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8076f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8076f8:
    // 0x8076f8: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x8076f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_8076fc:
    // 0x8076fc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x8076fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_807700:
    // 0x807700: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
label_807704:
    if (ctx->pc == 0x807704u) {
        ctx->pc = 0x807704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807700u;
        // 0x807704: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807708u;
        goto label_807708;
    }
    ctx->pc = 0x807700u;
    {
        const bool branch_taken_0x807700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x807704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807700u;
        // 0x807704: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807700) {
            ctx->pc = 0x807870u;
            goto label_807870;
        }
    }
    ctx->pc = 0x807708u;
label_807708:
    // 0x807708: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x807708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80770c:
    // 0x80770c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80770cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_807710:
    // 0x807710: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x807710u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_807714:
    // 0x807714: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x807714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807718:
    // 0x807718: 0x10000055  b           . + 4 + (0x55 << 2)
label_80771c:
    if (ctx->pc == 0x80771Cu) {
        ctx->pc = 0x80771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807718u;
        // 0x80771c: 0xac450018  sw          $a1, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807720u;
        goto label_807720;
    }
    ctx->pc = 0x807718u;
    {
        const bool branch_taken_0x807718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807718u;
        // 0x80771c: 0xac450018  sw          $a1, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807718) {
            ctx->pc = 0x807870u;
            goto label_807870;
        }
    }
    ctx->pc = 0x807720u;
label_807720:
    // 0x807720: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x807720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_807724:
    // 0x807724: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x807724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_807728:
    // 0x807728: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
label_80772c:
    if (ctx->pc == 0x80772Cu) {
        ctx->pc = 0x80772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807728u;
        // 0x80772c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807730u;
        goto label_807730;
    }
    ctx->pc = 0x807728u;
    {
        const bool branch_taken_0x807728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807728u;
        // 0x80772c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807728) {
            ctx->pc = 0x807874u;
            goto label_807874;
        }
    }
    ctx->pc = 0x807730u;
label_807730:
    // 0x807730: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x807730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_807734:
    // 0x807734: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x807734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_807738:
    // 0x807738: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_80773c:
    if (ctx->pc == 0x80773Cu) {
        ctx->pc = 0x80773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807738u;
        // 0x80773c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807740u;
        goto label_807740;
    }
    ctx->pc = 0x807738u;
    {
        const bool branch_taken_0x807738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807738u;
        // 0x80773c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807738) {
            ctx->pc = 0x8077B8u;
            goto label_8077b8;
        }
    }
    ctx->pc = 0x807740u;
label_807740:
    // 0x807740: 0xdcc20008  ld          $v0, 0x8($a2)
    ctx->pc = 0x807740u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_807744:
    // 0x807744: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x807744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_807748:
    // 0x807748: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x807748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
label_80774c:
    // 0x80774c: 0x2803f  dsra32      $s0, $v0, 0
    ctx->pc = 0x80774cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 2) >> (32 + 0));
label_807750:
    // 0x807750: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x807750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_807754:
    // 0x807754: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x807754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_807758:
    // 0x807758: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x807758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80775c:
    // 0x80775c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x80775cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_807760:
    // 0x807760: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x807760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_807764:
    // 0x807764: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x807764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_807768:
    // 0x807768: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x807768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_80776c:
    // 0x80776c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x80776cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_807770:
    // 0x807770: 0x5465000e  bnel        $v1, $a1, . + 4 + (0xE << 2)
label_807774:
    if (ctx->pc == 0x807774u) {
        ctx->pc = 0x807774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807770u;
        // 0x807774: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807778u;
        goto label_807778;
    }
    ctx->pc = 0x807770u;
    {
        const bool branch_taken_0x807770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x807770) {
            ctx->pc = 0x807774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807770u;
            // 0x807774: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8077ACu;
            goto label_8077ac;
        }
    }
    ctx->pc = 0x807778u;
label_807778:
    // 0x807778: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x807778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80777c:
    // 0x80777c: 0x50e20001  beql        $a3, $v0, . + 4 + (0x1 << 2)
label_807780:
    if (ctx->pc == 0x807780u) {
        ctx->pc = 0x807780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80777Cu;
        // 0x807780: 0xacc30010  sw          $v1, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807784u;
        goto label_807784;
    }
    ctx->pc = 0x80777Cu;
    {
        const bool branch_taken_0x80777c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x80777c) {
            ctx->pc = 0x807780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80777Cu;
            // 0x807780: 0xacc30010  sw          $v1, 0x10($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807784u;
            goto label_807784;
        }
    }
    ctx->pc = 0x807784u;
label_807784:
    // 0x807784: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x807784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_807788:
    // 0x807788: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x807788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_80778c:
    // 0x80778c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_807790:
    if (ctx->pc == 0x807790u) {
        ctx->pc = 0x807790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80778Cu;
        // 0x807790: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807794u;
        goto label_807794;
    }
    ctx->pc = 0x80778Cu;
    {
        const bool branch_taken_0x80778c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x807790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80778Cu;
        // 0x807790: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80778c) {
            ctx->pc = 0x8077A8u;
            goto label_8077a8;
        }
    }
    ctx->pc = 0x807794u;
label_807794:
    // 0x807794: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x807794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_807798:
    // 0x807798: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x807798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_80779c:
    // 0x80779c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x80779cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
label_8077a0:
    // 0x8077a0: 0x1062ffb8  beq         $v1, $v0, . + 4 + (-0x48 << 2)
label_8077a4:
    if (ctx->pc == 0x8077A4u) {
        ctx->pc = 0x8077A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077A0u;
        // 0x8077a4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8077A8u;
        goto label_8077a8;
    }
    ctx->pc = 0x8077A0u;
    {
        const bool branch_taken_0x8077a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8077A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077A0u;
        // 0x8077a4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8077a0) {
            ctx->pc = 0x807684u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807684;
        }
    }
    ctx->pc = 0x8077A8u;
label_8077a8:
    // 0x8077a8: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x8077a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_8077ac:
    // 0x8077ac: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x8077acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_8077b0:
    // 0x8077b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_8077b4:
    if (ctx->pc == 0x8077B4u) {
        ctx->pc = 0x8077B8u;
        goto label_8077b8;
    }
    ctx->pc = 0x8077B0u;
    {
        const bool branch_taken_0x8077b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8077b0) {
            ctx->pc = 0x8077D4u;
            goto label_8077d4;
        }
    }
    ctx->pc = 0x8077B8u;
label_8077b8:
    // 0x8077b8: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x8077b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_8077bc:
    // 0x8077bc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x8077bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_8077c0:
    // 0x8077c0: 0x3442fff9  ori         $v0, $v0, 0xFFF9
    ctx->pc = 0x8077c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65529);
label_8077c4:
    // 0x8077c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8077c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_8077c8:
    // 0x8077c8: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x8077c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_8077cc:
    // 0x8077cc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
label_8077d0:
    if (ctx->pc == 0x8077D0u) {
        ctx->pc = 0x8077D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077CCu;
        // 0x8077d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8077D4u;
        goto label_8077d4;
    }
    ctx->pc = 0x8077CCu;
    {
        const bool branch_taken_0x8077cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8077D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077CCu;
        // 0x8077d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8077cc) {
            ctx->pc = 0x807874u;
            goto label_807874;
        }
    }
    ctx->pc = 0x8077D4u;
label_8077d4:
    // 0x8077d4: 0x13c00026  beqz        $fp, . + 4 + (0x26 << 2)
label_8077d8:
    if (ctx->pc == 0x8077D8u) {
        ctx->pc = 0x8077D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077D4u;
        // 0x8077d8: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8077DCu;
        goto label_8077dc;
    }
    ctx->pc = 0x8077D4u;
    {
        const bool branch_taken_0x8077d4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x8077D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077D4u;
        // 0x8077d8: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8077d4) {
            ctx->pc = 0x807870u;
            goto label_807870;
        }
    }
    ctx->pc = 0x8077DCu;
label_8077dc:
    // 0x8077dc: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x8077dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_8077e0:
    // 0x8077e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8077e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_8077e4:
    // 0x8077e4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_8077e8:
    if (ctx->pc == 0x8077E8u) {
        ctx->pc = 0x8077E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077E4u;
        // 0x8077e8: 0x26840030  addiu       $a0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8077ECu;
        goto label_8077ec;
    }
    ctx->pc = 0x8077E4u;
    {
        const bool branch_taken_0x8077e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8077E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8077E4u;
        // 0x8077e8: 0x26840030  addiu       $a0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8077e4) {
            ctx->pc = 0x807870u;
            goto label_807870;
        }
    }
    ctx->pc = 0x8077ECu;
label_8077ec:
    // 0x8077ec: 0x9cc3000c  lwu         $v1, 0xC($a2)
    ctx->pc = 0x8077ecu;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_8077f0:
    // 0x8077f0: 0x3803c  dsll32      $s0, $v1, 0
    ctx->pc = 0x8077f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 0));
label_8077f4:
    // 0x8077f4: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x8077f4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
label_8077f8:
    // 0x8077f8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x8077f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_8077fc:
    // 0x8077fc: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x8077fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_807800:
    // 0x807800: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x807800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_807804:
    // 0x807804: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_807808:
    if (ctx->pc == 0x807808u) {
        ctx->pc = 0x807808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807804u;
        // 0x807808: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80780Cu;
        goto label_80780c;
    }
    ctx->pc = 0x807804u;
    {
        const bool branch_taken_0x807804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x807808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807804u;
        // 0x807808: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807804) {
            ctx->pc = 0x807860u;
            goto label_807860;
        }
    }
    ctx->pc = 0x80780Cu;
label_80780c:
    // 0x80780c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x80780cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_807810:
    // 0x807810: 0xc2012a4  jal         func_804A90
label_807814:
    if (ctx->pc == 0x807814u) {
        ctx->pc = 0x807814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807810u;
        // 0x807814: 0x2464d640  addiu       $a0, $v1, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807818u;
        goto label_807818;
    }
    ctx->pc = 0x807810u;
    SET_GPR_U32(ctx, 31, 0x807818u);
    ctx->pc = 0x807814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807810u;
    // 0x807814: 0x2464d640  addiu       $a0, $v1, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x807810u, 0x807818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807818u;
label_807818:
    // 0x807818: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x807818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80781c:
    // 0x80781c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x80781cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_807820:
    // 0x807820: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x807820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807824:
    // 0x807824: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x807824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_807828:
    // 0x807828: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x807828u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_80782c:
    // 0x80782c: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x80782cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
label_807830:
    // 0x807830: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x807830u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
label_807834:
    // 0x807834: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x807834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_807838:
    // 0x807838: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x807838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_80783c:
    // 0x80783c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80783cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_807840:
    // 0x807840: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x807840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_807844:
    // 0x807844: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x807844u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_807848:
    // 0x807848: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x807848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80784c:
    // 0x80784c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80784cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_807850:
    // 0x807850: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x807850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
label_807854:
    // 0x807854: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x807854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_807858:
    // 0x807858: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
label_80785c:
    if (ctx->pc == 0x80785Cu) {
        ctx->pc = 0x80785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807858u;
        // 0x80785c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807860u;
        goto label_807860;
    }
    ctx->pc = 0x807858u;
    {
        const bool branch_taken_0x807858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807858u;
        // 0x80785c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807858) {
            ctx->pc = 0x807698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807698;
        }
    }
    ctx->pc = 0x807860u;
label_807860:
    // 0x807860: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_807864:
    if (ctx->pc == 0x807864u) {
        ctx->pc = 0x807864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807860u;
        // 0x807864: 0xae060000  sw          $a2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807868u;
        goto label_807868;
    }
    ctx->pc = 0x807860u;
    {
        const bool branch_taken_0x807860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807860u;
        // 0x807864: 0xae060000  sw          $a2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807860) {
            ctx->pc = 0x807698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807698;
        }
    }
    ctx->pc = 0x807868u;
label_807868:
    // 0x807868: 0x10000002  b           . + 4 + (0x2 << 2)
label_80786c:
    if (ctx->pc == 0x80786Cu) {
        ctx->pc = 0x80786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807868u;
        // 0x80786c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807870u;
        goto label_807870;
    }
    ctx->pc = 0x807868u;
    {
        const bool branch_taken_0x807868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807868u;
        // 0x80786c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807868) {
            ctx->pc = 0x807874u;
            goto label_807874;
        }
    }
    ctx->pc = 0x807870u;
label_807870:
    // 0x807870: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x807870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_807874:
    // 0x807874: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x807874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_807878:
    // 0x807878: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x807878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_80787c:
    // 0x80787c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x80787cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_807880:
    // 0x807880: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x807880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_807884:
    // 0x807884: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x807884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_807888:
    // 0x807888: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x807888u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80788c:
    // 0x80788c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x80788cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_807890:
    // 0x807890: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x807890u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_807894:
    // 0x807894: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x807894u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_807898:
    // 0x807898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x807898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_80789c:
    // 0x80789c: 0x3e00008  jr          $ra
label_8078a0:
    if (ctx->pc == 0x8078A0u) {
        ctx->pc = 0x8078A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80789Cu;
        // 0x8078a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8078A4u;
        goto label_8078a4;
    }
    ctx->pc = 0x80789Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8078A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80789Cu;
        // 0x8078a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80789Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8078A4u;
label_8078a4:
    // 0x8078a4: 0x0  nop
    ctx->pc = 0x8078a4u;
    // NOP
}
